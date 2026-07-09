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

// Function: sub_0043EE70
// Address: 0x43ee70 - 0x43f488
void sub_0043EE70_0x43ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043EE70_0x43ee70");
#endif

    switch (ctx->pc) {
        case 0x43eedcu: goto label_43eedc;
        case 0x43eee4u: goto label_43eee4;
        case 0x43eeecu: goto label_43eeec;
        case 0x43ef0cu: goto label_43ef0c;
        case 0x43ef60u: goto label_43ef60;
        case 0x43efe0u: goto label_43efe0;
        case 0x43f044u: goto label_43f044;
        case 0x43f054u: goto label_43f054;
        case 0x43f078u: goto label_43f078;
        case 0x43f0a0u: goto label_43f0a0;
        case 0x43f0b4u: goto label_43f0b4;
        case 0x43f0e0u: goto label_43f0e0;
        case 0x43f0ecu: goto label_43f0ec;
        case 0x43f1bcu: goto label_43f1bc;
        case 0x43f1dcu: goto label_43f1dc;
        case 0x43f1ecu: goto label_43f1ec;
        case 0x43f264u: goto label_43f264;
        case 0x43f280u: goto label_43f280;
        case 0x43f2ccu: goto label_43f2cc;
        case 0x43f310u: goto label_43f310;
        case 0x43f320u: goto label_43f320;
        case 0x43f32cu: goto label_43f32c;
        case 0x43f340u: goto label_43f340;
        case 0x43f34cu: goto label_43f34c;
        case 0x43f354u: goto label_43f354;
        case 0x43f3c8u: goto label_43f3c8;
        case 0x43f3e4u: goto label_43f3e4;
        case 0x43f3fcu: goto label_43f3fc;
        case 0x43f40cu: goto label_43f40c;
        case 0x43f428u: goto label_43f428;
        case 0x43f450u: goto label_43f450;
        default: break;
    }

    ctx->pc = 0x43ee70u;

    // 0x43ee70: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43ee74: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x43ee74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x43ee78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43ee78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43ee7c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x43ee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x43ee80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x43ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x43ee84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ee88: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x43ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x43ee8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43ee8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ee90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x43ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x43ee94: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x43ee94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ee98: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x43ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x43ee9c: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x43ee9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x43eea0: 0x1060016d  beqz        $v1, . + 4 + (0x16D << 2)
    ctx->pc = 0x43EEA0u;
    {
        const bool branch_taken_0x43eea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EEA0u;
        // 0x43eea4: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eea0) {
            ctx->pc = 0x43F458u;
            goto label_43f458;
        }
    }
    ctx->pc = 0x43EEA8u;
    // 0x43eea8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43eeac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43eeb0: 0x2442ccc0  addiu       $v0, $v0, -0x3340
    ctx->pc = 0x43eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954176));
    // 0x43eeb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43eeb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43eebc: 0x800008  jr          $a0
    ctx->pc = 0x43EEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43EEC4u: goto label_43eec4;
            case 0x43EEF8u: goto label_43eef8;
            case 0x43EF18u: goto label_43ef18;
            case 0x43EFCCu: goto label_43efcc;
            case 0x43EFD8u: goto label_43efd8;
            case 0x43EFE8u: goto label_43efe8;
            case 0x43F208u: goto label_43f208;
            case 0x43F270u: goto label_43f270;
            case 0x43F290u: goto label_43f290;
            case 0x43F2D4u: goto label_43f2d4;
            case 0x43F318u: goto label_43f318;
            case 0x43F334u: goto label_43f334;
            case 0x43F35Cu: goto label_43f35c;
            case 0x43F3ACu: goto label_43f3ac;
            case 0x43F3DCu: goto label_43f3dc;
            case 0x43F430u: goto label_43f430;
            case 0x43F438u: goto label_43f438;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EEBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43EEC4u;
label_43eec4:
    // 0x43eec4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43eec8: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x43eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x43eecc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43EECCu;
    {
        const bool branch_taken_0x43eecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43eecc) {
            ctx->pc = 0x43EEDCu;
            goto label_43eedc;
        }
    }
    ctx->pc = 0x43EED4u;
    // 0x43eed4: 0xc1050c8  jal         func_414320
    ctx->pc = 0x43EED4u;
    SET_GPR_U32(ctx, 31, 0x43EEDCu);
    ctx->pc = 0x414320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414320u, 0x43EED4u, 0x43EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EEDCu;
