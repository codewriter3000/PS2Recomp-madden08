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

// Function: FUN_002a9800
// Address: 0x2a9800 - 0x2a9880
void FUN_002a9800_0x2a9800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9800_0x2a9800");
#endif

    switch (ctx->pc) {
        case 0x2a9820u: goto label_2a9820;
        case 0x2a9838u: goto label_2a9838;
        case 0x2a9868u: goto label_2a9868;
        case 0x2a9874u: goto label_2a9874;
        default: break;
    }

    ctx->pc = 0x2a9800u;

    // 0x2a9800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a9800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9804: 0x93820020  lbu         $v0, 0x20($gp)
    ctx->pc = 0x2a9804u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 32)));
    // 0x2a9808: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A9808u;
    {
        const bool branch_taken_0x2a9808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9808u;
        // 0x2a980c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9808) {
            ctx->pc = 0x2A9838u;
            goto label_2a9838;
        }
    }
    ctx->pc = 0x2A9810u;
    // 0x2a9810: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2a9810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2a9814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9818: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2A9818u;
    SET_GPR_U32(ctx, 31, 0x2A9820u);
    ctx->pc = 0x2A981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9818u;
    // 0x2a981c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2A9818u, 0x2A9820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9820u;
label_2a9820:
    // 0x2a9820: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A9820u;
    {
        const bool branch_taken_0x2a9820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9820u;
        // 0x2a9824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9820) {
            ctx->pc = 0x2A983Cu;
            goto label_2a983c;
        }
    }
    ctx->pc = 0x2A9828u;
    // 0x2a9828: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2a9828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2a982c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a982cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9830: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A9830u;
    SET_GPR_U32(ctx, 31, 0x2A9838u);
    ctx->pc = 0x2A9834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9830u;
    // 0x2a9834: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A9830u, 0x2A9838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9838u;
label_2a9838:
    // 0x2a9838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a983c:
    // 0x2a983c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2a983cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a9840: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2a9840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2a9844: 0xaf820010  sw          $v0, 0x10($gp)
    ctx->pc = 0x2a9844u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16), GPR_U32(ctx, 2));
    // 0x2a9848: 0x248460c0  addiu       $a0, $a0, 0x60C0
    ctx->pc = 0x2a9848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24768));
    // 0x2a984c: 0xaf83001c  sw          $v1, 0x1C($gp)
    ctx->pc = 0x2a984cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 28), GPR_U32(ctx, 3));
    // 0x2a9850: 0xaf800014  sw          $zero, 0x14($gp)
    ctx->pc = 0x2a9850u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20), GPR_U32(ctx, 0));
    // 0x2a9854: 0xaf800018  sw          $zero, 0x18($gp)
    ctx->pc = 0x2a9854u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 24), GPR_U32(ctx, 0));
    // 0x2a9858: 0xaf800008  sw          $zero, 0x8($gp)
    ctx->pc = 0x2a9858u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8), GPR_U32(ctx, 0));
    // 0x2a985c: 0xaf80000c  sw          $zero, 0xC($gp)
    ctx->pc = 0x2a985cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 12), GPR_U32(ctx, 0));
    // 0x2a9860: 0xc0aa5c4  jal         func_2A9710
    ctx->pc = 0x2A9860u;
    SET_GPR_U32(ctx, 31, 0x2A9868u);
    ctx->pc = 0x2A9864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9860u;
    // 0x2a9864: 0xa3800020  sb          $zero, 0x20($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9710u, 0x2A9860u, 0x2A9868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9868u;
label_2a9868:
    // 0x2a9868: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2a9868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2a986c: 0xc0aa5c4  jal         func_2A9710
    ctx->pc = 0x2A986Cu;
    SET_GPR_U32(ctx, 31, 0x2A9874u);
    ctx->pc = 0x2A9870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A986Cu;
    // 0x2a9870: 0x248460d0  addiu       $a0, $a0, 0x60D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9710u, 0x2A986Cu, 0x2A9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9874u;
label_2a9874:
    // 0x2a9874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9878: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9878u;
        // 0x2a987c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9880u;
}
