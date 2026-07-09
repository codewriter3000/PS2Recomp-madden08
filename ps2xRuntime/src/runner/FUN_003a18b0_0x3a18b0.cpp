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

// Function: FUN_003a18b0
// Address: 0x3a18b0 - 0x3a18e0
void FUN_003a18b0_0x3a18b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a18b0_0x3a18b0");
#endif

    switch (ctx->pc) {
        case 0x3a18ccu: goto label_3a18cc;
        case 0x3a18d4u: goto label_3a18d4;
        default: break;
    }

    ctx->pc = 0x3a18b0u;

    // 0x3a18b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a18b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a18b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a18b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A18B8u;
    {
        const bool branch_taken_0x3a18b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18B8u;
        // 0x3a18bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a18b8) {
            ctx->pc = 0x3A18CCu;
            goto label_3a18cc;
        }
    }
    ctx->pc = 0x3A18C0u;
    // 0x3a18c0: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a18c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a18c4: 0xc0e3ea0  jal         func_38FA80
    ctx->pc = 0x3A18C4u;
    SET_GPR_U32(ctx, 31, 0x3A18CCu);
    ctx->pc = 0x3A18C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A18C4u;
    // 0x3a18c8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FA80u, 0x3A18C4u, 0x3A18CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18CCu;
label_3a18cc:
    // 0x3a18cc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A18CCu;
    SET_GPR_U32(ctx, 31, 0x3A18D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A18CCu, 0x3A18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18D4u;
label_3a18d4:
    // 0x3a18d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a18d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a18d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A18D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A18DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18D8u;
        // 0x3a18dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A18D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A18E0u;
}
