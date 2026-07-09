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

// Function: sub_003E7D40
// Address: 0x3e7d40 - 0x3e7e40
void sub_003E7D40_0x3e7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7D40_0x3e7d40");
#endif

    switch (ctx->pc) {
        case 0x3e7d80u: goto label_3e7d80;
        case 0x3e7d90u: goto label_3e7d90;
        case 0x3e7d98u: goto label_3e7d98;
        case 0x3e7da4u: goto label_3e7da4;
        case 0x3e7db4u: goto label_3e7db4;
        case 0x3e7e04u: goto label_3e7e04;
        default: break;
    }

    ctx->pc = 0x3e7d40u;

    // 0x3e7d40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3e7d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3e7d44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3e7d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3e7d48: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e7d48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7d4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3e7d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3e7d50: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3e7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3e7d54: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3e7d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3e7d58: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x3e7d58u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x3e7d5c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3e7d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3e7d60: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x3e7d60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x3e7d64: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3e7d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3e7d68: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3e7d68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7d6c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3e7d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3e7d70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3e7d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e7d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e7d78: 0xc0fa7d8  jal         func_3E9F60
    ctx->pc = 0x3E7D78u;
    SET_GPR_U32(ctx, 31, 0x3E7D80u);
    ctx->pc = 0x3E7D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7D78u;
    // 0x3e7d7c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x3E7D78u, 0x3E7D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7D80u;
label_3e7d80:
    // 0x3e7d80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e7d80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7d84: 0x1a600018  blez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E7D84u;
    {
        const bool branch_taken_0x3e7d84 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x3E7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7D84u;
        // 0x3e7d88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7d84) {
            ctx->pc = 0x3E7DE8u;
            goto label_3e7de8;
        }
    }
    ctx->pc = 0x3E7D8Cu;
    // 0x3e7d8c: 0x0  nop
    ctx->pc = 0x3e7d8cu;
    // NOP
label_3e7d90:
    // 0x3e7d90: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3E7D90u;
    SET_GPR_U32(ctx, 31, 0x3E7D98u);
    ctx->pc = 0x3E7D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7D90u;
    // 0x3e7d94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3E7D90u, 0x3E7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7D98u;
label_3e7d98:
    // 0x3e7d98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e7d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7d9c: 0xc0fa596  jal         func_3E9658
    ctx->pc = 0x3E7D9Cu;
    SET_GPR_U32(ctx, 31, 0x3E7DA4u);
    ctx->pc = 0x3E7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7D9Cu;
    // 0x3e7da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9658u, 0x3E7D9Cu, 0x3E7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7DA4u;
label_3e7da4:
    // 0x3e7da4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E7DA4u;
    {
        const bool branch_taken_0x3e7da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7DA4u;
        // 0x3e7da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7da4) {
            ctx->pc = 0x3E7DD8u;
            goto label_3e7dd8;
        }
    }
    ctx->pc = 0x3E7DACu;
    // 0x3e7dac: 0xc0fa5e8  jal         func_3E97A0
    ctx->pc = 0x3E7DACu;
    SET_GPR_U32(ctx, 31, 0x3E7DB4u);
    ctx->pc = 0x3E7DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7DACu;
    // 0x3e7db0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x3E7DACu, 0x3E7DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7DB4u;
label_3e7db4:
    // 0x3e7db4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E7DB4u;
    {
        const bool branch_taken_0x3e7db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7db4) {
            ctx->pc = 0x3E7DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7DB4u;
            // 0x3e7db8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7DDCu;
            goto label_3e7ddc;
        }
    }
    ctx->pc = 0x3E7DBCu;
    // 0x3e7dbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e7dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e7dc0: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x3e7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x3e7dc4: 0x242182b  sltu        $v1, $s2, $v0
    ctx->pc = 0x3e7dc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3e7dc8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E7DC8u;
    {
        const bool branch_taken_0x3e7dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7dc8) {
            ctx->pc = 0x3E7DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7DC8u;
            // 0x3e7dcc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7DDCu;
            goto label_3e7ddc;
        }
    }
    ctx->pc = 0x3E7DD0u;
    // 0x3e7dd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e7dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7dd4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3e7dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e7dd8:
    // 0x3e7dd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3e7dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3e7ddc:
    // 0x3e7ddc: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x3e7ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3e7de0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3E7DE0u;
    {
        const bool branch_taken_0x3e7de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7DE0u;
        // 0x3e7de4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7de0) {
            ctx->pc = 0x3E7D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7d90;
        }
    }
    ctx->pc = 0x3E7DE8u;
label_3e7de8:
    // 0x3e7de8: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E7DE8u;
    {
        const bool branch_taken_0x3e7de8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7DE8u;
        // 0x3e7dec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7de8) {
            ctx->pc = 0x3E7E0Cu;
            goto label_3e7e0c;
        }
    }
    ctx->pc = 0x3E7DF0u;
    // 0x3e7df0: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x3e7df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3e7df4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e7df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e7df8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e7df8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7dfc: 0xc0f9ee8  jal         func_3E7BA0
    ctx->pc = 0x3E7DFCu;
    SET_GPR_U32(ctx, 31, 0x3E7E04u);
    ctx->pc = 0x3E7E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7DFCu;
    // 0x3e7e00: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7BA0u, 0x3E7DFCu, 0x3E7E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7E04u;
label_3e7e04:
    // 0x3e7e04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E7E04u;
    {
        const bool branch_taken_0x3e7e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7E04u;
        // 0x3e7e08: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7e04) {
            ctx->pc = 0x3E7E14u;
            goto label_3e7e14;
        }
    }
    ctx->pc = 0x3E7E0Cu;
label_3e7e0c:
    // 0x3e7e0c: 0x2416fffb  addiu       $s6, $zero, -0x5
    ctx->pc = 0x3e7e0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3e7e10: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3e7e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3e7e14:
    // 0x3e7e14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3e7e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e7e18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3e7e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e7e1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3e7e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e7e20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3e7e20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e7e24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3e7e24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e7e28: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3e7e28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e7e2c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3e7e2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e7e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e7e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e7e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7E34u;
        // 0x3e7e38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7E3Cu;
    // 0x3e7e3c: 0x0  nop
    ctx->pc = 0x3e7e3cu;
    // NOP
}