label_43eedc:
    // 0x43eedc: 0xc1050d2  jal         func_414348
    ctx->pc = 0x43EEDCu;
    SET_GPR_U32(ctx, 31, 0x43EEE4u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x43EEDCu, 0x43EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EEE4u;
label_43eee4:
    // 0x43eee4: 0xc10520a  jal         func_414828
    ctx->pc = 0x43EEE4u;
    SET_GPR_U32(ctx, 31, 0x43EEECu);
    ctx->pc = 0x414828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414828u, 0x43EEE4u, 0x43EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EEECu;
label_43eeec:
    // 0x43eeec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43eef0: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x43EEF0u;
    {
        const bool branch_taken_0x43eef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EEF0u;
        // 0x43eef4: 0xa3820e0c  sb          $v0, 0xE0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3596), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eef0) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43EEF8u;
label_43eef8:
    // 0x43eef8: 0x93820e0c  lbu         $v0, 0xE0C($gp)
    ctx->pc = 0x43eef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3596)));
    // 0x43eefc: 0x10400159  beqz        $v0, . + 4 + (0x159 << 2)
    ctx->pc = 0x43EEFCu;
    {
        const bool branch_taken_0x43eefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EEFCu;
        // 0x43ef00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eefc) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43EF04u;
    // 0x43ef04: 0xc1050d0  jal         func_414340
    ctx->pc = 0x43EF04u;
    SET_GPR_U32(ctx, 31, 0x43EF0Cu);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x43EF04u, 0x43EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EF0Cu;
label_43ef0c:
    // 0x43ef0c: 0xaf800e10  sw          $zero, 0xE10($gp)
    ctx->pc = 0x43ef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3600), GPR_U32(ctx, 0));
    // 0x43ef10: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x43EF10u;
    {
        const bool branch_taken_0x43ef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EF10u;
        // 0x43ef14: 0xaf800e14  sw          $zero, 0xE14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 3604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ef10) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43EF18u;
label_43ef18:
    // 0x43ef18: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x43ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x43ef1c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x43ef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x43ef20: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x43ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43ef24: 0x246ad338  addiu       $t2, $v1, -0x2CC8
    ctx->pc = 0x43ef24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955832));
    // 0x43ef28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x43ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x43ef2c: 0x254c0004  addiu       $t4, $t2, 0x4
    ctx->pc = 0x43ef2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x43ef30: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x43ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43ef34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43ef34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ef38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43ef3c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43ef3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x43ef40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x43ef40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x43ef44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43ef48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43ef48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43ef4c: 0x825821  addu        $t3, $a0, $v0
    ctx->pc = 0x43ef4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ef50: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x43ef50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x43ef54: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x43ef54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43ef58: 0x24070190  addiu       $a3, $zero, 0x190
    ctx->pc = 0x43ef58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x43ef5c: 0x0  nop
    ctx->pc = 0x43ef5cu;
    // NOP
