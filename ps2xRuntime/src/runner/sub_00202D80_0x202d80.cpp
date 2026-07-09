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

// Function: sub_00202D80
// Address: 0x202d80 - 0x203010
void sub_00202D80_0x202d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202D80_0x202d80");
#endif

    switch (ctx->pc) {
        case 0x202db4u: goto label_202db4;
        case 0x202dd8u: goto label_202dd8;
        case 0x202df0u: goto label_202df0;
        case 0x202e00u: goto label_202e00;
        case 0x202e18u: goto label_202e18;
        case 0x202e2cu: goto label_202e2c;
        case 0x202e40u: goto label_202e40;
        case 0x202e5cu: goto label_202e5c;
        case 0x202e78u: goto label_202e78;
        case 0x202e98u: goto label_202e98;
        case 0x202eb4u: goto label_202eb4;
        case 0x202ed4u: goto label_202ed4;
        case 0x202ee8u: goto label_202ee8;
        case 0x202f04u: goto label_202f04;
        case 0x202f4cu: goto label_202f4c;
        case 0x202f64u: goto label_202f64;
        case 0x202f78u: goto label_202f78;
        case 0x202f94u: goto label_202f94;
        case 0x202fa8u: goto label_202fa8;
        case 0x202fbcu: goto label_202fbc;
        case 0x202fd8u: goto label_202fd8;
        case 0x202fecu: goto label_202fec;
        default: break;
    }

    ctx->pc = 0x202d80u;

    // 0x202d80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x202d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x202d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x202d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d88: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x202d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x202d8c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x202d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x202d90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202d94: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x202d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x202d98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x202d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x202d9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x202d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202da0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x202da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x202da4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x202da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202da8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x202dac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x202DACu;
    SET_GPR_U32(ctx, 31, 0x202DB4u);
    ctx->pc = 0x202DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DACu;
    // 0x202db0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x202DACu, 0x202DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DB4u;
label_202db4:
    // 0x202db4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x202db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x202db8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x202db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x202dbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x202dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x202dc0: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x202dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x202dc4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x202dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x202dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202dcc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x202dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x202dd0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202DD0u;
    SET_GPR_U32(ctx, 31, 0x202DD8u);
    ctx->pc = 0x202DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DD0u;
    // 0x202dd4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202DD0u, 0x202DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DD8u;
label_202dd8:
    // 0x202dd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202DD8u;
    {
        const bool branch_taken_0x202dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202DD8u;
        // 0x202ddc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202dd8) {
            ctx->pc = 0x202DF0u;
            goto label_202df0;
        }
    }
    ctx->pc = 0x202DE0u;
    // 0x202de0: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x202de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x202de4: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x202de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x202de8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x202DE8u;
    SET_GPR_U32(ctx, 31, 0x202DF0u);
    ctx->pc = 0x202DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DE8u;
    // 0x202dec: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x202DE8u, 0x202DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202DF0u;
label_202df0:
    // 0x202df0: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x202df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x202df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202df8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202DF8u;
    SET_GPR_U32(ctx, 31, 0x202E00u);
    ctx->pc = 0x202DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202DF8u;
    // 0x202dfc: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202DF8u, 0x202E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E00u;
label_202e00:
    // 0x202e00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202E00u;
    {
        const bool branch_taken_0x202e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E00u;
        // 0x202e04: 0x3c055054  lui         $a1, 0x5054 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e00) {
            ctx->pc = 0x202E18u;
            goto label_202e18;
        }
    }
    ctx->pc = 0x202E08u;
    // 0x202e08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e0c: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x202e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x202e10: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x202E10u;
    SET_GPR_U32(ctx, 31, 0x202E18u);
    ctx->pc = 0x202E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E10u;
    // 0x202e14: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x202E10u, 0x202E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E18u;
