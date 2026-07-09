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

// Function: sub_00768310
// Address: 0x768310 - 0x768610
void sub_00768310_0x768310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768310_0x768310");
#endif

    switch (ctx->pc) {
        case 0x76834cu: goto label_76834c;
        case 0x76835cu: goto label_76835c;
        case 0x768368u: goto label_768368;
        case 0x768378u: goto label_768378;
        case 0x7683b0u: goto label_7683b0;
        case 0x7683d8u: goto label_7683d8;
        case 0x7683f0u: goto label_7683f0;
        case 0x768404u: goto label_768404;
        case 0x768418u: goto label_768418;
        case 0x768420u: goto label_768420;
        case 0x768438u: goto label_768438;
        case 0x768444u: goto label_768444;
        case 0x768454u: goto label_768454;
        case 0x768460u: goto label_768460;
        case 0x768498u: goto label_768498;
        case 0x7684bcu: goto label_7684bc;
        case 0x7684f0u: goto label_7684f0;
        case 0x768524u: goto label_768524;
        case 0x768544u: goto label_768544;
        case 0x768564u: goto label_768564;
        case 0x768584u: goto label_768584;
        case 0x7685acu: goto label_7685ac;
        case 0x7685bcu: goto label_7685bc;
        case 0x7685d0u: goto label_7685d0;
        case 0x7685e0u: goto label_7685e0;
        default: break;
    }

    ctx->pc = 0x768310u;

    // 0x768310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x768310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x768314: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x768314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x768318: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x768318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x76831c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768320: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x768320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x768324: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x768324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768328: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x768328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x76832c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x76832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x768330: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x768330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x768334: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x768334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x768338: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x768338u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76833c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768340: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x768340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x768344: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x768344u;
    SET_GPR_U32(ctx, 31, 0x76834Cu);
    ctx->pc = 0x768348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768344u;
    // 0x768348: 0x8e300084  lw          $s0, 0x84($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x768344u, 0x76834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76834Cu;
label_76834c:
    // 0x76834c: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x76834cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x768350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x768350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768354: 0xc1b6e72  jal         func_6DB9C8
    ctx->pc = 0x768354u;
    SET_GPR_U32(ctx, 31, 0x76835Cu);
    ctx->pc = 0x768358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768354u;
    // 0x768358: 0x8e260044  lw          $a2, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x768354u, 0x76835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76835Cu;
label_76835c:
    // 0x76835c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x76835cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768360: 0xc205842  jal         func_816108
    ctx->pc = 0x768360u;
    SET_GPR_U32(ctx, 31, 0x768368u);
    ctx->pc = 0x768364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768360u;
    // 0x768364: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816108u, 0x768360u, 0x768368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768368u;
label_768368:
    // 0x768368: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x768368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x76836c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76836cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768370: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x768370u;
    SET_GPR_U32(ctx, 31, 0x768378u);
    ctx->pc = 0x768374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768370u;
    // 0x768374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x768370u, 0x768378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768378u;
label_768378:
    // 0x768378: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x768378u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76837c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76837cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768380: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x768380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x768384: 0x26750430  addiu       $s5, $s3, 0x430
    ctx->pc = 0x768384u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1072));
    // 0x768388: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x768388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x76838c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x76838cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x768390: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x768390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x768394: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x768394u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x768398: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x768398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x76839c: 0xae620440  sw          $v0, 0x440($s3)
    ctx->pc = 0x76839cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1088), GPR_U32(ctx, 2));
    // 0x7683a0: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7683a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7683a4: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7683a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x7683a8: 0xc205884  jal         func_816210
    ctx->pc = 0x7683A8u;
    SET_GPR_U32(ctx, 31, 0x7683B0u);
    ctx->pc = 0x7683ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7683A8u;
    // 0x7683ac: 0xae630444  sw          $v1, 0x444($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 1092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816210u, 0x7683A8u, 0x7683B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7683B0u;
