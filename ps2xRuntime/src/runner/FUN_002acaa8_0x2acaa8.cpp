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

// Function: FUN_002acaa8
// Address: 0x2acaa8 - 0x2acc98
void FUN_002acaa8_0x2acaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002acaa8_0x2acaa8");
#endif

    switch (ctx->pc) {
        case 0x2acadcu: goto label_2acadc;
        case 0x2acb1cu: goto label_2acb1c;
        case 0x2acb30u: goto label_2acb30;
        case 0x2acb58u: goto label_2acb58;
        case 0x2acb6cu: goto label_2acb6c;
        case 0x2acb94u: goto label_2acb94;
        case 0x2acba8u: goto label_2acba8;
        case 0x2acbd0u: goto label_2acbd0;
        case 0x2acbe4u: goto label_2acbe4;
        case 0x2acbfcu: goto label_2acbfc;
        case 0x2acc20u: goto label_2acc20;
        case 0x2acc30u: goto label_2acc30;
        case 0x2acc44u: goto label_2acc44;
        case 0x2acc5cu: goto label_2acc5c;
        case 0x2acc70u: goto label_2acc70;
        case 0x2acc80u: goto label_2acc80;
        default: break;
    }

    ctx->pc = 0x2acaa8u;

    // 0x2acaa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2acaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2acaac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2acaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2acab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2acab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acab4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2acab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acab8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2acab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2acabc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2acabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2acac0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2acac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2acac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2acac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2acac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2acacc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2acaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acad0: 0x24a5d8d8  addiu       $a1, $a1, -0x2728
    ctx->pc = 0x2acad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957272));
    // 0x2acad4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ACAD4u;
    SET_GPR_U32(ctx, 31, 0x2ACADCu);
    ctx->pc = 0x2ACAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACAD4u;
    // 0x2acad8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ACAD4u, 0x2ACADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACADCu;
label_2acadc:
    // 0x2acadc: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x2acadcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2acae0: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x2ACAE0u;
    {
        const bool branch_taken_0x2acae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACAE0u;
        // 0x2acae4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acae0) {
            ctx->pc = 0x2ACC70u;
            goto label_2acc70;
        }
    }
    ctx->pc = 0x2ACAE8u;
    // 0x2acae8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2acae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2acaec: 0x2442ff90  addiu       $v0, $v0, -0x70
    ctx->pc = 0x2acaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x2acaf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2acaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2acaf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2acaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2acaf8: 0x800008  jr          $a0
    ctx->pc = 0x2ACAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2ACB00u: goto label_2acb00;
            case 0x2ACB3Cu: goto label_2acb3c;
            case 0x2ACB78u: goto label_2acb78;
            case 0x2ACBB4u: goto label_2acbb4;
            case 0x2ACC04u: goto label_2acc04;
            case 0x2ACC4Cu: goto label_2acc4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACAF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2ACB00u;
label_2acb00:
    // 0x2acb00: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acb04: 0x24502878  addiu       $s0, $v0, 0x2878
    ctx->pc = 0x2acb04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2acb08: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x2acb08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9428E4u));
    // 0x2acb0c: 0x50800041  beql        $a0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x2ACB0Cu;
    {
        const bool branch_taken_0x2acb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acb0c) {
            ctx->pc = 0x2ACB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACB0Cu;
            // 0x2acb10: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACC14u;
            goto label_2acc14;
        }
    }
    ctx->pc = 0x2ACB14u;
    // 0x2acb14: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACB14u;
    SET_GPR_U32(ctx, 31, 0x2ACB1Cu);
    ctx->pc = 0x2ACB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB14u;
    // 0x2acb18: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACB14u, 0x2ACB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB1Cu;
label_2acb1c:
    // 0x2acb1c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acb20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb24: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acb28: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACB28u;
    SET_GPR_U32(ctx, 31, 0x2ACB30u);
    ctx->pc = 0x2ACB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB28u;
    // 0x2acb2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACB28u, 0x2ACB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB30u;
label_2acb30:
    // 0x2acb30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2acb30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2acb34: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2ACB34u;
    {
        const bool branch_taken_0x2acb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACB34u;
        // 0x2acb38: 0x8e0700b4  lw          $a3, 0xB4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acb34) {
            ctx->pc = 0x2ACBECu;
            goto label_2acbec;
        }
    }
    ctx->pc = 0x2ACB3Cu;
