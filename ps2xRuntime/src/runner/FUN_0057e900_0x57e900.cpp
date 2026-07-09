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

// Function: FUN_0057e900
// Address: 0x57e900 - 0x57e940
void FUN_0057e900_0x57e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e900_0x57e900");
#endif

    switch (ctx->pc) {
        case 0x57e928u: goto label_57e928;
        default: break;
    }

    ctx->pc = 0x57e900u;

    // 0x57e900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e904: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e908: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57e908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57e90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e910: 0x2450d6b0  addiu       $s0, $v0, -0x2950
    ctx->pc = 0x57e910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956720));
    // 0x57e914: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57e914u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D6B4u));
    // 0x57e918: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E918u;
    {
        const bool branch_taken_0x57e918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57e918) {
            ctx->pc = 0x57E91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E918u;
            // 0x57e91c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E92Cu;
            goto label_57e92c;
        }
    }
    ctx->pc = 0x57E920u;
    // 0x57e920: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x57E920u;
    SET_GPR_U32(ctx, 31, 0x57E928u);
    ctx->pc = 0x57E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E920u;
    // 0x57e924: 0x8f8493a0  lw          $a0, -0x6C60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x57E920u, 0x57E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E928u;
label_57e928:
    // 0x57e928: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x57e928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_57e92c:
    // 0x57e92c: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x57e92cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x57e930: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57e930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e938: 0x3e00008  jr          $ra
    ctx->pc = 0x57E938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E938u;
        // 0x57e93c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E940u;
}
