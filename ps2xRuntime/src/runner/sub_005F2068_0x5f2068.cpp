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

// Function: sub_005F2068
// Address: 0x5f2068 - 0x5f2798
void sub_005F2068_0x5f2068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F2068_0x5f2068");
#endif

    switch (ctx->pc) {
        case 0x5f20a0u: goto label_5f20a0;
        case 0x5f20acu: goto label_5f20ac;
        case 0x5f20b4u: goto label_5f20b4;
        case 0x5f2128u: goto label_5f2128;
        case 0x5f2138u: goto label_5f2138;
        case 0x5f214cu: goto label_5f214c;
        case 0x5f2164u: goto label_5f2164;
        case 0x5f2174u: goto label_5f2174;
        case 0x5f2188u: goto label_5f2188;
        case 0x5f2210u: goto label_5f2210;
        case 0x5f2220u: goto label_5f2220;
        case 0x5f222cu: goto label_5f222c;
        case 0x5f224cu: goto label_5f224c;
        case 0x5f2258u: goto label_5f2258;
        case 0x5f2278u: goto label_5f2278;
        case 0x5f2284u: goto label_5f2284;
        case 0x5f22a4u: goto label_5f22a4;
        case 0x5f22b0u: goto label_5f22b0;
        case 0x5f22ccu: goto label_5f22cc;
        case 0x5f2318u: goto label_5f2318;
        case 0x5f2324u: goto label_5f2324;
        case 0x5f237cu: goto label_5f237c;
        case 0x5f2388u: goto label_5f2388;
        case 0x5f23a4u: goto label_5f23a4;
        case 0x5f2418u: goto label_5f2418;
        case 0x5f2424u: goto label_5f2424;
        case 0x5f247cu: goto label_5f247c;
        case 0x5f2488u: goto label_5f2488;
        case 0x5f24a4u: goto label_5f24a4;
        case 0x5f24ecu: goto label_5f24ec;
        case 0x5f24f8u: goto label_5f24f8;
        case 0x5f2504u: goto label_5f2504;
        case 0x5f2528u: goto label_5f2528;
        case 0x5f2578u: goto label_5f2578;
        case 0x5f2588u: goto label_5f2588;
        case 0x5f2594u: goto label_5f2594;
        case 0x5f25c0u: goto label_5f25c0;
        case 0x5f25d0u: goto label_5f25d0;
        case 0x5f2608u: goto label_5f2608;
        case 0x5f2620u: goto label_5f2620;
        case 0x5f2638u: goto label_5f2638;
        case 0x5f2650u: goto label_5f2650;
        case 0x5f2668u: goto label_5f2668;
        case 0x5f2680u: goto label_5f2680;
        case 0x5f269cu: goto label_5f269c;
        case 0x5f26b8u: goto label_5f26b8;
        case 0x5f26d0u: goto label_5f26d0;
        case 0x5f26e8u: goto label_5f26e8;
        case 0x5f2700u: goto label_5f2700;
        case 0x5f2710u: goto label_5f2710;
        case 0x5f271cu: goto label_5f271c;
        case 0x5f2728u: goto label_5f2728;
        case 0x5f2738u: goto label_5f2738;
        case 0x5f2768u: goto label_5f2768;
        case 0x5f277cu: goto label_5f277c;
        default: break;
    }

    ctx->pc = 0x5f2068u;

label_5f2068:
    // 0x5f2068: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f2068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f206c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f206cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f2070: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f2070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f2074: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5f2074u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2078: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5f2078u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5f207c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5f207cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2080: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f2080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f2084: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f2084u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f2088: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f2088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f208c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f2090: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f2090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f2094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f2094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f2098: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F2098u;
    SET_GPR_U32(ctx, 31, 0x5F20A0u);
    ctx->pc = 0x5F209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2098u;
    // 0x5f209c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F2098u, 0x5F20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F20A0u;
label_5f20a0:
    // 0x5f20a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5f20a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f20a4: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F20A4u;
    SET_GPR_U32(ctx, 31, 0x5F20ACu);
    ctx->pc = 0x5F20A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F20A4u;
    // 0x5f20a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F20A4u, 0x5F20ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F20ACu;
label_5f20ac:
    // 0x5f20ac: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F20ACu;
    SET_GPR_U32(ctx, 31, 0x5F20B4u);
    ctx->pc = 0x5F20B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F20ACu;
    // 0x5f20b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F20ACu, 0x5F20B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F20B4u;
