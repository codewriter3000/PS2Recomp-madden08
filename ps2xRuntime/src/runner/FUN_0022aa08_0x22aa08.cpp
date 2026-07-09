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

// Function: FUN_0022aa08
// Address: 0x22aa08 - 0x22aa48
void FUN_0022aa08_0x22aa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022aa08_0x22aa08");
#endif

    switch (ctx->pc) {
        case 0x22aa18u: goto label_22aa18;
        case 0x22aa38u: goto label_22aa38;
        default: break;
    }

    ctx->pc = 0x22aa08u;

    // 0x22aa08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22aa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22aa0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22aa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22aa10: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22AA10u;
    SET_GPR_U32(ctx, 31, 0x22AA18u);
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22AA10u, 0x22AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA18u;
label_22aa18:
    // 0x22aa18: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x22aa18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa1c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22aa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22aa20: 0x24a565f0  addiu       $a1, $a1, 0x65F0
    ctx->pc = 0x22aa20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26096));
    // 0x22aa24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22aa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22aa28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22aa2c: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x22aa2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x22aa30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AA30u;
    SET_GPR_U32(ctx, 31, 0x22AA38u);
    ctx->pc = 0x22AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AA30u;
    // 0x22aa34: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AA30u, 0x22AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA38u;
label_22aa38:
    // 0x22aa38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22aa3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22aa3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22aa40: 0x3e00008  jr          $ra
    ctx->pc = 0x22AA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA40u;
        // 0x22aa44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AA48u;
}