label_43ef60:
    // 0x43ef60: 0x8f830e14  lw          $v1, 0xE14($gp)
    ctx->pc = 0x43ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43ef64: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x43ef64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43ef68: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x43ef68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x43ef6c: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x43ef6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43ef70: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x43ef70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x43ef74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43ef78: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x43ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x43ef7c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x43ef7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43ef80: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x43ef80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x43ef84: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x43ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43ef88: 0x8f830e14  lw          $v1, 0xE14($gp)
    ctx->pc = 0x43ef88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43ef8c: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x43ef8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43ef90: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x43ef90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43ef94: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43ef94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ef98: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x43ef98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x43ef9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43efa0: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x43efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x43efa4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x43efa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43efa8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x43efa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x43efac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x43efacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43efb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x43efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x43efb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43efb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43efb8: 0x28c30008  slti        $v1, $a2, 0x8
    ctx->pc = 0x43efb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x43efbc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x43EFBCu;
    {
        const bool branch_taken_0x43efbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EFBCu;
        // 0x43efc0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43efbc) {
            ctx->pc = 0x43EF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43ef60;
        }
    }
    ctx->pc = 0x43EFC4u;
    // 0x43efc4: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x43EFC4u;
    {
        const bool branch_taken_0x43efc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EFC4u;
        // 0x43efc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43efc4) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43EFCCu;
label_43efcc:
    // 0x43efcc: 0x8f820e14  lw          $v0, 0xE14($gp)
    ctx->pc = 0x43efccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43efd0: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x43EFD0u;
    {
        const bool branch_taken_0x43efd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EFD0u;
        // 0x43efd4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43efd0) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43EFD8u;
label_43efd8:
    // 0x43efd8: 0xc10fb4c  jal         func_43ED30
    ctx->pc = 0x43EFD8u;
    SET_GPR_U32(ctx, 31, 0x43EFE0u);
    ctx->pc = 0x43ED30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43ED30u, 0x43EFD8u, 0x43EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EFE0u;
label_43efe0:
    // 0x43efe0: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x43EFE0u;
    {
        const bool branch_taken_0x43efe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EFE0u;
        // 0x43efe4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43efe0) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43EFE8u;
label_43efe8:
    // 0x43efe8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43efec: 0x2c430008  sltiu       $v1, $v0, 0x8
    ctx->pc = 0x43efecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x43eff0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43EFF0u;
    {
        const bool branch_taken_0x43eff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EFF0u;
        // 0x43eff4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eff0) {
            ctx->pc = 0x43EFFCu;
            goto label_43effc;
        }
    }
    ctx->pc = 0x43EFF8u;
    // 0x43eff8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43eff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_43effc:
    // 0x43effc: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x43effcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f000: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x43f000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43f004: 0x8f830e14  lw          $v1, 0xE14($gp)
    ctx->pc = 0x43f004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f008: 0x24120190  addiu       $s2, $zero, 0x190
    ctx->pc = 0x43f008u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x43f00c: 0x1111018  mult        $v0, $t0, $s1
    ctx->pc = 0x43f00cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43f010: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x43f010u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x43f014: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x43f014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43f018: 0x2610d330  addiu       $s0, $s0, -0x2CD0
    ctx->pc = 0x43f018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955824));
    // 0x43f01c: 0xaf880e10  sw          $t0, 0xE10($gp)
    ctx->pc = 0x43f01cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3600), GPR_U32(ctx, 8));
    // 0x43f020: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f024: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43f024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f028: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43f028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f02c: 0x24a5cbf8  addiu       $a1, $a1, -0x3408
    ctx->pc = 0x43f02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953976));
    // 0x43f030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43f034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f038: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x43f038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x43f03c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F03Cu;
    SET_GPR_U32(ctx, 31, 0x43F044u);
    ctx->pc = 0x43F040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F03Cu;
    // 0x43f040: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F03Cu, 0x43F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F044u;
label_43f044:
    // 0x43f044: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43f044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43f048: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f04c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x43F04Cu;
    SET_GPR_U32(ctx, 31, 0x43F054u);
    ctx->pc = 0x43F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F04Cu;
    // 0x43f050: 0x24a5e5a8  addiu       $a1, $a1, -0x1A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x43F04Cu, 0x43F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F054u;
label_43f054:
    // 0x43f054: 0x8f830e10  lw          $v1, 0xE10($gp)
    ctx->pc = 0x43f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43f058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f05c: 0x8f820e14  lw          $v0, 0xE14($gp)
    ctx->pc = 0x43f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f060: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x43f060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43f064: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x43f064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43f068: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f06c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x43f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x43f070: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x43F070u;
    SET_GPR_U32(ctx, 31, 0x43F078u);
    ctx->pc = 0x43F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F070u;
    // 0x43f074: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x43F070u, 0x43F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F078u;
label_43f078:
    // 0x43f078: 0x8f830e10  lw          $v1, 0xE10($gp)
    ctx->pc = 0x43f078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f07c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43f080: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x43f080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f084: 0x2442a070  addiu       $v0, $v0, -0x5F90
    ctx->pc = 0x43f084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942832));
    // 0x43f088: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43f088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43f08c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f090: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x43f090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43f094: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x43f094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x43f098: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F098u;
    SET_GPR_U32(ctx, 31, 0x43F0A0u);
    ctx->pc = 0x43F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F098u;
    // 0x43f09c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F098u, 0x43F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F0A0u;