label_202e18:
    // 0x202e18: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202e1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x202e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x202e20: 0x24a553c0  addiu       $a1, $a1, 0x53C0
    ctx->pc = 0x202e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21440));
    // 0x202e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202E24u;
    SET_GPR_U32(ctx, 31, 0x202E2Cu);
    ctx->pc = 0x202E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E24u;
    // 0x202e28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202E24u, 0x202E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E2Cu;
label_202e2c:
    // 0x202e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e30: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x202E30u;
    {
        const bool branch_taken_0x202e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E30u;
        // 0x202e34: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e30) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202E38u;
    // 0x202e38: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x202E38u;
    SET_GPR_U32(ctx, 31, 0x202E40u);
    ctx->pc = 0x202E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E38u;
    // 0x202e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x202E38u, 0x202E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E40u;
label_202e40:
    // 0x202e40: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x202e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x202e44: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x202e44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x202e48: 0x24a57330  addiu       $a1, $a1, 0x7330
    ctx->pc = 0x202e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29488));
    // 0x202e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202E54u;
    SET_GPR_U32(ctx, 31, 0x202E5Cu);
    ctx->pc = 0x202E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E54u;
    // 0x202e58: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202E54u, 0x202E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E5Cu;
label_202e5c:
    // 0x202e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e60: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x202E60u;
    {
        const bool branch_taken_0x202e60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E60u;
        // 0x202e64: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e60) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202E68u;
    // 0x202e68: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x202e68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202e6c: 0x24a553f0  addiu       $a1, $a1, 0x53F0
    ctx->pc = 0x202e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21488));
    // 0x202e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202E70u;
    SET_GPR_U32(ctx, 31, 0x202E78u);
    ctx->pc = 0x202E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E70u;
    // 0x202e74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202E70u, 0x202E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E78u;
label_202e78:
    // 0x202e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e7c: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x202E7Cu;
    {
        const bool branch_taken_0x202e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E7Cu;
        // 0x202e80: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e7c) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202E84u;
    // 0x202e84: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x202e84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202e88: 0x24a55430  addiu       $a1, $a1, 0x5430
    ctx->pc = 0x202e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21552));
    // 0x202e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202E90u;
    SET_GPR_U32(ctx, 31, 0x202E98u);
    ctx->pc = 0x202E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E90u;
    // 0x202e94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202E90u, 0x202E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E98u;
label_202e98:
    // 0x202e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202e9c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x202E9Cu;
    {
        const bool branch_taken_0x202e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E9Cu;
        // 0x202ea0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202e9c) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202EA4u;
    // 0x202ea4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x202ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202ea8: 0x24a55460  addiu       $a1, $a1, 0x5460
    ctx->pc = 0x202ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21600));
    // 0x202eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202EACu;
    SET_GPR_U32(ctx, 31, 0x202EB4u);
    ctx->pc = 0x202EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202EACu;
    // 0x202eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202EACu, 0x202EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202EB4u;
label_202eb4:
    // 0x202eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202eb8: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x202EB8u;
    {
        const bool branch_taken_0x202eb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EB8u;
        // 0x202ebc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202eb8) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202EC0u;
    // 0x202ec0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x202ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202ec4: 0x24a554a0  addiu       $a1, $a1, 0x54A0
    ctx->pc = 0x202ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21664));
    // 0x202ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ecc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202ECCu;
    SET_GPR_U32(ctx, 31, 0x202ED4u);
    ctx->pc = 0x202ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202ECCu;
    // 0x202ed0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202ECCu, 0x202ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202ED4u;
