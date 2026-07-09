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

// Function: FUN_0053a970
// Address: 0x53a970 - 0x53a9a8
void FUN_0053a970_0x53a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a970_0x53a970");
#endif

    switch (ctx->pc) {
        case 0x53a984u: goto label_53a984;
        default: break;
    }

    ctx->pc = 0x53a970u;

    // 0x53a970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53a974: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x53a974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x53a978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a97c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x53A97Cu;
    SET_GPR_U32(ctx, 31, 0x53A984u);
    ctx->pc = 0x53A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A97Cu;
    // 0x53a980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x53A97Cu, 0x53A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A984u;
label_53a984:
    // 0x53a984: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x53a984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x53a988: 0x3404ff0b  ori         $a0, $zero, 0xFF0B
    ctx->pc = 0x53a988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65291);
    // 0x53a98c: 0x3463ff0b  ori         $v1, $v1, 0xFF0B
    ctx->pc = 0x53a98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65291);
    // 0x53a990: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53a990u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53a994: 0xac430400  sw          $v1, 0x400($v0)
    ctx->pc = 0x53a994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1024), GPR_U32(ctx, 3));
    // 0x53a998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a99c: 0xaf828e00  sw          $v0, -0x7200($gp)
    ctx->pc = 0x53a99cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938112), GPR_U32(ctx, 2));
    // 0x53a9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x53A9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A9A0u;
        // 0x53a9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A9A8u;
}
