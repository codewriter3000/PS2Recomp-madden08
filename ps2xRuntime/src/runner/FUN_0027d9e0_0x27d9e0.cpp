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

// Function: FUN_0027d9e0
// Address: 0x27d9e0 - 0x27db28
void FUN_0027d9e0_0x27d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027d9e0_0x27d9e0");
#endif

    switch (ctx->pc) {
        case 0x27d9f4u: goto label_27d9f4;
        case 0x27da18u: goto label_27da18;
        case 0x27da30u: goto label_27da30;
        case 0x27da4cu: goto label_27da4c;
        case 0x27da64u: goto label_27da64;
        case 0x27da80u: goto label_27da80;
        case 0x27da98u: goto label_27da98;
        case 0x27dab4u: goto label_27dab4;
        case 0x27daccu: goto label_27dacc;
        case 0x27dae8u: goto label_27dae8;
        case 0x27db00u: goto label_27db00;
        case 0x27db18u: goto label_27db18;
        default: break;
    }

    ctx->pc = 0x27d9e0u;

    // 0x27d9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27d9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27d9e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27d9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27d9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27d9ec: 0xc1a0a06  jal         func_682818
    ctx->pc = 0x27D9ECu;
    SET_GPR_U32(ctx, 31, 0x27D9F4u);
    ctx->pc = 0x682818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682818u, 0x27D9ECu, 0x27D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D9F4u;
label_27d9f4:
    // 0x27d9f4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27d9f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27d9f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d9fc: 0x24421388  addiu       $v0, $v0, 0x1388
    ctx->pc = 0x27d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5000));
    // 0x27da00: 0x90430044  lbu         $v1, 0x44($v0)
    ctx->pc = 0x27da00u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9413CCu));
    // 0x27da04: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27DA04u;
    {
        const bool branch_taken_0x27da04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA04u;
        // 0x27da08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da04) {
            ctx->pc = 0x27DA30u;
            goto label_27da30;
        }
    }
    ctx->pc = 0x27DA0Cu;
    // 0x27da0c: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x27da0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x27da10: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27DA10u;
    SET_GPR_U32(ctx, 31, 0x27DA18u);
    ctx->pc = 0x27DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA10u;
    // 0x27da14: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27DA10u, 0x27DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA18u;
label_27da18:
    // 0x27da18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DA18u;
    {
        const bool branch_taken_0x27da18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA18u;
        // 0x27da1c: 0x26021388  addiu       $v0, $s0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da18) {
            ctx->pc = 0x27DA34u;
            goto label_27da34;
        }
    }
    ctx->pc = 0x27DA20u;
    // 0x27da20: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x27da20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x27da24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27da28: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27DA28u;
    SET_GPR_U32(ctx, 31, 0x27DA30u);
    ctx->pc = 0x27DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA28u;
    // 0x27da2c: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27DA28u, 0x27DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA30u;
label_27da30:
    // 0x27da30: 0x26021388  addiu       $v0, $s0, 0x1388
    ctx->pc = 0x27da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
label_27da34:
    // 0x27da34: 0x90430041  lbu         $v1, 0x41($v0)
    ctx->pc = 0x27da34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 65)));
    // 0x27da38: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27DA38u;
    {
        const bool branch_taken_0x27da38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA38u;
        // 0x27da3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da38) {
            ctx->pc = 0x27DA64u;
            goto label_27da64;
        }
    }
    ctx->pc = 0x27DA40u;
    // 0x27da40: 0x3c054446  lui         $a1, 0x4446
    ctx->pc = 0x27da40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17478 << 16));
    // 0x27da44: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27DA44u;
    SET_GPR_U32(ctx, 31, 0x27DA4Cu);
    ctx->pc = 0x27DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA44u;
    // 0x27da48: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27DA44u, 0x27DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA4Cu;
label_27da4c:
    // 0x27da4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DA4Cu;
    {
        const bool branch_taken_0x27da4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA4Cu;
        // 0x27da50: 0x26021388  addiu       $v0, $s0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da4c) {
            ctx->pc = 0x27DA68u;
            goto label_27da68;
        }
    }
    ctx->pc = 0x27DA54u;
    // 0x27da54: 0x3c054446  lui         $a1, 0x4446
    ctx->pc = 0x27da54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17478 << 16));
    // 0x27da58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27da5c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27DA5Cu;
    SET_GPR_U32(ctx, 31, 0x27DA64u);
    ctx->pc = 0x27DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA5Cu;
    // 0x27da60: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27DA5Cu, 0x27DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA64u;
label_27da64:
    // 0x27da64: 0x26021388  addiu       $v0, $s0, 0x1388
    ctx->pc = 0x27da64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
