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

// Function: FUN_0066e5f0
// Address: 0x66e5f0 - 0x66e618
void FUN_0066e5f0_0x66e5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e5f0_0x66e5f0");
#endif

    switch (ctx->pc) {
        case 0x66e604u: goto label_66e604;
        default: break;
    }

    ctx->pc = 0x66e5f0u;

    // 0x66e5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e5f4: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x66e5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x66e5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e5fc: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66E5FCu;
    SET_GPR_U32(ctx, 31, 0x66E604u);
    ctx->pc = 0x66E600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E5FCu;
    // 0x66e600: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66E5FCu, 0x66E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E604u;
label_66e604:
    // 0x66e604: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e60c: 0xaf83a4c4  sw          $v1, -0x5B3C($gp)
    ctx->pc = 0x66e60cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943940), GPR_U32(ctx, 3));
    // 0x66e610: 0x3e00008  jr          $ra
    ctx->pc = 0x66E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E610u;
        // 0x66e614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E618u;
}