label_43f0a0:
    // 0x43f0a0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x43f0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x43f0a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43f0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f0a8: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x43f0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43f0ac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F0ACu;
    SET_GPR_U32(ctx, 31, 0x43F0B4u);
    ctx->pc = 0x43F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F0ACu;
    // 0x43f0b0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F0ACu, 0x43F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F0B4u;
label_43f0b4:
    // 0x43f0b4: 0x8f830e10  lw          $v1, 0xE10($gp)
    ctx->pc = 0x43f0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f0b8: 0x8f820e14  lw          $v0, 0xE14($gp)
    ctx->pc = 0x43f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f0bc: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x43f0bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43f0c0: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x43f0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x43f0c4: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x43f0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43f0c8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x43f0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43f0cc: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x43f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43f0d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f0d4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x43f0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x43f0d8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F0D8u;
    SET_GPR_U32(ctx, 31, 0x43F0E0u);
    ctx->pc = 0x43F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F0D8u;
    // 0x43f0dc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F0D8u, 0x43F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F0E0u;
label_43f0e0:
    // 0x43f0e0: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f0e4: 0xc105102  jal         func_414408
    ctx->pc = 0x43F0E4u;
    SET_GPR_U32(ctx, 31, 0x43F0ECu);
    ctx->pc = 0x43F0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F0E4u;
    // 0x43f0e8: 0x8f850e14  lw          $a1, 0xE14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414408u, 0x43F0E4u, 0x43F0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F0ECu;
label_43f0ec:
    // 0x43f0ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43f0ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f0f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43f0f4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43F0F4u;
    {
        const bool branch_taken_0x43f0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F0F4u;
        // 0x43f0f8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f0f4) {
            ctx->pc = 0x43F118u;
            goto label_43f118;
        }
    }
    ctx->pc = 0x43F0FCu;
    // 0x43f0fc: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x43F0FCu;
    {
        const bool branch_taken_0x43f0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43f0fc) {
            ctx->pc = 0x43F100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43F0FCu;
            // 0x43f100: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43F17Cu;
            goto label_43f17c;
        }
    }
    ctx->pc = 0x43F104u;
    // 0x43f104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x43f104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43f108: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43F108u;
    {
        const bool branch_taken_0x43f108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F108u;
        // 0x43f10c: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f108) {
            ctx->pc = 0x43F148u;
            goto label_43f148;
        }
    }
    ctx->pc = 0x43F110u;
    // 0x43f110: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x43F110u;
    {
        const bool branch_taken_0x43f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F110u;
        // 0x43f114: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f110) {
            ctx->pc = 0x43F180u;
            goto label_43f180;
        }
    }
    ctx->pc = 0x43F118u;
label_43f118:
    // 0x43f118: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x43f118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x43f11c: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x43f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x43f120: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43f120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43f124: 0x2487cc48  addiu       $a3, $a0, -0x33B8
    ctx->pc = 0x43f124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954056));
    // 0x43f128: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x43f128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x43f12c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x43f12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x43f130: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x43f130u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x10CC50u));
    // 0x43f134: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x43f134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43f138: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x43f138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43f13c: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x43f13cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x43f140: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x43F140u;
    {
        const bool branch_taken_0x43f140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F140u;
        // 0x43f144: 0x8f840e10  lw          $a0, 0xE10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f140) {
            ctx->pc = 0x43F1B4u;
            goto label_43f1b4;
        }
    }
    ctx->pc = 0x43F148u;
label_43f148:
    // 0x43f148: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x43f148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x43f14c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43f14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43f150: 0x2487cc58  addiu       $a3, $a0, -0x33A8
    ctx->pc = 0x43f150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954072));
    // 0x43f154: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x43f154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x43f158: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x43f158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x43f15c: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x43f15cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x10CC60u));
    // 0x43f160: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x43f160u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x10CC61u));
    // 0x43f164: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x43f164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43f168: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x43f168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43f16c: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x43f16cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x43f170: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x43f170u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x43f174: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x43F174u;
    {
        const bool branch_taken_0x43f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F174u;
        // 0x43f178: 0x8f840e10  lw          $a0, 0xE10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f174) {
            ctx->pc = 0x43F1B4u;
            goto label_43f1b4;
        }
    }
    ctx->pc = 0x43F17Cu;