label_202ed4:
    // 0x202ed4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ed8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x202ED8u;
    {
        const bool branch_taken_0x202ed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202ED8u;
        // 0x202edc: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ed8) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202EE0u;
    // 0x202ee0: 0xc080a4e  jal         func_202938
    ctx->pc = 0x202EE0u;
    SET_GPR_U32(ctx, 31, 0x202EE8u);
    ctx->pc = 0x202EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202EE0u;
    // 0x202ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202938u, 0x202EE0u, 0x202EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202EE8u;
label_202ee8:
    // 0x202ee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202eec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202EECu;
    {
        const bool branch_taken_0x202eec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EECu;
        // 0x202ef0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202eec) {
            ctx->pc = 0x202F08u;
            goto label_202f08;
        }
    }
    ctx->pc = 0x202EF4u;
    // 0x202ef4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x202ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202ef8: 0x24a554d0  addiu       $a1, $a1, 0x54D0
    ctx->pc = 0x202ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21712));
    // 0x202efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202EFCu;
    SET_GPR_U32(ctx, 31, 0x202F04u);
    ctx->pc = 0x202F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202EFCu;
    // 0x202f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202EFCu, 0x202F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F04u;
label_202f04:
    // 0x202f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202f08:
    // 0x202f08: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x202F08u;
    {
        const bool branch_taken_0x202f08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F08u;
        // 0x202f0c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f08) {
            ctx->pc = 0x202F2Cu;
            goto label_202f2c;
        }
    }
    ctx->pc = 0x202F10u;
    // 0x202f10: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x202f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x202f14: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202F14u;
    {
        const bool branch_taken_0x202f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F14u;
        // 0x202f18: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f14) {
            ctx->pc = 0x202F2Cu;
            goto label_202f2c;
        }
    }
    ctx->pc = 0x202F1Cu;
    // 0x202f1c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202F1Cu;
    {
        const bool branch_taken_0x202f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x202F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F1Cu;
        // 0x202f20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f1c) {
            ctx->pc = 0x202F2Cu;
            goto label_202f2c;
        }
    }
    ctx->pc = 0x202F24u;
    // 0x202f24: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202F24u;
    {
        const bool branch_taken_0x202f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x202F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F24u;
        // 0x202f28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f24) {
            ctx->pc = 0x202F34u;
            goto label_202f34;
        }
    }
    ctx->pc = 0x202F2Cu;
label_202f2c:
    // 0x202f2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_202f34:
    // 0x202f34: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x202F34u;
    {
        const bool branch_taken_0x202f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x202F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F34u;
        // 0x202f38: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f34) {
            ctx->pc = 0x202F54u;
            goto label_202f54;
        }
    }
    ctx->pc = 0x202F3Cu;
    // 0x202f3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x202F3Cu;
    {
        const bool branch_taken_0x202f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F3Cu;
        // 0x202f40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f3c) {
            ctx->pc = 0x202F64u;
            goto label_202f64;
        }
    }
    ctx->pc = 0x202F44u;
    // 0x202f44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202F44u;
    SET_GPR_U32(ctx, 31, 0x202F4Cu);
    ctx->pc = 0x202F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F44u;
    // 0x202f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202F44u, 0x202F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F4Cu;
label_202f4c:
    // 0x202f4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x202F4Cu;
    {
        const bool branch_taken_0x202f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F4Cu;
        // 0x202f50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f4c) {
            ctx->pc = 0x202F64u;
            goto label_202f64;
        }
    }
    ctx->pc = 0x202F54u;
label_202f54:
    // 0x202f54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x202F54u;
    {
        const bool branch_taken_0x202f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202f54) {
            ctx->pc = 0x202F64u;
            goto label_202f64;
        }
    }
    ctx->pc = 0x202F5Cu;
    // 0x202f5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202F5Cu;
    SET_GPR_U32(ctx, 31, 0x202F64u);
    ctx->pc = 0x202F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F5Cu;
    // 0x202f60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202F5Cu, 0x202F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F64u;
label_202f64:
    // 0x202f64: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x202F64u;
    {
        const bool branch_taken_0x202f64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F64u;
        // 0x202f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f64) {
            ctx->pc = 0x202FA8u;
            goto label_202fa8;
        }
    }
    ctx->pc = 0x202F6Cu;
    // 0x202f6c: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x202f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x202f70: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202F70u;
    SET_GPR_U32(ctx, 31, 0x202F78u);
    ctx->pc = 0x202F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F70u;
    // 0x202f74: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202F70u, 0x202F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F78u;