label_7683b0:
    // 0x7683b0: 0x8e90005c  lw          $s0, 0x5C($s4)
    ctx->pc = 0x7683b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x7683b4: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7683B4u;
    {
        const bool branch_taken_0x7683b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7683b4) {
            ctx->pc = 0x7683B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7683B4u;
            // 0x7683b8: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7683F4u;
            goto label_7683f4;
        }
    }
    ctx->pc = 0x7683BCu;
    // 0x7683bc: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x7683bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7683c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7683c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7683c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7683c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7683cc: 0x1081c0  sll         $s0, $s0, 7
    ctx->pc = 0x7683ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x7683d0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7683D0u;
    SET_GPR_U32(ctx, 31, 0x7683D8u);
    ctx->pc = 0x7683D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7683D0u;
    // 0x7683d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7683D0u, 0x7683D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7683D8u;
label_7683d8:
    // 0x7683d8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7683d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7683dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7683dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7683e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683e4: 0x8e82005c  lw          $v0, 0x5C($s4)
    ctx->pc = 0x7683e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x7683e8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7683E8u;
    SET_GPR_U32(ctx, 31, 0x7683F0u);
    ctx->pc = 0x7683ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7683E8u;
    // 0x7683ec: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7683E8u, 0x7683F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7683F0u;
label_7683f0:
    // 0x7683f0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x7683f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_7683f4:
    // 0x7683f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7683f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7683f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7683fc: 0xc205188  jal         func_814620
    ctx->pc = 0x7683FCu;
    SET_GPR_U32(ctx, 31, 0x768404u);
    ctx->pc = 0x768400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7683FCu;
    // 0x768400: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814620u, 0x7683FCu, 0x768404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768404u;
label_768404:
    // 0x768404: 0x3ad703ff  xori        $s7, $s6, 0x3FF
    ctx->pc = 0x768404u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1023);
    // 0x768408: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x768408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x76840c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x76840cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768410: 0xc2051cc  jal         func_814730
    ctx->pc = 0x768410u;
    SET_GPR_U32(ctx, 31, 0x768418u);
    ctx->pc = 0x768414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768410u;
    // 0x768414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814730u, 0x768410u, 0x768418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768418u;
label_768418:
    // 0x768418: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x768418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x76841c: 0x0  nop
    ctx->pc = 0x76841cu;
    // NOP
label_768420:
    // 0x768420: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x768420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x768424: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x768424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x768428: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x768428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x76842c: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x76842cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x768430: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x768430u;
    SET_GPR_U32(ctx, 31, 0x768438u);
    ctx->pc = 0x768434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768430u;
    // 0x768434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x768430u, 0x768438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768438u;
label_768438:
    // 0x768438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76843c: 0xc205426  jal         func_815098
    ctx->pc = 0x76843Cu;
    SET_GPR_U32(ctx, 31, 0x768444u);
    ctx->pc = 0x768440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76843Cu;
    // 0x768440: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x76843Cu, 0x768444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768444u;
label_768444:
    // 0x768444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x768448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76844c: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76844Cu;
    SET_GPR_U32(ctx, 31, 0x768454u);
    ctx->pc = 0x768450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76844Cu;
    // 0x768450: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76844Cu, 0x768454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768454u;
label_768454:
    // 0x768454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768458: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x768458u;
    SET_GPR_U32(ctx, 31, 0x768460u);
    ctx->pc = 0x76845Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768458u;
    // 0x76845c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x768458u, 0x768460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768460u;
label_768460:
    // 0x768460: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x768460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x768464: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x768464u;
    {
        const bool branch_taken_0x768464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x768468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768464u;
        // 0x768468: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768464) {
            ctx->pc = 0x768584u;
            goto label_768584;
        }
    }
    ctx->pc = 0x76846Cu;
    // 0x76846c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x76846cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x768470: 0x2442e130  addiu       $v0, $v0, -0x1ED0
    ctx->pc = 0x768470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959408));
    // 0x768474: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x768474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x768478: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x768478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76847c: 0x800008  jr          $a0
    ctx->pc = 0x76847Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x768484u: goto label_768484;
            case 0x7684A4u: goto label_7684a4;
            case 0x7684D8u: goto label_7684d8;
            case 0x76850Cu: goto label_76850c;
            case 0x76854Cu: goto label_76854c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76847Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x768484u;
