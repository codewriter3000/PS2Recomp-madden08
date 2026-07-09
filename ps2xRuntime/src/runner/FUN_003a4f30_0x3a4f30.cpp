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

// Function: FUN_003a4f30
// Address: 0x3a4f30 - 0x3a4f7c
void FUN_003a4f30_0x3a4f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4f30_0x3a4f30");
#endif

    switch (ctx->pc) {
        case 0x3a4f48u: goto label_3a4f48;
        case 0x3a4f58u: goto label_3a4f58;
        case 0x3a4f60u: goto label_3a4f60;
        case 0x3a4f70u: goto label_3a4f70;
        default: break;
    }

    ctx->pc = 0x3a4f30u;

    // 0x3a4f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4f34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4f38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A4F38u;
    {
        const bool branch_taken_0x3a4f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F38u;
        // 0x3a4f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f38) {
            ctx->pc = 0x3A4F68u;
            goto label_3a4f68;
        }
    }
    ctx->pc = 0x3A4F40u;
    // 0x3a4f40: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A4F40u;
    SET_GPR_U32(ctx, 31, 0x3A4F48u);
    ctx->pc = 0x3A4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F40u;
    // 0x3a4f44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4F40u, 0x3A4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F48u;
label_3a4f48:
    // 0x3a4f48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4f4c: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4f50: 0xc0e5448  jal         func_395120
    ctx->pc = 0x3A4F50u;
    SET_GPR_U32(ctx, 31, 0x3A4F58u);
    ctx->pc = 0x3A4F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F50u;
    // 0x3a4f54: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395120u, 0x3A4F50u, 0x3A4F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F58u;
label_3a4f58:
    // 0x3a4f58: 0xc0ead40  jal         func_3AB500
    ctx->pc = 0x3A4F58u;
    SET_GPR_U32(ctx, 31, 0x3A4F60u);
    ctx->pc = 0x3A4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F58u;
    // 0x3a4f5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB500u, 0x3A4F58u, 0x3A4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F60u;
label_3a4f60:
    // 0x3a4f60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4F60u;
    {
        const bool branch_taken_0x3a4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F60u;
        // 0x3a4f64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f60) {
            ctx->pc = 0x3A4F74u;
            goto label_3a4f74;
        }
    }
    ctx->pc = 0x3A4F68u;
label_3a4f68:
    // 0x3a4f68: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4F68u;
    SET_GPR_U32(ctx, 31, 0x3A4F70u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4F68u, 0x3A4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F70u;
label_3a4f70:
    // 0x3a4f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4f74:
    // 0x3a4f74: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F74u;
        // 0x3a4f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4F7Cu;
}
