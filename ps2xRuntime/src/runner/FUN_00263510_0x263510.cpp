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

// Function: FUN_00263510
// Address: 0x263510 - 0x263540
void FUN_00263510_0x263510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263510_0x263510");
#endif

    switch (ctx->pc) {
        case 0x263530u: goto label_263530;
        default: break;
    }

    ctx->pc = 0x263510u;

    // 0x263510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263514: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x263514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x263518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26351c: 0x24a59350  addiu       $a1, $a1, -0x6CB0
    ctx->pc = 0x26351cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939472));
    // 0x263520: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x263520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x263524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x263528u;
    SET_GPR_U32(ctx, 31, 0x263530u);
    ctx->pc = 0x26352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263528u;
    // 0x26352c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x263528u, 0x263530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263530u;
label_263530:
    // 0x263530: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x263530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263534: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263538: 0x3e00008  jr          $ra
    ctx->pc = 0x263538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263538u;
        // 0x26353c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263540u;
}
