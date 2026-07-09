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

// Function: FUN_0020c620
// Address: 0x20c620 - 0x20c928
void FUN_0020c620_0x20c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020c620_0x20c620");
#endif

    switch (ctx->pc) {
        case 0x20c680u: goto label_20c680;
        case 0x20c6a8u: goto label_20c6a8;
        case 0x20c6b8u: goto label_20c6b8;
        case 0x20c6e0u: goto label_20c6e0;
        case 0x20c724u: goto label_20c724;
        case 0x20c74cu: goto label_20c74c;
        case 0x20c77cu: goto label_20c77c;
        case 0x20c7dcu: goto label_20c7dc;
        case 0x20c808u: goto label_20c808;
        case 0x20c818u: goto label_20c818;
        case 0x20c840u: goto label_20c840;
        case 0x20c884u: goto label_20c884;
        case 0x20c8acu: goto label_20c8ac;
        case 0x20c8dcu: goto label_20c8dc;
        default: break;
    }

    ctx->pc = 0x20c620u;

    // 0x20c620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x20c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x20c624: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20c624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20c628: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x20c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x20c62c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x20c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20c630: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20c630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20c634: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20c634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20c638: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x20c638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x20c63c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20c63cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c640: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x20c640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x20c644: 0x24a585a8  addiu       $a1, $a1, -0x7A58
    ctx->pc = 0x20c644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935976));
    // 0x20c648: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x20c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x20c64c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20c64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c650: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x20c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x20c654: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20c654u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c658: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x20c65c: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x20c65cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x20c660: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20c660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20c664: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20c664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c668: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20c668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20c66c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x20c66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x20c670: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20c670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20c674: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20c674u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c678: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20C678u;
    SET_GPR_U32(ctx, 31, 0x20C680u);
    ctx->pc = 0x20C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C678u;
    // 0x20c67c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20C678u, 0x20C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C680u;
label_20c680:
    // 0x20c680: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x20c680u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c688: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x20C688u;
    {
        const bool branch_taken_0x20c688 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C688u;
        // 0x20c68c: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c688) {
            ctx->pc = 0x20C768u;
            goto label_20c768;
        }
    }
    ctx->pc = 0x20C690u;
    // 0x20c690: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x20C690u;
    {
        const bool branch_taken_0x20c690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C690u;
        // 0x20c694: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c690) {
            ctx->pc = 0x20C76Cu;
            goto label_20c76c;
        }
    }
    ctx->pc = 0x20C698u;
    // 0x20c698: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x20c698u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x20c69c: 0x2653fffb  addiu       $s3, $s2, -0x5
    ctx->pc = 0x20c69cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
    // 0x20c6a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6a4: 0x0  nop
    ctx->pc = 0x20c6a4u;
    // NOP
label_20c6a8:
    // 0x20c6a8: 0x26857330  addiu       $a1, $s4, 0x7330
    ctx->pc = 0x20c6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29488));
    // 0x20c6ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20c6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20C6B0u;
    SET_GPR_U32(ctx, 31, 0x20C6B8u);
    ctx->pc = 0x20C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C6B0u;
    // 0x20c6b4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20C6B0u, 0x20C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C6B8u;
label_20c6b8:
    // 0x20c6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6bc: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x20c6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x20c6c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20C6C0u;
    {
        const bool branch_taken_0x20c6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6C0u;
        // 0x20c6c4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6c0) {
            ctx->pc = 0x20C6FCu;
            goto label_20c6fc;
        }
    }
    ctx->pc = 0x20C6C8u;
    // 0x20c6c8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c6cc: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x20c6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x20c6d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6d4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c6d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c6d8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C6D8u;
    SET_GPR_U32(ctx, 31, 0x20C6E0u);
    ctx->pc = 0x20C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C6D8u;
    // 0x20c6dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C6D8u, 0x20C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C6E0u;