label_43f17c:
    // 0x43f17c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_43f180:
    // 0x43f180: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43f180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43f184: 0x2487e5b0  addiu       $a3, $a0, -0x1A50
    ctx->pc = 0x43f184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960560));
    // 0x43f188: 0x88e20003  lwl         $v0, 0x3($a3)
    ctx->pc = 0x43f188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x43f18c: 0x98e20000  lwr         $v0, 0x0($a3)
    ctx->pc = 0x43f18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x43f190: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x43f190u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43f194: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x43f194u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x43f198: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x43f198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43f19c: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x43f19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x43f1a0: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x43f1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x43f1a4: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x43f1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x43f1a8: 0x80e20006  lb          $v0, 0x6($a3)
    ctx->pc = 0x43f1a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x43f1ac: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x43f1acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x43f1b0: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
label_43f1b4:
    // 0x43f1b4: 0xc1051a6  jal         func_414698
    ctx->pc = 0x43F1B4u;
    SET_GPR_U32(ctx, 31, 0x43F1BCu);
    ctx->pc = 0x43F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F1B4u;
    // 0x43f1b8: 0x8f850e14  lw          $a1, 0xE14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414698u, 0x43F1B4u, 0x43F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F1BCu;
label_43f1bc:
    // 0x43f1bc: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x43f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x43f1c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43f1c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f1c4: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f1c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43f1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f1cc: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x43f1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43f1d0: 0x8f850e14  lw          $a1, 0xE14($gp)
    ctx->pc = 0x43f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f1d4: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x43F1D4u;
    SET_GPR_U32(ctx, 31, 0x43F1DCu);
    ctx->pc = 0x43F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F1D4u;
    // 0x43f1d8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x43F1D4u, 0x43F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F1DCu;
label_43f1dc:
    // 0x43f1dc: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f1e0: 0x8f850e14  lw          $a1, 0xE14($gp)
    ctx->pc = 0x43f1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f1e4: 0xc10579a  jal         func_415E68
    ctx->pc = 0x43F1E4u;
    SET_GPR_U32(ctx, 31, 0x43F1ECu);
    ctx->pc = 0x43F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F1E4u;
    // 0x43f1e8: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x43F1E4u, 0x43F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F1ECu;
label_43f1ec:
    // 0x43f1ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43f1ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f1f0: 0x1860009b  blez        $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x43F1F0u;
    {
        const bool branch_taken_0x43f1f0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x43F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F1F0u;
        // 0x43f1f4: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f1f0) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F1F8u;
    // 0x43f1f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x43f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43f1fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x43f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f200: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x43F200u;
    {
        const bool branch_taken_0x43f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F200u;
        // 0x43f204: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f200) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F208u;
label_43f208:
    // 0x43f208: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43f208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f20c: 0x2c430008  sltiu       $v1, $v0, 0x8
    ctx->pc = 0x43f20cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x43f210: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43F210u;
    {
        const bool branch_taken_0x43f210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F210u;
        // 0x43f214: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f210) {
            ctx->pc = 0x43F21Cu;
            goto label_43f21c;
        }
    }
    ctx->pc = 0x43F218u;
    // 0x43f218: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43f218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_43f21c:
    // 0x43f21c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x43f21cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f220: 0x24040190  addiu       $a0, $zero, 0x190
    ctx->pc = 0x43f220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x43f224: 0x8f880e14  lw          $t0, 0xE14($gp)
    ctx->pc = 0x43f224u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f228: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x43f228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43f22c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x43f22cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43f230: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x43f230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x43f234: 0x1044018  mult        $t0, $t0, $a0
    ctx->pc = 0x43f234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x43f238: 0x2463d330  addiu       $v1, $v1, -0x2CD0
    ctx->pc = 0x43f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955824));
    // 0x43f23c: 0xaf860e10  sw          $a2, 0xE10($gp)
    ctx->pc = 0x43f23cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3600), GPR_U32(ctx, 6));
    // 0x43f240: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f244: 0x24a5cc68  addiu       $a1, $a1, -0x3398
    ctx->pc = 0x43f244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954088));
    // 0x43f248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f24c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x43f24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x43f250: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43f250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f254: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x43f254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x43f258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43f258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f25c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F25Cu;
    SET_GPR_U32(ctx, 31, 0x43F264u);
    ctx->pc = 0x43F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F25Cu;
    // 0x43f260: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F25Cu, 0x43F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F264u;
