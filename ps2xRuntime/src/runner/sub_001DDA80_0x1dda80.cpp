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

// Function: sub_001DDA80
// Address: 0x1dda80 - 0x1dded8
void sub_001DDA80_0x1dda80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDA80_0x1dda80");
#endif

    switch (ctx->pc) {
        case 0x1ddac4u: goto label_1ddac4;
        case 0x1ddad0u: goto label_1ddad0;
        case 0x1ddaf8u: goto label_1ddaf8;
        case 0x1ddb10u: goto label_1ddb10;
        case 0x1ddb28u: goto label_1ddb28;
        case 0x1ddb40u: goto label_1ddb40;
        case 0x1ddb58u: goto label_1ddb58;
        case 0x1ddb70u: goto label_1ddb70;
        case 0x1ddb88u: goto label_1ddb88;
        case 0x1ddba0u: goto label_1ddba0;
        case 0x1ddbb0u: goto label_1ddbb0;
        case 0x1ddbf0u: goto label_1ddbf0;
        case 0x1ddc00u: goto label_1ddc00;
        case 0x1ddc14u: goto label_1ddc14;
        case 0x1ddc70u: goto label_1ddc70;
        case 0x1ddc88u: goto label_1ddc88;
        case 0x1ddcc0u: goto label_1ddcc0;
        case 0x1ddcd0u: goto label_1ddcd0;
        case 0x1ddcecu: goto label_1ddcec;
        case 0x1ddd20u: goto label_1ddd20;
        case 0x1dddbcu: goto label_1dddbc;
        case 0x1dddd4u: goto label_1dddd4;
        case 0x1ddde8u: goto label_1ddde8;
        case 0x1dde1cu: goto label_1dde1c;
        case 0x1dde54u: goto label_1dde54;
        case 0x1dde70u: goto label_1dde70;
        case 0x1dde80u: goto label_1dde80;
        case 0x1dde90u: goto label_1dde90;
        case 0x1ddea0u: goto label_1ddea0;
        default: break;
    }

    ctx->pc = 0x1dda80u;

    // 0x1dda80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dda80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dda84: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1dda84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1dda88: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1dda88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1dda8c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1dda8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda90: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1dda90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1dda94: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1dda94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda98: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1dda98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1dda9c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1dda9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1ddaa0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1ddaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1ddaa4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ddaa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddaa8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ddaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ddaac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1ddaacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddab0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1ddab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1ddab4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1ddab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1ddab8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ddab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ddabc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DDABCu;
    SET_GPR_U32(ctx, 31, 0x1DDAC4u);
    ctx->pc = 0x1DDAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDABCu;
    // 0x1ddac0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DDABCu, 0x1DDAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAC4u;
label_1ddac4:
    // 0x1ddac4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddac8: 0xc078492  jal         func_1E1248
    ctx->pc = 0x1DDAC8u;
    SET_GPR_U32(ctx, 31, 0x1DDAD0u);
    ctx->pc = 0x1DDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAC8u;
    // 0x1ddacc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x1DDAC8u, 0x1DDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAD0u;
label_1ddad0:
    // 0x1ddad0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddad4: 0x56400036  bnel        $s2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x1DDAD4u;
    {
        const bool branch_taken_0x1ddad4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddad4) {
            ctx->pc = 0x1DDAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDAD4u;
            // 0x1ddad8: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDBB0u;
            goto label_1ddbb0;
        }
    }
    ctx->pc = 0x1DDADCu;
    // 0x1ddadc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1ddadcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1ddae0: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x1ddae0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1ddae4: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1ddae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1ddae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddaec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddaf0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDAF0u;
    SET_GPR_U32(ctx, 31, 0x1DDAF8u);
    ctx->pc = 0x1DDAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAF0u;
    // 0x1ddaf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDAF0u, 0x1DDAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAF8u;
label_1ddaf8:
    // 0x1ddaf8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1ddaf8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddafc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ddafcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddb00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ddb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb08: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDB08u;
    SET_GPR_U32(ctx, 31, 0x1DDB10u);
    ctx->pc = 0x1DDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB08u;
    // 0x1ddb0c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDB08u, 0x1DDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB10u;
label_1ddb10:
    // 0x1ddb10: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1ddb10u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddb14: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ddb14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ddb1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb20: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDB20u;
    SET_GPR_U32(ctx, 31, 0x1DDB28u);
    ctx->pc = 0x1DDB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB20u;
    // 0x1ddb24: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDB20u, 0x1DDB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB28u;
