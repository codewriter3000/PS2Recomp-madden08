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

// Function: FUN_00683948
// Address: 0x683948 - 0x683988
void FUN_00683948_0x683948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683948_0x683948");
#endif

    switch (ctx->pc) {
        case 0x683968u: goto label_683968;
        default: break;
    }

    ctx->pc = 0x683948u;

    // 0x683948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68394c: 0x8f86a6b0  lw          $a2, -0x5950($gp)
    ctx->pc = 0x68394cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944432)));
    // 0x683950: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x683950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x683954: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x683954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x683958: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x683958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68395c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683960: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x683960u;
    SET_GPR_U32(ctx, 31, 0x683968u);
    ctx->pc = 0x683964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683960u;
    // 0x683964: 0x24a5adb0  addiu       $a1, $a1, -0x5250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x683960u, 0x683968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683968u;
label_683968:
    // 0x683968: 0x8f83a6b0  lw          $v1, -0x5950($gp)
    ctx->pc = 0x683968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944432)));
    // 0x68396c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68396cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683970: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x683970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x683974: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x683974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x683978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x683978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68397c: 0x8f82a6b0  lw          $v0, -0x5950($gp)
    ctx->pc = 0x68397cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944432)));
    // 0x683980: 0x3e00008  jr          $ra
    ctx->pc = 0x683980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683980u;
        // 0x683984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683988u;
}
