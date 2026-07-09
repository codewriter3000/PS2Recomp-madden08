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

// Function: FUN_007123a8
// Address: 0x7123a8 - 0x7123e8
void FUN_007123a8_0x7123a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007123a8_0x7123a8");
#endif

    switch (ctx->pc) {
        case 0x7123bcu: goto label_7123bc;
        default: break;
    }

    ctx->pc = 0x7123a8u;

    // 0x7123a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7123a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7123ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7123acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7123b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7123b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7123b4: 0xc123398  jal         func_48CE60
    ctx->pc = 0x7123B4u;
    SET_GPR_U32(ctx, 31, 0x7123BCu);
    ctx->pc = 0x7123B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7123B4u;
    // 0x7123b8: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE60u, 0x7123B4u, 0x7123BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7123BCu;
label_7123bc:
    // 0x7123bc: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x7123bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7123c0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7123c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7123c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7123C4u;
    {
        const bool branch_taken_0x7123c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7123c4) {
            ctx->pc = 0x7123C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7123C4u;
            // 0x7123c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7123CCu;
            goto label_7123cc;
        }
    }
    ctx->pc = 0x7123CCu;
label_7123cc:
    // 0x7123cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7123ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7123d0: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x7123d0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x7123d4: 0x8012  mflo        $s0
    ctx->pc = 0x7123d4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x7123d8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x7123d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x7123dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7123dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7123e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7123E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7123E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7123E0u;
        // 0x7123e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7123E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7123E8u;
}
