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

// Function: sub_001BED88
// Address: 0x1bed88 - 0x1bf0a8
void sub_001BED88_0x1bed88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BED88_0x1bed88");
#endif

    switch (ctx->pc) {
        case 0x1bedbcu: goto label_1bedbc;
        case 0x1bedd8u: goto label_1bedd8;
        case 0x1bee24u: goto label_1bee24;
        case 0x1bee50u: goto label_1bee50;
        case 0x1bee80u: goto label_1bee80;
        case 0x1beef4u: goto label_1beef4;
        case 0x1bef18u: goto label_1bef18;
        case 0x1bef50u: goto label_1bef50;
        case 0x1bef74u: goto label_1bef74;
        case 0x1befb0u: goto label_1befb0;
        case 0x1befd4u: goto label_1befd4;
        case 0x1beff8u: goto label_1beff8;
        case 0x1bf018u: goto label_1bf018;
        case 0x1bf03cu: goto label_1bf03c;
        case 0x1bf06cu: goto label_1bf06c;
        default: break;
    }

    ctx->pc = 0x1bed88u;

    // 0x1bed88: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1bed88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1bed8c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1bed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bed90: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1bed90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1bed94: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1bed94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1bed98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1bed98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed9c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1bed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1beda0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1beda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1beda4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1beda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beda8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1beda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1bedac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bedacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedb0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1bedb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1bedb4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BEDB4u;
    SET_GPR_U32(ctx, 31, 0x1BEDBCu);
    ctx->pc = 0x1BEDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEDB4u;
    // 0x1bedb8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BEDB4u, 0x1BEDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDBCu;
label_1bedbc:
    // 0x1bedbc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bedbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bedc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bedc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedc4: 0x24a50198  addiu       $a1, $a1, 0x198
    ctx->pc = 0x1bedc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 408));
    // 0x1bedc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bedc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedcc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1bedccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bedd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BEDD0u;
    SET_GPR_U32(ctx, 31, 0x1BEDD8u);
    ctx->pc = 0x1BEDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEDD0u;
    // 0x1bedd4: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BEDD0u, 0x1BEDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDD8u;
label_1bedd8:
    // 0x1bedd8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1bedd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1beddc: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BEDDCu;
    {
        const bool branch_taken_0x1beddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1beddc) {
            ctx->pc = 0x1BEDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEDDCu;
            // 0x1bede0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEDE4u;
            goto label_1bede4;
        }
    }
    ctx->pc = 0x1BEDE4u;
label_1bede4:
    // 0x1bede4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bede4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bede8: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1bede8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1bedec: 0x8012  mflo        $s0
    ctx->pc = 0x1bedecu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1bedf0: 0x54a00019  bnel        $a1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BEDF0u;
    {
        const bool branch_taken_0x1bedf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bedf0) {
            ctx->pc = 0x1BEDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEDF0u;
            // 0x1bedf4: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEE58u;
            goto label_1bee58;
        }
    }
    ctx->pc = 0x1BEDF8u;
    // 0x1bedf8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1bedf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1bedfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x1bedfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x1bee00: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1bee00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1bee04: 0x34a5001c  ori         $a1, $a1, 0x1C
    ctx->pc = 0x1bee04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28);
    // 0x1bee08: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1bee08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee0c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1bee0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1bee10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bee10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee14: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1bee14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1bee18: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1bee18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bee1c: 0xc06f9ea  jal         func_1BE7A8
    ctx->pc = 0x1BEE1Cu;
    SET_GPR_U32(ctx, 31, 0x1BEE24u);
    ctx->pc = 0x1BEE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE1Cu;
    // 0x1bee20: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A8u, 0x1BEE1Cu, 0x1BEE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE24u;
label_1bee24:
    // 0x1bee24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee28: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1BEE28u;
    {
        const bool branch_taken_0x1bee28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bee28) {
            ctx->pc = 0x1BEE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEE28u;
            // 0x1bee2c: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEE58u;
            goto label_1bee58;
        }
    }
    ctx->pc = 0x1BEE30u;
    // 0x1bee30: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1bee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bee34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bee34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bee38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bee38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bee3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bee40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee44: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bee44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee48: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x1BEE48u;
    SET_GPR_U32(ctx, 31, 0x1BEE50u);
    ctx->pc = 0x1BEE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEE48u;
    // 0x1bee4c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x1BEE48u, 0x1BEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE50u;
