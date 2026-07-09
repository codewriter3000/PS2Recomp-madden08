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

// Function: FUN_005e6308
// Address: 0x5e6308 - 0x5e6340
void FUN_005e6308_0x5e6308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6308_0x5e6308");
#endif

    switch (ctx->pc) {
        case 0x5e631cu: goto label_5e631c;
        case 0x5e6330u: goto label_5e6330;
        default: break;
    }

    ctx->pc = 0x5e6308u;

    // 0x5e6308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e6308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e630c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e6310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6314: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5E6314u;
    SET_GPR_U32(ctx, 31, 0x5E631Cu);
    ctx->pc = 0x5E6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6314u;
    // 0x5e6318: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5E6314u, 0x5E631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E631Cu;
label_5e631c:
    // 0x5e631c: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x5e631cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x5e6320: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e6320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6328: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6328u;
    SET_GPR_U32(ctx, 31, 0x5E6330u);
    ctx->pc = 0x5E632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6328u;
    // 0x5e632c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6328u, 0x5E6330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6330u;
label_5e6330:
    // 0x5e6330: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e6330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6338: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6338u;
        // 0x5e633c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6340u;
}
