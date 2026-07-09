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

// Function: FUN_007c9d10
// Address: 0x7c9d10 - 0x7c9df0
void FUN_007c9d10_0x7c9d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c9d10_0x7c9d10");
#endif

    switch (ctx->pc) {
        case 0x7c9d50u: goto label_7c9d50;
        case 0x7c9d70u: goto label_7c9d70;
        case 0x7c9d90u: goto label_7c9d90;
        case 0x7c9da8u: goto label_7c9da8;
        default: break;
    }

    ctx->pc = 0x7c9d10u;

    // 0x7c9d10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c9d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7c9d14: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c9d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c9d18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c9d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c9d1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c9d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9d20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c9d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7c9d24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c9d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7c9d28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c9d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7c9d2c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7c9d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7c9d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c9d34: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7c9d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7c9d38: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7c9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9d3c: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7C9D3Cu;
    {
        const bool branch_taken_0x7c9d3c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C9D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9D3Cu;
        // 0x7c9d40: 0x2493000c  addiu       $s3, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9d3c) {
            ctx->pc = 0x7C9DCCu;
            goto label_7c9dcc;
        }
    }
    ctx->pc = 0x7C9D44u;
    // 0x7c9d44: 0x2414001c  addiu       $s4, $zero, 0x1C
    ctx->pc = 0x7c9d44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7c9d48: 0x3c150096  lui         $s5, 0x96
    ctx->pc = 0x7c9d48u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
    // 0x7c9d4c: 0x0  nop
    ctx->pc = 0x7c9d4cu;
    // NOP
label_7c9d50:
    // 0x7c9d50: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x7C9D50u;
    {
        const bool branch_taken_0x7c9d50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9D50u;
        // 0x7c9d54: 0x8f831d38  lw          $v1, 0x1D38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9d50) {
            ctx->pc = 0x7C9DB0u;
            goto label_7c9db0;
        }
    }
    ctx->pc = 0x7C9D58u;
    // 0x7c9d58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7c9d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7c9d5c: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x7c9d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c9d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c9d64: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x7c9d64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7c9d68: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7C9D68u;
    SET_GPR_U32(ctx, 31, 0x7C9D70u);
    ctx->pc = 0x7C9D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9D68u;
    // 0x7c9d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7C9D68u, 0x7C9D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9D70u;
label_7c9d70:
    // 0x7c9d70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7c9d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9d74: 0x8f841d38  lw          $a0, 0x1D38($gp)
    ctx->pc = 0x7c9d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7c9d78: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7c9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7c9d7c: 0x26a587c0  addiu       $a1, $s5, -0x7840
    ctx->pc = 0x7c9d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936512));
    // 0x7c9d80: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x7c9d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c9d84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c9d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c9d88: 0xc1f3242  jal         func_7CC908
    ctx->pc = 0x7C9D88u;
    SET_GPR_U32(ctx, 31, 0x7C9D90u);
    ctx->pc = 0x7C9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9D88u;
    // 0x7c9d8c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC908u, 0x7C9D88u, 0x7C9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9D90u;
label_7c9d90:
    // 0x7c9d90: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C9D90u;
    {
        const bool branch_taken_0x7c9d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9d90) {
            ctx->pc = 0x7C9D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9D90u;
            // 0x7c9d94: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9DB4u;
            goto label_7c9db4;
        }
    }
    ctx->pc = 0x7C9D98u;
    // 0x7c9d98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7c9d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9d9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c9d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9da0: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x7C9DA0u;
    SET_GPR_U32(ctx, 31, 0x7C9DA8u);
    ctx->pc = 0x7C9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9DA0u;
    // 0x7c9da4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x7C9DA0u, 0x7C9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9DA8u;
label_7c9da8:
    // 0x7c9da8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C9DA8u;
    {
        const bool branch_taken_0x7c9da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9DA8u;
        // 0x7c9dac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9da8) {
            ctx->pc = 0x7C9DD0u;
            goto label_7c9dd0;
        }
    }
    ctx->pc = 0x7C9DB0u;
label_7c9db0:
    // 0x7c9db0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7c9db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c9db4:
    // 0x7c9db4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c9db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c9db8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7c9db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7c9dbc: 0x8f831d34  lw          $v1, 0x1D34($gp)
    ctx->pc = 0x7c9dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9dc0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7c9dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7c9dc4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7C9DC4u;
    {
        const bool branch_taken_0x7c9dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9dc4) {
            ctx->pc = 0x7C9D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9d50;
        }
    }
    ctx->pc = 0x7C9DCCu;
label_7c9dcc:
    // 0x7c9dcc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c9dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c9dd0:
    // 0x7c9dd0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c9dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c9dd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c9dd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c9dd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c9dd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c9ddc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c9ddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c9de0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7c9de0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c9de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c9de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9de8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9DE8u;
        // 0x7c9dec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9DF0u;
}
