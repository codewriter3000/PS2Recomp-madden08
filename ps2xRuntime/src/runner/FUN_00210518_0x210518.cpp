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

// Function: FUN_00210518
// Address: 0x210518 - 0x210540
void FUN_00210518_0x210518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00210518_0x210518");
#endif

    switch (ctx->pc) {
        case 0x210534u: goto label_210534;
        default: break;
    }

    ctx->pc = 0x210518u;

    // 0x210518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x210518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21051c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x21051cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210520: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x210520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x210524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x210524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x210528: 0x24a590c0  addiu       $a1, $a1, -0x6F40
    ctx->pc = 0x210528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938816));
    // 0x21052c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21052Cu;
    SET_GPR_U32(ctx, 31, 0x210534u);
    ctx->pc = 0x210530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21052Cu;
    // 0x210530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21052Cu, 0x210534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210534u;
label_210534:
    // 0x210534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210538: 0x3e00008  jr          $ra
    ctx->pc = 0x210538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210538u;
        // 0x21053c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210540u;
}