label_1bee50:
    // 0x1bee50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bee50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee54: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1bee54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_1bee58:
    // 0x1bee58: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BEE58u;
    {
        const bool branch_taken_0x1bee58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE58u;
        // 0x1bee5c: 0x3c140088  lui         $s4, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bee58) {
            ctx->pc = 0x1BEEC4u;
            goto label_1beec4;
        }
    }
    ctx->pc = 0x1BEE60u;
    // 0x1bee60: 0x8f83d784  lw          $v1, -0x287C($gp)
    ctx->pc = 0x1bee60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
    // 0x1bee64: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1bee64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1bee68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bee68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee6c: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1bee6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1bee70: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x1bee70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bee74: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1bee74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bee78: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1bee78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1bee7c: 0x0  nop
    ctx->pc = 0x1bee7cu;
    // NOP
label_1bee80:
    // 0x1bee80: 0x91040004  lbu         $a0, 0x4($t0)
    ctx->pc = 0x1bee80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1bee84: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1bee84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1bee88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1bee88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bee8c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1bee8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1bee90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BEE90u;
    {
        const bool branch_taken_0x1bee90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE90u;
        // 0x1bee94: 0x620c2  srl         $a0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bee90) {
            ctx->pc = 0x1BEEB0u;
            goto label_1beeb0;
        }
    }
    ctx->pc = 0x1BEE98u;
    // 0x1bee98: 0x30c30007  andi        $v1, $a2, 0x7
    ctx->pc = 0x1bee98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1bee9c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1bee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1beea0: 0x691804  sllv        $v1, $t1, $v1
    ctx->pc = 0x1beea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 3) & 0x1F));
    // 0x1beea4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1beea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1beea8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1beea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1beeac: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1beeacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1beeb0:
    // 0x1beeb0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1beeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1beeb4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1beeb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1beeb8: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x1beeb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1beebc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BEEBCu;
    {
        const bool branch_taken_0x1beebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEBCu;
        // 0x1beec0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beebc) {
            ctx->pc = 0x1BEE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bee80;
        }
    }
    ctx->pc = 0x1BEEC4u;
label_1beec4:
    // 0x1beec4: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1beec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1beec8: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1beec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1beecc: 0x14a00042  bnez        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1BEECCu;
    {
        const bool branch_taken_0x1beecc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEECCu;
        // 0x1beed0: 0xafb10060  sw          $s1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beecc) {
            ctx->pc = 0x1BEFD8u;
            goto label_1befd8;
        }
    }
    ctx->pc = 0x1BEED4u;
    // 0x1beed4: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1beed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1beed8: 0x27a8005c  addiu       $t0, $sp, 0x5C
    ctx->pc = 0x1beed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1beedc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1beedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1beee0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1beee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beee4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1beee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beee8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1beee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1beeec: 0xc191382  jal         func_644E08
    ctx->pc = 0x1BEEECu;
    SET_GPR_U32(ctx, 31, 0x1BEEF4u);
    ctx->pc = 0x1BEEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEEECu;
    // 0x1beef0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644E08u, 0x1BEEECu, 0x1BEEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEEF4u;
label_1beef4:
    // 0x1beef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1beef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beef8: 0x54a0005a  bnel        $a1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x1BEEF8u;
    {
        const bool branch_taken_0x1beef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1beef8) {
            ctx->pc = 0x1BEEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEEF8u;
            // 0x1beefc: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEF00u;
    // 0x1bef00: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1bef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1bef04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEF04u;
    {
        const bool branch_taken_0x1bef04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF04u;
        // 0x1bef08: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef04) {
            ctx->pc = 0x1BEF1Cu;
            goto label_1bef1c;
        }
    }
    ctx->pc = 0x1BEF0Cu;
    // 0x1bef0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bef0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef10: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1BEF10u;
    SET_GPR_U32(ctx, 31, 0x1BEF18u);
    ctx->pc = 0x1BEF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF10u;
    // 0x1bef14: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1BEF10u, 0x1BEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF18u;