label_768484:
    // 0x768484: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x768484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x768488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x768488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76848c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76848cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768490: 0xc204702  jal         func_811C08
    ctx->pc = 0x768490u;
    SET_GPR_U32(ctx, 31, 0x768498u);
    ctx->pc = 0x768494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768490u;
    // 0x768494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x768490u, 0x768498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768498u;
label_768498:
    // 0x768498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76849c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x76849Cu;
    {
        const bool branch_taken_0x76849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7684A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76849Cu;
        // 0x7684a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76849c) {
            ctx->pc = 0x76853Cu;
            goto label_76853c;
        }
    }
    ctx->pc = 0x7684A4u;
label_7684a4:
    // 0x7684a4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7684a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7684a8: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x7684a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7684ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7684acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7684b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7684b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7684b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7684B4u;
    SET_GPR_U32(ctx, 31, 0x7684BCu);
    ctx->pc = 0x7684B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7684B4u;
    // 0x7684b8: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7684B4u, 0x7684BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7684BCu;
label_7684bc:
    // 0x7684bc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7684bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7684c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7684c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7684c4: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7684C4u;
    {
        const bool branch_taken_0x7684c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7684c4) {
            ctx->pc = 0x7684C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7684C4u;
            // 0x7684c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768588u;
            goto label_768588;
        }
    }
    ctx->pc = 0x7684CCu;
    // 0x7684cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7684ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7684d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7684D0u;
    {
        const bool branch_taken_0x7684d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7684D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7684D0u;
        // 0x7684d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7684d0) {
            ctx->pc = 0x76853Cu;
            goto label_76853c;
        }
    }
    ctx->pc = 0x7684D8u;
label_7684d8:
    // 0x7684d8: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x7684d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7684dc: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x7684dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7684e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7684e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7684e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x7684e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7684e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7684E8u;
    SET_GPR_U32(ctx, 31, 0x7684F0u);
    ctx->pc = 0x7684ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7684E8u;
    // 0x7684ec: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7684E8u, 0x7684F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7684F0u;
label_7684f0:
    // 0x7684f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7684f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7684f4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7684f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7684f8: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7684F8u;
    {
        const bool branch_taken_0x7684f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7684f8) {
            ctx->pc = 0x7684FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7684F8u;
            // 0x7684fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768588u;
            goto label_768588;
        }
    }
    ctx->pc = 0x768500u;
    // 0x768500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768504: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x768504u;
    {
        const bool branch_taken_0x768504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768504u;
        // 0x768508: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768504) {
            ctx->pc = 0x76853Cu;
            goto label_76853c;
        }
    }
    ctx->pc = 0x76850Cu;
label_76850c:
    // 0x76850c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x76850cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x768510: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x768510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x768514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768518: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x768518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x76851c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76851Cu;
    SET_GPR_U32(ctx, 31, 0x768524u);
    ctx->pc = 0x768520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76851Cu;
    // 0x768520: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76851Cu, 0x768524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768524u;
label_768524:
    // 0x768524: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x768524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x768528: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x768528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x76852c: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x76852Cu;
    {
        const bool branch_taken_0x76852c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x76852c) {
            ctx->pc = 0x768530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76852Cu;
            // 0x768530: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768588u;
            goto label_768588;
        }
    }
    ctx->pc = 0x768534u;
    // 0x768534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768538: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x768538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_76853c:
    // 0x76853c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76853Cu;
    SET_GPR_U32(ctx, 31, 0x768544u);
    ctx->pc = 0x768540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76853Cu;
    // 0x768540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76853Cu, 0x768544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768544u;