label_5f20b4:
    // 0x5f20b4: 0x5662011d  bnel        $s3, $v0, . + 4 + (0x11D << 2)
    ctx->pc = 0x5F20B4u;
    {
        const bool branch_taken_0x5f20b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f20b4) {
            ctx->pc = 0x5F20B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F20B4u;
            // 0x5f20b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F252Cu;
            goto label_5f252c;
        }
    }
    ctx->pc = 0x5F20BCu;
    // 0x5f20bc: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5f20bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5f20c0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5f20c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5f20c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f20c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f20c8: 0x0  nop
    ctx->pc = 0x5f20c8u;
    // NOP
    // 0x5f20cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f20ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f20d0: 0x0  nop
    ctx->pc = 0x5f20d0u;
    // NOP
    // 0x5f20d4: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x5F20D4u;
    {
        const bool branch_taken_0x5f20d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F20D4u;
        // 0x5f20d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f20d4) {
            ctx->pc = 0x5F2194u;
            goto label_5f2194;
        }
    }
    ctx->pc = 0x5F20DCu;
    // 0x5f20dc: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x5f20dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x5f20e0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5f20e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5f20e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f20e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f20e8: 0x0  nop
    ctx->pc = 0x5f20e8u;
    // NOP
    // 0x5f20ec: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f20ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f20f0: 0x0  nop
    ctx->pc = 0x5f20f0u;
    // NOP
    // 0x5f20f4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x5F20F4u;
    {
        const bool branch_taken_0x5f20f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F20F4u;
        // 0x5f20f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f20f4) {
            ctx->pc = 0x5F2190u;
            goto label_5f2190;
        }
    }
    ctx->pc = 0x5F20FCu;
    // 0x5f20fc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F20FCu;
    {
        const bool branch_taken_0x5f20fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F20FCu;
        // 0x5f2100: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f20fc) {
            ctx->pc = 0x5F2114u;
            goto label_5f2114;
        }
    }
    ctx->pc = 0x5F2104u;
    // 0x5f2104: 0x52020013  beql        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F2104u;
    {
        const bool branch_taken_0x5f2104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f2104) {
            ctx->pc = 0x5F2108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2104u;
            // 0x5f2108: 0x92420008  lbu         $v0, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2154u;
            goto label_5f2154;
        }
    }
    ctx->pc = 0x5F210Cu;
    // 0x5f210c: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x5F210Cu;
    {
        const bool branch_taken_0x5f210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f210c) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2114u;
label_5f2114:
    // 0x5f2114: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x5f2114u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5f2118: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x5F2118u;
    {
        const bool branch_taken_0x5f2118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2118u;
        // 0x5f211c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2118) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2120u;
    // 0x5f2120: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F2120u;
    SET_GPR_U32(ctx, 31, 0x5F2128u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F2120u, 0x5F2128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2128u;
label_5f2128:
    // 0x5f2128: 0x168200ec  bne         $s4, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x5F2128u;
    {
        const bool branch_taken_0x5f2128 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f2128) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2130u;
    // 0x5f2130: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2130u;
    SET_GPR_U32(ctx, 31, 0x5F2138u);
    ctx->pc = 0x5F2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2130u;
    // 0x5f2134: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2130u, 0x5F2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2138u;
label_5f2138:
    // 0x5f2138: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x5f2138u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f213c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f213cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f2140: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5f2140u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5f2144: 0xc15153a  jal         func_5454E8
    ctx->pc = 0x5F2144u;
    SET_GPR_U32(ctx, 31, 0x5F214Cu);
    ctx->pc = 0x5F2148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2144u;
    // 0x5f2148: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5454E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5454E8u, 0x5F2144u, 0x5F214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F214Cu;
label_5f214c:
    // 0x5f214c: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x5F214Cu;
    {
        const bool branch_taken_0x5f214c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F214Cu;
        // 0x5f2150: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f214c) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2154u;
label_5f2154:
    // 0x5f2154: 0x144000e1  bnez        $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x5F2154u;
    {
        const bool branch_taken_0x5f2154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2154u;
        // 0x5f2158: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2154) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F215Cu;
    // 0x5f215c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F215Cu;
    SET_GPR_U32(ctx, 31, 0x5F2164u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F215Cu, 0x5F2164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2164u;
label_5f2164:
    // 0x5f2164: 0x168200dd  bne         $s4, $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x5F2164u;
    {
        const bool branch_taken_0x5f2164 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f2164) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F216Cu;
    // 0x5f216c: 0xc151454  jal         func_545150
    ctx->pc = 0x5F216Cu;
    SET_GPR_U32(ctx, 31, 0x5F2174u);
    ctx->pc = 0x5F2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F216Cu;
    // 0x5f2170: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F216Cu, 0x5F2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2174u;
label_5f2174:
    // 0x5f2174: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x5f2174u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f2178: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f2178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f217c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5f217cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5f2180: 0xc15153a  jal         func_5454E8
    ctx->pc = 0x5F2180u;
    SET_GPR_U32(ctx, 31, 0x5F2188u);
    ctx->pc = 0x5F2184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2180u;
    // 0x5f2184: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5454E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5454E8u, 0x5F2180u, 0x5F2188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2188u;
label_5f2188:
    // 0x5f2188: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x5F2188u;
    {
        const bool branch_taken_0x5f2188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2188u;
        // 0x5f218c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2188) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2190u;
label_5f2190:
    // 0x5f2190: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5f2190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5f2194:
    // 0x5f2194: 0x12020041  beq         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5F2194u;
    {
        const bool branch_taken_0x5f2194 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F2198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2194u;
        // 0x5f2198: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2194) {
            ctx->pc = 0x5F229Cu;
            goto label_5f229c;
        }
    }
    ctx->pc = 0x5F219Cu;
    // 0x5f219c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F219Cu;
    {
        const bool branch_taken_0x5f219c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F219Cu;
        // 0x5f21a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f219c) {
            ctx->pc = 0x5F21C4u;
            goto label_5f21c4;
        }
    }
    ctx->pc = 0x5F21A4u;
    // 0x5f21a4: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5F21A4u;
    {
        const bool branch_taken_0x5f21a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F21A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21A4u;
        // 0x5f21a8: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21a4) {
            ctx->pc = 0x5F2244u;
            goto label_5f2244;
        }
    }
    ctx->pc = 0x5F21ACu;
    // 0x5f21ac: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5F21ACu;
    {
        const bool branch_taken_0x5f21ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F21B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21ACu;
        // 0x5f21b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21ac) {
            ctx->pc = 0x5F2270u;
            goto label_5f2270;
        }
    }
    ctx->pc = 0x5F21B4u;
    // 0x5f21b4: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F21B4u;
    {
        const bool branch_taken_0x5f21b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f21b4) {
            ctx->pc = 0x5F2218u;
            goto label_5f2218;
        }
    }
    ctx->pc = 0x5F21BCu;
    // 0x5f21bc: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x5F21BCu;
    {
        const bool branch_taken_0x5f21bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f21bc) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F21C4u;
label_5f21c4:
    // 0x5f21c4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x5f21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x5f21c8: 0x120200c3  beq         $s0, $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x5F21C8u;
    {
        const bool branch_taken_0x5f21c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21C8u;
        // 0x5f21cc: 0x2e020080  sltiu       $v0, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21c8) {
            ctx->pc = 0x5F24D8u;
            goto label_5f24d8;
        }
    }
    ctx->pc = 0x5F21D0u;
    // 0x5f21d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F21D0u;
    {
        const bool branch_taken_0x5f21d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21D0u;
        // 0x5f21d4: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21d0) {
            ctx->pc = 0x5F21E8u;
            goto label_5f21e8;
        }
    }
    ctx->pc = 0x5F21D8u;
    // 0x5f21d8: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F21D8u;
    {
        const bool branch_taken_0x5f21d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21D8u;
        // 0x5f21dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21d8) {
            ctx->pc = 0x5F2204u;
            goto label_5f2204;
        }
    }
    ctx->pc = 0x5F21E0u;
    // 0x5f21e0: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x5F21E0u;
    {
        const bool branch_taken_0x5f21e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f21e0) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F21E8u;
