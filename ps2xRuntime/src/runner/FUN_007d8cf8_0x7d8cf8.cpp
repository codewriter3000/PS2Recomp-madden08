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

// Function: FUN_007d8cf8
// Address: 0x7d8cf8 - 0x7d8d98
void FUN_007d8cf8_0x7d8cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d8cf8_0x7d8cf8");
#endif

    switch (ctx->pc) {
        case 0x7d8d4cu: goto label_7d8d4c;
        case 0x7d8d7cu: goto label_7d8d7c;
        default: break;
    }

    ctx->pc = 0x7d8cf8u;

    // 0x7d8cf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d8cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d8cfc: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8d00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d8d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d8d04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d8d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d8d08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d8d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8d0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d8d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d8d10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d8d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8d14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d8d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d8d18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D8D18u;
    {
        const bool branch_taken_0x7d8d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8D18u;
        // 0x7d8d1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8d18) {
            ctx->pc = 0x7D8D2Cu;
            goto label_7d8d2c;
        }
    }
    ctx->pc = 0x7D8D20u;
    // 0x7d8d20: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d8d20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d8d24: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7D8D24u;
    {
        const bool branch_taken_0x7d8d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8D24u;
        // 0x7d8d28: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8d24) {
            ctx->pc = 0x7D8D74u;
            goto label_7d8d74;
        }
    }
    ctx->pc = 0x7D8D2Cu;
label_7d8d2c:
    // 0x7d8d2c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7d8d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7d8d30: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7d8d30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7d8d34: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d8d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d8d38: 0x250841f8  addiu       $t0, $t0, 0x41F8
    ctx->pc = 0x7d8d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16888));
    // 0x7d8d3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d8d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7d8d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d8d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8d44: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7D8D44u;
    SET_GPR_U32(ctx, 31, 0x7D8D4Cu);
    ctx->pc = 0x7D8D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8D44u;
    // 0x7d8d48: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7D8D44u, 0x7D8D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8D4Cu;
label_7d8d4c:
    // 0x7d8d4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d8d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8d50: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D8D50u;
    {
        const bool branch_taken_0x7d8d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8d50) {
            ctx->pc = 0x7D8D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8D50u;
            // 0x7d8d54: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8D70u;
            goto label_7d8d70;
        }
    }
    ctx->pc = 0x7D8D58u;
    // 0x7d8d58: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D8D58u;
    {
        const bool branch_taken_0x7d8d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7d8d58) {
            ctx->pc = 0x7D8D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8D58u;
            // 0x7d8d5c: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D8D70u;
            goto label_7d8d70;
        }
    }
    ctx->pc = 0x7D8D60u;
    // 0x7d8d60: 0x94420064  lhu         $v0, 0x64($v0)
    ctx->pc = 0x7d8d60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x7d8d64: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7d8d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7d8d68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D8D68u;
    {
        const bool branch_taken_0x7d8d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8D68u;
        // 0x7d8d6c: 0x2c520002  sltiu       $s2, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8d68) {
            ctx->pc = 0x7D8D74u;
            goto label_7d8d74;
        }
    }
    ctx->pc = 0x7D8D70u;
label_7d8d70:
    // 0x7d8d70: 0x36100005  ori         $s0, $s0, 0x5
    ctx->pc = 0x7d8d70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
label_7d8d74:
    // 0x7d8d74: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D8D74u;
    SET_GPR_U32(ctx, 31, 0x7D8D7Cu);
    ctx->pc = 0x7D8D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8D74u;
    // 0x7d8d78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8D74u, 0x7D8D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8D7Cu;
label_7d8d7c:
    // 0x7d8d7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d8d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8d80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d8d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d8d84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d8d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d8d88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d8d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d8d8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d8d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8d90: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8D90u;
        // 0x7d8d94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8D98u;
}
