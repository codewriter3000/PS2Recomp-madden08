#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007590C8
// Address: 0x7590c8 - 0x759298
void sub_007590C8_0x7590c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007590C8_0x7590c8");
#endif

    ctx->pc = 0x7590c8u;

    // 0x7590c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7590c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7590cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7590ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7590d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7590d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7590d4: 0x35080100  ori         $t0, $t0, 0x100
    ctx->pc = 0x7590d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)256);
    // 0x7590d8: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x7590d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x7590dc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x7590dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7590e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7590e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7590e4: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x7590e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x7590e8: 0x8ccd0010  lw          $t5, 0x10($a2)
    ctx->pc = 0x7590e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7590ec: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7590ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7590f0: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x7590f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7590f4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x7590f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x7590f8: 0x8cce0004  lw          $t6, 0x4($a2)
    ctx->pc = 0x7590f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7590fc: 0x20d182a  slt         $v1, $s0, $t5
    ctx->pc = 0x7590fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x759100: 0x3680a  movz        $t5, $zero, $v1
    ctx->pc = 0x759100u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
    // 0x759104: 0x20c202a  slt         $a0, $s0, $t4
    ctx->pc = 0x759104u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x759108: 0x20e182a  slt         $v1, $s0, $t6
    ctx->pc = 0x759108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x75910c: 0x8ccf0014  lw          $t7, 0x14($a2)
    ctx->pc = 0x75910cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x759110: 0x4600a  movz        $t4, $zero, $a0
    ctx->pc = 0x759110u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x759114: 0x3700a  movz        $t6, $zero, $v1
    ctx->pc = 0x759114u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x759118: 0xd6903  sra         $t5, $t5, 4
    ctx->pc = 0x759118u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 4));
    // 0x75911c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x75911cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x759120: 0x3404801a  ori         $a0, $zero, 0x801A
    ctx->pc = 0x759120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32794);
    // 0x759124: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x759124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
    // 0x759128: 0xc6103  sra         $t4, $t4, 4
    ctx->pc = 0x759128u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 4));
    // 0x75912c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x75912cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x759130: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x759130u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
    // 0x759134: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x759134u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x759138: 0x20f802a  slt         $s0, $s0, $t7
    ctx->pc = 0x759138u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x75913c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x75913cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x759140: 0xe7103  sra         $t6, $t6, 4
    ctx->pc = 0x759140u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 4));
    // 0x759144: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x759144u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x759148: 0x10780a  movz        $t7, $zero, $s0
    ctx->pc = 0x759148u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x75914c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x75914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x759150: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x759150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x759154: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x759154u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x759158: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x759158u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x75915c: 0xd6cba  dsrl        $t5, $t5, 18
    ctx->pc = 0x75915cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 18);
    // 0x759160: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x759160u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x759164: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x759164u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x759168: 0x1a36825  or          $t5, $t5, $v1
    ctx->pc = 0x759168u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 3));
    // 0x75916c: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x75916cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
    // 0x759170: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x759170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x759174: 0xc673a  dsrl        $t4, $t4, 28
    ctx->pc = 0x759174u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> 28);
    // 0x759178: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x759178u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x75917c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x759180: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x759180u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x759184: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x759184u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x759188: 0xe723a  dsrl        $t6, $t6, 8
    ctx->pc = 0x759188u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 8);
    // 0x75918c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x75918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759190: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x759190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x759194: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x759194u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x759198: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x759198u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x75919c: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x75919cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x7591a0: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x7591a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x7591a4: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x7591a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x7591a8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7591a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7591ac: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7591acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7591b0: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x7591b0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x7591b4: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x7591b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x7591b8: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x7591b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7591bc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7591bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7591c0: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x7591c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7591c4: 0xfc4b0000  sd          $t3, 0x0($v0)
    ctx->pc = 0x7591c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 11));
    // 0x7591c8: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x7591c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7591cc: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x7591ccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x7591d0: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x7591d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7591d4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7591d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7591d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x7591d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7591dc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7591dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7591e0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x7591e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x7591e4: 0xfc4c0008  sd          $t4, 0x8($v0)
    ctx->pc = 0x7591e4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 12));
    // 0x7591e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7591e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7591ec: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x7591ecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x7591f0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7591f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7591f4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x7591f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7591f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7591f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7591fc: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x7591fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x759200: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x759200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x759204: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x759204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x759208: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x759208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x75920c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x75920cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x759210: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x759210u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x759214: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x759214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x759218: 0xfc480008  sd          $t0, 0x8($v0)
    ctx->pc = 0x759218u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 8));
    // 0x75921c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x75921cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x759220: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x759220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x759224: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x759224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x759228: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x759228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x75922c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x75922cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x759230: 0xfc4c0008  sd          $t4, 0x8($v0)
    ctx->pc = 0x759230u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 12));
    // 0x759234: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x759234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x759238: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x759238u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x75923c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75923cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x759240: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x759240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x759244: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x759244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x759248: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x759248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x75924c: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x75924cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x759250: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x759250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x759254: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x759254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x759258: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x759258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x75925c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x75925cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x759260: 0xfc4b0008  sd          $t3, 0x8($v0)
    ctx->pc = 0x759260u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 11));
    // 0x759264: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x759264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x759268: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x759268u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x75926c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x75926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x759270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x759270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x759274: 0x511823  subu        $v1, $v0, $s1
    ctx->pc = 0x759274u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x759278: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x759278u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x75927c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x75927cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x759280: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x759280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x759284: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x759284u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x759288: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x759288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75928c: 0x3e00008  jr          $ra
    ctx->pc = 0x75928Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75928Cu;
        // 0x759290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75928Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759294u;
    // 0x759294: 0x0  nop
    ctx->pc = 0x759294u;
    // NOP
}