label_5f21e8:
    // 0x5f21e8: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x5f21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x5f21ec: 0x1202003a  beq         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5F21ECu;
    {
        const bool branch_taken_0x5f21ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F21ECu;
        // 0x5f21f0: 0x2402008a  addiu       $v0, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f21ec) {
            ctx->pc = 0x5F22D8u;
            goto label_5f22d8;
        }
    }
    ctx->pc = 0x5F21F4u;
    // 0x5f21f4: 0x12020078  beq         $s0, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x5F21F4u;
    {
        const bool branch_taken_0x5f21f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f21f4) {
            ctx->pc = 0x5F23D8u;
            goto label_5f23d8;
        }
    }
    ctx->pc = 0x5F21FCu;
    // 0x5f21fc: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x5F21FCu;
    {
        const bool branch_taken_0x5f21fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f21fc) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2204u;
label_5f2204:
    // 0x5f2204: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f2204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2208: 0xc17c05a  jal         func_5F0168
    ctx->pc = 0x5F2208u;
    SET_GPR_U32(ctx, 31, 0x5F2210u);
    ctx->pc = 0x5F220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2208u;
    // 0x5f220c: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0168u, 0x5F2208u, 0x5F2210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2210u;
label_5f2210:
    // 0x5f2210: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x5F2210u;
    {
        const bool branch_taken_0x5f2210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f2210) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F2218u;
label_5f2218:
    // 0x5f2218: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2218u;
    SET_GPR_U32(ctx, 31, 0x5F2220u);
    ctx->pc = 0x5F221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2218u;
    // 0x5f221c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2218u, 0x5F2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2220u;
label_5f2220:
    // 0x5f2220: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f2220u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f2224: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2224u;
    SET_GPR_U32(ctx, 31, 0x5F222Cu);
    ctx->pc = 0x5F2228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2224u;
    // 0x5f2228: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2224u, 0x5F222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F222Cu;
label_5f222c:
    // 0x5f222c: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f222cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f2230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2234: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f2234u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2238: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f223c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5F223Cu;
    {
        const bool branch_taken_0x5f223c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F223Cu;
        // 0x5f2240: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f223c) {
            ctx->pc = 0x5F22C4u;
            goto label_5f22c4;
        }
    }
    ctx->pc = 0x5F2244u;
label_5f2244:
    // 0x5f2244: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2244u;
    SET_GPR_U32(ctx, 31, 0x5F224Cu);
    ctx->pc = 0x5F2248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2244u;
    // 0x5f2248: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2244u, 0x5F224Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F224Cu;
label_5f224c:
    // 0x5f224c: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f224cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f2250: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2250u;
    SET_GPR_U32(ctx, 31, 0x5F2258u);
    ctx->pc = 0x5F2254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2250u;
    // 0x5f2254: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2250u, 0x5F2258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2258u;
label_5f2258:
    // 0x5f2258: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f225c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f225cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2260: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f2260u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2264: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2268: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F2268u;
    {
        const bool branch_taken_0x5f2268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2268u;
        // 0x5f226c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2268) {
            ctx->pc = 0x5F22C4u;
            goto label_5f22c4;
        }
    }
    ctx->pc = 0x5F2270u;
label_5f2270:
    // 0x5f2270: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2270u;
    SET_GPR_U32(ctx, 31, 0x5F2278u);
    ctx->pc = 0x5F2274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2270u;
    // 0x5f2274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2270u, 0x5F2278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2278u;
label_5f2278:
    // 0x5f2278: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f2278u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f227c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F227Cu;
    SET_GPR_U32(ctx, 31, 0x5F2284u);
    ctx->pc = 0x5F2280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F227Cu;
    // 0x5f2280: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F227Cu, 0x5F2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2284u;
label_5f2284:
    // 0x5f2284: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f2288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f228c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f228cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2290: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2294: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F2294u;
    {
        const bool branch_taken_0x5f2294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2294u;
        // 0x5f2298: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2294) {
            ctx->pc = 0x5F22C4u;
            goto label_5f22c4;
        }
    }
    ctx->pc = 0x5F229Cu;
