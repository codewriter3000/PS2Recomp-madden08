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

// Function: sub_00266F38
// Address: 0x266f38 - 0x266fd0
void sub_00266F38_0x266f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266F38_0x266f38");
#endif

    switch (ctx->pc) {
        case 0x266f54u: goto label_266f54;
        case 0x266f6cu: goto label_266f6c;
        case 0x266f88u: goto label_266f88;
        case 0x266fa0u: goto label_266fa0;
        default: break;
    }

    ctx->pc = 0x266f38u;

    // 0x266f38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x266f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x266f3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x266f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x266f40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x266f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x266f44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x266f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x266f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266f4c: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x266F4Cu;
    SET_GPR_U32(ctx, 31, 0x266F54u);
    ctx->pc = 0x266F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F4Cu;
    // 0x266f50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x266F4Cu, 0x266F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F54u;
label_266f54:
    // 0x266f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x266f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f58: 0x8f82ee08  lw          $v0, -0x11F8($gp)
    ctx->pc = 0x266f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962696)));
    // 0x266f5c: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x266F5Cu;
    {
        const bool branch_taken_0x266f5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x266F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F5Cu;
        // 0x266f60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f5c) {
            ctx->pc = 0x266FB4u;
            goto label_266fb4;
        }
    }
    ctx->pc = 0x266F64u;
    // 0x266f64: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x266F64u;
    SET_GPR_U32(ctx, 31, 0x266F6Cu);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x266F64u, 0x266F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F6Cu;
label_266f6c:
    // 0x266f6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x266f6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266f74: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x266F74u;
    {
        const bool branch_taken_0x266f74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x266F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F74u;
        // 0x266f78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f74) {
            ctx->pc = 0x266FB4u;
            goto label_266fb4;
        }
    }
    ctx->pc = 0x266F7Cu;
    // 0x266f7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x266f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f80: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x266F80u;
    SET_GPR_U32(ctx, 31, 0x266F88u);
    ctx->pc = 0x266F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F80u;
    // 0x266f84: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x266F80u, 0x266F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F88u;
label_266f88:
    // 0x266f88: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x266f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266f8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x266f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f90: 0x24a5ac48  addiu       $a1, $a1, -0x53B8
    ctx->pc = 0x266f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945864));
    // 0x266f94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266F98u;
    SET_GPR_U32(ctx, 31, 0x266FA0u);
    ctx->pc = 0x266F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F98u;
    // 0x266f9c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266F98u, 0x266FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FA0u;
label_266fa0:
    // 0x266fa0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x266fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x266fa4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x266fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266fa8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x266fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x266fac: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x266facu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x266fb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x266fb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266fb4:
    // 0x266fb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x266fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266fb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x266fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266fbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x266FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FC4u;
        // 0x266fc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266FCCu;
    // 0x266fcc: 0x0  nop
    ctx->pc = 0x266fccu;
    // NOP
}