label_1ddb28:
    // 0x1ddb28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ddb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb2c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ddb2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ddb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb34: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1ddb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ddb38: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DDB38u;
    SET_GPR_U32(ctx, 31, 0x1DDB40u);
    ctx->pc = 0x1DDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB38u;
    // 0x1ddb3c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DDB38u, 0x1DDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB40u;
label_1ddb40:
    // 0x1ddb40: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1ddb40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddb44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ddb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb48: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1ddb48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ddb4c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddb50: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DDB50u;
    SET_GPR_U32(ctx, 31, 0x1DDB58u);
    ctx->pc = 0x1DDB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB50u;
    // 0x1ddb54: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DDB50u, 0x1DDB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB58u;
label_1ddb58:
    // 0x1ddb58: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1ddb58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddb5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ddb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb60: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1ddb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ddb64: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddb64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddb68: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DDB68u;
    SET_GPR_U32(ctx, 31, 0x1DDB70u);
    ctx->pc = 0x1DDB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB68u;
    // 0x1ddb6c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DDB68u, 0x1DDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB70u;
label_1ddb70:
    // 0x1ddb70: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1DDB70u;
    {
        const bool branch_taken_0x1ddb70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB70u;
        // 0x1ddb74: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb70) {
            ctx->pc = 0x1DDBB0u;
            goto label_1ddbb0;
        }
    }
    ctx->pc = 0x1DDB78u;
    // 0x1ddb78: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1ddb78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1ddb7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ddb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddb80: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1DDB80u;
    SET_GPR_U32(ctx, 31, 0x1DDB88u);
    ctx->pc = 0x1DDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB80u;
    // 0x1ddb84: 0x248491a0  addiu       $a0, $a0, -0x6E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1DDB80u, 0x1DDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB88u;
label_1ddb88:
    // 0x1ddb88: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ddb88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ddb8c: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1ddb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1ddb90: 0x24a591b0  addiu       $a1, $a1, -0x6E50
    ctx->pc = 0x1ddb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939056));
    // 0x1ddb94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDB98u;
    SET_GPR_U32(ctx, 31, 0x1DDBA0u);
    ctx->pc = 0x1DDB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB98u;
    // 0x1ddb9c: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDB98u, 0x1DDBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBA0u;
label_1ddba0:
    // 0x1ddba0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddba4: 0x2e420001  sltiu       $v0, $s2, 0x1
    ctx->pc = 0x1ddba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ddba8: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1DDBA8u;
    SET_GPR_U32(ctx, 31, 0x1DDBB0u);
    ctx->pc = 0x1DDBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDBA8u;
    // 0x1ddbac: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1DDBA8u, 0x1DDBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBB0u;
label_1ddbb0:
    // 0x1ddbb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ddbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ddbb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ddbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ddbb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ddbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ddbbc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ddbbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ddbc0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ddbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ddbc4: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x1DDBC4u;
    {
        const bool branch_taken_0x1ddbc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBC4u;
        // 0x1ddbc8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbc4) {
            ctx->pc = 0x1DDBF4u;
            goto label_1ddbf4;
        }
    }
    ctx->pc = 0x1DDBCCu;
    // 0x1ddbcc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ddbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ddbd0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1ddbd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbd4: 0x24a591e0  addiu       $a1, $a1, -0x6E20
    ctx->pc = 0x1ddbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939104));
    // 0x1ddbd8: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1ddbd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbe0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ddbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbe4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ddbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDBE8u;
    SET_GPR_U32(ctx, 31, 0x1DDBF0u);
    ctx->pc = 0x1DDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDBE8u;
    // 0x1ddbec: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDBE8u, 0x1DDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBF0u;
label_1ddbf0:
    // 0x1ddbf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddbf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ddbf4:
    // 0x1ddbf4: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDBF4u;
    {
        const bool branch_taken_0x1ddbf4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBF4u;
        // 0x1ddbf8: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbf4) {
            ctx->pc = 0x1DDC2Cu;
            goto label_1ddc2c;
        }
    }
    ctx->pc = 0x1DDBFCu;
    // 0x1ddbfc: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x1ddbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ddc00:
    // 0x1ddc00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddc04: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x1ddc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x1ddc08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ddc08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddc0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDC0Cu;
    SET_GPR_U32(ctx, 31, 0x1DDC14u);
    ctx->pc = 0x1DDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDC0Cu;
    // 0x1ddc10: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDC0Cu, 0x1DDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC14u;
