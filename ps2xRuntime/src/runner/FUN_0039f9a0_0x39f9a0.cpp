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

// Function: FUN_0039f9a0
// Address: 0x39f9a0 - 0x39f9ec
void FUN_0039f9a0_0x39f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f9a0_0x39f9a0");
#endif

    switch (ctx->pc) {
        case 0x39f9b8u: goto label_39f9b8;
        case 0x39f9c8u: goto label_39f9c8;
        case 0x39f9d0u: goto label_39f9d0;
        case 0x39f9e0u: goto label_39f9e0;
        default: break;
    }

    ctx->pc = 0x39f9a0u;

    // 0x39f9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f9a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f9a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39F9A8u;
    {
        const bool branch_taken_0x39f9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9A8u;
        // 0x39f9ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9a8) {
            ctx->pc = 0x39F9D8u;
            goto label_39f9d8;
        }
    }
    ctx->pc = 0x39F9B0u;
    // 0x39f9b0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F9B0u;
    SET_GPR_U32(ctx, 31, 0x39F9B8u);
    ctx->pc = 0x39F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9B0u;
    // 0x39f9b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F9B0u, 0x39F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9B8u;
label_39f9b8:
    // 0x39f9b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39f9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f9bc: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f9c0: 0xc0e2e7e  jal         func_38B9F8
    ctx->pc = 0x39F9C0u;
    SET_GPR_U32(ctx, 31, 0x39F9C8u);
    ctx->pc = 0x39F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9C0u;
    // 0x39f9c4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B9F8u, 0x39F9C0u, 0x39F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9C8u;
label_39f9c8:
    // 0x39f9c8: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39F9C8u;
    SET_GPR_U32(ctx, 31, 0x39F9D0u);
    ctx->pc = 0x39F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F9C8u;
    // 0x39f9cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F9C8u, 0x39F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9D0u;
label_39f9d0:
    // 0x39f9d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F9D0u;
    {
        const bool branch_taken_0x39f9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9D0u;
        // 0x39f9d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9d0) {
            ctx->pc = 0x39F9E4u;
            goto label_39f9e4;
        }
    }
    ctx->pc = 0x39F9D8u;
label_39f9d8:
    // 0x39f9d8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F9D8u;
    SET_GPR_U32(ctx, 31, 0x39F9E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F9D8u, 0x39F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F9E0u;
label_39f9e0:
    // 0x39f9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f9e4:
    // 0x39f9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x39F9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9E4u;
        // 0x39f9e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F9ECu;
}
