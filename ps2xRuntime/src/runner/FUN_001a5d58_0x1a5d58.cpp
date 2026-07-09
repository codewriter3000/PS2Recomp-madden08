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

// Function: FUN_001a5d58
// Address: 0x1a5d58 - 0x1a5dc8
void FUN_001a5d58_0x1a5d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5d58_0x1a5d58");
#endif

    switch (ctx->pc) {
        case 0x1a5d88u: goto label_1a5d88;
        default: break;
    }

    ctx->pc = 0x1a5d58u;

    // 0x1a5d58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a5d5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a5d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a5d60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a5d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a5d64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a5d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a5d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a5d70: 0x24a5aa00  addiu       $a1, $a1, -0x5600
    ctx->pc = 0x1a5d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945280));
    // 0x1a5d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d78: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1a5d78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a5d7c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1a5d7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1a5d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5D80u;
    SET_GPR_U32(ctx, 31, 0x1A5D88u);
    ctx->pc = 0x1A5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5D80u;
    // 0x1a5d84: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5D80u, 0x1A5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5D88u;
label_1a5d88:
    // 0x1a5d88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a5d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d8c: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A5D8Cu;
    {
        const bool branch_taken_0x1a5d8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5d8c) {
            ctx->pc = 0x1A5D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5D8Cu;
            // 0x1a5d90: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5DB4u;
            goto label_1a5db4;
        }
    }
    ctx->pc = 0x1A5D94u;
    // 0x1a5d94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5d98: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1a5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5d9c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x1a5d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a5da0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1a5da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a5da4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5da8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a5dac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5db0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a5db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a5db4:
    // 0x1a5db4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5db8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1a5db8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5dbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a5dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DC0u;
        // 0x1a5dc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5DC8u;
}
