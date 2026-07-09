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

// Function: sub_00680B40
// Address: 0x680b40 - 0x680b98
void sub_00680B40_0x680b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680B40_0x680b40");
#endif

    switch (ctx->pc) {
        case 0x680b70u: goto label_680b70;
        case 0x680b80u: goto label_680b80;
        default: break;
    }

    ctx->pc = 0x680b40u;

    // 0x680b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680b44: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x680b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x680b48: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x680b48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x680b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680b50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x680B50u;
    {
        const bool branch_taken_0x680b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x680B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680B50u;
        // 0x680b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680b50) {
            ctx->pc = 0x680B60u;
            goto label_680b60;
        }
    }
    ctx->pc = 0x680B58u;
    // 0x680b58: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x680b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x680b5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x680b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_680b60:
    // 0x680b60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x680B60u;
    {
        const bool branch_taken_0x680b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680B60u;
        // 0x680b64: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680b60) {
            ctx->pc = 0x680B80u;
            goto label_680b80;
        }
    }
    ctx->pc = 0x680B68u;
    // 0x680b68: 0xc1d1026  jal         func_744098
    ctx->pc = 0x680B68u;
    SET_GPR_U32(ctx, 31, 0x680B70u);
    ctx->pc = 0x680B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680B68u;
    // 0x680b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744098u, 0x680B68u, 0x680B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680B70u;
label_680b70:
    // 0x680b70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x680b70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x680b74: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x680b74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x680b78: 0xc1d1028  jal         func_7440A0
    ctx->pc = 0x680B78u;
    SET_GPR_U32(ctx, 31, 0x680B80u);
    ctx->pc = 0x680B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680B78u;
    // 0x680b7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7440A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7440A0u, 0x680B78u, 0x680B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680B80u;
label_680b80:
    // 0x680b80: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680b88: 0xa0400062  sb          $zero, 0x62($v0)
    ctx->pc = 0x680b88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x680b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x680B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680B8Cu;
        // 0x680b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680B94u;
    // 0x680b94: 0x0  nop
    ctx->pc = 0x680b94u;
    // NOP
}