label_27da68:
    // 0x27da68: 0x90430040  lbu         $v1, 0x40($v0)
    ctx->pc = 0x27da68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x27da6c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27DA6Cu;
    {
        const bool branch_taken_0x27da6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA6Cu;
        // 0x27da70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da6c) {
            ctx->pc = 0x27DA98u;
            goto label_27da98;
        }
    }
    ctx->pc = 0x27DA74u;
    // 0x27da74: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x27da74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x27da78: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27DA78u;
    SET_GPR_U32(ctx, 31, 0x27DA80u);
    ctx->pc = 0x27DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA78u;
    // 0x27da7c: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27DA78u, 0x27DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA80u;
label_27da80:
    // 0x27da80: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DA80u;
    {
        const bool branch_taken_0x27da80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA80u;
        // 0x27da84: 0x26021388  addiu       $v0, $s0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da80) {
            ctx->pc = 0x27DA9Cu;
            goto label_27da9c;
        }
    }
    ctx->pc = 0x27DA88u;
    // 0x27da88: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x27da88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x27da8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27da8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27da90: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27DA90u;
    SET_GPR_U32(ctx, 31, 0x27DA98u);
    ctx->pc = 0x27DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA90u;
    // 0x27da94: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27DA90u, 0x27DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DA98u;
label_27da98:
    // 0x27da98: 0x26021388  addiu       $v0, $s0, 0x1388
    ctx->pc = 0x27da98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
label_27da9c:
    // 0x27da9c: 0x90430042  lbu         $v1, 0x42($v0)
    ctx->pc = 0x27da9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x27daa0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27DAA0u;
    {
        const bool branch_taken_0x27daa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DAA0u;
        // 0x27daa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27daa0) {
            ctx->pc = 0x27DACCu;
            goto label_27dacc;
        }
    }
    ctx->pc = 0x27DAA8u;
    // 0x27daa8: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x27daa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x27daac: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27DAACu;
    SET_GPR_U32(ctx, 31, 0x27DAB4u);
    ctx->pc = 0x27DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DAACu;
    // 0x27dab0: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27DAACu, 0x27DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DAB4u;
label_27dab4:
    // 0x27dab4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DAB4u;
    {
        const bool branch_taken_0x27dab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DAB4u;
        // 0x27dab8: 0x26021388  addiu       $v0, $s0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dab4) {
            ctx->pc = 0x27DAD0u;
            goto label_27dad0;
        }
    }
    ctx->pc = 0x27DABCu;
    // 0x27dabc: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x27dabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x27dac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dac4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27DAC4u;
    SET_GPR_U32(ctx, 31, 0x27DACCu);
    ctx->pc = 0x27DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DAC4u;
    // 0x27dac8: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27DAC4u, 0x27DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DACCu;
label_27dacc:
    // 0x27dacc: 0x26021388  addiu       $v0, $s0, 0x1388
    ctx->pc = 0x27daccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
label_27dad0:
    // 0x27dad0: 0x90430043  lbu         $v1, 0x43($v0)
    ctx->pc = 0x27dad0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 67)));
    // 0x27dad4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27DAD4u;
    {
        const bool branch_taken_0x27dad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DAD4u;
        // 0x27dad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dad4) {
            ctx->pc = 0x27DB00u;
            goto label_27db00;
        }
    }
    ctx->pc = 0x27DADCu;
    // 0x27dadc: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x27dadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x27dae0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27DAE0u;
    SET_GPR_U32(ctx, 31, 0x27DAE8u);
    ctx->pc = 0x27DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DAE0u;
    // 0x27dae4: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27DAE0u, 0x27DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DAE8u;
label_27dae8:
    // 0x27dae8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DAE8u;
    {
        const bool branch_taken_0x27dae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DAE8u;
        // 0x27daec: 0x26041388  addiu       $a0, $s0, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dae8) {
            ctx->pc = 0x27DB04u;
            goto label_27db04;
        }
    }
    ctx->pc = 0x27DAF0u;
    // 0x27daf0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x27daf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x27daf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27daf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27daf8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27DAF8u;
    SET_GPR_U32(ctx, 31, 0x27DB00u);
    ctx->pc = 0x27DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DAF8u;
    // 0x27dafc: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27DAF8u, 0x27DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DB00u;
label_27db00:
    // 0x27db00: 0x26041388  addiu       $a0, $s0, 0x1388
    ctx->pc = 0x27db00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5000));
label_27db04:
    // 0x27db04: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x27db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x27db08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27DB08u;
    {
        const bool branch_taken_0x27db08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DB08u;
        // 0x27db0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27db08) {
            ctx->pc = 0x27DB1Cu;
            goto label_27db1c;
        }
    }
    ctx->pc = 0x27DB10u;
    // 0x27db10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27DB10u;
    SET_GPR_U32(ctx, 31, 0x27DB18u);
    ctx->pc = 0x27DB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DB10u;
    // 0x27db14: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27DB10u, 0x27DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DB18u;
label_27db18:
    // 0x27db18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27db18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_27db1c:
    // 0x27db1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27db1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27db20: 0x3e00008  jr          $ra
    ctx->pc = 0x27DB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DB20u;
        // 0x27db24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27DB28u;
}