label_43f264:
    // 0x43f264: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x43f264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f268: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x43F268u;
    {
        const bool branch_taken_0x43f268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F268u;
        // 0x43f26c: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f268) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F270u;
label_43f270:
    // 0x43f270: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x43f270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f274: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x43f274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43f278: 0xc105160  jal         func_414580
    ctx->pc = 0x43F278u;
    SET_GPR_U32(ctx, 31, 0x43F280u);
    ctx->pc = 0x43F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F278u;
    // 0x43f27c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414580u, 0x43F278u, 0x43F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F280u;
label_43f280:
    // 0x43f280: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x43F280u;
    {
        const bool branch_taken_0x43f280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F280u;
        // 0x43f284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f280) {
            ctx->pc = 0x43F3D4u;
            goto label_43f3d4;
        }
    }
    ctx->pc = 0x43F288u;
    // 0x43f288: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x43F288u;
    {
        const bool branch_taken_0x43f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F288u;
        // 0x43f28c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f288) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F290u;
label_43f290:
    // 0x43f290: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43f290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f294: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x43f294u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x43f298: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43F298u;
    {
        const bool branch_taken_0x43f298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F298u;
        // 0x43f29c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f298) {
            ctx->pc = 0x43F2A4u;
            goto label_43f2a4;
        }
    }
    ctx->pc = 0x43F2A0u;
    // 0x43f2a0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_43f2a4:
    // 0x43f2a4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x43f2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f2a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43f2ac: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x43f2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f2b0: 0x2463a060  addiu       $v1, $v1, -0x5FA0
    ctx->pc = 0x43f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942816));
    // 0x43f2b4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x43f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43f2b8: 0xaf840e14  sw          $a0, 0xE14($gp)
    ctx->pc = 0x43f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3604), GPR_U32(ctx, 4));
    // 0x43f2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f2c0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x43f2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43f2c4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43F2C4u;
    SET_GPR_U32(ctx, 31, 0x43F2CCu);
    ctx->pc = 0x43F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F2C4u;
    // 0x43f2c8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43F2C4u, 0x43F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F2CCu;
label_43f2cc:
    // 0x43f2cc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x43F2CCu;
    {
        const bool branch_taken_0x43f2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F2CCu;
        // 0x43f2d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f2cc) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F2D4u;
label_43f2d4:
    // 0x43f2d4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f2d8: 0x2c430009  sltiu       $v1, $v0, 0x9
    ctx->pc = 0x43f2d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x43f2dc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43F2DCu;
    {
        const bool branch_taken_0x43f2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F2DCu;
        // 0x43f2e0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f2dc) {
            ctx->pc = 0x43F2E8u;
            goto label_43f2e8;
        }
    }
    ctx->pc = 0x43F2E4u;
    // 0x43f2e4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_43f2e8:
    // 0x43f2e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x43f2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f2ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43f2f0: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x43f2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f2f4: 0x2463a070  addiu       $v1, $v1, -0x5F90
    ctx->pc = 0x43f2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942832));
    // 0x43f2f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x43f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x43f2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f300: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x43f300u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43f304: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x43f304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x43f308: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x43F308u;
    SET_GPR_U32(ctx, 31, 0x43F310u);
    ctx->pc = 0x43F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F308u;
    // 0x43f30c: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x43F308u, 0x43F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F310u;
