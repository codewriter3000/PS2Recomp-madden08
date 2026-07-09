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

// Function: FUN_00488b58
// Address: 0x488b58 - 0x488ba8
void FUN_00488b58_0x488b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488b58_0x488b58");
#endif

    switch (ctx->pc) {
        case 0x488b68u: goto label_488b68;
        case 0x488b70u: goto label_488b70;
        case 0x488b80u: goto label_488b80;
        case 0x488b90u: goto label_488b90;
        case 0x488b98u: goto label_488b98;
        default: break;
    }

    ctx->pc = 0x488b58u;

    // 0x488b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488b60: 0xc1d3a34  jal         func_74E8D0
    ctx->pc = 0x488B60u;
    SET_GPR_U32(ctx, 31, 0x488B68u);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x488B60u, 0x488B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B68u;
label_488b68:
    // 0x488b68: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x488B68u;
    SET_GPR_U32(ctx, 31, 0x488B70u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x488B68u, 0x488B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B70u;
label_488b70:
    // 0x488b70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x488B70u;
    {
        const bool branch_taken_0x488b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x488b70) {
            ctx->pc = 0x488B90u;
            goto label_488b90;
        }
    }
    ctx->pc = 0x488B78u;
    // 0x488b78: 0xc1c0754  jal         func_701D50
    ctx->pc = 0x488B78u;
    SET_GPR_U32(ctx, 31, 0x488B80u);
    ctx->pc = 0x701D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D50u, 0x488B78u, 0x488B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B80u;
label_488b80:
    // 0x488b80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x488B80u;
    {
        const bool branch_taken_0x488b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x488b80) {
            ctx->pc = 0x488B90u;
            goto label_488b90;
        }
    }
    ctx->pc = 0x488B88u;
    // 0x488b88: 0xc1d3ace  jal         func_74EB38
    ctx->pc = 0x488B88u;
    SET_GPR_U32(ctx, 31, 0x488B90u);
    ctx->pc = 0x488B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B88u;
    // 0x488b8c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EB38u, 0x488B88u, 0x488B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B90u;
label_488b90:
    // 0x488b90: 0xc11a9ca  jal         func_46A728
    ctx->pc = 0x488B90u;
    SET_GPR_U32(ctx, 31, 0x488B98u);
    ctx->pc = 0x488B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B90u;
    // 0x488b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A728u, 0x488B90u, 0x488B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B98u;
label_488b98:
    // 0x488b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488b9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x488BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488BA0u;
        // 0x488ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488BA8u;
}
