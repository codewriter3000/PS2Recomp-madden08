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

// Function: FUN_0046cdc8
// Address: 0x46cdc8 - 0x46cdf0
void FUN_0046cdc8_0x46cdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046cdc8_0x46cdc8");
#endif

    switch (ctx->pc) {
        case 0x46cde4u: goto label_46cde4;
        default: break;
    }

    ctx->pc = 0x46cdc8u;

    // 0x46cdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46cdcc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46cdd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46cdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46cdd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46cdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cdd8: 0x24843590  addiu       $a0, $a0, 0x3590
    ctx->pc = 0x46cdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13712));
    // 0x46cddc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46CDDCu;
    SET_GPR_U32(ctx, 31, 0x46CDE4u);
    ctx->pc = 0x46CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CDDCu;
    // 0x46cde0: 0x24060174  addiu       $a2, $zero, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46CDDCu, 0x46CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CDE4u;
label_46cde4:
    // 0x46cde4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46cde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46cde8: 0x3e00008  jr          $ra
    ctx->pc = 0x46CDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CDE8u;
        // 0x46cdec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CDF0u;
}
