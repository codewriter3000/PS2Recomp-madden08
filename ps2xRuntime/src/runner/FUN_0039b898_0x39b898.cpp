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

// Function: FUN_0039b898
// Address: 0x39b898 - 0x39b8d4
void FUN_0039b898_0x39b898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b898_0x39b898");
#endif

    switch (ctx->pc) {
        case 0x39b8b0u: goto label_39b8b0;
        case 0x39b8b8u: goto label_39b8b8;
        case 0x39b8c8u: goto label_39b8c8;
        default: break;
    }

    ctx->pc = 0x39b898u;

    // 0x39b898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b89c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b8a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39B8A0u;
    {
        const bool branch_taken_0x39b8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8A0u;
        // 0x39b8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b8a0) {
            ctx->pc = 0x39B8C0u;
            goto label_39b8c0;
        }
    }
    ctx->pc = 0x39B8A8u;
    // 0x39b8a8: 0xc0e33ec  jal         func_38CFB0
    ctx->pc = 0x39B8A8u;
    SET_GPR_U32(ctx, 31, 0x39B8B0u);
    ctx->pc = 0x38CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFB0u, 0x39B8A8u, 0x39B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8B0u;
label_39b8b0:
    // 0x39b8b0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39B8B0u;
    SET_GPR_U32(ctx, 31, 0x39B8B8u);
    ctx->pc = 0x39B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B8B0u;
    // 0x39b8b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B8B0u, 0x39B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8B8u;
label_39b8b8:
    // 0x39b8b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39B8B8u;
    {
        const bool branch_taken_0x39b8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8B8u;
        // 0x39b8bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b8b8) {
            ctx->pc = 0x39B8CCu;
            goto label_39b8cc;
        }
    }
    ctx->pc = 0x39B8C0u;
label_39b8c0:
    // 0x39b8c0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B8C0u;
    SET_GPR_U32(ctx, 31, 0x39B8C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B8C0u, 0x39B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8C8u;
label_39b8c8:
    // 0x39b8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b8cc:
    // 0x39b8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x39B8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8CCu;
        // 0x39b8d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B8D4u;
}
