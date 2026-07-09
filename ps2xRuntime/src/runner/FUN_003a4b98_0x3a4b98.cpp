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

// Function: FUN_003a4b98
// Address: 0x3a4b98 - 0x3a4bd8
void FUN_003a4b98_0x3a4b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4b98_0x3a4b98");
#endif

    switch (ctx->pc) {
        case 0x3a4bb4u: goto label_3a4bb4;
        case 0x3a4bbcu: goto label_3a4bbc;
        case 0x3a4bccu: goto label_3a4bcc;
        default: break;
    }

    ctx->pc = 0x3a4b98u;

    // 0x3a4b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4b9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4ba0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A4BA0u;
    {
        const bool branch_taken_0x3a4ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BA0u;
        // 0x3a4ba4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ba0) {
            ctx->pc = 0x3A4BC4u;
            goto label_3a4bc4;
        }
    }
    ctx->pc = 0x3A4BA8u;
    // 0x3a4ba8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4bac: 0xc0e5358  jal         func_394D60
    ctx->pc = 0x3A4BACu;
    SET_GPR_U32(ctx, 31, 0x3A4BB4u);
    ctx->pc = 0x3A4BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BACu;
    // 0x3a4bb0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D60u, 0x3A4BACu, 0x3A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BB4u;
label_3a4bb4:
    // 0x3a4bb4: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A4BB4u;
    SET_GPR_U32(ctx, 31, 0x3A4BBCu);
    ctx->pc = 0x3A4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BB4u;
    // 0x3a4bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4BB4u, 0x3A4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BBCu;
label_3a4bbc:
    // 0x3a4bbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4BBCu;
    {
        const bool branch_taken_0x3a4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BBCu;
        // 0x3a4bc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4bbc) {
            ctx->pc = 0x3A4BD0u;
            goto label_3a4bd0;
        }
    }
    ctx->pc = 0x3A4BC4u;
label_3a4bc4:
    // 0x3a4bc4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4BC4u;
    SET_GPR_U32(ctx, 31, 0x3A4BCCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4BC4u, 0x3A4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BCCu;
label_3a4bcc:
    // 0x3a4bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4bd0:
    // 0x3a4bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BD0u;
        // 0x3a4bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4BD8u;
}
