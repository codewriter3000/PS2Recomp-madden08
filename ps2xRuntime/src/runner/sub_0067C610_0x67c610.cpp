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

// Function: sub_0067C610
// Address: 0x67c610 - 0x67c770
void sub_0067C610_0x67c610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067C610_0x67c610");
#endif

    switch (ctx->pc) {
        case 0x67c648u: goto label_67c648;
        case 0x67c66cu: goto label_67c66c;
        case 0x67c690u: goto label_67c690;
        case 0x67c698u: goto label_67c698;
        case 0x67c6c0u: goto label_67c6c0;
        case 0x67c6d8u: goto label_67c6d8;
        case 0x67c6fcu: goto label_67c6fc;
        case 0x67c714u: goto label_67c714;
        case 0x67c738u: goto label_67c738;
        case 0x67c750u: goto label_67c750;
        default: break;
    }

    ctx->pc = 0x67c610u;

    // 0x67c610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x67c610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x67c614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x67c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x67c61c: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x67c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x67c620: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x67c620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x67c624: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x67c624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x67c628: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x67c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x67c62c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x67c62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x67c630: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67c630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x67c634: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x67c634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x67c638: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x67c638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x67c63c: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x67c63cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c640: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x67c640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x67c644: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x67c644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_67c648:
    // 0x67c648: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x67c648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x67c64c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x67c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x67c650: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x67c650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x67c654: 0x0  nop
    ctx->pc = 0x67c654u;
    // NOP
    // 0x67c658: 0x0  nop
    ctx->pc = 0x67c658u;
    // NOP
    // 0x67c65c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67C65Cu;
    {
        const bool branch_taken_0x67c65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C65Cu;
        // 0x67c660: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c65c) {
            ctx->pc = 0x67C648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c648;
        }
    }
    ctx->pc = 0x67C664u;
    // 0x67c664: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67C664u;
    SET_GPR_U32(ctx, 31, 0x67C66Cu);
    ctx->pc = 0x67C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C664u;
    // 0x67c668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67C664u, 0x67C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C66Cu;
label_67c66c:
    // 0x67c66c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x67c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x67c670: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x67c670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x67c674: 0x2c630009  sltiu       $v1, $v1, 0x9
    ctx->pc = 0x67c674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x67c678: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x67C678u;
    {
        const bool branch_taken_0x67c678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C678u;
        // 0x67c67c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c678) {
            ctx->pc = 0x67C750u;
            goto label_67c750;
        }
    }
    ctx->pc = 0x67C680u;
    // 0x67c680: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x67C680u;
    {
        const bool branch_taken_0x67c680 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C680u;
        // 0x67c684: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c680) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C688u;
    // 0x67c688: 0xc199d88  jal         func_667620
    ctx->pc = 0x67C688u;
    SET_GPR_U32(ctx, 31, 0x67C690u);
    ctx->pc = 0x67C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C688u;
    // 0x67c68c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x67C688u, 0x67C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C690u;
label_67c690:
    // 0x67c690: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x67C690u;
    SET_GPR_U32(ctx, 31, 0x67C698u);
    ctx->pc = 0x67C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C690u;
    // 0x67c694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x67C690u, 0x67C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C698u;
label_67c698:
    // 0x67c698: 0x5600001a  bnel        $s0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x67C698u;
    {
        const bool branch_taken_0x67c698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c698) {
            ctx->pc = 0x67C69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C698u;
            // 0x67c69c: 0x2c420fa1  sltiu       $v0, $v0, 0xFA1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4001) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C704u;
            goto label_67c704;
        }
    }
    ctx->pc = 0x67C6A0u;
    // 0x67c6a0: 0x2c421388  sltiu       $v0, $v0, 0x1388
    ctx->pc = 0x67c6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5000) ? 1 : 0);
    // 0x67c6a4: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x67C6A4u;
    {
        const bool branch_taken_0x67c6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C6A4u;
        // 0x67c6a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c6a4) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C6ACu;
    // 0x67c6ac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c6b0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x67c6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67c6b4: 0x24a59078  addiu       $a1, $a1, -0x6F88
    ctx->pc = 0x67c6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938744));
    // 0x67c6b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C6B8u;
    SET_GPR_U32(ctx, 31, 0x67C6C0u);
    ctx->pc = 0x67C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C6B8u;
    // 0x67c6bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C6B8u, 0x67C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C6C0u;
