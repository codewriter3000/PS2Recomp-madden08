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

// Function: FUN_0032c638
// Address: 0x32c638 - 0x32c734
void FUN_0032c638_0x32c638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c638_0x32c638");
#endif

    switch (ctx->pc) {
        case 0x32c660u: goto label_32c660;
        case 0x32c67cu: goto label_32c67c;
        case 0x32c6a0u: goto label_32c6a0;
        case 0x32c6a8u: goto label_32c6a8;
        case 0x32c6b0u: goto label_32c6b0;
        case 0x32c6bcu: goto label_32c6bc;
        case 0x32c6c8u: goto label_32c6c8;
        case 0x32c6d0u: goto label_32c6d0;
        case 0x32c6e4u: goto label_32c6e4;
        case 0x32c6f0u: goto label_32c6f0;
        case 0x32c708u: goto label_32c708;
        default: break;
    }

    ctx->pc = 0x32c638u;

    // 0x32c638: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32c638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32c63c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32c63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x32c640: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32c640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x32c644: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x32c648: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32c64c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32c64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x32c650: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x32c654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32c658: 0xc0ca8d4  jal         func_32A350
    ctx->pc = 0x32C658u;
    SET_GPR_U32(ctx, 31, 0x32C660u);
    ctx->pc = 0x32C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C658u;
    // 0x32c65c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C658u, 0x32C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C660u;
label_32c660:
    // 0x32c660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c668: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32C668u;
    {
        const bool branch_taken_0x32c668 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x32C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C668u;
        // 0x32c66c: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c668) {
            ctx->pc = 0x32C688u;
            goto label_32c688;
        }
    }
    ctx->pc = 0x32C670u;
    // 0x32c670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c674: 0xc0cb090  jal         func_32C240
    ctx->pc = 0x32C674u;
    SET_GPR_U32(ctx, 31, 0x32C67Cu);
    ctx->pc = 0x32C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C674u;
    // 0x32c678: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C240u, 0x32C674u, 0x32C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C67Cu;
label_32c67c:
    // 0x32c67c: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x32c67cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x32c680: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x32C680u;
    {
        const bool branch_taken_0x32c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C680u;
        // 0x32c684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c680) {
            ctx->pc = 0x32C700u;
            goto label_32c700;
        }
    }
    ctx->pc = 0x32C688u;
label_32c688:
    // 0x32c688: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x32c688u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x32c68c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x32C68Cu;
    {
        const bool branch_taken_0x32c68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C68Cu;
        // 0x32c690: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c68c) {
            ctx->pc = 0x32C700u;
            goto label_32c700;
        }
    }
    ctx->pc = 0x32C694u;
    // 0x32c694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c698: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x32C698u;
    SET_GPR_U32(ctx, 31, 0x32C6A0u);
    ctx->pc = 0x32C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C698u;
    // 0x32c69c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x32C698u, 0x32C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6A0u;
label_32c6a0:
    // 0x32c6a0: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x32C6A0u;
    {
        const bool branch_taken_0x32c6a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6A0u;
        // 0x32c6a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c6a0) {
            ctx->pc = 0x32C6FCu;
            goto label_32c6fc;
        }
    }
    ctx->pc = 0x32C6A8u;
label_32c6a8:
    // 0x32c6a8: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x32C6A8u;
    SET_GPR_U32(ctx, 31, 0x32C6B0u);
    ctx->pc = 0x32C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6A8u;
    // 0x32c6ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C6A8u, 0x32C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6B0u;
label_32c6b0:
    // 0x32c6b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6b4: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x32C6B4u;
    SET_GPR_U32(ctx, 31, 0x32C6BCu);
    ctx->pc = 0x32C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6B4u;
    // 0x32c6b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x32C6B4u, 0x32C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6BCu;
label_32c6bc:
    // 0x32c6bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6c0: 0xc0c5c68  jal         func_3171A0
    ctx->pc = 0x32C6C0u;
    SET_GPR_U32(ctx, 31, 0x32C6C8u);
    ctx->pc = 0x32C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6C0u;
    // 0x32c6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x32C6C0u, 0x32C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6C8u;
label_32c6c8:
    // 0x32c6c8: 0xc0cb090  jal         func_32C240
    ctx->pc = 0x32C6C8u;
    SET_GPR_U32(ctx, 31, 0x32C6D0u);
    ctx->pc = 0x32C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6C8u;
    // 0x32c6cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C240u, 0x32C6C8u, 0x32C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6D0u;
label_32c6d0:
    // 0x32c6d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32c6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32c6d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6dc: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x32C6DCu;
    SET_GPR_U32(ctx, 31, 0x32C6E4u);
    ctx->pc = 0x32C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6DCu;
    // 0x32c6e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x32C6DCu, 0x32C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6E4u;
label_32c6e4:
    // 0x32c6e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c6e8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x32C6E8u;
    SET_GPR_U32(ctx, 31, 0x32C6F0u);
    ctx->pc = 0x32C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6E8u;
    // 0x32c6ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32C6E8u, 0x32C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6F0u;
label_32c6f0:
    // 0x32c6f0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x32c6f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x32c6f4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x32C6F4u;
    {
        const bool branch_taken_0x32c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c6f4) {
            ctx->pc = 0x32C6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c6a8;
        }
    }
    ctx->pc = 0x32C6FCu;
label_32c6fc:
    // 0x32c6fc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x32c6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32c700:
    // 0x32c700: 0xc0cb63c  jal         func_32D8F0
    ctx->pc = 0x32C700u;
    SET_GPR_U32(ctx, 31, 0x32C708u);
    ctx->pc = 0x32C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C700u;
    // 0x32c704: 0x26a44778  addiu       $a0, $s5, 0x4778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C700u, 0x32C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C708u;
label_32c708:
    // 0x32c708: 0xae802f54  sw          $zero, 0x2F54($s4)
    ctx->pc = 0x32c708u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12116), GPR_U32(ctx, 0));
    // 0x32c70c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32c70cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c710: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32c710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32c714: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32c714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32c718: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32c718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32c71c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32c71cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32c720: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32c720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c724: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x32c724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c72c: 0x3e00008  jr          $ra
    ctx->pc = 0x32C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C72Cu;
        // 0x32c730: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C734u;
}
