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

// Function: FUN_0057fba8
// Address: 0x57fba8 - 0x57fc90
void FUN_0057fba8_0x57fba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057fba8_0x57fba8");
#endif

    switch (ctx->pc) {
        case 0x57fbe0u: goto label_57fbe0;
        case 0x57fbf8u: goto label_57fbf8;
        case 0x57fc08u: goto label_57fc08;
        case 0x57fc24u: goto label_57fc24;
        case 0x57fc2cu: goto label_57fc2c;
        case 0x57fc68u: goto label_57fc68;
        default: break;
    }

    ctx->pc = 0x57fba8u;

    // 0x57fba8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x57fba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x57fbac: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fbb0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x57fbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x57fbb4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x57fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x57fbb8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x57fbb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fbbc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x57fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x57fbc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x57fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x57fbc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x57fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x57fbc8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x57fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x57fbcc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x57FBCCu;
    {
        const bool branch_taken_0x57fbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FBCCu;
        // 0x57fbd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fbcc) {
            ctx->pc = 0x57FC6Cu;
            goto label_57fc6c;
        }
    }
    ctx->pc = 0x57FBD4u;
    // 0x57fbd4: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x57fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x57fbd8: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x57FBD8u;
    SET_GPR_U32(ctx, 31, 0x57FBE0u);
    ctx->pc = 0x57FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FBD8u;
    // 0x57fbdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x57FBD8u, 0x57FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FBE0u;
label_57fbe0:
    // 0x57fbe0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x57fbe0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x57fbe4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x57fbe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fbe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57fbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fbec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x57fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fbf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57FBF0u;
    SET_GPR_U32(ctx, 31, 0x57FBF8u);
    ctx->pc = 0x57FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FBF0u;
    // 0x57fbf4: 0x24060088  addiu       $a2, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57FBF0u, 0x57FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FBF8u;
label_57fbf8:
    // 0x57fbf8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57fbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fbfc: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x57fbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
    // 0x57fc00: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x57fc00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x57fc04: 0x26900004  addiu       $s0, $s4, 0x4
    ctx->pc = 0x57fc04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_57fc08:
    // 0x57fc08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57fc08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fc0c: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x57FC0Cu;
    {
        const bool branch_taken_0x57fc0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FC0Cu;
        // 0x57fc10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fc0c) {
            ctx->pc = 0x57FC2Cu;
            goto label_57fc2c;
        }
    }
    ctx->pc = 0x57FC14u;
    // 0x57fc14: 0x2404415c  addiu       $a0, $zero, 0x415C
    ctx->pc = 0x57fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16732));
    // 0x57fc18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57fc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fc1c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57FC1Cu;
    SET_GPR_U32(ctx, 31, 0x57FC24u);
    ctx->pc = 0x57FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FC1Cu;
    // 0x57fc20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57FC1Cu, 0x57FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FC24u;
label_57fc24:
    // 0x57fc24: 0xc1601ea  jal         func_5807A8
    ctx->pc = 0x57FC24u;
    SET_GPR_U32(ctx, 31, 0x57FC2Cu);
    ctx->pc = 0x57FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FC24u;
    // 0x57fc28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5807A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5807A8u, 0x57FC24u, 0x57FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FC2Cu;
label_57fc2c:
    // 0x57fc2c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x57fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x57fc30: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x57fc30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x57fc34: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x57fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x57fc38: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x57fc38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57fc3c: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x57fc3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x57fc40: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x57fc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x57fc44: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57fc44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x57fc48: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x57fc48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x57fc4c: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x57fc4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x57fc50: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x57fc50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x57fc54: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x57FC54u;
    {
        const bool branch_taken_0x57fc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FC54u;
        // 0x57fc58: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fc54) {
            ctx->pc = 0x57FC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57fc08;
        }
    }
    ctx->pc = 0x57FC5Cu;
    // 0x57fc5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57fc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fc60: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x57FC60u;
    SET_GPR_U32(ctx, 31, 0x57FC68u);
    ctx->pc = 0x57FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FC60u;
    // 0x57fc64: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x57FC60u, 0x57FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FC68u;
label_57fc68:
    // 0x57fc68: 0xaf9493b0  sw          $s4, -0x6C50($gp)
    ctx->pc = 0x57fc68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939568), GPR_U32(ctx, 20));
label_57fc6c:
    // 0x57fc6c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x57fc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57fc70: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x57fc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57fc74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x57fc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57fc78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x57fc78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57fc7c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x57fc7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57fc80: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x57fc80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57fc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fc88: 0x3e00008  jr          $ra
    ctx->pc = 0x57FC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FC88u;
        // 0x57fc8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FC90u;
}
