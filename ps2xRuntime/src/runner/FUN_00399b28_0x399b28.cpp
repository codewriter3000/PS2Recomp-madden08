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

// Function: FUN_00399b28
// Address: 0x399b28 - 0x399b68
void FUN_00399b28_0x399b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399b28_0x399b28");
#endif

    switch (ctx->pc) {
        case 0x399b40u: goto label_399b40;
        case 0x399b4cu: goto label_399b4c;
        case 0x399b5cu: goto label_399b5c;
        default: break;
    }

    ctx->pc = 0x399b28u;

    // 0x399b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399b2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399b30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x399B30u;
    {
        const bool branch_taken_0x399b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B30u;
        // 0x399b34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b30) {
            ctx->pc = 0x399B54u;
            goto label_399b54;
        }
    }
    ctx->pc = 0x399B38u;
    // 0x399b38: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399B38u;
    SET_GPR_U32(ctx, 31, 0x399B40u);
    ctx->pc = 0x399B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B38u;
    // 0x399b3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399B38u, 0x399B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B40u;
label_399b40:
    // 0x399b40: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399b44: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x399B44u;
    SET_GPR_U32(ctx, 31, 0x399B4Cu);
    ctx->pc = 0x399B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B44u;
    // 0x399b48: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399B44u, 0x399B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B4Cu;
label_399b4c:
    // 0x399b4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399B4Cu;
    {
        const bool branch_taken_0x399b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B4Cu;
        // 0x399b50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b4c) {
            ctx->pc = 0x399B60u;
            goto label_399b60;
        }
    }
    ctx->pc = 0x399B54u;
label_399b54:
    // 0x399b54: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399B54u;
    SET_GPR_U32(ctx, 31, 0x399B5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B54u, 0x399B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B5Cu;
label_399b5c:
    // 0x399b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399b60:
    // 0x399b60: 0x3e00008  jr          $ra
    ctx->pc = 0x399B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B60u;
        // 0x399b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399B68u;
}