label_1ddc14:
    // 0x1ddc14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddc14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddc18: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDC18u;
    {
        const bool branch_taken_0x1ddc18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC18u;
        // 0x1ddc1c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc18) {
            ctx->pc = 0x1DDC2Cu;
            goto label_1ddc2c;
        }
    }
    ctx->pc = 0x1DDC20u;
    // 0x1ddc20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ddc20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ddc24: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1DDC24u;
    {
        const bool branch_taken_0x1ddc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC24u;
        // 0x1ddc28: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc24) {
            ctx->pc = 0x1DDC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ddc00;
        }
    }
    ctx->pc = 0x1DDC2Cu;
label_1ddc2c:
    // 0x1ddc2c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDC2Cu;
    {
        const bool branch_taken_0x1ddc2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC2Cu;
        // 0x1ddc30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc2c) {
            ctx->pc = 0x1DDC50u;
            goto label_1ddc50;
        }
    }
    ctx->pc = 0x1DDC34u;
    // 0x1ddc34: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ddc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ddc38: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDC38u;
    {
        const bool branch_taken_0x1ddc38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC38u;
        // 0x1ddc3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc38) {
            ctx->pc = 0x1DDC50u;
            goto label_1ddc50;
        }
    }
    ctx->pc = 0x1DDC40u;
    // 0x1ddc40: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDC40u;
    {
        const bool branch_taken_0x1ddc40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC40u;
        // 0x1ddc44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc40) {
            ctx->pc = 0x1DDC50u;
            goto label_1ddc50;
        }
    }
    ctx->pc = 0x1DDC48u;
    // 0x1ddc48: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDC48u;
    {
        const bool branch_taken_0x1ddc48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC48u;
        // 0x1ddc4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc48) {
            ctx->pc = 0x1DDC58u;
            goto label_1ddc58;
        }
    }
    ctx->pc = 0x1DDC50u;
label_1ddc50:
    // 0x1ddc50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddc54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ddc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddc58:
    // 0x1ddc58: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDC58u;
    {
        const bool branch_taken_0x1ddc58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC58u;
        // 0x1ddc5c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc58) {
            ctx->pc = 0x1DDC78u;
            goto label_1ddc78;
        }
    }
    ctx->pc = 0x1DDC60u;
    // 0x1ddc60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDC60u;
    {
        const bool branch_taken_0x1ddc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC60u;
        // 0x1ddc64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc60) {
            ctx->pc = 0x1DDC88u;
            goto label_1ddc88;
        }
    }
    ctx->pc = 0x1DDC68u;
    // 0x1ddc68: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DDC68u;
    SET_GPR_U32(ctx, 31, 0x1DDC70u);
    ctx->pc = 0x1DDC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDC68u;
    // 0x1ddc6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DDC68u, 0x1DDC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC70u;
label_1ddc70:
    // 0x1ddc70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDC70u;
    {
        const bool branch_taken_0x1ddc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC70u;
        // 0x1ddc74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc70) {
            ctx->pc = 0x1DDC88u;
            goto label_1ddc88;
        }
    }
    ctx->pc = 0x1DDC78u;
label_1ddc78:
    // 0x1ddc78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDC78u;
    {
        const bool branch_taken_0x1ddc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc78) {
            ctx->pc = 0x1DDC88u;
            goto label_1ddc88;
        }
    }
    ctx->pc = 0x1DDC80u;
    // 0x1ddc80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DDC80u;
    SET_GPR_U32(ctx, 31, 0x1DDC88u);
    ctx->pc = 0x1DDC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDC80u;
    // 0x1ddc84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DDC80u, 0x1DDC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC88u;
label_1ddc88:
    // 0x1ddc88: 0x16400068  bnez        $s2, . + 4 + (0x68 << 2)
    ctx->pc = 0x1DDC88u;
    {
        const bool branch_taken_0x1ddc88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC88u;
        // 0x1ddc8c: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc88) {
            ctx->pc = 0x1DDE2Cu;
            goto label_1dde2c;
        }
    }
    ctx->pc = 0x1DDC90u;
    // 0x1ddc90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ddc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ddc94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ddc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ddc98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ddc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ddc9c: 0x97a70010  lhu         $a3, 0x10($sp)
    ctx->pc = 0x1ddc9cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddca0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ddca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ddca4: 0x24a59240  addiu       $a1, $a1, -0x6DC0
    ctx->pc = 0x1ddca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939200));
    // 0x1ddca8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ddca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ddcac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcb0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ddcb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ddcb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ddcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDCB8u;
    SET_GPR_U32(ctx, 31, 0x1DDCC0u);
    ctx->pc = 0x1DDCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDCB8u;
    // 0x1ddcbc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDCB8u, 0x1DDCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDCC0u;
