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

// Function: FUN_00374190
// Address: 0x374190 - 0x3741c8
void FUN_00374190_0x374190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374190_0x374190");
#endif

    switch (ctx->pc) {
        case 0x3741b0u: goto label_3741b0;
        default: break;
    }

    ctx->pc = 0x374190u;

    // 0x374190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x374190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x374194: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x374194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x374198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37419c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37419cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741a0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3741a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3741a4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x3741a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3741a8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3741A8u;
    SET_GPR_U32(ctx, 31, 0x3741B0u);
    ctx->pc = 0x3741ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741A8u;
    // 0x3741ac: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3741A8u, 0x3741B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3741B0u;
label_3741b0:
    // 0x3741b0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3741B0u;
    {
        const bool branch_taken_0x3741b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3741b0) {
            ctx->pc = 0x3741B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3741B0u;
            // 0x3741b4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3741BCu;
            goto label_3741bc;
        }
    }
    ctx->pc = 0x3741B8u;
    // 0x3741b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3741b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3741bc:
    // 0x3741bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3741bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3741c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3741C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3741C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3741C0u;
        // 0x3741c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3741C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3741C8u;
}
