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

// Function: sub_003C9C60
// Address: 0x3c9c60 - 0x3c9cc0
void sub_003C9C60_0x3c9c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9C60_0x3c9c60");
#endif

    switch (ctx->pc) {
        case 0x3c9c90u: goto label_3c9c90;
        case 0x3c9ca0u: goto label_3c9ca0;
        case 0x3c9cb0u: goto label_3c9cb0;
        default: break;
    }

    ctx->pc = 0x3c9c60u;

    // 0x3c9c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c9c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c9c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c9c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c9c68: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C9C68u;
    {
        const bool branch_taken_0x3c9c68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C68u;
        // 0x3c9c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c68) {
            ctx->pc = 0x3C9C98u;
            goto label_3c9c98;
        }
    }
    ctx->pc = 0x3C9C70u;
    // 0x3c9c70: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C9C70u;
    {
        const bool branch_taken_0x3c9c70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C70u;
        // 0x3c9c74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c70) {
            ctx->pc = 0x3C9C88u;
            goto label_3c9c88;
        }
    }
    ctx->pc = 0x3C9C78u;
    // 0x3c9c78: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C9C78u;
    {
        const bool branch_taken_0x3c9c78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C78u;
        // 0x3c9c7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c78) {
            ctx->pc = 0x3C9CA8u;
            goto label_3c9ca8;
        }
    }
    ctx->pc = 0x3C9C80u;
    // 0x3c9c80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3C9C80u;
    {
        const bool branch_taken_0x3c9c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C80u;
        // 0x3c9c84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c80) {
            ctx->pc = 0x3C9CB4u;
            goto label_3c9cb4;
        }
    }
    ctx->pc = 0x3C9C88u;
label_3c9c88:
    // 0x3c9c88: 0xc0f3226  jal         func_3CC898
    ctx->pc = 0x3C9C88u;
    SET_GPR_U32(ctx, 31, 0x3C9C90u);
    ctx->pc = 0x3C9C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C88u;
    // 0x3c9c8c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC898u, 0x3C9C88u, 0x3C9C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9C90u;
label_3c9c90:
    // 0x3c9c90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C9C90u;
    {
        const bool branch_taken_0x3c9c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C90u;
        // 0x3c9c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c90) {
            ctx->pc = 0x3C9CB4u;
            goto label_3c9cb4;
        }
    }
    ctx->pc = 0x3C9C98u;
label_3c9c98:
    // 0x3c9c98: 0xc0f323a  jal         func_3CC8E8
    ctx->pc = 0x3C9C98u;
    SET_GPR_U32(ctx, 31, 0x3C9CA0u);
    ctx->pc = 0x3C9C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C98u;
    // 0x3c9c9c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC8E8u, 0x3C9C98u, 0x3C9CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9CA0u;
label_3c9ca0:
    // 0x3c9ca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C9CA0u;
    {
        const bool branch_taken_0x3c9ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9CA0u;
        // 0x3c9ca4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9ca0) {
            ctx->pc = 0x3C9CB4u;
            goto label_3c9cb4;
        }
    }
    ctx->pc = 0x3C9CA8u;
label_3c9ca8:
    // 0x3c9ca8: 0xc0f31a2  jal         func_3CC688
    ctx->pc = 0x3C9CA8u;
    SET_GPR_U32(ctx, 31, 0x3C9CB0u);
    ctx->pc = 0x3C9CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9CA8u;
    // 0x3c9cac: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC688u, 0x3C9CA8u, 0x3C9CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9CB0u;
label_3c9cb0:
    // 0x3c9cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9cb4:
    // 0x3c9cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9CB4u;
        // 0x3c9cb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9CBCu;
    // 0x3c9cbc: 0x0  nop
    ctx->pc = 0x3c9cbcu;
    // NOP
}