label_1ddcc0:
    // 0x1ddcc0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddcc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcc4: 0x1640002c  bnez        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x1DDCC4u;
    {
        const bool branch_taken_0x1ddcc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddcc4) {
            ctx->pc = 0x1DDD78u;
            goto label_1ddd78;
        }
    }
    ctx->pc = 0x1DDCCCu;
    // 0x1ddccc: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1ddcccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1ddcd0:
    // 0x1ddcd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcd4: 0x26059280  addiu       $a1, $s0, -0x6D80
    ctx->pc = 0x1ddcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939264));
    // 0x1ddcd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ddcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcdc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1ddcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ddce0: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1ddce0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ddce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDCE4u;
    SET_GPR_U32(ctx, 31, 0x1DDCECu);
    ctx->pc = 0x1DDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDCE4u;
    // 0x1ddce8: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDCE4u, 0x1DDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDCECu;
label_1ddcec:
    // 0x1ddcec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddcecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddcf0: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DDCF0u;
    {
        const bool branch_taken_0x1ddcf0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCF0u;
        // 0x1ddcf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddcf0) {
            ctx->pc = 0x1DDD78u;
            goto label_1ddd78;
        }
    }
    ctx->pc = 0x1DDCF8u;
    // 0x1ddcf8: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1ddcf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ddcfc: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x1ddcfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ddd00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DDD00u;
    {
        const bool branch_taken_0x1ddd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD00u;
        // 0x1ddd04: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd00) {
            ctx->pc = 0x1DDD3Cu;
            goto label_1ddd3c;
        }
    }
    ctx->pc = 0x1DDD08u;
    // 0x1ddd08: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1ddd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ddd0c: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1DDD0Cu;
    {
        const bool branch_taken_0x1ddd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x1DDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD0Cu;
        // 0x1ddd10: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd0c) {
            ctx->pc = 0x1DDD3Cu;
            goto label_1ddd3c;
        }
    }
    ctx->pc = 0x1DDD14u;
    // 0x1ddd14: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x1ddd14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddd18: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ddd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ddd1c: 0x0  nop
    ctx->pc = 0x1ddd1cu;
    // NOP
label_1ddd20:
    // 0x1ddd20: 0xb3102b  sltu        $v0, $a1, $s3
    ctx->pc = 0x1ddd20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ddd24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDD24u;
    {
        const bool branch_taken_0x1ddd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD24u;
        // 0x1ddd28: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd24) {
            ctx->pc = 0x1DDD3Cu;
            goto label_1ddd3c;
        }
    }
    ctx->pc = 0x1DDD2Cu;
    // 0x1ddd2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ddd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ddd30: 0x0  nop
    ctx->pc = 0x1ddd30u;
    // NOP
    // 0x1ddd34: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDD34u;
    {
        const bool branch_taken_0x1ddd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ddd34) {
            ctx->pc = 0x1DDD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD34u;
            // 0x1ddd38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ddd20;
        }
    }
    ctx->pc = 0x1DDD3Cu;
label_1ddd3c:
    // 0x1ddd3c: 0xf3001b  divu        $zero, $a3, $s3
    ctx->pc = 0x1ddd3cu;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x1ddd40: 0x2651823  subu        $v1, $s3, $a1
    ctx->pc = 0x1ddd40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1ddd44: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DDD44u;
    {
        const bool branch_taken_0x1ddd44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd44) {
            ctx->pc = 0x1DDD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD44u;
            // 0x1ddd48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDD4Cu;
            goto label_1ddd4c;
        }
    }
    ctx->pc = 0x1DDD4Cu;
label_1ddd4c:
    // 0x1ddd4c: 0x1012  mflo        $v0
    ctx->pc = 0x1ddd4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ddd50: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x1ddd50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ddd54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddd58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ddd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ddd5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ddd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ddd60: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x1ddd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1ddd64: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ddd64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ddd68: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1ddd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1ddd6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1ddd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddd70: 0x1240ffd7  beqz        $s2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1DDD70u;
    {
        const bool branch_taken_0x1ddd70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD70u;
        // 0x1ddd74: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd70) {
            ctx->pc = 0x1DDCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ddcd0;
        }
    }
    ctx->pc = 0x1DDD78u;