label_202f78:
    // 0x202f78: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x202F78u;
    {
        const bool branch_taken_0x202f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202f78) {
            ctx->pc = 0x202FA8u;
            goto label_202fa8;
        }
    }
    ctx->pc = 0x202F80u;
    // 0x202f80: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202F80u;
    {
        const bool branch_taken_0x202f80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F80u;
        // 0x202f84: 0x3c055554  lui         $a1, 0x5554 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f80) {
            ctx->pc = 0x202F9Cu;
            goto label_202f9c;
        }
    }
    ctx->pc = 0x202F88u;
    // 0x202f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f8c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202F8Cu;
    SET_GPR_U32(ctx, 31, 0x202F94u);
    ctx->pc = 0x202F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202F8Cu;
    // 0x202f90: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202F8Cu, 0x202F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F94u;
label_202f94:
    // 0x202f94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202F94u;
    {
        const bool branch_taken_0x202f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202F94u;
        // 0x202f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202f94) {
            ctx->pc = 0x202FA8u;
            goto label_202fa8;
        }
    }
    ctx->pc = 0x202F9Cu;
label_202f9c:
    // 0x202f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fa0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202FA0u;
    SET_GPR_U32(ctx, 31, 0x202FA8u);
    ctx->pc = 0x202FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FA0u;
    // 0x202fa4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202FA0u, 0x202FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FA8u;
label_202fa8:
    // 0x202fa8: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x202FA8u;
    {
        const bool branch_taken_0x202fa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FA8u;
        // 0x202fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fa8) {
            ctx->pc = 0x202FECu;
            goto label_202fec;
        }
    }
    ctx->pc = 0x202FB0u;
    // 0x202fb0: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x202fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x202fb4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202FB4u;
    SET_GPR_U32(ctx, 31, 0x202FBCu);
    ctx->pc = 0x202FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FB4u;
    // 0x202fb8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202FB4u, 0x202FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FBCu;
label_202fbc:
    // 0x202fbc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x202FBCu;
    {
        const bool branch_taken_0x202fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FBCu;
        // 0x202fc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fbc) {
            ctx->pc = 0x202FF0u;
            goto label_202ff0;
        }
    }
    ctx->pc = 0x202FC4u;
    // 0x202fc4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202FC4u;
    {
        const bool branch_taken_0x202fc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FC4u;
        // 0x202fc8: 0x3c055054  lui         $a1, 0x5054 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fc4) {
            ctx->pc = 0x202FE0u;
            goto label_202fe0;
        }
    }
    ctx->pc = 0x202FCCu;
    // 0x202fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fd0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202FD0u;
    SET_GPR_U32(ctx, 31, 0x202FD8u);
    ctx->pc = 0x202FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FD0u;
    // 0x202fd4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202FD0u, 0x202FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FD8u;
label_202fd8:
    // 0x202fd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202FD8u;
    {
        const bool branch_taken_0x202fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FD8u;
        // 0x202fdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fd8) {
            ctx->pc = 0x202FECu;
            goto label_202fec;
        }
    }
    ctx->pc = 0x202FE0u;
label_202fe0:
    // 0x202fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fe4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202FE4u;
    SET_GPR_U32(ctx, 31, 0x202FECu);
    ctx->pc = 0x202FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202FE4u;
    // 0x202fe8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202FE4u, 0x202FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202FECu;
label_202fec:
    // 0x202fec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_202ff0:
    // 0x202ff0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x202ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202ff4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x202ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202ff8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x202ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202ffc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x202ffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203000: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x203000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203004: 0x3e00008  jr          $ra
    ctx->pc = 0x203004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203004u;
        // 0x203008: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20300Cu;
    // 0x20300c: 0x0  nop
    ctx->pc = 0x20300cu;
    // NOP
}
