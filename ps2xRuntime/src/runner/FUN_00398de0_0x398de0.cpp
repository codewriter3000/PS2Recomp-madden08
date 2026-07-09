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

// Function: FUN_00398de0
// Address: 0x398de0 - 0x398ec4
void FUN_00398de0_0x398de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398de0_0x398de0");
#endif

    switch (ctx->pc) {
        case 0x398de0u: goto label_398de0;
        case 0x398de4u: goto label_398de4;
        case 0x398de8u: goto label_398de8;
        case 0x398decu: goto label_398dec;
        case 0x398df0u: goto label_398df0;
        case 0x398df4u: goto label_398df4;
        case 0x398df8u: goto label_398df8;
        case 0x398dfcu: goto label_398dfc;
        case 0x398e00u: goto label_398e00;
        case 0x398e04u: goto label_398e04;
        case 0x398e08u: goto label_398e08;
        case 0x398e0cu: goto label_398e0c;
        case 0x398e10u: goto label_398e10;
        case 0x398e14u: goto label_398e14;
        case 0x398e18u: goto label_398e18;
        case 0x398e1cu: goto label_398e1c;
        case 0x398e20u: goto label_398e20;
        case 0x398e24u: goto label_398e24;
        case 0x398e28u: goto label_398e28;
        case 0x398e2cu: goto label_398e2c;
        case 0x398e30u: goto label_398e30;
        case 0x398e34u: goto label_398e34;
        case 0x398e38u: goto label_398e38;
        case 0x398e3cu: goto label_398e3c;
        case 0x398e40u: goto label_398e40;
        case 0x398e44u: goto label_398e44;
        case 0x398e48u: goto label_398e48;
        case 0x398e4cu: goto label_398e4c;
        case 0x398e50u: goto label_398e50;
        case 0x398e54u: goto label_398e54;
        case 0x398e58u: goto label_398e58;
        case 0x398e5cu: goto label_398e5c;
        case 0x398e60u: goto label_398e60;
        case 0x398e64u: goto label_398e64;
        case 0x398e68u: goto label_398e68;
        case 0x398e6cu: goto label_398e6c;
        case 0x398e70u: goto label_398e70;
        case 0x398e74u: goto label_398e74;
        case 0x398e78u: goto label_398e78;
        case 0x398e7cu: goto label_398e7c;
        case 0x398e80u: goto label_398e80;
        case 0x398e84u: goto label_398e84;
        case 0x398e88u: goto label_398e88;
        case 0x398e8cu: goto label_398e8c;
        case 0x398e90u: goto label_398e90;
        case 0x398e94u: goto label_398e94;
        case 0x398e98u: goto label_398e98;
        case 0x398e9cu: goto label_398e9c;
        case 0x398ea0u: goto label_398ea0;
        case 0x398ea4u: goto label_398ea4;
        case 0x398ea8u: goto label_398ea8;
        case 0x398eacu: goto label_398eac;
        case 0x398eb0u: goto label_398eb0;
        case 0x398eb4u: goto label_398eb4;
        case 0x398eb8u: goto label_398eb8;
        case 0x398ebcu: goto label_398ebc;
        case 0x398ec0u: goto label_398ec0;
        default: break;
    }

    ctx->pc = 0x398de0u;

label_398de0:
    // 0x398de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x398de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_398de4:
    // 0x398de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398de8:
    // 0x398de8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x398de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_398dec:
    // 0x398dec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x398decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_398df0:
    // 0x398df0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x398df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_398df4:
    // 0x398df4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x398df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_398df8:
    // 0x398df8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_398dfc:
    if (ctx->pc == 0x398DFCu) {
        ctx->pc = 0x398DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DF8u;
        // 0x398dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E00u;
        goto label_398e00;
    }
    ctx->pc = 0x398DF8u;
    {
        const bool branch_taken_0x398df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DF8u;
        // 0x398dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398df8) {
            ctx->pc = 0x398EA0u;
            goto label_398ea0;
        }
    }
    ctx->pc = 0x398E00u;
label_398e00:
    // 0x398e00: 0xc0e94b8  jal         func_3A52E0
label_398e04:
    if (ctx->pc == 0x398E04u) {
        ctx->pc = 0x398E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E00u;
        // 0x398e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E08u;
        goto label_398e08;
    }
    ctx->pc = 0x398E00u;
    SET_GPR_U32(ctx, 31, 0x398E08u);
    ctx->pc = 0x398E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E00u;
    // 0x398e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x398E00u, 0x398E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E08u;
label_398e08:
    // 0x398e08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x398e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_398e0c:
    // 0x398e0c: 0xc0e94d2  jal         func_3A5348
label_398e10:
    if (ctx->pc == 0x398E10u) {
        ctx->pc = 0x398E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E0Cu;
        // 0x398e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E14u;
        goto label_398e14;
    }
    ctx->pc = 0x398E0Cu;
    SET_GPR_U32(ctx, 31, 0x398E14u);
    ctx->pc = 0x398E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E0Cu;
    // 0x398e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398E0Cu, 0x398E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E14u;
label_398e14:
    // 0x398e14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x398e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_398e18:
    // 0x398e18: 0xc0e94d2  jal         func_3A5348
label_398e1c:
    if (ctx->pc == 0x398E1Cu) {
        ctx->pc = 0x398E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E18u;
        // 0x398e1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E20u;
        goto label_398e20;
    }
    ctx->pc = 0x398E18u;
    SET_GPR_U32(ctx, 31, 0x398E20u);
    ctx->pc = 0x398E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E18u;
    // 0x398e1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398E18u, 0x398E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E20u;