label_1bef18:
    // 0x1bef18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bef18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bef1c:
    // 0x1bef1c: 0x54a00051  bnel        $a1, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x1BEF1Cu;
    {
        const bool branch_taken_0x1bef1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bef1c) {
            ctx->pc = 0x1BEF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEF1Cu;
            // 0x1bef20: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEF24u;
    // 0x1bef24: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1bef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bef28: 0x14510013  bne         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BEF28u;
    {
        const bool branch_taken_0x1bef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF28u;
        // 0x1bef2c: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef28) {
            ctx->pc = 0x1BEF78u;
            goto label_1bef78;
        }
    }
    ctx->pc = 0x1BEF30u;
    // 0x1bef30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bef30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bef34: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1bef34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1bef38: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1bef38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1bef3c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1bef3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bef40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef44: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1bef44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef48: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1BEF48u;
    SET_GPR_U32(ctx, 31, 0x1BEF50u);
    ctx->pc = 0x1BEF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF48u;
    // 0x1bef4c: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1BEF48u, 0x1BEF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF50u;
label_1bef50:
    // 0x1bef50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bef50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef54: 0x54a00043  bnel        $a1, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x1BEF54u;
    {
        const bool branch_taken_0x1bef54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bef54) {
            ctx->pc = 0x1BEF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEF54u;
            // 0x1bef58: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEF5Cu;
    // 0x1bef5c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1bef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1bef60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEF60u;
    {
        const bool branch_taken_0x1bef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF60u;
        // 0x1bef64: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef60) {
            ctx->pc = 0x1BEF78u;
            goto label_1bef78;
        }
    }
    ctx->pc = 0x1BEF68u;
    // 0x1bef68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bef68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef6c: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1BEF6Cu;
    SET_GPR_U32(ctx, 31, 0x1BEF74u);
    ctx->pc = 0x1BEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF6Cu;
    // 0x1bef70: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1BEF6Cu, 0x1BEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF74u;
label_1bef74:
    // 0x1bef74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bef74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bef78:
    // 0x1bef78: 0x54a0003a  bnel        $a1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1BEF78u;
    {
        const bool branch_taken_0x1bef78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bef78) {
            ctx->pc = 0x1BEF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEF78u;
            // 0x1bef7c: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEF80u;
    // 0x1bef80: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1bef80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bef84: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1bef84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bef88: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BEF88u;
    {
        const bool branch_taken_0x1bef88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BEF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF88u;
        // 0x1bef8c: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef88) {
            ctx->pc = 0x1BEFD8u;
            goto label_1befd8;
        }
    }
    ctx->pc = 0x1BEF90u;
    // 0x1bef90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bef90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bef94: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1bef94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef98: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1bef98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1bef9c: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x1bef9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1befa0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1befa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1befa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1befa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1befa8: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1BEFA8u;
    SET_GPR_U32(ctx, 31, 0x1BEFB0u);
    ctx->pc = 0x1BEFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFA8u;
    // 0x1befac: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1BEFA8u, 0x1BEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFB0u;
label_1befb0:
    // 0x1befb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1befb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1befb4: 0x54a0002b  bnel        $a1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BEFB4u;
    {
        const bool branch_taken_0x1befb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1befb4) {
            ctx->pc = 0x1BEFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEFB4u;
            // 0x1befb8: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEFBCu;
    // 0x1befbc: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1befbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1befc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BEFC0u;
    {
        const bool branch_taken_0x1befc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEFC0u;
        // 0x1befc4: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1befc0) {
            ctx->pc = 0x1BEFD8u;
            goto label_1befd8;
        }
    }
    ctx->pc = 0x1BEFC8u;
    // 0x1befc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1befc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1befcc: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1BEFCCu;
    SET_GPR_U32(ctx, 31, 0x1BEFD4u);
    ctx->pc = 0x1BEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFCCu;
    // 0x1befd0: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1BEFCCu, 0x1BEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEFD4u;
