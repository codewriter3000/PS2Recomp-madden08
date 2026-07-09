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

// Function: FUN_00618b90
// Address: 0x618b90 - 0x618bd0
void FUN_00618b90_0x618b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00618b90_0x618b90");
#endif

    switch (ctx->pc) {
        case 0x618bb8u: goto label_618bb8;
        default: break;
    }

    ctx->pc = 0x618b90u;

    // 0x618b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x618b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x618b94: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x618b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x618b98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x618b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x618b9c: 0x24a511b0  addiu       $a1, $a1, 0x11B0
    ctx->pc = 0x618b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4528));
    // 0x618ba0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x618ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618ba4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x618ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x618ba8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x618ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x618bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x618bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618bb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x618BB0u;
    SET_GPR_U32(ctx, 31, 0x618BB8u);
    ctx->pc = 0x618BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618BB0u;
    // 0x618bb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x618BB0u, 0x618BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618BB8u;
label_618bb8:
    // 0x618bb8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x618bb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x618bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618bc0: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x618bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x618bc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x618bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x618BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618BC8u;
        // 0x618bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618BD0u;
}
