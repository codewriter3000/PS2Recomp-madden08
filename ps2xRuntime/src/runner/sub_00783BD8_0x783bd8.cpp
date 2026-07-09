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

// Function: sub_00783BD8
// Address: 0x783bd8 - 0x783c08
void sub_00783BD8_0x783bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783BD8_0x783bd8");
#endif

    switch (ctx->pc) {
        case 0x783bf8u: goto label_783bf8;
        default: break;
    }

    ctx->pc = 0x783bd8u;

    // 0x783bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x783bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x783bdc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x783bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x783be0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x783be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x783be4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x783be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783be8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x783be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x783bec: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x783becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x783bf0: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x783BF0u;
    SET_GPR_U32(ctx, 31, 0x783BF8u);
    ctx->pc = 0x783BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783BF0u;
    // 0x783bf4: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x783BF0u, 0x783BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783BF8u;
label_783bf8:
    // 0x783bf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x783bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x783bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x783BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783BFCu;
        // 0x783c00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783C04u;
    // 0x783c04: 0x0  nop
    ctx->pc = 0x783c04u;
    // NOP
}
