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

// Function: sub_00248A08
// Address: 0x248a08 - 0x248ab0
void sub_00248A08_0x248a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248A08_0x248a08");
#endif

    switch (ctx->pc) {
        case 0x248a24u: goto label_248a24;
        case 0x248a40u: goto label_248a40;
        case 0x248a64u: goto label_248a64;
        case 0x248a8cu: goto label_248a8c;
        default: break;
    }

    ctx->pc = 0x248a08u;

    // 0x248a08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x248a0c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x248a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x248a10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x248a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x248a14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x248a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x248a18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x248a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x248a1c: 0xc091e7e  jal         func_2479F8
    ctx->pc = 0x248A1Cu;
    SET_GPR_U32(ctx, 31, 0x248A24u);
    ctx->pc = 0x248A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A1Cu;
    // 0x248a20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2479F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2479F8u, 0x248A1Cu, 0x248A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A24u;
label_248a24:
    // 0x248a24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x248a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x248a28: 0x8f87e32c  lw          $a3, -0x1CD4($gp)
    ctx->pc = 0x248a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248a2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x248a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a30: 0x24a50368  addiu       $a1, $a1, 0x368
    ctx->pc = 0x248a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 872));
    // 0x248a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248A38u;
    SET_GPR_U32(ctx, 31, 0x248A40u);
    ctx->pc = 0x248A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A38u;
    // 0x248a3c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248A38u, 0x248A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A40u;
label_248a40:
    // 0x248a40: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x248a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x248a44: 0x10700013  beq         $v1, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x248A44u;
    {
        const bool branch_taken_0x248a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x248A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A44u;
        // 0x248a48: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a44) {
            ctx->pc = 0x248A94u;
            goto label_248a94;
        }
    }
    ctx->pc = 0x248A4Cu;
    // 0x248a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a50: 0x24a503a0  addiu       $a1, $a1, 0x3A0
    ctx->pc = 0x248a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 928));
    // 0x248a54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x248a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x248a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248A5Cu;
    SET_GPR_U32(ctx, 31, 0x248A64u);
    ctx->pc = 0x248A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A5Cu;
    // 0x248a60: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248A5Cu, 0x248A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A64u;
label_248a64:
    // 0x248a64: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x248a64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248a68: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x248A68u;
    {
        const bool branch_taken_0x248a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248A68u;
        // 0x248a6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248a68) {
            ctx->pc = 0x248A98u;
            goto label_248a98;
        }
    }
    ctx->pc = 0x248A70u;
    // 0x248a70: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x248a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x248a74: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x248a74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a78: 0x24a503f0  addiu       $a1, $a1, 0x3F0
    ctx->pc = 0x248a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1008));
    // 0x248a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x248a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248A84u;
    SET_GPR_U32(ctx, 31, 0x248A8Cu);
    ctx->pc = 0x248A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A84u;
    // 0x248a88: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248A84u, 0x248A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A8Cu;
label_248a8c:
    // 0x248a8c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x248a8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248a90: 0x3882b  sltu        $s1, $zero, $v1
    ctx->pc = 0x248a90u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_248a94:
    // 0x248a94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x248a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_248a98:
    // 0x248a98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x248a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248a9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x248a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248aa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x248aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x248AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AA4u;
        // 0x248aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248AACu;
    // 0x248aac: 0x0  nop
    ctx->pc = 0x248aacu;
    // NOP
}
