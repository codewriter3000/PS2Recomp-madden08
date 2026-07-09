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

// Function: FUN_003c42b8
// Address: 0x3c42b8 - 0x3c42f4
void FUN_003c42b8_0x3c42b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c42b8_0x3c42b8");
#endif

    switch (ctx->pc) {
        case 0x3c42d0u: goto label_3c42d0;
        case 0x3c42e0u: goto label_3c42e0;
        case 0x3c42e8u: goto label_3c42e8;
        default: break;
    }

    ctx->pc = 0x3c42b8u;

    // 0x3c42b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c42b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c42bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c42c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3C42C0u;
    {
        const bool branch_taken_0x3c42c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42C0u;
        // 0x3c42c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c42c0) {
            ctx->pc = 0x3C42E0u;
            goto label_3c42e0;
        }
    }
    ctx->pc = 0x3C42C8u;
    // 0x3c42c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C42C8u;
    SET_GPR_U32(ctx, 31, 0x3C42D0u);
    ctx->pc = 0x3C42CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C42C8u;
    // 0x3c42cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C42C8u, 0x3C42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42D0u;
label_3c42d0:
    // 0x3c42d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c42d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c42d4: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c42d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c42d8: 0xc0f1288  jal         func_3C4A20
    ctx->pc = 0x3C42D8u;
    SET_GPR_U32(ctx, 31, 0x3C42E0u);
    ctx->pc = 0x3C42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C42D8u;
    // 0x3c42dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4A20u, 0x3C42D8u, 0x3C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42E0u;
label_3c42e0:
    // 0x3c42e0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C42E0u;
    SET_GPR_U32(ctx, 31, 0x3C42E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C42E0u, 0x3C42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42E8u;
label_3c42e8:
    // 0x3c42e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c42e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c42ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3C42ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42ECu;
        // 0x3c42f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C42ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C42F4u;
}