label_2acb3c:
    // 0x2acb3c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acb40: 0x24502878  addiu       $s0, $v0, 0x2878
    ctx->pc = 0x2acb40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2acb44: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x2acb44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9428E8u));
    // 0x2acb48: 0x50800032  beql        $a0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x2ACB48u;
    {
        const bool branch_taken_0x2acb48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acb48) {
            ctx->pc = 0x2ACB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACB48u;
            // 0x2acb4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACC14u;
            goto label_2acc14;
        }
    }
    ctx->pc = 0x2ACB50u;
    // 0x2acb50: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACB50u;
    SET_GPR_U32(ctx, 31, 0x2ACB58u);
    ctx->pc = 0x2ACB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB50u;
    // 0x2acb54: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACB50u, 0x2ACB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB58u;
label_2acb58:
    // 0x2acb58: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acb5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb60: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acb64: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACB64u;
    SET_GPR_U32(ctx, 31, 0x2ACB6Cu);
    ctx->pc = 0x2ACB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB64u;
    // 0x2acb68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACB64u, 0x2ACB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB6Cu;
label_2acb6c:
    // 0x2acb6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2acb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2acb70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2ACB70u;
    {
        const bool branch_taken_0x2acb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACB70u;
        // 0x2acb74: 0x8e0700b8  lw          $a3, 0xB8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acb70) {
            ctx->pc = 0x2ACBECu;
            goto label_2acbec;
        }
    }
    ctx->pc = 0x2ACB78u;
label_2acb78:
    // 0x2acb78: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acb7c: 0x24502878  addiu       $s0, $v0, 0x2878
    ctx->pc = 0x2acb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2acb80: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x2acb80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9428ECu));
    // 0x2acb84: 0x50800023  beql        $a0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x2ACB84u;
    {
        const bool branch_taken_0x2acb84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acb84) {
            ctx->pc = 0x2ACB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACB84u;
            // 0x2acb88: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACC14u;
            goto label_2acc14;
        }
    }
    ctx->pc = 0x2ACB8Cu;
    // 0x2acb8c: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACB8Cu;
    SET_GPR_U32(ctx, 31, 0x2ACB94u);
    ctx->pc = 0x2ACB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB8Cu;
    // 0x2acb90: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACB8Cu, 0x2ACB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB94u;
label_2acb94:
    // 0x2acb94: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acb98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb9c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acba0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACBA0u;
    SET_GPR_U32(ctx, 31, 0x2ACBA8u);
    ctx->pc = 0x2ACBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACBA0u;
    // 0x2acba4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACBA0u, 0x2ACBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACBA8u;
label_2acba8:
    // 0x2acba8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2acba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2acbac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2ACBACu;
    {
        const bool branch_taken_0x2acbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACBACu;
        // 0x2acbb0: 0x8e0700bc  lw          $a3, 0xBC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acbac) {
            ctx->pc = 0x2ACBECu;
            goto label_2acbec;
        }
    }
    ctx->pc = 0x2ACBB4u;
label_2acbb4:
    // 0x2acbb4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acbb8: 0x24502878  addiu       $s0, $v0, 0x2878
    ctx->pc = 0x2acbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2acbbc: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x2acbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9428F0u));
    // 0x2acbc0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2ACBC0u;
    {
        const bool branch_taken_0x2acbc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACBC0u;
        // 0x2acbc4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acbc0) {
            ctx->pc = 0x2ACC14u;
            goto label_2acc14;
        }
    }
    ctx->pc = 0x2ACBC8u;
    // 0x2acbc8: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACBC8u;
    SET_GPR_U32(ctx, 31, 0x2ACBD0u);
    ctx->pc = 0x2ACBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACBC8u;
    // 0x2acbcc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACBC8u, 0x2ACBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACBD0u;
label_2acbd0:
    // 0x2acbd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acbd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acbd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acbd8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acbdc: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACBDCu;
    SET_GPR_U32(ctx, 31, 0x2ACBE4u);
    ctx->pc = 0x2ACBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACBDCu;
    // 0x2acbe0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACBDCu, 0x2ACBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACBE4u;
