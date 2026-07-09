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

// Function: FUN_00204d60
// Address: 0x204d60 - 0x204f88
void FUN_00204d60_0x204d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204d60_0x204d60");
#endif

    switch (ctx->pc) {
        case 0x204dc4u: goto label_204dc4;
        case 0x204dd8u: goto label_204dd8;
        case 0x204de8u: goto label_204de8;
        case 0x204df8u: goto label_204df8;
        case 0x204e38u: goto label_204e38;
        case 0x204e50u: goto label_204e50;
        case 0x204ea4u: goto label_204ea4;
        case 0x204ec0u: goto label_204ec0;
        case 0x204ed0u: goto label_204ed0;
        case 0x204f4cu: goto label_204f4c;
        case 0x204f60u: goto label_204f60;
        default: break;
    }

    ctx->pc = 0x204d60u;

    // 0x204d60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x204d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x204d64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x204d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x204d68: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x204d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x204d6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x204d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x204d70: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x204d70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x204d74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204d78: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x204d78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x204d7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x204d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x204d80: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x204d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x204d84: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x204d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x204d88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x204d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x204d8c: 0x24a56788  addiu       $a1, $a1, 0x6788
    ctx->pc = 0x204d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26504));
    // 0x204d90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x204d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x204d94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204d98: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x204d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x204d9c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x204d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x204da0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x204da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x204da4: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x204da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x204da8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x204da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x204dac: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x204dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x204db0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x204db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x204db4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x204db4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x204db8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x204db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x204dbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204DBCu;
    SET_GPR_U32(ctx, 31, 0x204DC4u);
    ctx->pc = 0x204DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204DBCu;
    // 0x204dc0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204DBCu, 0x204DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204DC4u;
label_204dc4:
    // 0x204dc4: 0x97b00010  lhu         $s0, 0x10($sp)
    ctx->pc = 0x204dc4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204dc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x204dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204dcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x204dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204dd0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x204DD0u;
    SET_GPR_U32(ctx, 31, 0x204DD8u);
    ctx->pc = 0x204DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204DD0u;
    // 0x204dd4: 0x102180  sll         $a0, $s0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x204DD0u, 0x204DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204DD8u;
label_204dd8:
    // 0x204dd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x204dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ddc: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x204DDCu;
    {
        const bool branch_taken_0x204ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x204DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204DDCu;
        // 0x204de0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ddc) {
            ctx->pc = 0x204E24u;
            goto label_204e24;
        }
    }
    ctx->pc = 0x204DE4u;
    // 0x204de4: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x204de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_204de8:
    // 0x204de8: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x204de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x204dec: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x204decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x204df0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x204df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x204df4: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x204df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_204df8:
    // 0x204df8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x204df8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x204dfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x204dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x204e00: 0x0  nop
    ctx->pc = 0x204e00u;
    // NOP
    // 0x204e04: 0x0  nop
    ctx->pc = 0x204e04u;
    // NOP
    // 0x204e08: 0x0  nop
    ctx->pc = 0x204e08u;
    // NOP
    // 0x204e0c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204E0Cu;
    {
        const bool branch_taken_0x204e0c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x204E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E0Cu;
        // 0x204e10: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e0c) {
            ctx->pc = 0x204DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204df8;
        }
    }
    ctx->pc = 0x204E14u;
    // 0x204e14: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x204e14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e18: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x204e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x204e1c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x204E1Cu;
    {
        const bool branch_taken_0x204e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E1Cu;
        // 0x204e20: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e1c) {
            ctx->pc = 0x204DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204de8;
        }
    }
    ctx->pc = 0x204E24u;
label_204e24:
    // 0x204e24: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x204e24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x204e28: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x204E28u;
    {
        const bool branch_taken_0x204e28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x204E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E28u;
        // 0x204e2c: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e28) {
            ctx->pc = 0x204E90u;
            goto label_204e90;
        }
    }
    ctx->pc = 0x204E30u;
    // 0x204e30: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x204e30u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x204e34: 0x2670ffc0  addiu       $s0, $s3, -0x40
    ctx->pc = 0x204e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967232));
label_204e38:
    // 0x204e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e3c: 0x26a567f0  addiu       $a1, $s5, 0x67F0
    ctx->pc = 0x204e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 26608));
    // 0x204e40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e44: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x204e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x204e48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204E48u;
    SET_GPR_U32(ctx, 31, 0x204E50u);
    ctx->pc = 0x204E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204E48u;
    // 0x204e4c: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204E48u, 0x204E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204E50u;
label_204e50:
    // 0x204e50: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x204e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204e54: 0x14910003  bne         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204E54u;
    {
        const bool branch_taken_0x204e54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x204E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E54u;
        // 0x204e58: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e54) {
            ctx->pc = 0x204E64u;
            goto label_204e64;
        }
    }
    ctx->pc = 0x204E5Cu;
    // 0x204e5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x204E5Cu;
    {
        const bool branch_taken_0x204e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E5Cu;
        // 0x204e60: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e5c) {
            ctx->pc = 0x204E78u;
            goto label_204e78;
        }
    }
    ctx->pc = 0x204E64u;
label_204e64:
    // 0x204e64: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x204e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x204e68: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x204e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x204e6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x204e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e70: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x204e70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x204e74: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x204e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