label_398e20:
    // 0x398e20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x398e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398e24:
    // 0x398e24: 0xc1162a0  jal         func_458A80
label_398e28:
    if (ctx->pc == 0x398E28u) {
        ctx->pc = 0x398E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E24u;
        // 0x398e28: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E2Cu;
        goto label_398e2c;
    }
    ctx->pc = 0x398E24u;
    SET_GPR_U32(ctx, 31, 0x398E2Cu);
    ctx->pc = 0x398E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E24u;
    // 0x398e28: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x398E24u, 0x398E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E2Cu;
label_398e2c:
    // 0x398e2c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_398e30:
    if (ctx->pc == 0x398E30u) {
        ctx->pc = 0x398E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E2Cu;
        // 0x398e30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E34u;
        goto label_398e34;
    }
    ctx->pc = 0x398E2Cu;
    {
        const bool branch_taken_0x398e2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x398E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E2Cu;
        // 0x398e30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398e2c) {
            ctx->pc = 0x398E64u;
            goto label_398e64;
        }
    }
    ctx->pc = 0x398E34u;
label_398e34:
    // 0x398e34: 0xc1eba78  jal         func_7AE9E0
label_398e38:
    if (ctx->pc == 0x398E38u) {
        ctx->pc = 0x398E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E34u;
        // 0x398e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E3Cu;
        goto label_398e3c;
    }
    ctx->pc = 0x398E34u;
    SET_GPR_U32(ctx, 31, 0x398E3Cu);
    ctx->pc = 0x398E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398E34u;
    // 0x398e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x398E34u, 0x398E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E3Cu;
label_398e3c:
    // 0x398e3c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x398e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_398e40:
    // 0x398e40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x398e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398e44:
    // 0x398e44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x398e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_398e48:
    // 0x398e48: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x398e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_398e4c:
    // 0x398e4c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x398e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_398e50:
    // 0x398e50: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x398e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_398e54:
    // 0x398e54: 0x40f809  jalr        $v0
label_398e58:
    if (ctx->pc == 0x398E58u) {
        ctx->pc = 0x398E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E54u;
        // 0x398e58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E5Cu;
        goto label_398e5c;
    }
    ctx->pc = 0x398E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398E5Cu);
        ctx->pc = 0x398E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E54u;
        // 0x398e58: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E54u, 0x398E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398E5Cu;
label_398e5c:
    // 0x398e5c: 0x10000008  b           . + 4 + (0x8 << 2)
label_398e60:
    if (ctx->pc == 0x398E60u) {
        ctx->pc = 0x398E64u;
        goto label_398e64;
    }
    ctx->pc = 0x398E5Cu;
    {
        const bool branch_taken_0x398e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x398e5c) {
            ctx->pc = 0x398E80u;
            goto label_398e80;
        }
    }
    ctx->pc = 0x398E64u;
label_398e64:
    // 0x398e64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x398e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_398e68:
    // 0x398e68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x398e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_398e6c:
    // 0x398e6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x398e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398e70:
    // 0x398e70: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x398e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_398e74:
    // 0x398e74: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x398e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_398e78:
    // 0x398e78: 0x60f809  jalr        $v1
label_398e7c:
    if (ctx->pc == 0x398E7Cu) {
        ctx->pc = 0x398E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E78u;
        // 0x398e7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398E80u;
        goto label_398e80;
    }
    ctx->pc = 0x398E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398E80u);
        ctx->pc = 0x398E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E78u;
        // 0x398e7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E78u, 0x398E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398E80u;
label_398e80:
    // 0x398e80: 0xc1171a0  jal         func_45C680
label_398e84:
    if (ctx->pc == 0x398E84u) {
        ctx->pc = 0x398E88u;
        goto label_398e88;
    }
    ctx->pc = 0x398E80u;
    SET_GPR_U32(ctx, 31, 0x398E88u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398E80u, 0x398E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398E88u;
label_398e88:
    // 0x398e88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398e8c:
    // 0x398e8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x398e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398e90:
    // 0x398e90: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x398e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_398e94:
    // 0x398e94: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x398e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_398e98:
    // 0x398e98: 0xc0f809  jalr        $a2
label_398e9c:
    if (ctx->pc == 0x398E9Cu) {
        ctx->pc = 0x398E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E98u;
        // 0x398e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EA0u;
        goto label_398ea0;
    }
    ctx->pc = 0x398E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398EA0u);
        ctx->pc = 0x398E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398E98u;
        // 0x398e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398E98u, 0x398EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398EA0u;
label_398ea0:
    // 0x398ea0: 0xc0e94f0  jal         func_3A53C0
label_398ea4:
    if (ctx->pc == 0x398EA4u) {
        ctx->pc = 0x398EA8u;
        goto label_398ea8;
    }
    ctx->pc = 0x398EA0u;
    SET_GPR_U32(ctx, 31, 0x398EA8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398EA0u, 0x398EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EA8u;
label_398ea8:
    // 0x398ea8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x398ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_398eac:
    // 0x398eac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x398eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398eb0:
    // 0x398eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x398eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398eb4:
    // 0x398eb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x398eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398eb8:
    // 0x398eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398ebc:
    // 0x398ebc: 0x3e00008  jr          $ra
label_398ec0:
    if (ctx->pc == 0x398EC0u) {
        ctx->pc = 0x398EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EBCu;
        // 0x398ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EC4u;
        goto label_fallthrough_0x398ebc;
    }
    ctx->pc = 0x398EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EBCu;
        // 0x398ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398ebc:
    ctx->pc = 0x398EC4u;
}
