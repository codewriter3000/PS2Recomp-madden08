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

// Function: sub_00703D90
// Address: 0x703d90 - 0x703e60
void sub_00703D90_0x703d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703D90_0x703d90");
#endif

    switch (ctx->pc) {
        case 0x703db8u: goto label_703db8;
        case 0x703dd8u: goto label_703dd8;
        case 0x703decu: goto label_703dec;
        case 0x703df4u: goto label_703df4;
        case 0x703e0cu: goto label_703e0c;
        case 0x703e24u: goto label_703e24;
        case 0x703e38u: goto label_703e38;
        case 0x703e48u: goto label_703e48;
        default: break;
    }

    ctx->pc = 0x703d90u;

    // 0x703d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x703d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x703d94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703d98: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x703d98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x703d9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x703d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x703da0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x703da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x703da4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x703da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703da8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x703DA8u;
    {
        const bool branch_taken_0x703da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703DA8u;
        // 0x703dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703da8) {
            ctx->pc = 0x703DC0u;
            goto label_703dc0;
        }
    }
    ctx->pc = 0x703DB0u;
    // 0x703db0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x703DB0u;
    SET_GPR_U32(ctx, 31, 0x703DB8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x703DB0u, 0x703DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703DB8u;
label_703db8:
    // 0x703db8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x703DB8u;
    {
        const bool branch_taken_0x703db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703DB8u;
        // 0x703dbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x703db8) {
            ctx->pc = 0x703DC8u;
            goto label_703dc8;
        }
    }
    ctx->pc = 0x703DC0u;
label_703dc0:
    // 0x703dc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x703dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x703dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_703dc8:
    // 0x703dc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x703DC8u;
    {
        const bool branch_taken_0x703dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703dc8) {
            ctx->pc = 0x703DE4u;
            goto label_703de4;
        }
    }
    ctx->pc = 0x703DD0u;
    // 0x703dd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703DD0u;
    SET_GPR_U32(ctx, 31, 0x703DD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703DD0u, 0x703DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703DD8u;
label_703dd8:
    // 0x703dd8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x703dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x703ddc: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x703DDCu;
    {
        const bool branch_taken_0x703ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x703DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703DDCu;
        // 0x703de0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703ddc) {
            ctx->pc = 0x703E4Cu;
            goto label_703e4c;
        }
    }
    ctx->pc = 0x703DE4u;
label_703de4:
    // 0x703de4: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x703DE4u;
    SET_GPR_U32(ctx, 31, 0x703DECu);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x703DE4u, 0x703DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703DECu;
label_703dec:
    // 0x703dec: 0xc1b7fac  jal         func_6DFEB0
    ctx->pc = 0x703DECu;
    SET_GPR_U32(ctx, 31, 0x703DF4u);
    ctx->pc = 0x703DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703DECu;
    // 0x703df0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFEB0u, 0x703DECu, 0x703DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703DF4u;
label_703df4:
    // 0x703df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x703df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703df8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x703df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x703dfc: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x703DFCu;
    {
        const bool branch_taken_0x703dfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x703dfc) {
            ctx->pc = 0x703E1Cu;
            goto label_703e1c;
        }
    }
    ctx->pc = 0x703E04u;
    // 0x703e04: 0xc1b7396  jal         func_6DCE58
    ctx->pc = 0x703E04u;
    SET_GPR_U32(ctx, 31, 0x703E0Cu);
    ctx->pc = 0x703E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703E04u;
    // 0x703e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE58u, 0x703E04u, 0x703E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E0Cu;
label_703e0c:
    // 0x703e0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x703E0Cu;
    {
        const bool branch_taken_0x703e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x703E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703E0Cu;
        // 0x703e10: 0x3c043154  lui         $a0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703e0c) {
            ctx->pc = 0x703E30u;
            goto label_703e30;
        }
    }
    ctx->pc = 0x703E14u;
    // 0x703e14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x703E14u;
    {
        const bool branch_taken_0x703e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703E14u;
        // 0x703e18: 0x3c043254  lui         $a0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703e14) {
            ctx->pc = 0x703E30u;
            goto label_703e30;
        }
    }
    ctx->pc = 0x703E1Cu;
label_703e1c:
    // 0x703e1c: 0xc1b7396  jal         func_6DCE58
    ctx->pc = 0x703E1Cu;
    SET_GPR_U32(ctx, 31, 0x703E24u);
    ctx->pc = 0x703E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703E1Cu;
    // 0x703e20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE58u, 0x703E1Cu, 0x703E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E24u;
label_703e24:
    // 0x703e24: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x703E24u;
    {
        const bool branch_taken_0x703e24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x703e24) {
            ctx->pc = 0x703E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x703E24u;
            // 0x703e28: 0x3c043244  lui         $a0, 0x3244 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x703E40u;
            goto label_703e40;
        }
    }
    ctx->pc = 0x703E2Cu;
    // 0x703e2c: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x703e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
label_703e30:
    // 0x703e30: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x703E30u;
    SET_GPR_U32(ctx, 31, 0x703E38u);
    ctx->pc = 0x703E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703E30u;
    // 0x703e34: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x703E30u, 0x703E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E38u;
label_703e38:
    // 0x703e38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x703E38u;
    {
        const bool branch_taken_0x703e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703E38u;
        // 0x703e3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703e38) {
            ctx->pc = 0x703E4Cu;
            goto label_703e4c;
        }
    }
    ctx->pc = 0x703E40u;
label_703e40:
    // 0x703e40: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x703E40u;
    SET_GPR_U32(ctx, 31, 0x703E48u);
    ctx->pc = 0x703E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703E40u;
    // 0x703e44: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x703E40u, 0x703E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E48u;
label_703e48:
    // 0x703e48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x703e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_703e4c:
    // 0x703e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x703e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x703e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703e54: 0x3e00008  jr          $ra
    ctx->pc = 0x703E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703E54u;
        // 0x703e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703E5Cu;
    // 0x703e5c: 0x0  nop
    ctx->pc = 0x703e5cu;
    // NOP
}