label_5f229c:
    // 0x5f229c: 0xc151454  jal         func_545150
    ctx->pc = 0x5F229Cu;
    SET_GPR_U32(ctx, 31, 0x5F22A4u);
    ctx->pc = 0x5F22A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F229Cu;
    // 0x5f22a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F229Cu, 0x5F22A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F22A4u;
label_5f22a4:
    // 0x5f22a4: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f22a4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f22a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F22A8u;
    SET_GPR_U32(ctx, 31, 0x5F22B0u);
    ctx->pc = 0x5F22ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F22A8u;
    // 0x5f22ac: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F22A8u, 0x5F22B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F22B0u;
label_5f22b0:
    // 0x5f22b0: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f22b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f22b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f22b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f22b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f22b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f22bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f22bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f22c0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f22c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5f22c4:
    // 0x5f22c4: 0xc1515ce  jal         func_545738
    ctx->pc = 0x5F22C4u;
    SET_GPR_U32(ctx, 31, 0x5F22CCu);
    ctx->pc = 0x545738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545738u, 0x5F22C4u, 0x5F22CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F22CCu;
label_5f22cc:
    // 0x5f22cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f22d0: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x5F22D0u;
    {
        const bool branch_taken_0x5f22d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F22D0u;
        // 0x5f22d4: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f22d0) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F22D8u;
label_5f22d8:
    // 0x5f22d8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f22d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f22dc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f22dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f22e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f22e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f22e4: 0x0  nop
    ctx->pc = 0x5f22e4u;
    // NOP
    // 0x5f22e8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f22e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f22ec: 0x0  nop
    ctx->pc = 0x5f22ecu;
    // NOP
    // 0x5f22f0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5F22F0u;
    {
        const bool branch_taken_0x5f22f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f22f0) {
            ctx->pc = 0x5F233Cu;
            goto label_5f233c;
        }
    }
    ctx->pc = 0x5F22F8u;
    // 0x5f22f8: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x5f22f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x5f22fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F22FCu;
    {
        const bool branch_taken_0x5f22fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f22fc) {
            ctx->pc = 0x5F233Cu;
            goto label_5f233c;
        }
    }
    ctx->pc = 0x5F2304u;
    // 0x5f2304: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x5f2304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x5f2308: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5F2308u;
    {
        const bool branch_taken_0x5f2308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f2308) {
            ctx->pc = 0x5F233Cu;
            goto label_5f233c;
        }
    }
    ctx->pc = 0x5F2310u;
    // 0x5f2310: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2310u;
    SET_GPR_U32(ctx, 31, 0x5F2318u);
    ctx->pc = 0x5F2314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2310u;
    // 0x5f2314: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2310u, 0x5F2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2318u;
label_5f2318:
    // 0x5f2318: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f2318u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f231c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F231Cu;
    SET_GPR_U32(ctx, 31, 0x5F2324u);
    ctx->pc = 0x5F2320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F231Cu;
    // 0x5f2320: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F231Cu, 0x5F2324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2324u;
label_5f2324:
    // 0x5f2324: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f2328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f232c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f232cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2330: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2334: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F2334u;
    {
        const bool branch_taken_0x5f2334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2334u;
        // 0x5f2338: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2334) {
            ctx->pc = 0x5F239Cu;
            goto label_5f239c;
        }
    }
    ctx->pc = 0x5F233Cu;
label_5f233c:
    // 0x5f233c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f233cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f2340: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f2340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f2344: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f2344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f2348: 0x0  nop
    ctx->pc = 0x5f2348u;
    // NOP
    // 0x5f234c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f234cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f2350: 0x0  nop
    ctx->pc = 0x5f2350u;
    // NOP
    // 0x5f2354: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x5F2354u;
    {
        const bool branch_taken_0x5f2354 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f2354) {
            ctx->pc = 0x5F2358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2354u;
            // 0x5f2358: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F23B4u;
            goto label_5f23b4;
        }
    }
    ctx->pc = 0x5F235Cu;
    // 0x5f235c: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x5f235cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x5f2360: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F2360u;
    {
        const bool branch_taken_0x5f2360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f2360) {
            ctx->pc = 0x5F2364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2360u;
            // 0x5f2364: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F23B4u;
            goto label_5f23b4;
        }
    }
    ctx->pc = 0x5F2368u;
    // 0x5f2368: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x5f2368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x5f236c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F236Cu;
    {
        const bool branch_taken_0x5f236c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f236c) {
            ctx->pc = 0x5F2370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F236Cu;
            // 0x5f2370: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F23B4u;
            goto label_5f23b4;
        }
    }
    ctx->pc = 0x5F2374u;
    // 0x5f2374: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2374u;
    SET_GPR_U32(ctx, 31, 0x5F237Cu);
    ctx->pc = 0x5F2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2374u;
    // 0x5f2378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2374u, 0x5F237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F237Cu;
label_5f237c:
    // 0x5f237c: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f237cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f2380: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2380u;
    SET_GPR_U32(ctx, 31, 0x5F2388u);
    ctx->pc = 0x5F2384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2380u;
    // 0x5f2384: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2380u, 0x5F2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2388u;
label_5f2388:
    // 0x5f2388: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f238c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f238cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2390: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f2390u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2394: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2398: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5f2398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5f239c:
    // 0x5f239c: 0xc1515ce  jal         func_545738
    ctx->pc = 0x5F239Cu;
    SET_GPR_U32(ctx, 31, 0x5F23A4u);
    ctx->pc = 0x545738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545738u, 0x5F239Cu, 0x5F23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F23A4u;