label_204e78:
    // 0x204e78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x204e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x204e7c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x204e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x204e80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x204e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x204e84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x204e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x204e88: 0x1240ffeb  beqz        $s2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x204E88u;
    {
        const bool branch_taken_0x204e88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E88u;
        // 0x204e8c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e88) {
            ctx->pc = 0x204E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204e38;
        }
    }
    ctx->pc = 0x204E90u;
label_204e90:
    // 0x204e90: 0x142180  sll         $a0, $s4, 6
    ctx->pc = 0x204e90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x204e94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x204e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x204e98: 0xac342e54  sw          $s4, 0x2E54($at)
    ctx->pc = 0x204e98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x912E54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E54u, _value); } while (0);
    // 0x204e9c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x204E9Cu;
    SET_GPR_U32(ctx, 31, 0x204EA4u);
    ctx->pc = 0x204EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204E9Cu;
    // 0x204ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x204E9Cu, 0x204EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204EA4u;
label_204ea4:
    // 0x204ea4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x204ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x204ea8: 0x8c632e54  lw          $v1, 0x2E54($v1)
    ctx->pc = 0x204ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E54u));
    // 0x204eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204eb0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x204EB0u;
    {
        const bool branch_taken_0x204eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x204EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EB0u;
        // 0x204eb4: 0xaf82d8e4  sw          $v0, -0x271C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204eb0) {
            ctx->pc = 0x204F18u;
            goto label_204f18;
        }
    }
    ctx->pc = 0x204EB8u;
    // 0x204eb8: 0x3c0a0100  lui         $t2, 0x100
    ctx->pc = 0x204eb8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)256 << 16));
    // 0x204ebc: 0x44180  sll         $t0, $a0, 6
    ctx->pc = 0x204ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
label_204ec0:
    // 0x204ec0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x204ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ec4: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x204ec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x204ec8: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x204ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x204ecc: 0x1133021  addu        $a2, $t0, $s3
    ctx->pc = 0x204eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 19)));
label_204ed0:
    // 0x204ed0: 0x8f82d8e4  lw          $v0, -0x271C($gp)
    ctx->pc = 0x204ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957284)));
    // 0x204ed4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x204ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x204ed8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x204ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x204edc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x204edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ee0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x204ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x204ee4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x204ee4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x204ee8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x204ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x204eec: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x204eecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x204ef0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x204ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x204ef4: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x204ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x204ef8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x204EF8u;
    {
        const bool branch_taken_0x204ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EF8u;
        // 0x204efc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ef8) {
            ctx->pc = 0x204ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204ed0;
        }
    }
    ctx->pc = 0x204F00u;
    // 0x204f00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x204f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x204f04: 0x8c422e54  lw          $v0, 0x2E54($v0)
    ctx->pc = 0x204f04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E54u));
    // 0x204f08: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x204f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204f0c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x204f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x204f10: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x204F10u;
    {
        const bool branch_taken_0x204f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204f10) {
            ctx->pc = 0x204F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204F10u;
            // 0x204f14: 0x44180  sll         $t0, $a0, 6 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_204ec0;
        }
    }
    ctx->pc = 0x204F18u;
label_204f18:
    // 0x204f18: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x204F18u;
    {
        const bool branch_taken_0x204f18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F18u;
        // 0x204f1c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f18) {
            ctx->pc = 0x204F38u;
            goto label_204f38;
        }
    }
    ctx->pc = 0x204F20u;
    // 0x204f20: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x204F20u;
    {
        const bool branch_taken_0x204f20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x204F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F20u;
        // 0x204f24: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f20) {
            ctx->pc = 0x204F38u;
            goto label_204f38;
        }
    }
    ctx->pc = 0x204F28u;
    // 0x204f28: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204F28u;
    {
        const bool branch_taken_0x204f28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x204F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F28u;
        // 0x204f2c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f28) {
            ctx->pc = 0x204F38u;
            goto label_204f38;
        }
    }
    ctx->pc = 0x204F30u;
    // 0x204f30: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x204F30u;
    {
        const bool branch_taken_0x204f30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x204f30) {
            ctx->pc = 0x204F3Cu;
            goto label_204f3c;
        }
    }
    ctx->pc = 0x204F38u;
label_204f38:
    // 0x204f38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204f3c:
    // 0x204f3c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x204F3Cu;
    {
        const bool branch_taken_0x204f3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F3Cu;
        // 0x204f40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f3c) {
            ctx->pc = 0x204F50u;
            goto label_204f50;
        }
    }
    ctx->pc = 0x204F44u;
    // 0x204f44: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x204F44u;
    SET_GPR_U32(ctx, 31, 0x204F4Cu);
    ctx->pc = 0x204F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F44u;
    // 0x204f48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x204F44u, 0x204F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F4Cu;
label_204f4c:
    // 0x204f4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x204f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_204f50:
    // 0x204f50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x204F50u;
    {
        const bool branch_taken_0x204f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F50u;
        // 0x204f54: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f50) {
            ctx->pc = 0x204F64u;
            goto label_204f64;
        }
    }
    ctx->pc = 0x204F58u;
    // 0x204f58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x204F58u;
    SET_GPR_U32(ctx, 31, 0x204F60u);
    ctx->pc = 0x204F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F58u;
    // 0x204f5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x204F58u, 0x204F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F60u;
label_204f60:
    // 0x204f60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x204f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_204f64:
    // 0x204f64: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x204f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204f68: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x204f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204f6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x204f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x204f70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x204f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x204f74: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x204f74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204f78: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x204f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x204f7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x204f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204f80: 0x3e00008  jr          $ra
    ctx->pc = 0x204F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F80u;
        // 0x204f84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204F88u;
}
