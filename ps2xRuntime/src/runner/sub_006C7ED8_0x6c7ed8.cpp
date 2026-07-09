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

// Function: sub_006C7ED8
// Address: 0x6c7ed8 - 0x6c7fd0
void sub_006C7ED8_0x6c7ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7ED8_0x6c7ed8");
#endif

    switch (ctx->pc) {
        case 0x6c7f10u: goto label_6c7f10;
        case 0x6c7f2cu: goto label_6c7f2c;
        case 0x6c7f48u: goto label_6c7f48;
        case 0x6c7f50u: goto label_6c7f50;
        case 0x6c7f58u: goto label_6c7f58;
        case 0x6c7f60u: goto label_6c7f60;
        case 0x6c7f80u: goto label_6c7f80;
        case 0x6c7fa0u: goto label_6c7fa0;
        case 0x6c7fb4u: goto label_6c7fb4;
        default: break;
    }

    ctx->pc = 0x6c7ed8u;

    // 0x6c7ed8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c7ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c7edc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7ee0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6c7ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ee4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c7ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c7ee8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c7ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c7eec: 0x24a56f78  addiu       $a1, $a1, 0x6F78
    ctx->pc = 0x6c7eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28536));
    // 0x6c7ef0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c7ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c7ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c7ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ef8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c7ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c7efc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c7efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7f00: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x6c7f00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c7f04: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6c7f04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c7f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C7F08u;
    SET_GPR_U32(ctx, 31, 0x6C7F10u);
    ctx->pc = 0x6C7F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7F08u;
    // 0x6c7f0c: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C7F08u, 0x6C7F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F10u;
label_6c7f10:
    // 0x6c7f10: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6C7F10u;
    {
        const bool branch_taken_0x6c7f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F10u;
        // 0x6c7f14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f10) {
            ctx->pc = 0x6C7FB8u;
            goto label_6c7fb8;
        }
    }
    ctx->pc = 0x6C7F18u;
    // 0x6c7f18: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6c7f18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7f1c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6C7F1Cu;
    {
        const bool branch_taken_0x6c7f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F1Cu;
        // 0x6c7f20: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f1c) {
            ctx->pc = 0x6C7FBCu;
            goto label_6c7fbc;
        }
    }
    ctx->pc = 0x6C7F24u;
    // 0x6c7f24: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C7F24u;
    SET_GPR_U32(ctx, 31, 0x6C7F2Cu);
    ctx->pc = 0x6C7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7F24u;
    // 0x6c7f28: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C7F24u, 0x6C7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F2Cu;
label_6c7f2c:
    // 0x6c7f2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c7f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7f30: 0x12110020  beq         $s0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6C7F30u;
    {
        const bool branch_taken_0x6c7f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x6C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F30u;
        // 0x6c7f34: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f30) {
            ctx->pc = 0x6C7FB4u;
            goto label_6c7fb4;
        }
    }
    ctx->pc = 0x6C7F38u;
    // 0x6c7f38: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C7F38u;
    {
        const bool branch_taken_0x6c7f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F38u;
        // 0x6c7f3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f38) {
            ctx->pc = 0x6C7FB8u;
            goto label_6c7fb8;
        }
    }
    ctx->pc = 0x6C7F40u;
    // 0x6c7f40: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x6C7F40u;
    SET_GPR_U32(ctx, 31, 0x6C7F48u);
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x6C7F40u, 0x6C7F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F48u;
label_6c7f48:
    // 0x6c7f48: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x6C7F48u;
    SET_GPR_U32(ctx, 31, 0x6C7F50u);
    ctx->pc = 0x6C7F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7F48u;
    // 0x6c7f4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x6C7F48u, 0x6C7F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F50u;
label_6c7f50:
    // 0x6c7f50: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C7F50u;
    SET_GPR_U32(ctx, 31, 0x6C7F58u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C7F50u, 0x6C7F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F58u;
label_6c7f58:
    // 0x6c7f58: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C7F58u;
    SET_GPR_U32(ctx, 31, 0x6C7F60u);
    ctx->pc = 0x6C7F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7F58u;
    // 0x6c7f5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C7F58u, 0x6C7F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F60u;
label_6c7f60:
    // 0x6c7f60: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C7F60u;
    {
        const bool branch_taken_0x6c7f60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F60u;
        // 0x6c7f64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f60) {
            ctx->pc = 0x6C7F70u;
            goto label_6c7f70;
        }
    }
    ctx->pc = 0x6C7F68u;
    // 0x6c7f68: 0x56110007  bnel        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C7F68u;
    {
        const bool branch_taken_0x6c7f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x6c7f68) {
            ctx->pc = 0x6C7F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C7F68u;
            // 0x6c7f6c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C7F88u;
            goto label_6c7f88;
        }
    }
    ctx->pc = 0x6C7F70u;
label_6c7f70:
    // 0x6c7f70: 0x16110011  bne         $s0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C7F70u;
    {
        const bool branch_taken_0x6c7f70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x6C7F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F70u;
        // 0x6c7f74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f70) {
            ctx->pc = 0x6C7FB8u;
            goto label_6c7fb8;
        }
    }
    ctx->pc = 0x6C7F78u;
    // 0x6c7f78: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6C7F78u;
    SET_GPR_U32(ctx, 31, 0x6C7F80u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6C7F78u, 0x6C7F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7F80u;
label_6c7f80:
    // 0x6c7f80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C7F80u;
    {
        const bool branch_taken_0x6c7f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F80u;
        // 0x6c7f84: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f80) {
            ctx->pc = 0x6C7FB8u;
            goto label_6c7fb8;
        }
    }
    ctx->pc = 0x6C7F88u;
label_6c7f88:
    // 0x6c7f88: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C7F88u;
    {
        const bool branch_taken_0x6c7f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7F88u;
        // 0x6c7f8c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7f88) {
            ctx->pc = 0x6C7FB4u;
            goto label_6c7fb4;
        }
    }
    ctx->pc = 0x6C7F90u;
    // 0x6c7f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c7f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7f94: 0x24a56fd0  addiu       $a1, $a1, 0x6FD0
    ctx->pc = 0x6c7f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28624));
    // 0x6c7f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C7F98u;
    SET_GPR_U32(ctx, 31, 0x6C7FA0u);
    ctx->pc = 0x6C7F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7F98u;
    // 0x6c7f9c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C7F98u, 0x6C7FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7FA0u;
label_6c7fa0:
    // 0x6c7fa0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6c7fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c7fa4: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7FA4u;
    {
        const bool branch_taken_0x6c7fa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x6C7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7FA4u;
        // 0x6c7fa8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7fa4) {
            ctx->pc = 0x6C7FB8u;
            goto label_6c7fb8;
        }
    }
    ctx->pc = 0x6C7FACu;
    // 0x6c7fac: 0xc11d6f0  jal         func_475BC0
    ctx->pc = 0x6C7FACu;
    SET_GPR_U32(ctx, 31, 0x6C7FB4u);
    ctx->pc = 0x475BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475BC0u, 0x6C7FACu, 0x6C7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7FB4u;
label_6c7fb4:
    // 0x6c7fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c7fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6c7fb8:
    // 0x6c7fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c7fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6c7fbc:
    // 0x6c7fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c7fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c7fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c7fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7FC4u;
        // 0x6c7fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7FCCu;
    // 0x6c7fcc: 0x0  nop
    ctx->pc = 0x6c7fccu;
    // NOP
}
