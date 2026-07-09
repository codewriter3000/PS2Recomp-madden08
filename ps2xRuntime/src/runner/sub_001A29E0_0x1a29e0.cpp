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

// Function: sub_001A29E0
// Address: 0x1a29e0 - 0x1a2a90
void sub_001A29E0_0x1a29e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A29E0_0x1a29e0");
#endif

    switch (ctx->pc) {
        case 0x1a2a20u: goto label_1a2a20;
        case 0x1a2a44u: goto label_1a2a44;
        case 0x1a2a54u: goto label_1a2a54;
        case 0x1a2a6cu: goto label_1a2a6c;
        default: break;
    }

    ctx->pc = 0x1a29e0u;

    // 0x1a29e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a29e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a29e4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1a29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1a29e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a29e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a29ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a29ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a29f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a29f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a29f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a29f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a29f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a29fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a00: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A2A00u;
    {
        const bool branch_taken_0x1a2a00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A00u;
        // 0x1a2a04: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a00) {
            ctx->pc = 0x1A2A58u;
            goto label_1a2a58;
        }
    }
    ctx->pc = 0x1A2A08u;
    // 0x1a2a08: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a10: 0x24a59d88  addiu       $a1, $a1, -0x6278
    ctx->pc = 0x1a2a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
    // 0x1a2a14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a2a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2A18u;
    SET_GPR_U32(ctx, 31, 0x1A2A20u);
    ctx->pc = 0x1A2A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A18u;
    // 0x1a2a1c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2A18u, 0x1A2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A20u;
label_1a2a20:
    // 0x1a2a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a24: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A2A24u;
    {
        const bool branch_taken_0x1a2a24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A24u;
        // 0x1a2a28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a24) {
            ctx->pc = 0x1A2A74u;
            goto label_1a2a74;
        }
    }
    ctx->pc = 0x1A2A2Cu;
    // 0x1a2a2c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a2a30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a2a34: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2A34u;
    {
        const bool branch_taken_0x1a2a34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2a34) {
            ctx->pc = 0x1A2A58u;
            goto label_1a2a58;
        }
    }
    ctx->pc = 0x1A2A3Cu;
    // 0x1a2a3c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x1A2A3Cu;
    SET_GPR_U32(ctx, 31, 0x1A2A44u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x1A2A3Cu, 0x1A2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A44u;
label_1a2a44:
    // 0x1a2a44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2A44u;
    {
        const bool branch_taken_0x1a2a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2a44) {
            ctx->pc = 0x1A2A58u;
            goto label_1a2a58;
        }
    }
    ctx->pc = 0x1A2A4Cu;
    // 0x1a2a4c: 0xc067a94  jal         func_19EA50
    ctx->pc = 0x1A2A4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2A54u);
    ctx->pc = 0x1A2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A4Cu;
    // 0x1a2a50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EA50u, 0x1A2A4Cu, 0x1A2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A54u;
label_1a2a54:
    // 0x1a2a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2a58:
    // 0x1a2a58: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2A58u;
    {
        const bool branch_taken_0x1a2a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A58u;
        // 0x1a2a5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a58) {
            ctx->pc = 0x1A2A74u;
            goto label_1a2a74;
        }
    }
    ctx->pc = 0x1A2A60u;
    // 0x1a2a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a64: 0xc0689ce  jal         func_1A2738
    ctx->pc = 0x1A2A64u;
    SET_GPR_U32(ctx, 31, 0x1A2A6Cu);
    ctx->pc = 0x1A2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A64u;
    // 0x1a2a68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2738u, 0x1A2A64u, 0x1A2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A6Cu;
label_1a2a6c:
    // 0x1a2a6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a2a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a2a74:
    // 0x1a2a74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a2a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2a78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a2a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a2a7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a2a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2a80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a2a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A84u;
        // 0x1a2a88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2A8Cu;
    // 0x1a2a8c: 0x0  nop
    ctx->pc = 0x1a2a8cu;
    // NOP
}
