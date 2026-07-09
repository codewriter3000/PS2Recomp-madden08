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

// Function: sub_00698EC8
// Address: 0x698ec8 - 0x698fa8
void sub_00698EC8_0x698ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698EC8_0x698ec8");
#endif

    switch (ctx->pc) {
        case 0x698ef4u: goto label_698ef4;
        case 0x698f4cu: goto label_698f4c;
        case 0x698f74u: goto label_698f74;
        default: break;
    }

    ctx->pc = 0x698ec8u;

    // 0x698ec8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x698ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x698ecc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698ed0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x698ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x698ed4: 0x24a5f158  addiu       $a1, $a1, -0xEA8
    ctx->pc = 0x698ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963544));
    // 0x698ed8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x698ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x698edc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x698edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698ee0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x698ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x698ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698ee8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x698ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698eec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698EECu;
    SET_GPR_U32(ctx, 31, 0x698EF4u);
    ctx->pc = 0x698EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698EECu;
    // 0x698ef0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698EECu, 0x698EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698EF4u;
label_698ef4:
    // 0x698ef4: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x698EF4u;
    {
        const bool branch_taken_0x698ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x698EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698EF4u;
        // 0x698ef8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698ef4) {
            ctx->pc = 0x698F90u;
            goto label_698f90;
        }
    }
    ctx->pc = 0x698EFCu;
    // 0x698efc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x698efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x698f00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x698f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698f04: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x698f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x698f08: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x698f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x698f0c: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x698F0Cu;
    {
        const bool branch_taken_0x698f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x698F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F0Cu;
        // 0x698f10: 0x38620096  xori        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f0c) {
            ctx->pc = 0x698F20u;
            goto label_698f20;
        }
    }
    ctx->pc = 0x698F14u;
    // 0x698f14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x698f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x698f18: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x698F18u;
    {
        const bool branch_taken_0x698f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x698F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F18u;
        // 0x698f1c: 0x38620019  xori        $v0, $v1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f18) {
            ctx->pc = 0x698F28u;
            goto label_698f28;
        }
    }
    ctx->pc = 0x698F20u;
label_698f20:
    // 0x698f20: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x698F20u;
    {
        const bool branch_taken_0x698f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F20u;
        // 0x698f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f20) {
            ctx->pc = 0x698F90u;
            goto label_698f90;
        }
    }
    ctx->pc = 0x698F28u;
label_698f28:
    // 0x698f28: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x698f28u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x698f2c: 0x16040018  bne         $s0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x698F2Cu;
    {
        const bool branch_taken_0x698f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x698F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F2Cu;
        // 0x698f30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f2c) {
            ctx->pc = 0x698F90u;
            goto label_698f90;
        }
    }
    ctx->pc = 0x698F34u;
    // 0x698f34: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698f3c: 0x24a5f190  addiu       $a1, $a1, -0xE70
    ctx->pc = 0x698f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963600));
    // 0x698f40: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x698f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x698f44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698F44u;
    SET_GPR_U32(ctx, 31, 0x698F4Cu);
    ctx->pc = 0x698F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698F44u;
    // 0x698f48: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698F44u, 0x698F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698F4Cu;
label_698f4c:
    // 0x698f4c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x698F4Cu;
    {
        const bool branch_taken_0x698f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x698F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F4Cu;
        // 0x698f50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f4c) {
            ctx->pc = 0x698F90u;
            goto label_698f90;
        }
    }
    ctx->pc = 0x698F54u;
    // 0x698f54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698f58: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x698f58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x698f5c: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x698f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x698f60: 0x24a5f1c8  addiu       $a1, $a1, -0xE38
    ctx->pc = 0x698f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963656));
    // 0x698f64: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x698f64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x698f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698F6Cu;
    SET_GPR_U32(ctx, 31, 0x698F74u);
    ctx->pc = 0x698F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698F6Cu;
    // 0x698f70: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698F6Cu, 0x698F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698F74u;
label_698f74:
    // 0x698f74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x698F74u;
    {
        const bool branch_taken_0x698f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x698F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F74u;
        // 0x698f78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698f74) {
            ctx->pc = 0x698F90u;
            goto label_698f90;
        }
    }
    ctx->pc = 0x698F7Cu;
    // 0x698f7c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x698f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698f80: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x698f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698f84: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x698f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x698f88: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x698f88u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x698f8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x698f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_698f90:
    // 0x698f90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x698f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x698f94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x698f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698f98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x698f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x698F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698F9Cu;
        // 0x698fa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698FA4u;
    // 0x698fa4: 0x0  nop
    ctx->pc = 0x698fa4u;
    // NOP
}
