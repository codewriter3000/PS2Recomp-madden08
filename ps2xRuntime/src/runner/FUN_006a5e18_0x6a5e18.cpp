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

// Function: FUN_006a5e18
// Address: 0x6a5e18 - 0x6a5e50
void FUN_006a5e18_0x6a5e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5e18_0x6a5e18");
#endif

    switch (ctx->pc) {
        case 0x6a5e3cu: goto label_6a5e3c;
        case 0x6a5e44u: goto label_6a5e44;
        default: break;
    }

    ctx->pc = 0x6a5e18u;

    // 0x6a5e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a5e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a5e1c: 0x8f82b3e0  lw          $v0, -0x4C20($gp)
    ctx->pc = 0x6a5e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947808)));
    // 0x6a5e20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A5E20u;
    {
        const bool branch_taken_0x6a5e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5E20u;
        // 0x6a5e24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5e20) {
            ctx->pc = 0x6A5E44u;
            goto label_6a5e44;
        }
    }
    ctx->pc = 0x6A5E28u;
    // 0x6a5e28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a5e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a5e2c: 0x240504b0  addiu       $a1, $zero, 0x4B0
    ctx->pc = 0x6a5e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    // 0x6a5e30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a5e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5e34: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6A5E34u;
    SET_GPR_U32(ctx, 31, 0x6A5E3Cu);
    ctx->pc = 0x6A5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5E34u;
    // 0x6a5e38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6A5E34u, 0x6A5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5E3Cu;
label_6a5e3c:
    // 0x6a5e3c: 0xc1a97a0  jal         func_6A5E80
    ctx->pc = 0x6A5E3Cu;
    SET_GPR_U32(ctx, 31, 0x6A5E44u);
    ctx->pc = 0x6A5E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5E3Cu;
    // 0x6a5e40: 0xaf82b3e0  sw          $v0, -0x4C20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E80u, 0x6A5E3Cu, 0x6A5E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5E44u;
label_6a5e44:
    // 0x6a5e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5e48: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5E48u;
        // 0x6a5e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5E50u;
}