label_1befd4:
    // 0x1befd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1befd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1befd8:
    // 0x1befd8: 0x14a00022  bnez        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BEFD8u;
    {
        const bool branch_taken_0x1befd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEFD8u;
        // 0x1befdc: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1befd8) {
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEFE0u;
    // 0x1befe0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1befe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1befe4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1befe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1befe8: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1BEFE8u;
    {
        const bool branch_taken_0x1befe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BEFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEFE8u;
        // 0x1befec: 0x27b1005c  addiu       $s1, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1befe8) {
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BEFF0u;
    // 0x1beff0: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x1beff0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1beff4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1beff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1beff8:
    // 0x1beff8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1beff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1beffc: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1beffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x1bf000: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bf000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf004: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1bf004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf008: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bf008u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf00c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bf00cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf010: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1BF010u;
    SET_GPR_U32(ctx, 31, 0x1BF018u);
    ctx->pc = 0x1BF014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF010u;
    // 0x1bf014: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1BF010u, 0x1BF018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF018u;
label_1bf018:
    // 0x1bf018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf01c: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF01Cu;
    {
        const bool branch_taken_0x1bf01c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF01Cu;
        // 0x1bf020: 0x26020019  addiu       $v0, $s0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf01c) {
            ctx->pc = 0x1BF044u;
            goto label_1bf044;
        }
    }
    ctx->pc = 0x1BF024u;
    // 0x1bf024: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1bf024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1bf028: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF028u;
    {
        const bool branch_taken_0x1bf028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF028u;
        // 0x1bf02c: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf028) {
            ctx->pc = 0x1BF040u;
            goto label_1bf040;
        }
    }
    ctx->pc = 0x1BF030u;
    // 0x1bf030: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bf030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf034: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1BF034u;
    SET_GPR_U32(ctx, 31, 0x1BF03Cu);
    ctx->pc = 0x1BF038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF034u;
    // 0x1bf038: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1BF034u, 0x1BF03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF03Cu;
label_1bf03c:
    // 0x1bf03c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf040:
    // 0x1bf040: 0x26020019  addiu       $v0, $s0, 0x19
    ctx->pc = 0x1bf040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
label_1bf044:
    // 0x1bf044: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF044u;
    {
        const bool branch_taken_0x1bf044 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF044u;
        // 0x1bf048: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf044) {
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BF04Cu;
    // 0x1bf04c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1bf04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bf050: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF050u;
    {
        const bool branch_taken_0x1bf050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1bf050) {
            ctx->pc = 0x1BF064u;
            goto label_1bf064;
        }
    }
    ctx->pc = 0x1BF058u;
    // 0x1bf058: 0x2e0203e8  sltiu       $v0, $s0, 0x3E8
    ctx->pc = 0x1bf058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x1bf05c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1BF05Cu;
    {
        const bool branch_taken_0x1bf05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF05Cu;
        // 0x1bf060: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf05c) {
            ctx->pc = 0x1BEFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1beff8;
        }
    }
    ctx->pc = 0x1BF064u;
label_1bf064:
    // 0x1bf064: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1BF064u;
    SET_GPR_U32(ctx, 31, 0x1BF06Cu);
    ctx->pc = 0x1BF068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF064u;
    // 0x1bf068: 0x26843918  addiu       $a0, $s4, 0x3918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 14616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1BF064u, 0x1BF06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF06Cu;
label_1bf06c:
    // 0x1bf06c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf070: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF070u;
    {
        const bool branch_taken_0x1bf070 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF070u;
        // 0x1bf074: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf070) {
            ctx->pc = 0x1BF07Cu;
            goto label_1bf07c;
        }
    }
    ctx->pc = 0x1BF078u;
    // 0x1bf078: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1bf078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1bf07c:
    // 0x1bf07c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1bf07cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1bf080: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1bf080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1bf084: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bf084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf088: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1bf088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bf08c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1bf08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bf090: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1bf090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bf094: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1bf094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bf098: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1bf098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bf09c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF09Cu;
        // 0x1bf0a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF0A4u;
    // 0x1bf0a4: 0x0  nop
    ctx->pc = 0x1bf0a4u;
    // NOP
}
