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

// Function: FUN_0039d4c8
// Address: 0x39d4c8 - 0x39d504
void FUN_0039d4c8_0x39d4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d4c8_0x39d4c8");
#endif

    switch (ctx->pc) {
        case 0x39d4e0u: goto label_39d4e0;
        case 0x39d4f0u: goto label_39d4f0;
        case 0x39d4f8u: goto label_39d4f8;
        default: break;
    }

    ctx->pc = 0x39d4c8u;

    // 0x39d4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d4cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d4d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39D4D0u;
    {
        const bool branch_taken_0x39d4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4D0u;
        // 0x39d4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d4d0) {
            ctx->pc = 0x39D4F0u;
            goto label_39d4f0;
        }
    }
    ctx->pc = 0x39D4D8u;
    // 0x39d4d8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39D4D8u;
    SET_GPR_U32(ctx, 31, 0x39D4E0u);
    ctx->pc = 0x39D4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D4D8u;
    // 0x39d4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D4D8u, 0x39D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4E0u;
label_39d4e0:
    // 0x39d4e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d4e4: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d4e8: 0xc0e1d2e  jal         func_3874B8
    ctx->pc = 0x39D4E8u;
    SET_GPR_U32(ctx, 31, 0x39D4F0u);
    ctx->pc = 0x39D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D4E8u;
    // 0x39d4ec: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3874B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3874B8u, 0x39D4E8u, 0x39D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4F0u;
label_39d4f0:
    // 0x39d4f0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D4F0u;
    SET_GPR_U32(ctx, 31, 0x39D4F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D4F0u, 0x39D4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4F8u;
label_39d4f8:
    // 0x39d4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x39D4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4FCu;
        // 0x39d500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D504u;
}