label_67c6c0:
    // 0x67c6c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67c6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c6c4: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x67C6C4u;
    {
        const bool branch_taken_0x67c6c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C6C4u;
        // 0x67c6c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c6c4) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C6CCu;
    // 0x67c6cc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x67c6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67c6d0: 0xc199da8  jal         func_6676A0
    ctx->pc = 0x67C6D0u;
    SET_GPR_U32(ctx, 31, 0x67C6D8u);
    ctx->pc = 0x67C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C6D0u;
    // 0x67c6d4: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6676A0u, 0x67C6D0u, 0x67C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C6D8u;
label_67c6d8:
    // 0x67c6d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67c6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c6dc: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x67C6DCu;
    {
        const bool branch_taken_0x67c6dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C6DCu;
        // 0x67c6e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c6dc) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C6E4u;
    // 0x67c6e4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x67c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67c6e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x67c6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c6ec: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67c6ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67c6f0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x67c6f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x67c6f4: 0xc199c22  jal         func_667088
    ctx->pc = 0x67C6F4u;
    SET_GPR_U32(ctx, 31, 0x67C6FCu);
    ctx->pc = 0x67C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C6F4u;
    // 0x67c6f8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667088u, 0x67C6F4u, 0x67C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C6FCu;
label_67c6fc:
    // 0x67c6fc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x67C6FCu;
    {
        const bool branch_taken_0x67c6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C6FCu;
        // 0x67c700: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c6fc) {
            ctx->pc = 0x67C750u;
            goto label_67c750;
        }
    }
    ctx->pc = 0x67C704u;
label_67c704:
    // 0x67c704: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x67C704u;
    {
        const bool branch_taken_0x67c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C704u;
        // 0x67c708: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c704) {
            ctx->pc = 0x67C750u;
            goto label_67c750;
        }
    }
    ctx->pc = 0x67C70Cu;
    // 0x67c70c: 0xc199e26  jal         func_667898
    ctx->pc = 0x67C70Cu;
    SET_GPR_U32(ctx, 31, 0x67C714u);
    ctx->pc = 0x67C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C70Cu;
    // 0x67c710: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667898u, 0x67C70Cu, 0x67C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C714u;
label_67c714:
    // 0x67c714: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67c714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c718: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x67C718u;
    {
        const bool branch_taken_0x67c718 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C718u;
        // 0x67c71c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c718) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C720u;
    // 0x67c720: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x67c720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67c724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67c724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c728: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67c728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67c72c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x67c72cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x67c730: 0xc199c22  jal         func_667088
    ctx->pc = 0x67C730u;
    SET_GPR_U32(ctx, 31, 0x67C738u);
    ctx->pc = 0x67C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C730u;
    // 0x67c734: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667088u, 0x67C730u, 0x67C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C738u;
label_67c738:
    // 0x67c738: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67c738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c73c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C73Cu;
    {
        const bool branch_taken_0x67c73c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C73Cu;
        // 0x67c740: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c73c) {
            ctx->pc = 0x67C754u;
            goto label_67c754;
        }
    }
    ctx->pc = 0x67C744u;
    // 0x67c744: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x67c744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x67c748: 0xc197a10  jal         func_65E840
    ctx->pc = 0x67C748u;
    SET_GPR_U32(ctx, 31, 0x67C750u);
    ctx->pc = 0x67C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C748u;
    // 0x67c74c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x67C748u, 0x67C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C750u;
label_67c750:
    // 0x67c750: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67c750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_67c754:
    // 0x67c754: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x67c754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67c758: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x67c758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c75c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x67c75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67c760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67c760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67c764: 0x3e00008  jr          $ra
    ctx->pc = 0x67C764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C764u;
        // 0x67c768: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C76Cu;
    // 0x67c76c: 0x0  nop
    ctx->pc = 0x67c76cu;
    // NOP
}
