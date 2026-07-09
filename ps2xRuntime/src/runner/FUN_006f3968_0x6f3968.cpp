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

// Function: FUN_006f3968
// Address: 0x6f3968 - 0x6f3998
void FUN_006f3968_0x6f3968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3968_0x6f3968");
#endif

    switch (ctx->pc) {
        case 0x6f398cu: goto label_6f398c;
        default: break;
    }

    ctx->pc = 0x6f3968u;

    // 0x6f3968: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6f3968u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f396c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6f396cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f3970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f3974: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f3974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3978: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f397c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f397cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f3980: 0x24a51480  addiu       $a1, $a1, 0x1480
    ctx->pc = 0x6f3980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5248));
    // 0x6f3984: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3984u;
    SET_GPR_U32(ctx, 31, 0x6F398Cu);
    ctx->pc = 0x6F3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3984u;
    // 0x6f3988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3984u, 0x6F398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F398Cu;
label_6f398c:
    // 0x6f398c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f398cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3990: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3990u;
        // 0x6f3994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3998u;
}
