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

// Function: FUN_007b6d28
// Address: 0x7b6d28 - 0x7b6e08
void FUN_007b6d28_0x7b6d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b6d28_0x7b6d28");
#endif

    switch (ctx->pc) {
        case 0x7b6df4u: goto label_7b6df4;
        default: break;
    }

    ctx->pc = 0x7b6d28u;

    // 0x7b6d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b6d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b6d2c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7b6d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6d30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b6d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b6d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b6d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b6d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b6d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b6d3c: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B6D3Cu;
    {
        const bool branch_taken_0x7b6d3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D3Cu;
        // 0x7b6d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d3c) {
            ctx->pc = 0x7B6D74u;
            goto label_7b6d74;
        }
    }
    ctx->pc = 0x7B6D44u;
    // 0x7b6d44: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6D44u;
    {
        const bool branch_taken_0x7b6d44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D44u;
        // 0x7b6d48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d44) {
            ctx->pc = 0x7B6D5Cu;
            goto label_7b6d5c;
        }
    }
    ctx->pc = 0x7B6D4Cu;
    // 0x7b6d4c: 0x10c20010  beq         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B6D4Cu;
    {
        const bool branch_taken_0x7b6d4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D4Cu;
        // 0x7b6d50: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d4c) {
            ctx->pc = 0x7B6D90u;
            goto label_7b6d90;
        }
    }
    ctx->pc = 0x7B6D54u;
    // 0x7b6d54: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7B6D54u;
    {
        const bool branch_taken_0x7b6d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D54u;
        // 0x7b6d58: 0x8f831af0  lw          $v1, 0x1AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d54) {
            ctx->pc = 0x7B6DB4u;
            goto label_7b6db4;
        }
    }
    ctx->pc = 0x7B6D5Cu;
label_7b6d5c:
    // 0x7b6d5c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b6d60: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b6d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b6d64: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7b6d64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b6d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b6d6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7B6D6Cu;
    {
        const bool branch_taken_0x7b6d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D6Cu;
        // 0x7b6d70: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d6c) {
            ctx->pc = 0x7B6DACu;
            goto label_7b6dac;
        }
    }
    ctx->pc = 0x7B6D74u;
label_7b6d74:
    // 0x7b6d74: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7b6d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b6d78: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b6d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b6d7c: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x7b6d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b6d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b6d84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7b6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7b6d88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B6D88u;
    {
        const bool branch_taken_0x7b6d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D88u;
        // 0x7b6d8c: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d88) {
            ctx->pc = 0x7B6DA8u;
            goto label_7b6da8;
        }
    }
    ctx->pc = 0x7B6D90u;
label_7b6d90:
    // 0x7b6d90: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7b6d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b6d94: 0x8f841af0  lw          $a0, 0x1AF0($gp)
    ctx->pc = 0x7b6d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b6d98: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x7b6d98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b6d9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b6d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b6da0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b6da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b6da4: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7b6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7b6da8:
    // 0x7b6da8: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x7b6da8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_7b6dac:
    // 0x7b6dac: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x7b6dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b6db0: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b6db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
label_7b6db4:
    // 0x7b6db4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7b6db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b6db8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7b6db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b6dbc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7b6dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7b6dc0: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B6DC0u;
    {
        const bool branch_taken_0x7b6dc0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b6dc0) {
            ctx->pc = 0x7B6DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B6DC0u;
            // 0x7b6dc4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B6DD4u;
            goto label_7b6dd4;
        }
    }
    ctx->pc = 0x7B6DC8u;
    // 0x7b6dc8: 0x3c10000a  lui         $s0, 0xA
    ctx->pc = 0x7b6dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
    // 0x7b6dcc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7B6DCCu;
    {
        const bool branch_taken_0x7b6dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6DCCu;
        // 0x7b6dd0: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6dcc) {
            ctx->pc = 0x7B6DE8u;
            goto label_7b6de8;
        }
    }
    ctx->pc = 0x7B6DD4u;
label_7b6dd4:
    // 0x7b6dd4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7b6dd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b6dd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B6DD8u;
    {
        const bool branch_taken_0x7b6dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6dd8) {
            ctx->pc = 0x7B6DECu;
            goto label_7b6dec;
        }
    }
    ctx->pc = 0x7B6DE0u;
    // 0x7b6de0: 0x3c10000a  lui         $s0, 0xA
    ctx->pc = 0x7b6de0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
    // 0x7b6de4: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x7b6de4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
label_7b6de8:
    // 0x7b6de8: 0x36100004  ori         $s0, $s0, 0x4
    ctx->pc = 0x7b6de8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
label_7b6dec:
    // 0x7b6dec: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6DECu;
    SET_GPR_U32(ctx, 31, 0x7B6DF4u);
    ctx->pc = 0x7B6DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6DECu;
    // 0x7b6df0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6DECu, 0x7B6DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6DF4u;
label_7b6df4:
    // 0x7b6df4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b6df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b6dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6e00: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6E00u;
        // 0x7b6e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6E08u;
}
