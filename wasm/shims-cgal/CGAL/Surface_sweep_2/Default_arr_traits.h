// SPDX-License-Identifier: GPL-3.0-or-later (reduced from CGAL 6.2.1)
// WASM replacement for the CGAL 6.2 header of the same name.
//
// The original also includes the traits of conics, circles and rational
// functions. The latter need Boost.Interval, which does not compile without
// directed rounding (BOOST_NO_FENV_H on WASM). OrcaSlicer only sweeps line
// segments, so only that default is offered here. Any other curve type fails
// to compile instead of silently behaving differently.
#ifndef CGAL_SURFACE_SWEEP_2_DEFAULT_ARR_TRAITS_H
#define CGAL_SURFACE_SWEEP_2_DEFAULT_ARR_TRAITS_H

#include <CGAL/Segment_2.h>
#include <CGAL/Arr_segment_traits_2.h>

namespace CGAL {
namespace Surface_sweep_2 {

template <typename Curve> struct Default_arr_traits {};

template <typename Kernel>
struct Default_arr_traits<CGAL::Segment_2<Kernel>> {
  using Traits = CGAL::Arr_segment_traits_2<Kernel>;
};

template <typename Kernel>
struct Default_arr_traits<CGAL::Arr_segment_2<Kernel>> {
  using Traits = CGAL::Arr_segment_traits_2<Kernel>;
};

} // namespace Surface_sweep_2
} // namespace CGAL

#endif