label_20c6e0:
    // 0x20c6e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c6e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6e4: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x20C6E4u;
    {
        const bool branch_taken_0x20c6e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c6e4) {
            ctx->pc = 0x20C6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C6E4u;
            // 0x20c6e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C754u;
            goto label_20c754;
        }
    }
    ctx->pc = 0x20C6ECu;
    // 0x20c6ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c6f0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c6f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20C6F4u;
    {
        const bool branch_taken_0x20c6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6F4u;
        // 0x20c6f8: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6f4) {
            ctx->pc = 0x20C73Cu;
            goto label_20c73c;
        }
    }
    ctx->pc = 0x20C6FCu;
label_20c6fc:
    // 0x20c6fc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x20c6fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x20c700: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x20C700u;
    {
        const bool branch_taken_0x20c700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c700) {
            ctx->pc = 0x20C704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C700u;
            // 0x20c704: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C754u;
            goto label_20c754;
        }
    }
    ctx->pc = 0x20C708u;
    // 0x20c708: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c70c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c70cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c710: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x20c710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x20c714: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c718: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c718u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c71c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C71Cu;
    SET_GPR_U32(ctx, 31, 0x20C724u);
    ctx->pc = 0x20C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C71Cu;
    // 0x20c720: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C71Cu, 0x20C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C724u;
label_20c724:
    // 0x20c724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c728: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x20C728u;
    {
        const bool branch_taken_0x20c728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c728) {
            ctx->pc = 0x20C72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C728u;
            // 0x20c72c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C754u;
            goto label_20c754;
        }
    }
    ctx->pc = 0x20C730u;
    // 0x20c730: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c734: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c734u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c738: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x20c738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_20c73c:
    // 0x20c73c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c740: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c740u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c744: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C744u;
    SET_GPR_U32(ctx, 31, 0x20C74Cu);
    ctx->pc = 0x20C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C744u;
    // 0x20c748: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C744u, 0x20C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C74Cu;
label_20c74c:
    // 0x20c74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c750: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20c750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c754:
    // 0x20c754: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x20c754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x20c758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C758u;
    {
        const bool branch_taken_0x20c758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C758u;
        // 0x20c75c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c758) {
            ctx->pc = 0x20C76Cu;
            goto label_20c76c;
        }
    }
    ctx->pc = 0x20C760u;
    // 0x20c760: 0x1200ffd1  beqz        $s0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20C760u;
    {
        const bool branch_taken_0x20c760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C760u;
        // 0x20c764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c760) {
            ctx->pc = 0x20C6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20c6a8;
        }
    }
    ctx->pc = 0x20C768u;
label_20c768:
    // 0x20c768: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20c768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20c76c:
    // 0x20c76c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C76Cu;
    {
        const bool branch_taken_0x20c76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c76c) {
            ctx->pc = 0x20C77Cu;
            goto label_20c77c;
        }
    }
    ctx->pc = 0x20C774u;
    // 0x20c774: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20C774u;
    SET_GPR_U32(ctx, 31, 0x20C77Cu);
    ctx->pc = 0x20C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C774u;
    // 0x20c778: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20C774u, 0x20C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C77Cu;
label_20c77c:
    // 0x20c77c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20C77Cu;
    {
        const bool branch_taken_0x20c77c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C77Cu;
        // 0x20c780: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c77c) {
            ctx->pc = 0x20C79Cu;
            goto label_20c79c;
        }
    }
    ctx->pc = 0x20C784u;
    // 0x20c784: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C784u;
    {
        const bool branch_taken_0x20c784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C784u;
        // 0x20c788: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c784) {
            ctx->pc = 0x20C79Cu;
            goto label_20c79c;
        }
    }
    ctx->pc = 0x20C78Cu;
    // 0x20c78c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C78Cu;
    {
        const bool branch_taken_0x20c78c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C78Cu;
        // 0x20c790: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c78c) {
            ctx->pc = 0x20C79Cu;
            goto label_20c79c;
        }
    }
    ctx->pc = 0x20C794u;
    // 0x20c794: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C794u;
    {
        const bool branch_taken_0x20c794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c794) {
            ctx->pc = 0x20C7A0u;
            goto label_20c7a0;
        }
    }
    ctx->pc = 0x20C79Cu;
