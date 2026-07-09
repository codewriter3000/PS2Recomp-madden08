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

// Function: FUN_00752b30
// Address: 0x752b30 - 0x752bb0
void FUN_00752b30_0x752b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752b30_0x752b30");
#endif

    switch (ctx->pc) {
        case 0x752b40u: goto label_752b40;
        case 0x752b50u: goto label_752b50;
        case 0x752b60u: goto label_752b60;
        case 0x752b74u: goto label_752b74;
        case 0x752b80u: goto label_752b80;
        case 0x752b90u: goto label_752b90;
        case 0x752ba0u: goto label_752ba0;
        default: break;
    }

    ctx->pc = 0x752b30u;

    // 0x752b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752b38: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752B38u;
    SET_GPR_U32(ctx, 31, 0x752B40u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752B38u, 0x752B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B40u;
label_752b40:
    // 0x752b40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752B40u;
    {
        const bool branch_taken_0x752b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x752b40) {
            ctx->pc = 0x752B58u;
            goto label_752b58;
        }
    }
    ctx->pc = 0x752B48u;
    // 0x752b48: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752B48u;
    SET_GPR_U32(ctx, 31, 0x752B50u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752B48u, 0x752B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B50u;
label_752b50:
    // 0x752b50: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x752B50u;
    {
        const bool branch_taken_0x752b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752b50) {
            ctx->pc = 0x752B88u;
            goto label_752b88;
        }
    }
    ctx->pc = 0x752B58u;
label_752b58:
    // 0x752b58: 0xc1eff5a  jal         func_7BFD68
    ctx->pc = 0x752B58u;
    SET_GPR_U32(ctx, 31, 0x752B60u);
    ctx->pc = 0x7BFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD68u, 0x752B58u, 0x752B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B60u;
label_752b60:
    // 0x752b60: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x752b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x752b64: 0x24635900  addiu       $v1, $v1, 0x5900
    ctx->pc = 0x752b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22784));
    // 0x752b68: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x752b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752b6c: 0xc1fd534  jal         func_7F54D0
    ctx->pc = 0x752B6Cu;
    SET_GPR_U32(ctx, 31, 0x752B74u);
    ctx->pc = 0x752B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B6Cu;
    // 0x752b70: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F54D0u, 0x752B6Cu, 0x752B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B74u;
label_752b74:
    // 0x752b74: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x752b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x752b78: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x752B78u;
    SET_GPR_U32(ctx, 31, 0x752B80u);
    ctx->pc = 0x752B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B78u;
    // 0x752b7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x752B78u, 0x752B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B80u;
label_752b80:
    // 0x752b80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x752B80u;
    {
        const bool branch_taken_0x752b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752B80u;
        // 0x752b84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752b80) {
            ctx->pc = 0x752BA4u;
            goto label_752ba4;
        }
    }
    ctx->pc = 0x752B88u;
label_752b88:
    // 0x752b88: 0xc1eff5a  jal         func_7BFD68
    ctx->pc = 0x752B88u;
    SET_GPR_U32(ctx, 31, 0x752B90u);
    ctx->pc = 0x7BFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD68u, 0x752B88u, 0x752B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B90u;
label_752b90:
    // 0x752b90: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752b94: 0x24845b08  addiu       $a0, $a0, 0x5B08
    ctx->pc = 0x752b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23304));
    // 0x752b98: 0xc1fd534  jal         func_7F54D0
    ctx->pc = 0x752B98u;
    SET_GPR_U32(ctx, 31, 0x752BA0u);
    ctx->pc = 0x752B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B98u;
    // 0x752b9c: 0xa4820008  sh          $v0, 0x8($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F54D0u, 0x752B98u, 0x752BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752BA0u;
label_752ba0:
    // 0x752ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_752ba4:
    // 0x752ba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x752BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752BA8u;
        // 0x752bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752BB0u;
}