label_5f23a4:
    // 0x5f23a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f23a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f23a8: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x5f23a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f23ac: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5F23ACu;
    {
        const bool branch_taken_0x5f23ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F23ACu;
        // 0x5f23b0: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f23ac) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F23B4u;
label_5f23b4:
    // 0x5f23b4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5f23b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5f23b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f23b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f23bc: 0x0  nop
    ctx->pc = 0x5f23bcu;
    // NOP
    // 0x5f23c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5f23c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f23c4: 0x0  nop
    ctx->pc = 0x5f23c4u;
    // NOP
    // 0x5f23c8: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x5F23C8u;
    {
        const bool branch_taken_0x5f23c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F23C8u;
        // 0x5f23cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f23c8) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F23D0u;
    // 0x5f23d0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x5F23D0u;
    {
        const bool branch_taken_0x5f23d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F23D0u;
        // 0x5f23d4: 0xa2420009  sb          $v0, 0x9($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f23d0) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F23D8u;
label_5f23d8:
    // 0x5f23d8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f23d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f23dc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f23dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f23e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f23e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f23e4: 0x0  nop
    ctx->pc = 0x5f23e4u;
    // NOP
    // 0x5f23e8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f23e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f23ec: 0x0  nop
    ctx->pc = 0x5f23ecu;
    // NOP
    // 0x5f23f0: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5F23F0u;
    {
        const bool branch_taken_0x5f23f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f23f0) {
            ctx->pc = 0x5F243Cu;
            goto label_5f243c;
        }
    }
    ctx->pc = 0x5F23F8u;
    // 0x5f23f8: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x5f23f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x5f23fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5F23FCu;
    {
        const bool branch_taken_0x5f23fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f23fc) {
            ctx->pc = 0x5F243Cu;
            goto label_5f243c;
        }
    }
    ctx->pc = 0x5F2404u;
    // 0x5f2404: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x5f2404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x5f2408: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5F2408u;
    {
        const bool branch_taken_0x5f2408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f2408) {
            ctx->pc = 0x5F243Cu;
            goto label_5f243c;
        }
    }
    ctx->pc = 0x5F2410u;
    // 0x5f2410: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2410u;
    SET_GPR_U32(ctx, 31, 0x5F2418u);
    ctx->pc = 0x5F2414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2410u;
    // 0x5f2414: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2410u, 0x5F2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2418u;
label_5f2418:
    // 0x5f2418: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f2418u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f241c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F241Cu;
    SET_GPR_U32(ctx, 31, 0x5F2424u);
    ctx->pc = 0x5F2420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F241Cu;
    // 0x5f2420: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F241Cu, 0x5F2424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2424u;
label_5f2424:
    // 0x5f2424: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f2428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f242c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f242cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2430: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2434: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F2434u;
    {
        const bool branch_taken_0x5f2434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2434u;
        // 0x5f2438: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2434) {
            ctx->pc = 0x5F249Cu;
            goto label_5f249c;
        }
    }
    ctx->pc = 0x5F243Cu;
label_5f243c:
    // 0x5f243c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f243cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f2440: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f2440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f2444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f2444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f2448: 0x0  nop
    ctx->pc = 0x5f2448u;
    // NOP
    // 0x5f244c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f244cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f2450: 0x0  nop
    ctx->pc = 0x5f2450u;
    // NOP
    // 0x5f2454: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x5F2454u;
    {
        const bool branch_taken_0x5f2454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f2454) {
            ctx->pc = 0x5F2458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2454u;
            // 0x5f2458: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F24B4u;
            goto label_5f24b4;
        }
    }
    ctx->pc = 0x5F245Cu;
    // 0x5f245c: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x5f245cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x5f2460: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F2460u;
    {
        const bool branch_taken_0x5f2460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f2460) {
            ctx->pc = 0x5F2464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2460u;
            // 0x5f2464: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F24B4u;
            goto label_5f24b4;
        }
    }
    ctx->pc = 0x5F2468u;
    // 0x5f2468: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x5f2468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x5f246c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F246Cu;
    {
        const bool branch_taken_0x5f246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f246c) {
            ctx->pc = 0x5F2470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F246Cu;
            // 0x5f2470: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F24B4u;
            goto label_5f24b4;
        }
    }
    ctx->pc = 0x5F2474u;
    // 0x5f2474: 0xc151454  jal         func_545150
    ctx->pc = 0x5F2474u;
    SET_GPR_U32(ctx, 31, 0x5F247Cu);
    ctx->pc = 0x5F2478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2474u;
    // 0x5f2478: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5F2474u, 0x5F247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F247Cu;
label_5f247c:
    // 0x5f247c: 0x90510008  lbu         $s1, 0x8($v0)
    ctx->pc = 0x5f247cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5f2480: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F2480u;
    SET_GPR_U32(ctx, 31, 0x5F2488u);
    ctx->pc = 0x5F2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2480u;
    // 0x5f2484: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F2480u, 0x5F2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2488u;
label_5f2488:
    // 0x5f2488: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x5f2488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x5f248c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f248cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2490: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5f2490u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f2494: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2498: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5f2498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f249c:
    // 0x5f249c: 0xc1515ce  jal         func_545738
    ctx->pc = 0x5F249Cu;
    SET_GPR_U32(ctx, 31, 0x5F24A4u);
    ctx->pc = 0x545738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545738u, 0x5F249Cu, 0x5F24A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F24A4u;