label_43f310:
    // 0x43f310: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x43F310u;
    {
        const bool branch_taken_0x43f310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F310u;
        // 0x43f314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f310) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F318u;
label_43f318:
    // 0x43f318: 0xc105412  jal         func_415048
    ctx->pc = 0x43F318u;
    SET_GPR_U32(ctx, 31, 0x43F320u);
    ctx->pc = 0x415048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415048u, 0x43F318u, 0x43F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F320u;
label_43f320:
    // 0x43f320: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f324: 0xc105422  jal         func_415088
    ctx->pc = 0x43F324u;
    SET_GPR_U32(ctx, 31, 0x43F32Cu);
    ctx->pc = 0x43F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F324u;
    // 0x43f328: 0x8f850e14  lw          $a1, 0xE14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415088u, 0x43F324u, 0x43F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F32Cu;
label_43f32c:
    // 0x43f32c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x43F32Cu;
    {
        const bool branch_taken_0x43f32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F32Cu;
        // 0x43f330: 0xa3800e0c  sb          $zero, 0xE0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3596), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f32c) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F334u;
label_43f334:
    // 0x43f334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f338: 0xc1056fc  jal         func_415BF0
    ctx->pc = 0x43F338u;
    SET_GPR_U32(ctx, 31, 0x43F340u);
    ctx->pc = 0x43F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F338u;
    // 0x43f33c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415BF0u, 0x43F338u, 0x43F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F340u;
label_43f340:
    // 0x43f340: 0x8f840e10  lw          $a0, 0xE10($gp)
    ctx->pc = 0x43f340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3600)));
    // 0x43f344: 0xc1058c8  jal         func_416320
    ctx->pc = 0x43F344u;
    SET_GPR_U32(ctx, 31, 0x43F34Cu);
    ctx->pc = 0x43F348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F344u;
    // 0x43f348: 0x8f850e14  lw          $a1, 0xE14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416320u, 0x43F344u, 0x43F34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F34Cu;
label_43f34c:
    // 0x43f34c: 0xc1059d2  jal         func_416748
    ctx->pc = 0x43F34Cu;
    SET_GPR_U32(ctx, 31, 0x43F354u);
    ctx->pc = 0x416748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416748u, 0x43F34Cu, 0x43F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F354u;
label_43f354:
    // 0x43f354: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x43F354u;
    {
        const bool branch_taken_0x43f354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F354u;
        // 0x43f358: 0xa3800e0c  sb          $zero, 0xE0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 3596), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f354) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F35Cu;
label_43f35c:
    // 0x43f35c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x43f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f360: 0x2c430007  sltiu       $v1, $v0, 0x7
    ctx->pc = 0x43f360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x43f364: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43F364u;
    {
        const bool branch_taken_0x43f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F364u;
        // 0x43f368: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f364) {
            ctx->pc = 0x43F370u;
            goto label_43f370;
        }
    }
    ctx->pc = 0x43F36Cu;
    // 0x43f36c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x43f36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_43f370:
    // 0x43f370: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x43f370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f374: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x43f374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43f378: 0x8f840e14  lw          $a0, 0xE14($gp)
    ctx->pc = 0x43f378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3604)));
    // 0x43f37c: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x43f37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x43f380: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x43f380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x43f384: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43f384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f388: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x43f388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x43f38c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43f390: 0x2442d330  addiu       $v0, $v0, -0x2CD0
    ctx->pc = 0x43f390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955824));
    // 0x43f394: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x43f394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x43f398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x43f398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x43f39c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x43f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43f3a0: 0x90440010  lbu         $a0, 0x10($v0)
    ctx->pc = 0x43f3a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x43f3a4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x43F3A4u;
    {
        const bool branch_taken_0x43f3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F3A4u;
        // 0x43f3a8: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f3a4) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F3ACu;
label_43f3ac:
    // 0x43f3ac: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x43f3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43f3b0: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x43F3B0u;
    {
        const bool branch_taken_0x43f3b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F3B0u;
        // 0x43f3b4: 0xafa50030  sw          $a1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f3b0) {
            ctx->pc = 0x43F430u;
            goto label_43f430;
        }
    }
    ctx->pc = 0x43F3B8u;
    // 0x43f3b8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x43f3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f3bc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x43f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x43f3c0: 0xc105160  jal         func_414580
    ctx->pc = 0x43F3C0u;
    SET_GPR_U32(ctx, 31, 0x43F3C8u);
    ctx->pc = 0x43F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F3C0u;
    // 0x43f3c4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414580u, 0x43F3C0u, 0x43F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F3C8u;
