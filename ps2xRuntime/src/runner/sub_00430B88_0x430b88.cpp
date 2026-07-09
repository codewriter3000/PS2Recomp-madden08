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

// Function: sub_00430B88
// Address: 0x430b88 - 0x430bd0
void sub_00430B88_0x430b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00430B88_0x430b88");
#endif

    switch (ctx->pc) {
        case 0x430b98u: goto label_430b98;
        case 0x430ba4u: goto label_430ba4;
        case 0x430bb0u: goto label_430bb0;
        case 0x430bb8u: goto label_430bb8;
        case 0x430bc0u: goto label_430bc0;
        default: break;
    }

    ctx->pc = 0x430b88u;

    // 0x430b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x430b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x430b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x430b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430b90: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x430B90u;
    SET_GPR_U32(ctx, 31, 0x430B98u);
    ctx->pc = 0x430B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B90u;
    // 0x430b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x430B90u, 0x430B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430B98u;
label_430b98:
    // 0x430b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b9c: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x430B9Cu;
    SET_GPR_U32(ctx, 31, 0x430BA4u);
    ctx->pc = 0x430BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B9Cu;
    // 0x430ba0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x430B9Cu, 0x430BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430BA4u;
label_430ba4:
    // 0x430ba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x430ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430ba8: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x430BA8u;
    SET_GPR_U32(ctx, 31, 0x430BB0u);
    ctx->pc = 0x430BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430BA8u;
    // 0x430bac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x430BA8u, 0x430BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430BB0u;
label_430bb0:
    // 0x430bb0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x430BB0u;
    SET_GPR_U32(ctx, 31, 0x430BB8u);
    ctx->pc = 0x430BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430BB0u;
    // 0x430bb4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x430BB0u, 0x430BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430BB8u;
label_430bb8:
    // 0x430bb8: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x430BB8u;
    SET_GPR_U32(ctx, 31, 0x430BC0u);
    ctx->pc = 0x430BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430BB8u;
    // 0x430bbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x430BB8u, 0x430BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430BC0u;
label_430bc0:
    // 0x430bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x430bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x430BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430BC4u;
        // 0x430bc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430BCCu;
    // 0x430bcc: 0x0  nop
    ctx->pc = 0x430bccu;
    // NOP
}
