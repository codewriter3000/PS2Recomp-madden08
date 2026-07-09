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

// Function: sub_003ACEB0
// Address: 0x3aceb0 - 0x3acf68
void sub_003ACEB0_0x3aceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACEB0_0x3aceb0");
#endif

    switch (ctx->pc) {
        case 0x3aceb0u: goto label_3aceb0;
        case 0x3aceb4u: goto label_3aceb4;
        case 0x3aceb8u: goto label_3aceb8;
        case 0x3acebcu: goto label_3acebc;
        case 0x3acec0u: goto label_3acec0;
        case 0x3acec4u: goto label_3acec4;
        case 0x3acec8u: goto label_3acec8;
        case 0x3aceccu: goto label_3acecc;
        case 0x3aced0u: goto label_3aced0;
        case 0x3aced4u: goto label_3aced4;
        case 0x3aced8u: goto label_3aced8;
        case 0x3acedcu: goto label_3acedc;
        case 0x3acee0u: goto label_3acee0;
        case 0x3acee4u: goto label_3acee4;
        case 0x3acee8u: goto label_3acee8;
        case 0x3aceecu: goto label_3aceec;
        case 0x3acef0u: goto label_3acef0;
        case 0x3acef4u: goto label_3acef4;
        case 0x3acef8u: goto label_3acef8;
        case 0x3acefcu: goto label_3acefc;
        case 0x3acf00u: goto label_3acf00;
        case 0x3acf04u: goto label_3acf04;
        case 0x3acf08u: goto label_3acf08;
        case 0x3acf0cu: goto label_3acf0c;
        case 0x3acf10u: goto label_3acf10;
        case 0x3acf14u: goto label_3acf14;
        case 0x3acf18u: goto label_3acf18;
        case 0x3acf1cu: goto label_3acf1c;
        case 0x3acf20u: goto label_3acf20;
        case 0x3acf24u: goto label_3acf24;
        case 0x3acf28u: goto label_3acf28;
        case 0x3acf2cu: goto label_3acf2c;
        case 0x3acf30u: goto label_3acf30;
        case 0x3acf34u: goto label_3acf34;
        case 0x3acf38u: goto label_3acf38;
        case 0x3acf3cu: goto label_3acf3c;
        case 0x3acf40u: goto label_3acf40;
        case 0x3acf44u: goto label_3acf44;
        case 0x3acf48u: goto label_3acf48;
        case 0x3acf4cu: goto label_3acf4c;
        case 0x3acf50u: goto label_3acf50;
        case 0x3acf54u: goto label_3acf54;
        case 0x3acf58u: goto label_3acf58;
        case 0x3acf5cu: goto label_3acf5c;
        case 0x3acf60u: goto label_3acf60;
        case 0x3acf64u: goto label_3acf64;
        default: break;
    }

    ctx->pc = 0x3aceb0u;

label_3aceb0:
    // 0x3aceb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3aceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3aceb4:
    // 0x3aceb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3aceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3aceb8:
    // 0x3aceb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aceb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acebc:
    // 0x3acebc: 0xc0df54c  jal         func_37D530
label_3acec0:
    if (ctx->pc == 0x3ACEC0u) {
        ctx->pc = 0x3ACEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEBCu;
        // 0x3acec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACEC4u;
        goto label_3acec4;
    }
    ctx->pc = 0x3ACEBCu;
    SET_GPR_U32(ctx, 31, 0x3ACEC4u);
    ctx->pc = 0x3ACEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACEBCu;
    // 0x3acec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3ACEBCu, 0x3ACEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACEC4u;
label_3acec4:
    // 0x3acec4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3acec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3acec8:
    // 0x3acec8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acecc:
    // 0x3acecc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3aceccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3aced0:
    // 0x3aced0: 0xa0f809  jalr        $a1
label_3aced4:
    if (ctx->pc == 0x3ACED4u) {
        ctx->pc = 0x3ACED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACED0u;
        // 0x3aced4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACED8u;
        goto label_3aced8;
    }
    ctx->pc = 0x3ACED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACED8u);
        ctx->pc = 0x3ACED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACED0u;
        // 0x3aced4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACED0u, 0x3ACED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACED8u;
label_3aced8:
    // 0x3aced8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3aced8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3acedc:
    // 0x3acedc: 0x8f8530a4  lw          $a1, 0x30A4($gp)
    ctx->pc = 0x3acedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12452)));
label_3acee0:
    // 0x3acee0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3acee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3acee4:
    // 0x3acee4: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3acee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3acee8:
    // 0x3acee8: 0xc0f809  jalr        $a2
label_3aceec:
    if (ctx->pc == 0x3ACEECu) {
        ctx->pc = 0x3ACEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEE8u;
        // 0x3aceec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACEF0u;
        goto label_3acef0;
    }
    ctx->pc = 0x3ACEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ACEF0u);
        ctx->pc = 0x3ACEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEE8u;
        // 0x3aceec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACEE8u, 0x3ACEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACEF0u;
