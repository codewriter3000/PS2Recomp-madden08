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

// Function: FUN_005b67f0
// Address: 0x5b67f0 - 0x5b6840
void FUN_005b67f0_0x5b67f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b67f0_0x5b67f0");
#endif

    switch (ctx->pc) {
        case 0x5b6800u: goto label_5b6800;
        case 0x5b6808u: goto label_5b6808;
        case 0x5b682cu: goto label_5b682c;
        default: break;
    }

    ctx->pc = 0x5b67f0u;

    // 0x5b67f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b67f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b67f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b67f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b67f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B67F8u;
    SET_GPR_U32(ctx, 31, 0x5B6800u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B67F8u, 0x5B6800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6800u;
label_5b6800:
    // 0x5b6800: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6800u;
    SET_GPR_U32(ctx, 31, 0x5B6808u);
    ctx->pc = 0x5B6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6800u;
    // 0x5b6804: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6800u, 0x5B6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6808u;
label_5b6808:
    // 0x5b6808: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b6808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b680c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b680cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b6810: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B6810u;
    {
        const bool branch_taken_0x5b6810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6810u;
        // 0x5b6814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6810) {
            ctx->pc = 0x5B6824u;
            goto label_5b6824;
        }
    }
    ctx->pc = 0x5B6818u;
    // 0x5b6818: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5b6818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5b681c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B681Cu;
    {
        const bool branch_taken_0x5b681c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B681Cu;
        // 0x5b6820: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b681c) {
            ctx->pc = 0x5B6834u;
            goto label_5b6834;
        }
    }
    ctx->pc = 0x5B6824u;
label_5b6824:
    // 0x5b6824: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x5B6824u;
    SET_GPR_U32(ctx, 31, 0x5B682Cu);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x5B6824u, 0x5B682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B682Cu;
label_5b682c:
    // 0x5b682c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x5b682cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6834:
    // 0x5b6834: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5b6834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6838: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6838u;
        // 0x5b683c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6840u;
}
