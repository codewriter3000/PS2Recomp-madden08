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

// Function: FUN_00585d50
// Address: 0x585d50 - 0x585dd0
void FUN_00585d50_0x585d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00585d50_0x585d50");
#endif

    switch (ctx->pc) {
        case 0x585d80u: goto label_585d80;
        case 0x585da0u: goto label_585da0;
        default: break;
    }

    ctx->pc = 0x585d50u;

    // 0x585d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x585d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x585d54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x585d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x585d58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x585d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x585d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x585d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585d60: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x585D60u;
    {
        const bool branch_taken_0x585d60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x585D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585D60u;
        // 0x585d64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585d60) {
            ctx->pc = 0x585DBCu;
            goto label_585dbc;
        }
    }
    ctx->pc = 0x585D68u;
    // 0x585d68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x585d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x585d6c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x585D6Cu;
    {
        const bool branch_taken_0x585d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x585d6c) {
            ctx->pc = 0x585D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585D6Cu;
            // 0x585d70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585DC0u;
            goto label_585dc0;
        }
    }
    ctx->pc = 0x585D74u;
    // 0x585d74: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x585d74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x585d78: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x585d78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x585d7c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x585d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_585d80:
    // 0x585d80: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x585d80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x585d84: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x585d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x585d88: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x585d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x585d8c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x585d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x585d90: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x585d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x585d94: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x585d94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x585d98: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x585D98u;
    SET_GPR_U32(ctx, 31, 0x585DA0u);
    ctx->pc = 0x585D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585D98u;
    // 0x585d9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x585D98u, 0x585DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585DA0u;
label_585da0:
    // 0x585da0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x585da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x585da4: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x585da4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x585da8: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x585DA8u;
    {
        const bool branch_taken_0x585da8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x585da8) {
            ctx->pc = 0x585DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585DA8u;
            // 0x585dac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585DC0u;
            goto label_585dc0;
        }
    }
    ctx->pc = 0x585DB0u;
    // 0x585db0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x585db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x585db4: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x585DB4u;
    {
        const bool branch_taken_0x585db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585db4) {
            ctx->pc = 0x585DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585DB4u;
            // 0x585db8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585d80;
        }
    }
    ctx->pc = 0x585DBCu;
label_585dbc:
    // 0x585dbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x585dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_585dc0:
    // 0x585dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x585dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x585DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585DC8u;
        // 0x585dcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585DD0u;
}
