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

// Function: FUN_003a1b58
// Address: 0x3a1b58 - 0x3a1ba4
void FUN_003a1b58_0x3a1b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1b58_0x3a1b58");
#endif

    switch (ctx->pc) {
        case 0x3a1b70u: goto label_3a1b70;
        case 0x3a1b80u: goto label_3a1b80;
        case 0x3a1b88u: goto label_3a1b88;
        case 0x3a1b98u: goto label_3a1b98;
        default: break;
    }

    ctx->pc = 0x3a1b58u;

    // 0x3a1b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1b5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1b60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A1B60u;
    {
        const bool branch_taken_0x3a1b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B60u;
        // 0x3a1b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b60) {
            ctx->pc = 0x3A1B90u;
            goto label_3a1b90;
        }
    }
    ctx->pc = 0x3A1B68u;
    // 0x3a1b68: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1B68u;
    SET_GPR_U32(ctx, 31, 0x3A1B70u);
    ctx->pc = 0x3A1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B68u;
    // 0x3a1b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1B68u, 0x3A1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B70u;
label_3a1b70:
    // 0x3a1b70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1b74: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1b78: 0xc0e3e48  jal         func_38F920
    ctx->pc = 0x3A1B78u;
    SET_GPR_U32(ctx, 31, 0x3A1B80u);
    ctx->pc = 0x3A1B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B78u;
    // 0x3a1b7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F920u, 0x3A1B78u, 0x3A1B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B80u;
label_3a1b80:
    // 0x3a1b80: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A1B80u;
    SET_GPR_U32(ctx, 31, 0x3A1B88u);
    ctx->pc = 0x3A1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B80u;
    // 0x3a1b84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A1B80u, 0x3A1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B88u;
label_3a1b88:
    // 0x3a1b88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1B88u;
    {
        const bool branch_taken_0x3a1b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B88u;
        // 0x3a1b8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b88) {
            ctx->pc = 0x3A1B9Cu;
            goto label_3a1b9c;
        }
    }
    ctx->pc = 0x3A1B90u;
label_3a1b90:
    // 0x3a1b90: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1B90u;
    SET_GPR_U32(ctx, 31, 0x3A1B98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1B90u, 0x3A1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B98u;
label_3a1b98:
    // 0x3a1b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1b9c:
    // 0x3a1b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B9Cu;
        // 0x3a1ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1BA4u;
}
