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

// Function: sub_003E9D38
// Address: 0x3e9d38 - 0x3e9da0
void sub_003E9D38_0x3e9d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9D38_0x3e9d38");
#endif

    switch (ctx->pc) {
        case 0x3e9d58u: goto label_3e9d58;
        case 0x3e9d88u: goto label_3e9d88;
        default: break;
    }

    ctx->pc = 0x3e9d38u;

    // 0x3e9d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e9d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e9d3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e9d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e9d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e9d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e9d44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9d4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e9d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9d50: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E9D50u;
    SET_GPR_U32(ctx, 31, 0x3E9D58u);
    ctx->pc = 0x3E9D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9D50u;
    // 0x3e9d54: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E9D50u, 0x3E9D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9D58u;
label_3e9d58:
    // 0x3e9d58: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E9D58u;
    {
        const bool branch_taken_0x3e9d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9d58) {
            ctx->pc = 0x3E9D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9D58u;
            // 0x3e9d5c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9D7Cu;
            goto label_3e9d7c;
        }
    }
    ctx->pc = 0x3E9D60u;
    // 0x3e9d60: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3e9d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e9d64: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9D64u;
    {
        const bool branch_taken_0x3e9d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9d64) {
            ctx->pc = 0x3E9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9D64u;
            // 0x3e9d68: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9D7Cu;
            goto label_3e9d7c;
        }
    }
    ctx->pc = 0x3E9D6Cu;
    // 0x3e9d6c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3e9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x3e9d70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3e9d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e9d74: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x3e9d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x3e9d78: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3e9d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3e9d7c:
    // 0x3e9d7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e9d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9d80: 0xc0f9b06  jal         func_3E6C18
    ctx->pc = 0x3E9D80u;
    SET_GPR_U32(ctx, 31, 0x3E9D88u);
    ctx->pc = 0x3E9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9D80u;
    // 0x3e9d84: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6C18u, 0x3E9D80u, 0x3E9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9D88u;
label_3e9d88:
    // 0x3e9d88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e9d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9d8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e9d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9d94: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9D94u;
        // 0x3e9d98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9D9Cu;
    // 0x3e9d9c: 0x0  nop
    ctx->pc = 0x3e9d9cu;
    // NOP
}
