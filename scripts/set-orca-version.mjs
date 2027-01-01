#!/usr/bin/env node
// Raises the OrcaSlicer version everywhere it is written down:
//   node scripts/set-orca-version.mjs v2.5.6
import { readFileSync, writeFileSync } from 'node:fs'
import { dirname, join } from 'node:path'
import { fileURLToPath } from 'node:url'

const FILES = ['versions.env', '.gitmodules', 'NOTICE.md', 'README.md']

const root = join(dirname(fileURLToPath(import.meta.url)), '..')
const next = process.argv[2] ?? ''
if (!/^v\d+(\.\d+){2,3}$/.test(next)) throw new Error(`Not an OrcaSlicer version: '${next}'`)

const current = readFileSync(join(root, 'versions.env'), 'utf8').match(/^ORCA_VERSION=(\S+)$/m)?.[1]
if (!current) throw new Error('versions.env has no ORCA_VERSION')

// Not followed by another digit or part, so that v2.5.5 does not match v2.5.50 or v2.5.5.1.
const pattern = new RegExp(`${current.replaceAll('.', '\\.')}(?!\\.?\\d)`, 'g')
for (const file of FILES) {
  const path = join(root, file)
  const text = readFileSync(path, 'utf8')
  const updated = text.replace(pattern, next)
  if (updated === text && current !== next) throw new Error(`${file} does not mention ${current}`)
  writeFileSync(path, updated)
}
console.log(`${current} -> ${next}`)