label_20c79c:
    // 0x20c79c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c7a0:
    // 0x20c7a0: 0x16000058  bnez        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x20C7A0u;
    {
        const bool branch_taken_0x20c7a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7A0u;
        // 0x20c7a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7a0) {
            ctx->pc = 0x20C904u;
            goto label_20c904;
        }
    }
    ctx->pc = 0x20C7A8u;
    // 0x20c7a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20c7ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20c7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20c7b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20c7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20c7b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20c7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20c7bc: 0x24a58610  addiu       $a1, $a1, -0x79F0
    ctx->pc = 0x20c7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936080));
    // 0x20c7c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20c7c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20c7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20c7c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c7cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20c7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7d0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x20c7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x20c7d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20C7D4u;
    SET_GPR_U32(ctx, 31, 0x20C7DCu);
    ctx->pc = 0x20C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C7D4u;
    // 0x20c7d8: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20C7D4u, 0x20C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C7DCu;
label_20c7dc:
    // 0x20c7dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20c7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7e0: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x20c7e0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c7e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7e8: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x20C7E8u;
    {
        const bool branch_taken_0x20c7e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7E8u;
        // 0x20c7ec: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7e8) {
            ctx->pc = 0x20C8C8u;
            goto label_20c8c8;
        }
    }
    ctx->pc = 0x20C7F0u;
    // 0x20c7f0: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x20C7F0u;
    {
        const bool branch_taken_0x20c7f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7F0u;
        // 0x20c7f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7f0) {
            ctx->pc = 0x20C8CCu;
            goto label_20c8cc;
        }
    }
    ctx->pc = 0x20C7F8u;
    // 0x20c7f8: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x20c7f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x20c7fc: 0x2653fffb  addiu       $s3, $s2, -0x5
    ctx->pc = 0x20c7fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
    // 0x20c800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c804: 0x0  nop
    ctx->pc = 0x20c804u;
    // NOP
label_20c808:
    // 0x20c808: 0x26857330  addiu       $a1, $s4, 0x7330
    ctx->pc = 0x20c808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29488));
    // 0x20c80c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20c80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20C810u;
    SET_GPR_U32(ctx, 31, 0x20C818u);
    ctx->pc = 0x20C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C810u;
    // 0x20c814: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20C810u, 0x20C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C818u;
label_20c818:
    // 0x20c818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c81c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x20c81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x20c820: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x20C820u;
    {
        const bool branch_taken_0x20c820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C820u;
        // 0x20c824: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c820) {
            ctx->pc = 0x20C85Cu;
            goto label_20c85c;
        }
    }
    ctx->pc = 0x20C828u;
    // 0x20c828: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c82c: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x20c82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x20c830: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c834: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c834u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c838: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C838u;
    SET_GPR_U32(ctx, 31, 0x20C840u);
    ctx->pc = 0x20C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C838u;
    // 0x20c83c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C838u, 0x20C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C840u;
label_20c840:
    // 0x20c840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c844: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x20C844u;
    {
        const bool branch_taken_0x20c844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c844) {
            ctx->pc = 0x20C848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C844u;
            // 0x20c848: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C8B4u;
            goto label_20c8b4;
        }
    }
    ctx->pc = 0x20C84Cu;
    // 0x20c84c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c850: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c850u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c854: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20C854u;
    {
        const bool branch_taken_0x20c854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C854u;
        // 0x20c858: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c854) {
            ctx->pc = 0x20C89Cu;
            goto label_20c89c;
        }
    }
    ctx->pc = 0x20C85Cu;
