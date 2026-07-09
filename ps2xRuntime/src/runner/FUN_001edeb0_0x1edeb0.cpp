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

// Function: FUN_001edeb0
// Address: 0x1edeb0 - 0x1edf58
void FUN_001edeb0_0x1edeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001edeb0_0x1edeb0");
#endif

    switch (ctx->pc) {
        case 0x1edef4u: goto label_1edef4;
        case 0x1edf38u: goto label_1edf38;
        default: break;
    }

    ctx->pc = 0x1edeb0u;

    // 0x1edeb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1edeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1edeb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1edeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1edeb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1edeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1edebc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1edebcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1edec0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1edec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1edec4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1edec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edec8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1edec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1edecc: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x1edeccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1eded0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eded0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eded4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eded4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eded8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eded8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ededc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ededcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1edee0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1edee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1edee4: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1edee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1edee8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1edee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1edeec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EDEECu;
    SET_GPR_U32(ctx, 31, 0x1EDEF4u);
    ctx->pc = 0x1EDEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEECu;
    // 0x1edef0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EDEECu, 0x1EDEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEF4u;
label_1edef4:
    // 0x1edef4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EDEF4u;
    {
        const bool branch_taken_0x1edef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEF4u;
        // 0x1edef8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edef4) {
            ctx->pc = 0x1EDF3Cu;
            goto label_1edf3c;
        }
    }
    ctx->pc = 0x1EDEFCu;
    // 0x1edefc: 0x54800010  bnel        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EDEFCu;
    {
        const bool branch_taken_0x1edefc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edefc) {
            ctx->pc = 0x1EDF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDEFCu;
            // 0x1edf00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDF40u;
            goto label_1edf40;
        }
    }
    ctx->pc = 0x1EDF04u;
    // 0x1edf04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1edf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1edf08: 0x2c6200d3  sltiu       $v0, $v1, 0xD3
    ctx->pc = 0x1edf08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1edf0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EDF0Cu;
    {
        const bool branch_taken_0x1edf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF0Cu;
        // 0x1edf10: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf0c) {
            ctx->pc = 0x1EDF3Cu;
            goto label_1edf3c;
        }
    }
    ctx->pc = 0x1EDF14u;
    // 0x1edf14: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDF14u;
    {
        const bool branch_taken_0x1edf14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF14u;
        // 0x1edf18: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf14) {
            ctx->pc = 0x1EDF28u;
            goto label_1edf28;
        }
    }
    ctx->pc = 0x1EDF1Cu;
    // 0x1edf1c: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1edf1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1edf20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EDF20u;
    {
        const bool branch_taken_0x1edf20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF20u;
        // 0x1edf24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf20) {
            ctx->pc = 0x1EDF40u;
            goto label_1edf40;
        }
    }
    ctx->pc = 0x1EDF28u;
label_1edf28:
    // 0x1edf28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edf2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1edf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf30: 0xc07ade2  jal         func_1EB788
    ctx->pc = 0x1EDF30u;
    SET_GPR_U32(ctx, 31, 0x1EDF38u);
    ctx->pc = 0x1EDF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF30u;
    // 0x1edf34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB788u, 0x1EDF30u, 0x1EDF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF38u;
label_1edf38:
    // 0x1edf38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1edf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1edf3c:
    // 0x1edf3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1edf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1edf40:
    // 0x1edf40: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1edf40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1edf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1edf48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1edf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1edf4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1edf4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edf50: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF50u;
        // 0x1edf54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDF58u;
}
