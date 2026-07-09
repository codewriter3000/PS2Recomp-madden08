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

// Function: FUN_00359b40
// Address: 0x359b40 - 0x359b8c
void FUN_00359b40_0x359b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359b40_0x359b40");
#endif

    switch (ctx->pc) {
        case 0x359b50u: goto label_359b50;
        case 0x359b80u: goto label_359b80;
        default: break;
    }

    ctx->pc = 0x359b40u;

    // 0x359b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x359b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359b48: 0xc0d676e  jal         func_359DB8
    ctx->pc = 0x359B48u;
    SET_GPR_U32(ctx, 31, 0x359B50u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B48u, 0x359B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B50u;
label_359b50:
    // 0x359b50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x359b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359b54: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359b58: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x359b5c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x359b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x359b60: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x359B60u;
    {
        const bool branch_taken_0x359b60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x359B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B60u;
        // 0x359b64: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359b60) {
            ctx->pc = 0x359B70u;
            goto label_359b70;
        }
    }
    ctx->pc = 0x359B68u;
    // 0x359b68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x359B68u;
    {
        const bool branch_taken_0x359b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B68u;
        // 0x359b6c: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359b68) {
            ctx->pc = 0x359B78u;
            goto label_359b78;
        }
    }
    ctx->pc = 0x359B70u;
label_359b70:
    // 0x359b70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x359b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x359b74: 0x2445feb8  addiu       $a1, $v0, -0x148
    ctx->pc = 0x359b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966968));
label_359b78:
    // 0x359b78: 0xc0d5d34  jal         func_3574D0
    ctx->pc = 0x359B78u;
    SET_GPR_U32(ctx, 31, 0x359B80u);
    ctx->pc = 0x3574D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3574D0u, 0x359B78u, 0x359B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B80u;
label_359b80:
    // 0x359b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359b84: 0x3e00008  jr          $ra
    ctx->pc = 0x359B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B84u;
        // 0x359b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359B8Cu;
}