label_20c85c:
    // 0x20c85c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x20c85cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x20c860: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x20C860u;
    {
        const bool branch_taken_0x20c860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c860) {
            ctx->pc = 0x20C864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C860u;
            // 0x20c864: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C8B4u;
            goto label_20c8b4;
        }
    }
    ctx->pc = 0x20C868u;
    // 0x20c868: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c86c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c86cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c870: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x20c870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x20c874: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c878: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c878u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c87c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C87Cu;
    SET_GPR_U32(ctx, 31, 0x20C884u);
    ctx->pc = 0x20C880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C87Cu;
    // 0x20c880: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C87Cu, 0x20C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C884u;
label_20c884:
    // 0x20c884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c888: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x20C888u;
    {
        const bool branch_taken_0x20c888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c888) {
            ctx->pc = 0x20C88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C888u;
            // 0x20c88c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C8B4u;
            goto label_20c8b4;
        }
    }
    ctx->pc = 0x20C890u;
    // 0x20c890: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c894: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c898: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x20c898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_20c89c:
    // 0x20c89c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c8a0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c8a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c8a4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C8A4u;
    SET_GPR_U32(ctx, 31, 0x20C8ACu);
    ctx->pc = 0x20C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C8A4u;
    // 0x20c8a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C8A4u, 0x20C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C8ACu;
label_20c8ac:
    // 0x20c8ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c8b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20c8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c8b4:
    // 0x20c8b4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x20c8b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x20c8b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C8B8u;
    {
        const bool branch_taken_0x20c8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8B8u;
        // 0x20c8bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8b8) {
            ctx->pc = 0x20C8CCu;
            goto label_20c8cc;
        }
    }
    ctx->pc = 0x20C8C0u;
    // 0x20c8c0: 0x1200ffd1  beqz        $s0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x20C8C0u;
    {
        const bool branch_taken_0x20c8c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8C0u;
        // 0x20c8c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8c0) {
            ctx->pc = 0x20C808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20c808;
        }
    }
    ctx->pc = 0x20C8C8u;
label_20c8c8:
    // 0x20c8c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20c8cc:
    // 0x20c8cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C8CCu;
    {
        const bool branch_taken_0x20c8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c8cc) {
            ctx->pc = 0x20C8DCu;
            goto label_20c8dc;
        }
    }
    ctx->pc = 0x20C8D4u;
    // 0x20c8d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20C8D4u;
    SET_GPR_U32(ctx, 31, 0x20C8DCu);
    ctx->pc = 0x20C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C8D4u;
    // 0x20c8d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20C8D4u, 0x20C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C8DCu;
label_20c8dc:
    // 0x20c8dc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20C8DCu;
    {
        const bool branch_taken_0x20c8dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8DCu;
        // 0x20c8e0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8dc) {
            ctx->pc = 0x20C8FCu;
            goto label_20c8fc;
        }
    }
    ctx->pc = 0x20C8E4u;
    // 0x20c8e4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C8E4u;
    {
        const bool branch_taken_0x20c8e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8E4u;
        // 0x20c8e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8e4) {
            ctx->pc = 0x20C8FCu;
            goto label_20c8fc;
        }
    }
    ctx->pc = 0x20C8ECu;
    // 0x20c8ec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C8ECu;
    {
        const bool branch_taken_0x20c8ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8ECu;
        // 0x20c8f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8ec) {
            ctx->pc = 0x20C8FCu;
            goto label_20c8fc;
        }
    }
    ctx->pc = 0x20C8F4u;
    // 0x20c8f4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C8F4u;
    {
        const bool branch_taken_0x20c8f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8F4u;
        // 0x20c8f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8f4) {
            ctx->pc = 0x20C904u;
            goto label_20c904;
        }
    }
    ctx->pc = 0x20C8FCu;
label_20c8fc:
    // 0x20c8fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c900: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20c900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c904:
    // 0x20c904: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x20c904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20c908: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x20c908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20c90c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x20c90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20c910: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x20c910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20c914: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x20c914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20c918: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x20c918u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c91c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20c91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c920: 0x3e00008  jr          $ra
    ctx->pc = 0x20C920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C920u;
        // 0x20c924: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C928u;
}