label_768544:
    // 0x768544: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x768544u;
    {
        const bool branch_taken_0x768544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768544u;
        // 0x768548: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768544) {
            ctx->pc = 0x768588u;
            goto label_768588;
        }
    }
    ctx->pc = 0x76854Cu;
label_76854c:
    // 0x76854c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x76854cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x768550: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x768550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x768554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768558: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x768558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x76855c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76855Cu;
    SET_GPR_U32(ctx, 31, 0x768564u);
    ctx->pc = 0x768560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76855Cu;
    // 0x768560: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76855Cu, 0x768564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768564u;
label_768564:
    // 0x768564: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x768564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x768568: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x768568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x76856c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76856Cu;
    {
        const bool branch_taken_0x76856c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x76856c) {
            ctx->pc = 0x768570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76856Cu;
            // 0x768570: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768588u;
            goto label_768588;
        }
    }
    ctx->pc = 0x768574u;
    // 0x768574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768578: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x768578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76857c: 0xc204702  jal         func_811C08
    ctx->pc = 0x76857Cu;
    SET_GPR_U32(ctx, 31, 0x768584u);
    ctx->pc = 0x768580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76857Cu;
    // 0x768580: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x76857Cu, 0x768584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768584u;
label_768584:
    // 0x768584: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x768584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_768588:
    // 0x768588: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x768588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x76858c: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x76858Cu;
    {
        const bool branch_taken_0x76858c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76858Cu;
        // 0x768590: 0x240200d4  addiu       $v0, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76858c) {
            ctx->pc = 0x768420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768420;
        }
    }
    ctx->pc = 0x768594u;
    // 0x768594: 0x3c100085  lui         $s0, 0x85
    ctx->pc = 0x768594u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    // 0x768598: 0x24110021  addiu       $s1, $zero, 0x21
    ctx->pc = 0x768598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x76859c: 0x26102458  addiu       $s0, $s0, 0x2458
    ctx->pc = 0x76859cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9304));
    // 0x7685a0: 0x2d7880b  movn        $s1, $s6, $s7
    ctx->pc = 0x7685a0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
    // 0x7685a4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x7685A4u;
    SET_GPR_U32(ctx, 31, 0x7685ACu);
    ctx->pc = 0x7685A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7685A4u;
    // 0x7685a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x7685A4u, 0x7685ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7685ACu;
label_7685ac:
    // 0x7685ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7685acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7685b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7685b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7685b4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7685B4u;
    SET_GPR_U32(ctx, 31, 0x7685BCu);
    ctx->pc = 0x7685B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7685B4u;
    // 0x7685b8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7685B4u, 0x7685BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7685BCu;
label_7685bc:
    // 0x7685bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7685bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7685c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7685c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7685c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7685c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7685c8: 0xc1da080  jal         func_768200
    ctx->pc = 0x7685C8u;
    SET_GPR_U32(ctx, 31, 0x7685D0u);
    ctx->pc = 0x7685CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7685C8u;
    // 0x7685cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768200u, 0x7685C8u, 0x7685D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7685D0u;
label_7685d0:
    // 0x7685d0: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7685D0u;
    {
        const bool branch_taken_0x7685d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7685d0) {
            ctx->pc = 0x7685D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7685D0u;
            // 0x7685d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7685E4u;
            goto label_7685e4;
        }
    }
    ctx->pc = 0x7685D8u;
    // 0x7685d8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7685D8u;
    SET_GPR_U32(ctx, 31, 0x7685E0u);
    ctx->pc = 0x7685DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7685D8u;
    // 0x7685dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7685D8u, 0x7685E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7685E0u;
label_7685e0:
    // 0x7685e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7685e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7685e4:
    // 0x7685e4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7685e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7685e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7685e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7685ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7685ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7685f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7685f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7685f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7685f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7685f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7685f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7685fc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7685fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768604: 0x3e00008  jr          $ra
    ctx->pc = 0x768604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768604u;
        // 0x768608: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76860Cu;
    // 0x76860c: 0x0  nop
    ctx->pc = 0x76860cu;
    // NOP
}
