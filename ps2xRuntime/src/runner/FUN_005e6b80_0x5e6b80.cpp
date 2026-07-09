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

// Function: FUN_005e6b80
// Address: 0x5e6b80 - 0x5e6bf8
void FUN_005e6b80_0x5e6b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6b80_0x5e6b80");
#endif

    switch (ctx->pc) {
        case 0x5e6ba4u: goto label_5e6ba4;
        case 0x5e6bbcu: goto label_5e6bbc;
        case 0x5e6bd4u: goto label_5e6bd4;
        case 0x5e6becu: goto label_5e6bec;
        default: break;
    }

    ctx->pc = 0x5e6b80u;

    // 0x5e6b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6b84: 0x8f849a30  lw          $a0, -0x65D0($gp)
    ctx->pc = 0x5e6b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e6b88: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E6B88u;
    {
        const bool branch_taken_0x5e6b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6B88u;
        // 0x5e6b8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6b88) {
            ctx->pc = 0x5E6BECu;
            goto label_5e6bec;
        }
    }
    ctx->pc = 0x5E6B90u;
    // 0x5e6b90: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x5e6b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5e6b94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6B94u;
    {
        const bool branch_taken_0x5e6b94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6B94u;
        // 0x5e6b98: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6b94) {
            ctx->pc = 0x5E6BA8u;
            goto label_5e6ba8;
        }
    }
    ctx->pc = 0x5E6B9Cu;
    // 0x5e6b9c: 0xc105f80  jal         func_417E00
    ctx->pc = 0x5E6B9Cu;
    SET_GPR_U32(ctx, 31, 0x5E6BA4u);
    ctx->pc = 0x417E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E00u, 0x5E6B9Cu, 0x5E6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6BA4u;
label_5e6ba4:
    // 0x5e6ba4: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6ba8:
    // 0x5e6ba8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x5e6ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5e6bac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6BACu;
    {
        const bool branch_taken_0x5e6bac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6BACu;
        // 0x5e6bb0: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6bac) {
            ctx->pc = 0x5E6BC0u;
            goto label_5e6bc0;
        }
    }
    ctx->pc = 0x5E6BB4u;
    // 0x5e6bb4: 0xc1060f0  jal         func_4183C0
    ctx->pc = 0x5E6BB4u;
    SET_GPR_U32(ctx, 31, 0x5E6BBCu);
    ctx->pc = 0x4183C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183C0u, 0x5E6BB4u, 0x5E6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6BBCu;
label_5e6bbc:
    // 0x5e6bbc: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6bc0:
    // 0x5e6bc0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x5e6bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5e6bc4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6BC4u;
    {
        const bool branch_taken_0x5e6bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6BC4u;
        // 0x5e6bc8: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6bc4) {
            ctx->pc = 0x5E6BD8u;
            goto label_5e6bd8;
        }
    }
    ctx->pc = 0x5E6BCCu;
    // 0x5e6bcc: 0xc1061ee  jal         func_4187B8
    ctx->pc = 0x5E6BCCu;
    SET_GPR_U32(ctx, 31, 0x5E6BD4u);
    ctx->pc = 0x4187B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187B8u, 0x5E6BCCu, 0x5E6BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6BD4u;
label_5e6bd4:
    // 0x5e6bd4: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6bd8:
    // 0x5e6bd8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5e6bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5e6bdc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6BDCu;
    {
        const bool branch_taken_0x5e6bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6BDCu;
        // 0x5e6be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6bdc) {
            ctx->pc = 0x5E6BF0u;
            goto label_5e6bf0;
        }
    }
    ctx->pc = 0x5E6BE4u;
    // 0x5e6be4: 0xc1062c4  jal         func_418B10
    ctx->pc = 0x5E6BE4u;
    SET_GPR_U32(ctx, 31, 0x5E6BECu);
    ctx->pc = 0x418B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B10u, 0x5E6BE4u, 0x5E6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6BECu;
label_5e6bec:
    // 0x5e6bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6bf0:
    // 0x5e6bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6BF0u;
        // 0x5e6bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6BF8u;
}
