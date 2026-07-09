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

// Function: FUN_0064d668
// Address: 0x64d668 - 0x64d690
void FUN_0064d668_0x64d668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d668_0x64d668");
#endif

    switch (ctx->pc) {
        case 0x64d684u: goto label_64d684;
        default: break;
    }

    ctx->pc = 0x64d668u;

    // 0x64d668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d66c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d670: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d678: 0x24a57078  addiu       $a1, $a1, 0x7078
    ctx->pc = 0x64d678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28792));
    // 0x64d67c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D67Cu;
    SET_GPR_U32(ctx, 31, 0x64D684u);
    ctx->pc = 0x64D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D67Cu;
    // 0x64d680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D67Cu, 0x64D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D684u;
label_64d684:
    // 0x64d684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d688: 0x3e00008  jr          $ra
    ctx->pc = 0x64D688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D688u;
        // 0x64d68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D690u;
}
