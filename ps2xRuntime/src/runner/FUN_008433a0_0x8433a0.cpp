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

// Function: FUN_008433a0
// Address: 0x8433a0 - 0x843404
void FUN_008433a0_0x8433a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008433a0_0x8433a0");
#endif

    switch (ctx->pc) {
        case 0x8433d8u: goto label_8433d8;
        case 0x8433e4u: goto label_8433e4;
        case 0x8433f0u: goto label_8433f0;
        default: break;
    }

    ctx->pc = 0x8433a0u;

    // 0x8433a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8433a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8433a4: 0x93824de8  lbu         $v0, 0x4DE8($gp)
    ctx->pc = 0x8433a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19944)));
    // 0x8433a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8433A8u;
    {
        const bool branch_taken_0x8433a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8433ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433A8u;
        // 0x8433ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8433a8) {
            ctx->pc = 0x8433BCu;
            goto label_8433bc;
        }
    }
    ctx->pc = 0x8433B0u;
    // 0x8433b0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x8433b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x8433b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8433B4u;
    {
        const bool branch_taken_0x8433b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8433B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433B4u;
        // 0x8433b8: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8433b4) {
            ctx->pc = 0x8433F8u;
            goto label_8433f8;
        }
    }
    ctx->pc = 0x8433BCu;
label_8433bc:
    // 0x8433bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8433bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8433c0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433c4: 0xa3824de8  sb          $v0, 0x4DE8($gp)
    ctx->pc = 0x8433c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 19944), (uint8_t)GPR_U32(ctx, 2));
    // 0x8433c8: 0x2484c210  addiu       $a0, $a0, -0x3DF0
    ctx->pc = 0x8433c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    // 0x8433cc: 0xaf805b24  sw          $zero, 0x5B24($gp)
    ctx->pc = 0x8433ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 0));
    // 0x8433d0: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433D0u;
    SET_GPR_U32(ctx, 31, 0x8433D8u);
    ctx->pc = 0x8433D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433D0u;
    // 0x8433d4: 0xaf805b30  sw          $zero, 0x5B30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433D0u, 0x8433D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433D8u;
label_8433d8:
    // 0x8433d8: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433dc: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433DCu;
    SET_GPR_U32(ctx, 31, 0x8433E4u);
    ctx->pc = 0x8433E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433DCu;
    // 0x8433e0: 0x2484c220  addiu       $a0, $a0, -0x3DE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433DCu, 0x8433E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433E4u;
label_8433e4:
    // 0x8433e4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x8433e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x8433e8: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x8433E8u;
    SET_GPR_U32(ctx, 31, 0x8433F0u);
    ctx->pc = 0x8433ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8433E8u;
    // 0x8433ec: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x8433E8u, 0x8433F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8433F0u;
label_8433f0:
    // 0x8433f0: 0xaf805b44  sw          $zero, 0x5B44($gp)
    ctx->pc = 0x8433f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 0));
    // 0x8433f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8433f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8433f8:
    // 0x8433f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8433f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8433fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8433FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8433FCu;
        // 0x843400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8433FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843404u;
}
