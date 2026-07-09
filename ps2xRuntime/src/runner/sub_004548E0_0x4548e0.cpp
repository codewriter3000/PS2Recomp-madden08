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

// Function: sub_004548E0
// Address: 0x4548e0 - 0x454920
void sub_004548E0_0x4548e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004548E0_0x4548e0");
#endif

    switch (ctx->pc) {
        case 0x4548f0u: goto label_4548f0;
        default: break;
    }

    ctx->pc = 0x4548e0u;

    // 0x4548e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4548e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4548e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4548e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4548e8: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x4548E8u;
    SET_GPR_U32(ctx, 31, 0x4548F0u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x4548E8u, 0x4548F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4548F0u;
label_4548f0:
    // 0x4548f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4548f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4548f4: 0x8c842ff8  lw          $a0, 0x2FF8($a0)
    ctx->pc = 0x4548f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FF8u));
    // 0x4548f8: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x4548f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x4548fc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4548FCu;
    {
        const bool branch_taken_0x4548fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4548fc) {
            ctx->pc = 0x454900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4548FCu;
            // 0x454900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x454904u;
            goto label_454904;
        }
    }
    ctx->pc = 0x454904u;
label_454904:
    // 0x454904: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x454904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x454908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45490c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x45490cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x454910: 0x1012  mflo        $v0
    ctx->pc = 0x454910u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x454914: 0x3e00008  jr          $ra
    ctx->pc = 0x454914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454914u;
        // 0x454918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45491Cu;
    // 0x45491c: 0x0  nop
    ctx->pc = 0x45491cu;
    // NOP
}