label_5f24a4:
    // 0x5f24a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f24a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f24a8: 0xa240000a  sb          $zero, 0xA($s2)
    ctx->pc = 0x5f24a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f24ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F24ACu;
    {
        const bool branch_taken_0x5f24ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F24ACu;
        // 0x5f24b0: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f24ac) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F24B4u;
label_5f24b4:
    // 0x5f24b4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5f24b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5f24b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f24b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f24bc: 0x0  nop
    ctx->pc = 0x5f24bcu;
    // NOP
    // 0x5f24c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5f24c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f24c4: 0x0  nop
    ctx->pc = 0x5f24c4u;
    // NOP
    // 0x5f24c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F24C8u;
    {
        const bool branch_taken_0x5f24c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F24C8u;
        // 0x5f24cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f24c8) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F24D0u;
    // 0x5f24d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F24D0u;
    {
        const bool branch_taken_0x5f24d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F24D0u;
        // 0x5f24d4: 0xa242000a  sb          $v0, 0xA($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f24d0) {
            ctx->pc = 0x5F24DCu;
            goto label_5f24dc;
        }
    }
    ctx->pc = 0x5F24D8u;
label_5f24d8:
    // 0x5f24d8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5f24d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f24dc:
    // 0x5f24dc: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F24DCu;
    {
        const bool branch_taken_0x5f24dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F24E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F24DCu;
        // 0x5f24e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f24dc) {
            ctx->pc = 0x5F2528u;
            goto label_5f2528;
        }
    }
    ctx->pc = 0x5F24E4u;
    // 0x5f24e4: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F24E4u;
    SET_GPR_U32(ctx, 31, 0x5F24ECu);
    ctx->pc = 0x5F24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F24E4u;
    // 0x5f24e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F24E4u, 0x5F24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F24ECu;
label_5f24ec:
    // 0x5f24ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f24ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f24f0: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F24F0u;
    SET_GPR_U32(ctx, 31, 0x5F24F8u);
    ctx->pc = 0x5F24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F24F0u;
    // 0x5f24f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F24F0u, 0x5F24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F24F8u;
label_5f24f8:
    // 0x5f24f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f24f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f24fc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F24FCu;
    SET_GPR_U32(ctx, 31, 0x5F2504u);
    ctx->pc = 0x5F2500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F24FCu;
    // 0x5f2500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F24FCu, 0x5F2504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2504u;
label_5f2504:
    // 0x5f2504: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f2504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f2508: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f2508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f250c: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f2510: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f2510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f2514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f2514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f2518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f2518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f251c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f251cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f2520: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F2520u;
    SET_GPR_U32(ctx, 31, 0x5F2528u);
    ctx->pc = 0x5F2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2520u;
    // 0x5f2524: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F2520u, 0x5F2528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2528u;
label_5f2528:
    // 0x5f2528: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f2528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f252c:
    // 0x5f252c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f252cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f2530: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f2530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f2534: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f2534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f2538: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f2538u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f253c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f253cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f2540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f2540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f2544: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5f2544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f2548: 0x3e00008  jr          $ra
    ctx->pc = 0x5F2548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2548u;
        // 0x5f254c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F2548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2550u;
    // 0x5f2550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5f2550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5f2554: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5f2554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5f2558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5f2558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5f255c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f255cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2560: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5f2560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5f2564: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5f2564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2568: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5f2568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5f256c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f256cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f2570: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F2570u;
    SET_GPR_U32(ctx, 31, 0x5F2578u);
    ctx->pc = 0x5F2574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2570u;
    // 0x5f2574: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F2570u, 0x5F2578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2578u;
label_5f2578:
    // 0x5f2578: 0x54500081  bnel        $v0, $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x5F2578u;
    {
        const bool branch_taken_0x5f2578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5f2578) {
            ctx->pc = 0x5F257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2578u;
            // 0x5f257c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2580u;
    // 0x5f2580: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F2580u;
    SET_GPR_U32(ctx, 31, 0x5F2588u);
    ctx->pc = 0x5F2584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2580u;
    // 0x5f2584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F2580u, 0x5F2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2588u;
label_5f2588:
    // 0x5f2588: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f2588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f258c: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F258Cu;
    SET_GPR_U32(ctx, 31, 0x5F2594u);
    ctx->pc = 0x5F2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F258Cu;
    // 0x5f2590: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F258Cu, 0x5F2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2594u;
label_5f2594:
    // 0x5f2594: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x5f2594u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x5f2598: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f2598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f259c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f259cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f25a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f25a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f25a4: 0x0  nop
    ctx->pc = 0x5f25a4u;
    // NOP
    // 0x5f25a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f25a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f25ac: 0x0  nop
    ctx->pc = 0x5f25acu;
    // NOP
    // 0x5f25b0: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x5F25B0u;
    {
        const bool branch_taken_0x5f25b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f25b0) {
            ctx->pc = 0x5F2730u;
            goto label_5f2730;
        }
    }
    ctx->pc = 0x5F25B8u;
    // 0x5f25b8: 0xc17d4a6  jal         func_5F5298
    ctx->pc = 0x5F25B8u;
    SET_GPR_U32(ctx, 31, 0x5F25C0u);
    ctx->pc = 0x5F25BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F25B8u;
    // 0x5f25bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5298u, 0x5F25B8u, 0x5F25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F25C0u;
label_5f25c0:
    // 0x5f25c0: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x5F25C0u;
    {
        const bool branch_taken_0x5f25c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f25c0) {
            ctx->pc = 0x5F2730u;
            goto label_5f2730;
        }
    }
    ctx->pc = 0x5F25C8u;
    // 0x5f25c8: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5F25C8u;
    SET_GPR_U32(ctx, 31, 0x5F25D0u);
    ctx->pc = 0x5F25CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F25C8u;
    // 0x5f25cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5F25C8u, 0x5F25D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F25D0u;