label_1ddd78:
    // 0x1ddd78: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDD78u;
    {
        const bool branch_taken_0x1ddd78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD78u;
        // 0x1ddd7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd78) {
            ctx->pc = 0x1DDD9Cu;
            goto label_1ddd9c;
        }
    }
    ctx->pc = 0x1DDD80u;
    // 0x1ddd80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ddd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ddd84: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDD84u;
    {
        const bool branch_taken_0x1ddd84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD84u;
        // 0x1ddd88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd84) {
            ctx->pc = 0x1DDD9Cu;
            goto label_1ddd9c;
        }
    }
    ctx->pc = 0x1DDD8Cu;
    // 0x1ddd8c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDD8Cu;
    {
        const bool branch_taken_0x1ddd8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD8Cu;
        // 0x1ddd90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd8c) {
            ctx->pc = 0x1DDD9Cu;
            goto label_1ddd9c;
        }
    }
    ctx->pc = 0x1DDD94u;
    // 0x1ddd94: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDD94u;
    {
        const bool branch_taken_0x1ddd94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD94u;
        // 0x1ddd98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd94) {
            ctx->pc = 0x1DDDA4u;
            goto label_1ddda4;
        }
    }
    ctx->pc = 0x1DDD9Cu;
label_1ddd9c:
    // 0x1ddd9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddda0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ddda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddda4:
    // 0x1ddda4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDDA4u;
    {
        const bool branch_taken_0x1ddda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDA4u;
        // 0x1ddda8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddda4) {
            ctx->pc = 0x1DDDC4u;
            goto label_1dddc4;
        }
    }
    ctx->pc = 0x1DDDACu;
    // 0x1dddac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDDACu;
    {
        const bool branch_taken_0x1dddac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDACu;
        // 0x1dddb0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddac) {
            ctx->pc = 0x1DDDD4u;
            goto label_1dddd4;
        }
    }
    ctx->pc = 0x1DDDB4u;
    // 0x1dddb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DDDB4u;
    SET_GPR_U32(ctx, 31, 0x1DDDBCu);
    ctx->pc = 0x1DDDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDDB4u;
    // 0x1dddb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DDDB4u, 0x1DDDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDBCu;
label_1dddbc:
    // 0x1dddbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDDBCu;
    {
        const bool branch_taken_0x1dddbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDBCu;
        // 0x1dddc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddbc) {
            ctx->pc = 0x1DDDD4u;
            goto label_1dddd4;
        }
    }
    ctx->pc = 0x1DDDC4u;
label_1dddc4:
    // 0x1dddc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDDC4u;
    {
        const bool branch_taken_0x1dddc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dddc4) {
            ctx->pc = 0x1DDDD4u;
            goto label_1dddd4;
        }
    }
    ctx->pc = 0x1DDDCCu;
    // 0x1dddcc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DDDCCu;
    SET_GPR_U32(ctx, 31, 0x1DDDD4u);
    ctx->pc = 0x1DDDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDDCCu;
    // 0x1dddd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DDDCCu, 0x1DDDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDD4u;
label_1dddd4:
    // 0x1dddd4: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DDDD4u;
    {
        const bool branch_taken_0x1dddd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDD4u;
        // 0x1dddd8: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddd4) {
            ctx->pc = 0x1DDE2Cu;
            goto label_1dde2c;
        }
    }
    ctx->pc = 0x1DDDDCu;
    // 0x1ddddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ddddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddde0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DDDE0u;
    {
        const bool branch_taken_0x1ddde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDE0u;
        // 0x1ddde4: 0x3c110013  lui         $s1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddde0) {
            ctx->pc = 0x1DDDECu;
            goto label_1dddec;
        }
    }
    ctx->pc = 0x1DDDE8u;
label_1ddde8:
    // 0x1ddde8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ddde8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dddec:
    // 0x1dddec: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1dddecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dddf0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1dddf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1dddf4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DDDF4u;
    {
        const bool branch_taken_0x1dddf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDF4u;
        // 0x1dddf8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddf4) {
            ctx->pc = 0x1DDE28u;
            goto label_1dde28;
        }
    }
    ctx->pc = 0x1DDDFCu;
    // 0x1dddfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde00: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x1dde00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1dde04: 0x262592c0  addiu       $a1, $s1, -0x6D40
    ctx->pc = 0x1dde04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939328));
    // 0x1dde08: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1dde08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1dde0c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1dde0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dde10: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1dde10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dde14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDE14u;
    SET_GPR_U32(ctx, 31, 0x1DDE1Cu);
    ctx->pc = 0x1DDE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE14u;
    // 0x1dde18: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDE14u, 0x1DDE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE1Cu;