label_2acbe4:
    // 0x2acbe4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2acbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2acbe8: 0x8e0700c0  lw          $a3, 0xC0($s0)
    ctx->pc = 0x2acbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_2acbec:
    // 0x2acbec: 0x24a5d8e0  addiu       $a1, $a1, -0x2720
    ctx->pc = 0x2acbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957280));
    // 0x2acbf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2acbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acbf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ACBF4u;
    SET_GPR_U32(ctx, 31, 0x2ACBFCu);
    ctx->pc = 0x2ACBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACBF4u;
    // 0x2acbf8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ACBF4u, 0x2ACBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACBFCu;
label_2acbfc:
    // 0x2acbfc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2ACBFCu;
    {
        const bool branch_taken_0x2acbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACBFCu;
        // 0x2acc00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acbfc) {
            ctx->pc = 0x2ACC74u;
            goto label_2acc74;
        }
    }
    ctx->pc = 0x2ACC04u;
label_2acc04:
    // 0x2acc04: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acc08: 0x8c4428f4  lw          $a0, 0x28F4($v0)
    ctx->pc = 0x2acc08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9428F4u));
    // 0x2acc0c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ACC0Cu;
    {
        const bool branch_taken_0x2acc0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC0Cu;
        // 0x2acc10: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acc0c) {
            ctx->pc = 0x2ACC28u;
            goto label_2acc28;
        }
    }
    ctx->pc = 0x2ACC14u;
label_2acc14:
    // 0x2acc14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2acc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acc18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ACC18u;
    SET_GPR_U32(ctx, 31, 0x2ACC20u);
    ctx->pc = 0x2ACC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC18u;
    // 0x2acc1c: 0x24a5d8c0  addiu       $a1, $a1, -0x2740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ACC18u, 0x2ACC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC20u;
label_2acc20:
    // 0x2acc20: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2ACC20u;
    {
        const bool branch_taken_0x2acc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC20u;
        // 0x2acc24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acc20) {
            ctx->pc = 0x2ACC74u;
            goto label_2acc74;
        }
    }
    ctx->pc = 0x2ACC28u;
label_2acc28:
    // 0x2acc28: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACC28u;
    SET_GPR_U32(ctx, 31, 0x2ACC30u);
    ctx->pc = 0x2ACC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC28u;
    // 0x2acc2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACC28u, 0x2ACC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC30u;
label_2acc30:
    // 0x2acc30: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acc30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acc34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acc38: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acc3c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACC3Cu;
    SET_GPR_U32(ctx, 31, 0x2ACC44u);
    ctx->pc = 0x2ACC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC3Cu;
    // 0x2acc40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACC3Cu, 0x2ACC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC44u;
label_2acc44:
    // 0x2acc44: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2ACC44u;
    {
        const bool branch_taken_0x2acc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC44u;
        // 0x2acc48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acc44) {
            ctx->pc = 0x2ACC74u;
            goto label_2acc74;
        }
    }
    ctx->pc = 0x2ACC4Cu;
label_2acc4c:
    // 0x2acc4c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2acc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2acc50: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2acc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2acc54: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2ACC54u;
    SET_GPR_U32(ctx, 31, 0x2ACC5Cu);
    ctx->pc = 0x2ACC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC54u;
    // 0x2acc58: 0x8c4428f8  lw          $a0, 0x28F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2ACC54u, 0x2ACC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC5Cu;
label_2acc5c:
    // 0x2acc5c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2acc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acc60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2acc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acc64: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2acc64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2acc68: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2ACC68u;
    SET_GPR_U32(ctx, 31, 0x2ACC70u);
    ctx->pc = 0x2ACC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC68u;
    // 0x2acc6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2ACC68u, 0x2ACC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC70u;
label_2acc70:
    // 0x2acc70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2acc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2acc74:
    // 0x2acc74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2acc74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acc78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ACC78u;
    SET_GPR_U32(ctx, 31, 0x2ACC80u);
    ctx->pc = 0x2ACC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC78u;
    // 0x2acc7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ACC78u, 0x2ACC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC80u;
label_2acc80:
    // 0x2acc80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2acc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2acc84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2acc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2acc88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2acc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2acc8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2acc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2acc90: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC90u;
        // 0x2acc94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACC98u;
}
