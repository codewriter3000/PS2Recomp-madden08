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

// Function: FUN_006ac0f8
// Address: 0x6ac0f8 - 0x6ac130
void FUN_006ac0f8_0x6ac0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ac0f8_0x6ac0f8");
#endif

    switch (ctx->pc) {
        case 0x6ac120u: goto label_6ac120;
        default: break;
    }

    ctx->pc = 0x6ac0f8u;

    // 0x6ac0f8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x6ac0f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac0fc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ac0fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ac100: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6ac100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac104: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac108: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ac108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ac10c: 0x24a52e20  addiu       $a1, $a1, 0x2E20
    ctx->pc = 0x6ac10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11808));
    // 0x6ac110: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6ac110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6ac114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ac114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AC118u;
    SET_GPR_U32(ctx, 31, 0x6AC120u);
    ctx->pc = 0x6AC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC118u;
    // 0x6ac11c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AC118u, 0x6AC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC120u;
label_6ac120:
    // 0x6ac120: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6ac120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ac124: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ac124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ac128: 0x3e00008  jr          $ra
    ctx->pc = 0x6AC128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC128u;
        // 0x6ac12c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AC128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AC130u;
}