label_3acef0:
    // 0x3acef0: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x3acef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3acef4:
    // 0x3acef4: 0xc0dfde4  jal         func_37F790
label_3acef8:
    if (ctx->pc == 0x3ACEF8u) {
        ctx->pc = 0x3ACEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACEF4u;
        // 0x3acef8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACEFCu;
        goto label_3acefc;
    }
    ctx->pc = 0x3ACEF4u;
    SET_GPR_U32(ctx, 31, 0x3ACEFCu);
    ctx->pc = 0x3ACEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACEF4u;
    // 0x3acef8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3ACEF4u, 0x3ACEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACEFCu;
label_3acefc:
    // 0x3acefc: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x3acefcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
label_3acf00:
    // 0x3acf00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3acf00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acf04:
    // 0x3acf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acf08:
    // 0x3acf08: 0x3e00008  jr          $ra
label_3acf0c:
    if (ctx->pc == 0x3ACF0Cu) {
        ctx->pc = 0x3ACF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF08u;
        // 0x3acf0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACF10u;
        goto label_3acf10;
    }
    ctx->pc = 0x3ACF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF08u;
        // 0x3acf0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACF10u;
label_3acf10:
    // 0x3acf10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3acf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3acf14:
    // 0x3acf14: 0x28c60006  slti        $a2, $a2, 0x6
    ctx->pc = 0x3acf14u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
label_3acf18:
    // 0x3acf18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3acf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3acf1c:
    // 0x3acf1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acf20:
    // 0x3acf20: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
label_3acf24:
    if (ctx->pc == 0x3ACF24u) {
        ctx->pc = 0x3ACF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF20u;
        // 0x3acf24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACF28u;
        goto label_3acf28;
    }
    ctx->pc = 0x3ACF20u;
    {
        const bool branch_taken_0x3acf20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ACF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF20u;
        // 0x3acf24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3acf20) {
            ctx->pc = 0x3ACF50u;
            goto label_3acf50;
        }
    }
    ctx->pc = 0x3ACF28u;
label_3acf28:
    // 0x3acf28: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x3acf28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_3acf2c:
    // 0x3acf2c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_3acf30:
    if (ctx->pc == 0x3ACF30u) {
        ctx->pc = 0x3ACF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF2Cu;
        // 0x3acf30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACF34u;
        goto label_3acf34;
    }
    ctx->pc = 0x3ACF2Cu;
    {
        const bool branch_taken_0x3acf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3acf2c) {
            ctx->pc = 0x3ACF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACF2Cu;
            // 0x3acf30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACF54u;
            goto label_3acf54;
        }
    }
    ctx->pc = 0x3ACF34u;
label_3acf34:
    // 0x3acf34: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x3acf34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_3acf38:
    // 0x3acf38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3acf3c:
    if (ctx->pc == 0x3ACF3Cu) {
        ctx->pc = 0x3ACF40u;
        goto label_3acf40;
    }
    ctx->pc = 0x3ACF38u;
    {
        const bool branch_taken_0x3acf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3acf38) {
            ctx->pc = 0x3ACF48u;
            goto label_3acf48;
        }
    }
    ctx->pc = 0x3ACF40u;
label_3acf40:
    // 0x3acf40: 0xc0eb3ac  jal         func_3ACEB0
label_3acf44:
    if (ctx->pc == 0x3ACF44u) {
        ctx->pc = 0x3ACF48u;
        goto label_3acf48;
    }
    ctx->pc = 0x3ACF40u;
    SET_GPR_U32(ctx, 31, 0x3ACF48u);
    ctx->pc = 0x3ACEB0u;
    goto label_3aceb0;
    ctx->pc = 0x3ACF48u;
label_3acf48:
    // 0x3acf48: 0xc0eb380  jal         func_3ACE00
label_3acf4c:
    if (ctx->pc == 0x3ACF4Cu) {
        ctx->pc = 0x3ACF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF48u;
        // 0x3acf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACF50u;
        goto label_3acf50;
    }
    ctx->pc = 0x3ACF48u;
    SET_GPR_U32(ctx, 31, 0x3ACF50u);
    ctx->pc = 0x3ACF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACF48u;
    // 0x3acf4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACE00u, 0x3ACF48u, 0x3ACF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF50u;
label_3acf50:
    // 0x3acf50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3acf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3acf54:
    // 0x3acf54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acf58:
    // 0x3acf58: 0x3e00008  jr          $ra
label_3acf5c:
    if (ctx->pc == 0x3ACF5Cu) {
        ctx->pc = 0x3ACF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF58u;
        // 0x3acf5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACF60u;
        goto label_3acf60;
    }
    ctx->pc = 0x3ACF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF58u;
        // 0x3acf5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACF60u;
label_3acf60:
    // 0x3acf60: 0x3e00008  jr          $ra
label_3acf64:
    if (ctx->pc == 0x3ACF64u) {
        ctx->pc = 0x3ACF68u;
        goto label_fallthrough_0x3acf60;
    }
    ctx->pc = 0x3ACF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3acf60:
    ctx->pc = 0x3ACF68u;
}