label_5f25d0:
    // 0x5f25d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f25d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f25d4: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x5f25d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5f25d8: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x5F25D8u;
    {
        const bool branch_taken_0x5f25d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F25D8u;
        // 0x5f25dc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f25d8) {
            ctx->pc = 0x5F277Cu;
            goto label_5f277c;
        }
    }
    ctx->pc = 0x5F25E0u;
    // 0x5f25e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f25e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f25e4: 0x2442e960  addiu       $v0, $v0, -0x16A0
    ctx->pc = 0x5f25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961504));
    // 0x5f25e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f25e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f25ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f25f0: 0x800008  jr          $a0
    ctx->pc = 0x5F25F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F25F8u: goto label_5f25f8;
            case 0x5F2610u: goto label_5f2610;
            case 0x5F2628u: goto label_5f2628;
            case 0x5F2640u: goto label_5f2640;
            case 0x5F2658u: goto label_5f2658;
            case 0x5F2670u: goto label_5f2670;
            case 0x5F2688u: goto label_5f2688;
            case 0x5F26A4u: goto label_5f26a4;
            case 0x5F26C0u: goto label_5f26c0;
            case 0x5F26D8u: goto label_5f26d8;
            case 0x5F26F0u: goto label_5f26f0;
            case 0x5F2708u: goto label_5f2708;
            case 0x5F2758u: goto label_5f2758;
            case 0x5F277Cu: goto label_5f277c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F25F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F25F8u;
label_5f25f8:
    // 0x5f25f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f25f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f25fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f25fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2600: 0xc17c05a  jal         func_5F0168
    ctx->pc = 0x5F2600u;
    SET_GPR_U32(ctx, 31, 0x5F2608u);
    ctx->pc = 0x5F2604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2600u;
    // 0x5f2604: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0168u, 0x5F2600u, 0x5F2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2608u;
