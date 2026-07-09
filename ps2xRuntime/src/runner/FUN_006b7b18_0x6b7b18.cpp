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

// Function: FUN_006b7b18
// Address: 0x6b7b18 - 0x6b7bb8
void FUN_006b7b18_0x6b7b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7b18_0x6b7b18");
#endif

    switch (ctx->pc) {
        case 0x6b7b48u: goto label_6b7b48;
        case 0x6b7b64u: goto label_6b7b64;
        case 0x6b7b74u: goto label_6b7b74;
        case 0x6b7ba0u: goto label_6b7ba0;
        default: break;
    }

    ctx->pc = 0x6b7b18u;

    // 0x6b7b18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b7b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b7b1c: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7b20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b7b24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b7b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b7b28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b7b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7b2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b7b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b7b30: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6b7b30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b7b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7b38: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6b7b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7b3c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x6b7b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x6b7b40: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7b44: 0x0  nop
    ctx->pc = 0x6b7b44u;
    // NOP
label_6b7b48:
    // 0x6b7b48: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x6b7b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b7b4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B7B4Cu;
    {
        const bool branch_taken_0x6b7b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b7b4c) {
            ctx->pc = 0x6B7B6Cu;
            goto label_6b7b6c;
        }
    }
    ctx->pc = 0x6B7B54u;
    // 0x6b7b54: 0x54520008  bnel        $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B7B54u;
    {
        const bool branch_taken_0x6b7b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6b7b54) {
            ctx->pc = 0x6B7B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B7B54u;
            // 0x6b7b58: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B7B78u;
            goto label_6b7b78;
        }
    }
    ctx->pc = 0x6B7B5Cu;
    // 0x6b7b5c: 0xc1ade52  jal         func_6B7948
    ctx->pc = 0x6B7B5Cu;
    SET_GPR_U32(ctx, 31, 0x6B7B64u);
    ctx->pc = 0x6B7B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7B5Cu;
    // 0x6b7b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7948u, 0x6B7B5Cu, 0x6B7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7B64u;
label_6b7b64:
    // 0x6b7b64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B7B64u;
    {
        const bool branch_taken_0x6b7b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7B64u;
        // 0x6b7b68: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7b64) {
            ctx->pc = 0x6B7B78u;
            goto label_6b7b78;
        }
    }
    ctx->pc = 0x6B7B6Cu;
label_6b7b6c:
    // 0x6b7b6c: 0xc1ade44  jal         func_6B7910
    ctx->pc = 0x6B7B6Cu;
    SET_GPR_U32(ctx, 31, 0x6B7B74u);
    ctx->pc = 0x6B7B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7B6Cu;
    // 0x6b7b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7910u, 0x6B7B6Cu, 0x6B7B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7B74u;
label_6b7b74:
    // 0x6b7b74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b7b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6b7b78:
    // 0x6b7b78: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B7B78u;
    {
        const bool branch_taken_0x6b7b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7B78u;
        // 0x6b7b7c: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7b78) {
            ctx->pc = 0x6B7B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7b48;
        }
    }
    ctx->pc = 0x6B7B80u;
    // 0x6b7b80: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B7B80u;
    {
        const bool branch_taken_0x6b7b80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7B80u;
        // 0x6b7b84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7b80) {
            ctx->pc = 0x6B7BA4u;
            goto label_6b7ba4;
        }
    }
    ctx->pc = 0x6B7B88u;
    // 0x6b7b88: 0x2784b910  addiu       $a0, $gp, -0x46F0
    ctx->pc = 0x6b7b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b7b8c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6b7b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b7b90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b7b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b7b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b7b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b7b98: 0xc1add3c  jal         func_6B74F0
    ctx->pc = 0x6B7B98u;
    SET_GPR_U32(ctx, 31, 0x6B7BA0u);
    ctx->pc = 0x6B7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7B98u;
    // 0x6b7b9c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B74F0u, 0x6B7B98u, 0x6B7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7BA0u;
label_6b7ba0:
    // 0x6b7ba0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b7ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6b7ba4:
    // 0x6b7ba4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b7ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7ba8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b7ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b7bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7BB0u;
        // 0x6b7bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7BB8u;
}
