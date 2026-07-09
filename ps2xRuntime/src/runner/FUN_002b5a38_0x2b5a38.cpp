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

// Function: FUN_002b5a38
// Address: 0x2b5a38 - 0x2b5aa0
void FUN_002b5a38_0x2b5a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5a38_0x2b5a38");
#endif

    switch (ctx->pc) {
        case 0x2b5a80u: goto label_2b5a80;
        case 0x2b5a94u: goto label_2b5a94;
        default: break;
    }

    ctx->pc = 0x2b5a38u;

    // 0x2b5a38: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b5a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b5a3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b5a3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b5a40: 0x84626360  lh          $v0, 0x6360($v1)
    ctx->pc = 0x2b5a40u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x886360u));
    // 0x2b5a44: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2b5a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5a4c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2b5a4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b5a50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B5A50u;
    {
        const bool branch_taken_0x2b5a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A50u;
        // 0x2b5a54: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5a50) {
            ctx->pc = 0x2B5A64u;
            goto label_2b5a64;
        }
    }
    ctx->pc = 0x2B5A58u;
    // 0x2b5a58: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x2b5a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b5a5c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B5A5Cu;
    {
        const bool branch_taken_0x2b5a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A5Cu;
        // 0x2b5a60: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5a5c) {
            ctx->pc = 0x2B5A88u;
            goto label_2b5a88;
        }
    }
    ctx->pc = 0x2B5A64u;
label_2b5a64:
    // 0x2b5a64: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5a68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b5a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b5a6c: 0x24426328  addiu       $v0, $v0, 0x6328
    ctx->pc = 0x2b5a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25384));
    // 0x2b5a70: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5a74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b5a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b5a78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5A78u;
    SET_GPR_U32(ctx, 31, 0x2B5A80u);
    ctx->pc = 0x2B5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5A78u;
    // 0x2b5a7c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5A78u, 0x2B5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5A80u;
label_2b5a80:
    // 0x2b5a80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B5A80u;
    {
        const bool branch_taken_0x2b5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A80u;
        // 0x2b5a84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5a80) {
            ctx->pc = 0x2B5A98u;
            goto label_2b5a98;
        }
    }
    ctx->pc = 0x2B5A88u;
label_2b5a88:
    // 0x2b5a88: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2b5a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5a8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5A8Cu;
    SET_GPR_U32(ctx, 31, 0x2B5A94u);
    ctx->pc = 0x2B5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5A8Cu;
    // 0x2b5a90: 0x24a52d28  addiu       $a1, $a1, 0x2D28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5A8Cu, 0x2B5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5A94u;
label_2b5a94:
    // 0x2b5a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b5a98:
    // 0x2b5a98: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5A98u;
        // 0x2b5a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5AA0u;
}