label_43f3c8:
    // 0x43f3c8: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x43F3C8u;
    {
        const bool branch_taken_0x43f3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43f3c8) {
            ctx->pc = 0x43F3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43F3C8u;
            // 0x43f3cc: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F3D0u;
    // 0x43f3d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43f3d4:
    // 0x43f3d4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x43F3D4u;
    {
        const bool branch_taken_0x43f3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F3D4u;
        // 0x43f3d8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f3d4) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F3DCu;
label_43f3dc:
    // 0x43f3dc: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x43F3DCu;
    SET_GPR_U32(ctx, 31, 0x43F3E4u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x43F3DCu, 0x43F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F3E4u;
label_43f3e4:
    // 0x43f3e4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x43f3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x43f3e8: 0x3c06464d  lui         $a2, 0x464D
    ctx->pc = 0x43f3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17997 << 16));
    // 0x43f3ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f3f0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x43f3f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x43f3f4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x43F3F4u;
    SET_GPR_U32(ctx, 31, 0x43F3FCu);
    ctx->pc = 0x43F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F3F4u;
    // 0x43f3f8: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x43F3F4u, 0x43F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F3FCu;
label_43f3fc:
    // 0x43f3fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x43F3FCu;
    {
        const bool branch_taken_0x43f3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F3FCu;
        // 0x43f400: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f3fc) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F404u;
    // 0x43f404: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x43F404u;
    SET_GPR_U32(ctx, 31, 0x43F40Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x43F404u, 0x43F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F40Cu;
label_43f40c:
    // 0x43f40c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x43f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x43f410: 0x3c06464d  lui         $a2, 0x464D
    ctx->pc = 0x43f410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17997 << 16));
    // 0x43f414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43f414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f418: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x43f418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x43f41c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x43f41cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x43f420: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x43F420u;
    SET_GPR_U32(ctx, 31, 0x43F428u);
    ctx->pc = 0x43F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F420u;
    // 0x43f424: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x43F420u, 0x43F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F428u;
label_43f428:
    // 0x43f428: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43F428u;
    {
        const bool branch_taken_0x43f428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F428u;
        // 0x43f42c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f428) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F430u;
label_43f430:
    // 0x43f430: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x43F430u;
    {
        const bool branch_taken_0x43f430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F430u;
        // 0x43f434: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f430) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F438u;
label_43f438:
    // 0x43f438: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x43f438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43f43c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x43f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43f440: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43F440u;
    {
        const bool branch_taken_0x43f440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F440u;
        // 0x43f444: 0x3085ffff  andi        $a1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f440) {
            ctx->pc = 0x43F460u;
            goto label_43f460;
        }
    }
    ctx->pc = 0x43F448u;
    // 0x43f448: 0xc10520c  jal         func_414830
    ctx->pc = 0x43F448u;
    SET_GPR_U32(ctx, 31, 0x43F450u);
    ctx->pc = 0x43F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F448u;
    // 0x43f44c: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414830u, 0x43F448u, 0x43F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F450u;
label_43f450:
    // 0x43f450: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43F450u;
    {
        const bool branch_taken_0x43f450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F450u;
        // 0x43f454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f450) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F458u;
label_43f458:
    // 0x43f458: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43F458u;
    {
        const bool branch_taken_0x43f458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F458u;
        // 0x43f45c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f458) {
            ctx->pc = 0x43F464u;
            goto label_43f464;
        }
    }
    ctx->pc = 0x43F460u;
label_43f460:
    // 0x43f460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43f464:
    // 0x43f464: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x43f464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43f468: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x43f468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43f46c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x43f46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43f470: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x43f470u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43f474: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x43f474u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43f478: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x43f478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43f47c: 0x3e00008  jr          $ra
    ctx->pc = 0x43F47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F47Cu;
        // 0x43f480: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F484u;
    // 0x43f484: 0x0  nop
    ctx->pc = 0x43f484u;
    // NOP
}