label_1dde1c:
    // 0x1dde1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1dde1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde20: 0x1240fff1  beqz        $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DDE20u;
    {
        const bool branch_taken_0x1dde20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE20u;
        // 0x1dde24: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde20) {
            ctx->pc = 0x1DDDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ddde8;
        }
    }
    ctx->pc = 0x1DDE28u;
label_1dde28:
    // 0x1dde28: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1dde28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1dde2c:
    // 0x1dde2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dde2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dde30: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DDE30u;
    {
        const bool branch_taken_0x1dde30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dde30) {
            ctx->pc = 0x1DDE70u;
            goto label_1dde70;
        }
    }
    ctx->pc = 0x1DDE38u;
    // 0x1dde38: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDE38u;
    {
        const bool branch_taken_0x1dde38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE38u;
        // 0x1dde3c: 0x3c054b50  lui         $a1, 0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde38) {
            ctx->pc = 0x1DDE5Cu;
            goto label_1dde5c;
        }
    }
    ctx->pc = 0x1DDE40u;
    // 0x1dde40: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1dde40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1dde44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dde44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde48: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1dde48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1dde4c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1DDE4Cu;
    SET_GPR_U32(ctx, 31, 0x1DDE54u);
    ctx->pc = 0x1DDE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE4Cu;
    // 0x1dde50: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1DDE4Cu, 0x1DDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE54u;
label_1dde54:
    // 0x1dde54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDE54u;
    {
        const bool branch_taken_0x1dde54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE54u;
        // 0x1dde58: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde54) {
            ctx->pc = 0x1DDE70u;
            goto label_1dde70;
        }
    }
    ctx->pc = 0x1DDE5Cu;
label_1dde5c:
    // 0x1dde5c: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1dde5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1dde60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dde60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde64: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1dde64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1dde68: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1DDE68u;
    SET_GPR_U32(ctx, 31, 0x1DDE70u);
    ctx->pc = 0x1DDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE68u;
    // 0x1dde6c: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1DDE68u, 0x1DDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE70u;
label_1dde70:
    // 0x1dde70: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDE70u;
    {
        const bool branch_taken_0x1dde70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dde70) {
            ctx->pc = 0x1DDE80u;
            goto label_1dde80;
        }
    }
    ctx->pc = 0x1DDE78u;
    // 0x1dde78: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DDE78u;
    SET_GPR_U32(ctx, 31, 0x1DDE80u);
    ctx->pc = 0x1DDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE78u;
    // 0x1dde7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DDE78u, 0x1DDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE80u;
label_1dde80:
    // 0x1dde80: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDE80u;
    {
        const bool branch_taken_0x1dde80 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dde80) {
            ctx->pc = 0x1DDE90u;
            goto label_1dde90;
        }
    }
    ctx->pc = 0x1DDE88u;
    // 0x1dde88: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DDE88u;
    SET_GPR_U32(ctx, 31, 0x1DDE90u);
    ctx->pc = 0x1DDE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE88u;
    // 0x1dde8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DDE88u, 0x1DDE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDE90u;
label_1dde90:
    // 0x1dde90: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDE90u;
    {
        const bool branch_taken_0x1dde90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE90u;
        // 0x1dde94: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dde90) {
            ctx->pc = 0x1DDEA4u;
            goto label_1ddea4;
        }
    }
    ctx->pc = 0x1DDE98u;
    // 0x1dde98: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DDE98u;
    SET_GPR_U32(ctx, 31, 0x1DDEA0u);
    ctx->pc = 0x1DDE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDE98u;
    // 0x1dde9c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DDE98u, 0x1DDEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDEA0u;
label_1ddea0:
    // 0x1ddea0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ddea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ddea4:
    // 0x1ddea4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1ddea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ddea8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1ddea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ddeac: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1ddeacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ddeb0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1ddeb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ddeb4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1ddeb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ddeb8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1ddeb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ddebc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ddebcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ddec0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1ddec0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ddec4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1ddec4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ddec8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ddec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDECCu;
        // 0x1dded0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDED4u;
    // 0x1dded4: 0x0  nop
    ctx->pc = 0x1dded4u;
    // NOP
}
