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

// Function: FUN_0083d830
// Address: 0x83d830 - 0x83d938
void FUN_0083d830_0x83d830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d830_0x83d830");
#endif

    switch (ctx->pc) {
        case 0x83d848u: goto label_83d848;
        case 0x83d850u: goto label_83d850;
        case 0x83d868u: goto label_83d868;
        case 0x83d878u: goto label_83d878;
        case 0x83d89cu: goto label_83d89c;
        case 0x83d8a8u: goto label_83d8a8;
        case 0x83d8d4u: goto label_83d8d4;
        case 0x83d8ecu: goto label_83d8ec;
        case 0x83d8f8u: goto label_83d8f8;
        case 0x83d90cu: goto label_83d90c;
        case 0x83d920u: goto label_83d920;
        default: break;
    }

    ctx->pc = 0x83d830u;

    // 0x83d830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83d830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83d834: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83d834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83d838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83d838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83d83c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83d83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d840: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x83D840u;
    {
        const bool branch_taken_0x83d840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D840u;
        // 0x83d844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d840) {
            ctx->pc = 0x83D8ECu;
            goto label_83d8ec;
        }
    }
    ctx->pc = 0x83D848u;
label_83d848:
    // 0x83d848: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x83D848u;
    SET_GPR_U32(ctx, 31, 0x83D850u);
    ctx->pc = 0x83D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D848u;
    // 0x83d84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x83D848u, 0x83D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D850u;
label_83d850:
    // 0x83d850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83d850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d854: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d858: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d85c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d860: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83D860u;
    SET_GPR_U32(ctx, 31, 0x83D868u);
    ctx->pc = 0x83D864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D860u;
    // 0x83d864: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D860u, 0x83D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D868u;
label_83d868:
    // 0x83d868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83d86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d870: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x83D870u;
    SET_GPR_U32(ctx, 31, 0x83D878u);
    ctx->pc = 0x83D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D870u;
    // 0x83d874: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x83D870u, 0x83D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D878u;
label_83d878:
    // 0x83d878: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x83d878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d87c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x83d87cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d880: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x83d880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83d884: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x83d884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d88c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x83d88cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x83d890: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x83d890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83d894: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x83D894u;
    SET_GPR_U32(ctx, 31, 0x83D89Cu);
    ctx->pc = 0x83D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D894u;
    // 0x83d898: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x83D894u, 0x83D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D89Cu;
label_83d89c:
    // 0x83d89c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8a0: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x83D8A0u;
    SET_GPR_U32(ctx, 31, 0x83D8A8u);
    ctx->pc = 0x83D8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D8A0u;
    // 0x83d8a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x83D8A0u, 0x83D8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D8A8u;
label_83d8a8:
    // 0x83d8a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x83d8a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8ac: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x83d8acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d8b0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x83d8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83d8b4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x83d8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8bc: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x83d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x83d8c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x83d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83d8c4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83d8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83d8c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83d8cc: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x83D8CCu;
    SET_GPR_U32(ctx, 31, 0x83D8D4u);
    ctx->pc = 0x83D8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D8CCu;
    // 0x83d8d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x83D8CCu, 0x83D8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D8D4u;
label_83d8d4:
    // 0x83d8d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d8d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83d8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8e4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83D8E4u;
    SET_GPR_U32(ctx, 31, 0x83D8ECu);
    ctx->pc = 0x83D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D8E4u;
    // 0x83d8e8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83D8E4u, 0x83D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D8ECu;
label_83d8ec:
    // 0x83d8ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d8f0: 0xc1ecddc  jal         func_7B3770
    ctx->pc = 0x83D8F0u;
    SET_GPR_U32(ctx, 31, 0x83D8F8u);
    ctx->pc = 0x83D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D8F0u;
    // 0x83d8f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3770u, 0x83D8F0u, 0x83D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D8F8u;
label_83d8f8:
    // 0x83d8f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x83d8f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x83d8fc: 0x1040ffd2  beqz        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x83D8FCu;
    {
        const bool branch_taken_0x83d8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D8FCu;
        // 0x83d900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d8fc) {
            ctx->pc = 0x83D848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d848;
        }
    }
    ctx->pc = 0x83D904u;
    // 0x83d904: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x83D904u;
    SET_GPR_U32(ctx, 31, 0x83D90Cu);
    ctx->pc = 0x83D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D904u;
    // 0x83d908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x83D904u, 0x83D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D90Cu;
label_83d90c:
    // 0x83d90c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x83d90cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83d910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d914: 0x8cf00004  lw          $s0, 0x4($a3)
    ctx->pc = 0x83d914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83d918: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x83D918u;
    SET_GPR_U32(ctx, 31, 0x83D920u);
    ctx->pc = 0x83D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D918u;
    // 0x83d91c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x83D918u, 0x83D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D920u;
label_83d920:
    // 0x83d920: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83d920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83d924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83d928: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83d928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83d92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d930: 0x3e00008  jr          $ra
    ctx->pc = 0x83D930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D930u;
        // 0x83d934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D938u;
}
