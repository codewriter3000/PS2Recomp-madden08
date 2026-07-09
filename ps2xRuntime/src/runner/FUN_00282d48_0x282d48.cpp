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

// Function: FUN_00282d48
// Address: 0x282d48 - 0x282de8
void FUN_00282d48_0x282d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282d48_0x282d48");
#endif

    switch (ctx->pc) {
        case 0x282d68u: goto label_282d68;
        case 0x282dacu: goto label_282dac;
        case 0x282db8u: goto label_282db8;
        default: break;
    }

    ctx->pc = 0x282d48u;

    // 0x282d48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x282d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x282d4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x282d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x282d50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x282d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x282d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282d58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x282d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d5c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x282d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x282d60: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x282D60u;
    SET_GPR_U32(ctx, 31, 0x282D68u);
    ctx->pc = 0x282D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282D60u;
    // 0x282d64: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x282D60u, 0x282D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282D68u;
label_282d68:
    // 0x282d68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x282d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x282d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282d70: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x282D70u;
    {
        const bool branch_taken_0x282d70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x282D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D70u;
        // 0x282d74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d70) {
            ctx->pc = 0x282DD4u;
            goto label_282dd4;
        }
    }
    ctx->pc = 0x282D78u;
    // 0x282d78: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x282d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x282d7c: 0x8c4356f8  lw          $v1, 0x56F8($v0)
    ctx->pc = 0x282d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8856F8u));
    // 0x282d80: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x282D80u;
    {
        const bool branch_taken_0x282d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D80u;
        // 0x282d84: 0x8f87f548  lw          $a3, -0xAB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d80) {
            ctx->pc = 0x282DD0u;
            goto label_282dd0;
        }
    }
    ctx->pc = 0x282D88u;
    // 0x282d88: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x282d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x282d8c: 0x10e20010  beq         $a3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x282D8Cu;
    {
        const bool branch_taken_0x282d8c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x282D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D8Cu;
        // 0x282d90: 0x8f82f54c  lw          $v0, -0xAB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d8c) {
            ctx->pc = 0x282DD0u;
            goto label_282dd0;
        }
    }
    ctx->pc = 0x282D94u;
    // 0x282d94: 0x1050000e  beq         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x282D94u;
    {
        const bool branch_taken_0x282d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x282D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D94u;
        // 0x282d98: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d94) {
            ctx->pc = 0x282DD0u;
            goto label_282dd0;
        }
    }
    ctx->pc = 0x282D9Cu;
    // 0x282d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282da0: 0x24a53bf8  addiu       $a1, $a1, 0x3BF8
    ctx->pc = 0x282da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15352));
    // 0x282da4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282DA4u;
    SET_GPR_U32(ctx, 31, 0x282DACu);
    ctx->pc = 0x282DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282DA4u;
    // 0x282da8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282DA4u, 0x282DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282DACu;
label_282dac:
    // 0x282dac: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x282dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282db0: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x282DB0u;
    SET_GPR_U32(ctx, 31, 0x282DB8u);
    ctx->pc = 0x282DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282DB0u;
    // 0x282db4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x282DB0u, 0x282DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282DB8u;
label_282db8:
    // 0x282db8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x282db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x282dbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x282dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x282dc0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x282dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282dc4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x282dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x282dc8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x282dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x282dcc: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x282dccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_282dd0:
    // 0x282dd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x282dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_282dd4:
    // 0x282dd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x282dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282dd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x282dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282ddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282de0: 0x3e00008  jr          $ra
    ctx->pc = 0x282DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282DE0u;
        // 0x282de4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282DE8u;
}
