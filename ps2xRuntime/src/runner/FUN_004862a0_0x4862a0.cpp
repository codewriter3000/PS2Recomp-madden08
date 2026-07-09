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

// Function: FUN_004862a0
// Address: 0x4862a0 - 0x4862f8
void FUN_004862a0_0x4862a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004862a0_0x4862a0");
#endif

    switch (ctx->pc) {
        case 0x4862b0u: goto label_4862b0;
        case 0x4862e0u: goto label_4862e0;
        default: break;
    }

    ctx->pc = 0x4862a0u;

    // 0x4862a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4862a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4862a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4862a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4862a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4862A8u;
    SET_GPR_U32(ctx, 31, 0x4862B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4862A8u, 0x4862B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4862B0u;
label_4862b0:
    // 0x4862b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4862b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4862b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4862b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4862b8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4862B8u;
    {
        const bool branch_taken_0x4862b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862B8u;
        // 0x4862bc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862b8) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862C0u;
    // 0x4862c0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4862C0u;
    {
        const bool branch_taken_0x4862c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862C0u;
        // 0x4862c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862c0) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862C8u;
    // 0x4862c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4862C8u;
    {
        const bool branch_taken_0x4862c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862C8u;
        // 0x4862cc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4862c8) {
            ctx->pc = 0x4862D8u;
            goto label_4862d8;
        }
    }
    ctx->pc = 0x4862D0u;
    // 0x4862d0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4862D0u;
    {
        const bool branch_taken_0x4862d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4862d0) {
            ctx->pc = 0x4862D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4862D0u;
            // 0x4862d4: 0xa380867d  sb          $zero, -0x7983($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4862E8u;
            goto label_4862e8;
        }
    }
    ctx->pc = 0x4862D8u;
label_4862d8:
    // 0x4862d8: 0xc103610  jal         func_40D840
    ctx->pc = 0x4862D8u;
    SET_GPR_U32(ctx, 31, 0x4862E0u);
    ctx->pc = 0x40D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D840u, 0x4862D8u, 0x4862E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4862E0u;
label_4862e0:
    // 0x4862e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4862e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4862e4: 0xa382867d  sb          $v0, -0x7983($gp)
    ctx->pc = 0x4862e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936189), (uint8_t)GPR_U32(ctx, 2));
label_4862e8:
    // 0x4862e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4862e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4862ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4862ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4862f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4862F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4862F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4862F0u;
        // 0x4862f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4862F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4862F8u;
}
