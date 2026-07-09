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

// Function: sub_007B5A18
// Address: 0x7b5a18 - 0x7b5ad8
void sub_007B5A18_0x7b5a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5A18_0x7b5a18");
#endif

    switch (ctx->pc) {
        case 0x7b5aa8u: goto label_7b5aa8;
        case 0x7b5abcu: goto label_7b5abc;
        default: break;
    }

    ctx->pc = 0x7b5a18u;

    // 0x7b5a18: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b5a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5a1c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7b5a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7b5a20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5A20u;
    {
        const bool branch_taken_0x7b5a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A20u;
        // 0x7b5a24: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5a20) {
            ctx->pc = 0x7B5A38u;
            goto label_7b5a38;
        }
    }
    ctx->pc = 0x7B5A28u;
    // 0x7b5a28: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7b5a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7b5a2c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7b5a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7b5a30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B5A30u;
    {
        const bool branch_taken_0x7b5a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A30u;
        // 0x7b5a34: 0xacc3000c  sw          $v1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5a30) {
            ctx->pc = 0x7B5A44u;
            goto label_7b5a44;
        }
    }
    ctx->pc = 0x7B5A38u;
label_7b5a38:
    // 0x7b5a38: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7b5a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7b5a3c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7b5a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7b5a40: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x7b5a40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_7b5a44:
    // 0x7b5a44: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7b5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7b5a48: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7b5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b5a4c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7b5a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5a50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7b5a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b5a54: 0x3084000c  andi        $a0, $a0, 0xC
    ctx->pc = 0x7b5a54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x7b5a58: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7b5a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7b5a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A5Cu;
        // 0x7b5a60: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5A64u;
    // 0x7b5a64: 0x0  nop
    ctx->pc = 0x7b5a64u;
    // NOP
    // 0x7b5a68: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7b5a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7b5a6c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7b5a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7b5a70: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7b5a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7b5a74: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7b5a74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x7b5a78: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A78u;
        // 0x7b5a7c: 0xa0800020  sb          $zero, 0x20($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5A80u;
    // 0x7b5a80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b5a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b5a84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b5a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b5a88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b5a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b5a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b5a94: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x7b5a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7b5a98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B5A98u;
    {
        const bool branch_taken_0x7b5a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5A98u;
        // 0x7b5a9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5a98) {
            ctx->pc = 0x7B5AA8u;
            goto label_7b5aa8;
        }
    }
    ctx->pc = 0x7B5AA0u;
    // 0x7b5aa0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B5AA0u;
    SET_GPR_U32(ctx, 31, 0x7B5AA8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B5AA0u, 0x7B5AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5AA8u;
label_7b5aa8:
    // 0x7b5aa8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b5aac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5AACu;
    {
        const bool branch_taken_0x7b5aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5AACu;
        // 0x7b5ab0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5aac) {
            ctx->pc = 0x7B5AC4u;
            goto label_7b5ac4;
        }
    }
    ctx->pc = 0x7B5AB4u;
    // 0x7b5ab4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B5AB4u;
    SET_GPR_U32(ctx, 31, 0x7B5ABCu);
    ctx->pc = 0x7B5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5AB4u;
    // 0x7b5ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B5AB4u, 0x7B5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5ABCu;
label_7b5abc:
    // 0x7b5abc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b5abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5ac0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b5ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b5ac4:
    // 0x7b5ac4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b5ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5ac8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b5ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b5ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5AD0u;
        // 0x7b5ad4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5AD8u;
}