label_5f2608:
    // 0x5f2608: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5F2608u;
    {
        const bool branch_taken_0x5f2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2608u;
        // 0x5f260c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2608) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2610u;
label_5f2610:
    // 0x5f2610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2614: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2618: 0xc17c186  jal         func_5F0618
    ctx->pc = 0x5F2618u;
    SET_GPR_U32(ctx, 31, 0x5F2620u);
    ctx->pc = 0x5F261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2618u;
    // 0x5f261c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0618u, 0x5F2618u, 0x5F2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2620u;
label_5f2620:
    // 0x5f2620: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5F2620u;
    {
        const bool branch_taken_0x5f2620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2620u;
        // 0x5f2624: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2620) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2628u;
label_5f2628:
    // 0x5f2628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f262c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f262cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2630: 0xc17c2a2  jal         func_5F0A88
    ctx->pc = 0x5F2630u;
    SET_GPR_U32(ctx, 31, 0x5F2638u);
    ctx->pc = 0x5F2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2630u;
    // 0x5f2634: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0A88u, 0x5F2630u, 0x5F2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2638u;
label_5f2638:
    // 0x5f2638: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5F2638u;
    {
        const bool branch_taken_0x5f2638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2638u;
        // 0x5f263c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2638) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2640u;
label_5f2640:
    // 0x5f2640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2644: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2648: 0xc17c350  jal         func_5F0D40
    ctx->pc = 0x5F2648u;
    SET_GPR_U32(ctx, 31, 0x5F2650u);
    ctx->pc = 0x5F264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2648u;
    // 0x5f264c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0D40u, 0x5F2648u, 0x5F2650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2650u;
label_5f2650:
    // 0x5f2650: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5F2650u;
    {
        const bool branch_taken_0x5f2650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2650u;
        // 0x5f2654: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2650) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2658u;
label_5f2658:
    // 0x5f2658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f265c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f265cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2660: 0xc17c3c4  jal         func_5F0F10
    ctx->pc = 0x5F2660u;
    SET_GPR_U32(ctx, 31, 0x5F2668u);
    ctx->pc = 0x5F2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2660u;
    // 0x5f2664: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0F10u, 0x5F2660u, 0x5F2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2668u;
label_5f2668:
    // 0x5f2668: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5F2668u;
    {
        const bool branch_taken_0x5f2668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2668u;
        // 0x5f266c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2668) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2670u;
label_5f2670:
    // 0x5f2670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2674: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2678: 0xc17c41c  jal         func_5F1070
    ctx->pc = 0x5F2678u;
    SET_GPR_U32(ctx, 31, 0x5F2680u);
    ctx->pc = 0x5F267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2678u;
    // 0x5f267c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1070u, 0x5F2678u, 0x5F2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2680u;
label_5f2680:
    // 0x5f2680: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5F2680u;
    {
        const bool branch_taken_0x5f2680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2680u;
        // 0x5f2684: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2680) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2688u;
label_5f2688:
    // 0x5f2688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f268c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f268cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2690: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5f2690u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5f2694: 0xc17c512  jal         func_5F1448
    ctx->pc = 0x5F2694u;
    SET_GPR_U32(ctx, 31, 0x5F269Cu);
    ctx->pc = 0x5F2698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2694u;
    // 0x5f2698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1448u, 0x5F2694u, 0x5F269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F269Cu;
label_5f269c:
    // 0x5f269c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F269Cu;
    {
        const bool branch_taken_0x5f269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F269Cu;
        // 0x5f26a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f269c) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26A4u;
label_5f26a4:
    // 0x5f26a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5f26acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5f26b0: 0xc17c512  jal         func_5F1448
    ctx->pc = 0x5F26B0u;
    SET_GPR_U32(ctx, 31, 0x5F26B8u);
    ctx->pc = 0x5F26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26B0u;
    // 0x5f26b4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1448u, 0x5F26B0u, 0x5F26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26B8u;
label_5f26b8:
    // 0x5f26b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5F26B8u;
    {
        const bool branch_taken_0x5f26b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26B8u;
        // 0x5f26bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26b8) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26C0u;
label_5f26c0:
    // 0x5f26c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26c8: 0xc17c656  jal         func_5F1958
    ctx->pc = 0x5F26C8u;
    SET_GPR_U32(ctx, 31, 0x5F26D0u);
    ctx->pc = 0x5F26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26C8u;
    // 0x5f26cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1958u, 0x5F26C8u, 0x5F26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26D0u;
label_5f26d0:
    // 0x5f26d0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F26D0u;
    {
        const bool branch_taken_0x5f26d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26D0u;
        // 0x5f26d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26d0) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26D8u;
label_5f26d8:
    // 0x5f26d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26e0: 0xc17c7a0  jal         func_5F1E80
    ctx->pc = 0x5F26E0u;
    SET_GPR_U32(ctx, 31, 0x5F26E8u);
    ctx->pc = 0x5F26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26E0u;
    // 0x5f26e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1E80u, 0x5F26E0u, 0x5F26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26E8u;
label_5f26e8:
    // 0x5f26e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5F26E8u;
    {
        const bool branch_taken_0x5f26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26E8u;
        // 0x5f26ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26e8) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26F0u;
label_5f26f0:
    // 0x5f26f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26f8: 0xc17c81a  jal         func_5F2068
    ctx->pc = 0x5F26F8u;
    SET_GPR_U32(ctx, 31, 0x5F2700u);
    ctx->pc = 0x5F26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26F8u;
    // 0x5f26fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2068u;
    goto label_5f2068;
    ctx->pc = 0x5F2700u;
label_5f2700:
    // 0x5f2700: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5F2700u;
    {
        const bool branch_taken_0x5f2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2700u;
        // 0x5f2704: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2700) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2708u;
label_5f2708:
    // 0x5f2708: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F2708u;
    SET_GPR_U32(ctx, 31, 0x5F2710u);
    ctx->pc = 0x5F270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2708u;
    // 0x5f270c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F2708u, 0x5F2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2710u;
label_5f2710:
    // 0x5f2710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2714: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F2714u;
    SET_GPR_U32(ctx, 31, 0x5F271Cu);
    ctx->pc = 0x5F2718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2714u;
    // 0x5f2718: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F2714u, 0x5F271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F271Cu;
label_5f271c:
    // 0x5f271c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5f271cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2720: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F2720u;
    SET_GPR_U32(ctx, 31, 0x5F2728u);
    ctx->pc = 0x5F2724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2720u;
    // 0x5f2724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F2720u, 0x5F2728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2728u;
label_5f2728:
    // 0x5f2728: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5F2728u;
    {
        const bool branch_taken_0x5f2728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2728u;
        // 0x5f272c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2728) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2730u;
label_5f2730:
    // 0x5f2730: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5F2730u;
    SET_GPR_U32(ctx, 31, 0x5F2738u);
    ctx->pc = 0x5F2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2730u;
    // 0x5f2734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5F2730u, 0x5F2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2738u;
label_5f2738:
    // 0x5f2738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f2738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f273c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5f273cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5f2740: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F2740u;
    {
        const bool branch_taken_0x5f2740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2740u;
        // 0x5f2744: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2740) {
            ctx->pc = 0x5F2758u;
            goto label_5f2758;
        }
    }
    ctx->pc = 0x5F2748u;
    // 0x5f2748: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F2748u;
    {
        const bool branch_taken_0x5f2748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2748u;
        // 0x5f274c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2748) {
            ctx->pc = 0x5F2770u;
            goto label_5f2770;
        }
    }
    ctx->pc = 0x5F2750u;
    // 0x5f2750: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F2750u;
    {
        const bool branch_taken_0x5f2750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2750u;
        // 0x5f2754: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2750) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2758u;
label_5f2758:
    // 0x5f2758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f275c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f275cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2760: 0xc17bfce  jal         func_5EFF38
    ctx->pc = 0x5F2760u;
    SET_GPR_U32(ctx, 31, 0x5F2768u);
    ctx->pc = 0x5F2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2760u;
    // 0x5f2764: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFF38u, 0x5F2760u, 0x5F2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2768u;
label_5f2768:
    // 0x5f2768: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F2768u;
    {
        const bool branch_taken_0x5f2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2768u;
        // 0x5f276c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2768) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2770u;
label_5f2770:
    // 0x5f2770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2774: 0xc17c81a  jal         func_5F2068
    ctx->pc = 0x5F2774u;
    SET_GPR_U32(ctx, 31, 0x5F277Cu);
    ctx->pc = 0x5F2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2774u;
    // 0x5f2778: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2068u;
    goto label_5f2068;
    ctx->pc = 0x5F277Cu;
label_5f277c:
    // 0x5f277c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5f277cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5f2780:
    // 0x5f2780: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5f2780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f2784: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5f2784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f2788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f2788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f278c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5f278cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f2790: 0x3e00008  jr          $ra
    ctx->pc = 0x5F2790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2790u;
        // 0x5f2794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F2790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2798u;
}
