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

// Function: sub_0028A648
// Address: 0x28a648 - 0x28a6a0
void sub_0028A648_0x28a648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A648_0x28a648");
#endif

    switch (ctx->pc) {
        case 0x28a688u: goto label_28a688;
        case 0x28a690u: goto label_28a690;
        default: break;
    }

    ctx->pc = 0x28a648u;

    // 0x28a648: 0x9782f7f0  lhu         $v0, -0x810($gp)
    ctx->pc = 0x28a648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965232)));
    // 0x28a64c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a64cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a650: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28a650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28a654: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x28a654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28a658: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28A658u;
    {
        const bool branch_taken_0x28a658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A658u;
        // 0x28a65c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a658) {
            ctx->pc = 0x28A688u;
            goto label_28a688;
        }
    }
    ctx->pc = 0x28A660u;
    // 0x28a660: 0x9782f7f6  lhu         $v0, -0x80A($gp)
    ctx->pc = 0x28a660u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965238)));
    // 0x28a664: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A664u;
    {
        const bool branch_taken_0x28a664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x28a664) {
            ctx->pc = 0x28A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A664u;
            // 0x28a668: 0xa784f7f6  sh          $a0, -0x80A($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294965238), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A680u;
            goto label_28a680;
        }
    }
    ctx->pc = 0x28A66Cu;
    // 0x28a66c: 0x9383f80c  lbu         $v1, -0x7F4($gp)
    ctx->pc = 0x28a66cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965260)));
    // 0x28a670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28a670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a674: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A674u;
    {
        const bool branch_taken_0x28a674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28a674) {
            ctx->pc = 0x28A688u;
            goto label_28a688;
        }
    }
    ctx->pc = 0x28A67Cu;
    // 0x28a67c: 0xa784f7f6  sh          $a0, -0x80A($gp)
    ctx->pc = 0x28a67cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965238), (uint16_t)GPR_U32(ctx, 4));
label_28a680:
    // 0x28a680: 0xc0a2b12  jal         func_28AC48
    ctx->pc = 0x28A680u;
    SET_GPR_U32(ctx, 31, 0x28A688u);
    ctx->pc = 0x28A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A680u;
    // 0x28a684: 0xa380f80c  sb          $zero, -0x7F4($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965260), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC48u, 0x28A680u, 0x28A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A688u;
label_28a688:
    // 0x28a688: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A688u;
    SET_GPR_U32(ctx, 31, 0x28A690u);
    ctx->pc = 0x28A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A688u;
    // 0x28a68c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A688u, 0x28A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A690u;
label_28a690:
    // 0x28a690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a694: 0x3e00008  jr          $ra
    ctx->pc = 0x28A694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A694u;
        // 0x28a698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A69Cu;
    // 0x28a69c: 0x0  nop
    ctx->pc = 0x28a69cu;
    // NOP
}
