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

// Function: FUN_00677de0
// Address: 0x677de0 - 0x677e10
void FUN_00677de0_0x677de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677de0_0x677de0");
#endif

    switch (ctx->pc) {
        case 0x677e04u: goto label_677e04;
        default: break;
    }

    ctx->pc = 0x677de0u;

    // 0x677de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x677de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x677de4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x677de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x677de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x677dec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x677decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677df0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x677df0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x677df4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677df8: 0x24a57520  addiu       $a1, $a1, 0x7520
    ctx->pc = 0x677df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29984));
    // 0x677dfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677DFCu;
    SET_GPR_U32(ctx, 31, 0x677E04u);
    ctx->pc = 0x677E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677DFCu;
    // 0x677e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677DFCu, 0x677E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677E04u;
label_677e04:
    // 0x677e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677e08: 0x3e00008  jr          $ra
    ctx->pc = 0x677E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677E08u;
        // 0x677e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677E10u;
}
