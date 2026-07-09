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

// Function: FUN_004cecb8
// Address: 0x4cecb8 - 0x4cef38
void FUN_004cecb8_0x4cecb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cecb8_0x4cecb8");
#endif

    switch (ctx->pc) {
        case 0x4ced38u: goto label_4ced38;
        case 0x4ced44u: goto label_4ced44;
        case 0x4ceda8u: goto label_4ceda8;
        case 0x4ceddcu: goto label_4ceddc;
        case 0x4cedecu: goto label_4cedec;
        case 0x4cedfcu: goto label_4cedfc;
        case 0x4cee10u: goto label_4cee10;
        case 0x4cee24u: goto label_4cee24;
        case 0x4cee38u: goto label_4cee38;
        case 0x4cee40u: goto label_4cee40;
        case 0x4cee54u: goto label_4cee54;
        case 0x4cee64u: goto label_4cee64;
        case 0x4cee6cu: goto label_4cee6c;
        case 0x4ceed4u: goto label_4ceed4;
        default: break;
    }

    ctx->pc = 0x4cecb8u;

    // 0x4cecb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4cecb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4cecbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cecc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4cecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4cecc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cecc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cecc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ceccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cecccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cecd0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4cecd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4cecd4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4cecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4cecd8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4cecd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4cecdc: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4cecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4cece0: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x4cece0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x4cece4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4CECE4u;
    {
        const bool branch_taken_0x4cece4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CECE4u;
        // 0x4cece8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cece4) {
            ctx->pc = 0x4CED30u;
            goto label_4ced30;
        }
    }
    ctx->pc = 0x4CECECu;
    // 0x4cecec: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4cececu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4cecf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4cecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4cecf4: 0x24420c40  addiu       $v0, $v0, 0xC40
    ctx->pc = 0x4cecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3136));
    // 0x4cecf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cecfc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4cecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ced00: 0x800008  jr          $a0
    ctx->pc = 0x4CED00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4CED08u: goto label_4ced08;
            case 0x4CED28u: goto label_4ced28;
            case 0x4CED30u: goto label_4ced30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CED00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4CED08u;
label_4ced08:
    // 0x4ced08: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CED08u;
    {
        const bool branch_taken_0x4ced08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CED08u;
        // 0x4ced0c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ced08) {
            ctx->pc = 0x4CED28u;
            goto label_4ced28;
        }
    }
    ctx->pc = 0x4CED10u;
    // 0x4ced10: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4ced10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4ced14: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4CED14u;
    {
        const bool branch_taken_0x4ced14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ced14) {
            ctx->pc = 0x4CED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CED14u;
            // 0x4ced18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CED80u;
            goto label_4ced80;
        }
    }
    ctx->pc = 0x4CED1Cu;
    // 0x4ced1c: 0x8ca20400  lw          $v0, 0x400($a1)
    ctx->pc = 0x4ced1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x4ced20: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CED20u;
    {
        const bool branch_taken_0x4ced20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ced20) {
            ctx->pc = 0x4CED30u;
            goto label_4ced30;
        }
    }
    ctx->pc = 0x4CED28u;
label_4ced28:
    // 0x4ced28: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4CED28u;
    {
        const bool branch_taken_0x4ced28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CED28u;
        // 0x4ced2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ced28) {
            ctx->pc = 0x4CED80u;
            goto label_4ced80;
        }
    }
    ctx->pc = 0x4CED30u;
label_4ced30:
    // 0x4ced30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CED30u;
    SET_GPR_U32(ctx, 31, 0x4CED38u);
    ctx->pc = 0x4CED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CED30u;
    // 0x4ced34: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CED30u, 0x4CED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CED38u;
label_4ced38:
    // 0x4ced38: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4ced38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4ced3c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4CED3Cu;
    SET_GPR_U32(ctx, 31, 0x4CED44u);
    ctx->pc = 0x4CED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CED3Cu;
    // 0x4ced40: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4CED3Cu, 0x4CED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CED44u;
label_4ced44:
    // 0x4ced44: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x4ced44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x4ced48: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4ced48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4ced4c: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4ced4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x4ced50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ced50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ced54: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CED54u;
    {
        const bool branch_taken_0x4ced54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CED54u;
        // 0x4ced58: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ced54) {
            ctx->pc = 0x4CED68u;
            goto label_4ced68;
        }
    }
    ctx->pc = 0x4CED5Cu;
    // 0x4ced5c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CED5Cu;
    {
        const bool branch_taken_0x4ced5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CED5Cu;
        // 0x4ced60: 0x38620008  xori        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ced5c) {
            ctx->pc = 0x4CED68u;
            goto label_4ced68;
        }
    }
    ctx->pc = 0x4CED64u;
    // 0x4ced64: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4ced64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4ced68:
    // 0x4ced68: 0x92220225  lbu         $v0, 0x225($s1)
    ctx->pc = 0x4ced68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x4ced6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ced6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ced70: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4ced70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4ced74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4ced74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ced78: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4ced78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ced7c: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x4ced7cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4ced80:
    // 0x4ced80: 0x86220bb0  lh          $v0, 0xBB0($s1)
    ctx->pc = 0x4ced80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2992)));
    // 0x4ced84: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x4ced84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x4ced88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CED88u;
    {
        const bool branch_taken_0x4ced88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ced88) {
            ctx->pc = 0x4CEDA0u;
            goto label_4ceda0;
        }
    }
    ctx->pc = 0x4CED90u;
    // 0x4ced90: 0x86220b98  lh          $v0, 0xB98($s1)
    ctx->pc = 0x4ced90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
    // 0x4ced94: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x4ced94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x4ced98: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CED98u;
    {
        const bool branch_taken_0x4ced98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ced98) {
            ctx->pc = 0x4CEDBCu;
            goto label_4cedbc;
        }
    }
    ctx->pc = 0x4CEDA0u;
label_4ceda0:
    // 0x4ceda0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4CEDA0u;
    SET_GPR_U32(ctx, 31, 0x4CEDA8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4CEDA0u, 0x4CEDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEDA8u;
label_4ceda8:
    // 0x4ceda8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CEDA8u;
    {
        const bool branch_taken_0x4ceda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ceda8) {
            ctx->pc = 0x4CEDBCu;
            goto label_4cedbc;
        }
    }
    ctx->pc = 0x4CEDB0u;
    // 0x4cedb0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cedb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cedb4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4cedb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4cedb8: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x4cedb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4cedbc:
    // 0x4cedbc: 0x12400057  beqz        $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x4CEDBCu;
    {
        const bool branch_taken_0x4cedbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEDBCu;
        // 0x4cedc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cedbc) {
            ctx->pc = 0x4CEF1Cu;
            goto label_4cef1c;
        }
    }
    ctx->pc = 0x4CEDC4u;
    // 0x4cedc4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cedc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cedc8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4cedc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4cedcc: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4CEDCCu;
    {
        const bool branch_taken_0x4cedcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEDCCu;
        // 0x4cedd0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cedcc) {
            ctx->pc = 0x4CEF1Cu;
            goto label_4cef1c;
        }
    }
    ctx->pc = 0x4CEDD4u;
    // 0x4cedd4: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4CEDD4u;
    SET_GPR_U32(ctx, 31, 0x4CEDDCu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4CEDD4u, 0x4CEDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEDDCu;
label_4ceddc:
    // 0x4ceddc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CEDDCu;
    {
        const bool branch_taken_0x4ceddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ceddc) {
            ctx->pc = 0x4CEE30u;
            goto label_4cee30;
        }
    }
    ctx->pc = 0x4CEDE4u;
    // 0x4cede4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CEDE4u;
    SET_GPR_U32(ctx, 31, 0x4CEDECu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CEDE4u, 0x4CEDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEDECu;
label_4cedec:
    // 0x4cedec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CEDECu;
    {
        const bool branch_taken_0x4cedec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cedec) {
            ctx->pc = 0x4CEE30u;
            goto label_4cee30;
        }
    }
    ctx->pc = 0x4CEDF4u;
    // 0x4cedf4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CEDF4u;
    SET_GPR_U32(ctx, 31, 0x4CEDFCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CEDF4u, 0x4CEDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEDFCu;
label_4cedfc:
    // 0x4cedfc: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4cedfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4cee00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cee04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4cee04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cee08: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CEE08u;
    SET_GPR_U32(ctx, 31, 0x4CEE10u);
    ctx->pc = 0x4CEE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEE08u;
    // 0x4cee0c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CEE08u, 0x4CEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE10u;
label_4cee10:
    // 0x4cee10: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4cee10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4cee14: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CEE14u;
    {
        const bool branch_taken_0x4cee14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4cee14) {
            ctx->pc = 0x4CEE30u;
            goto label_4cee30;
        }
    }
    ctx->pc = 0x4CEE1Cu;
    // 0x4cee1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CEE1Cu;
    SET_GPR_U32(ctx, 31, 0x4CEE24u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CEE1Cu, 0x4CEE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE24u;
label_4cee24:
    // 0x4cee24: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4cee24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4cee28: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x4CEE28u;
    {
        const bool branch_taken_0x4cee28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE28u;
        // 0x4cee2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee28) {
            ctx->pc = 0x4CEF1Cu;
            goto label_4cef1c;
        }
    }
    ctx->pc = 0x4CEE30u;
label_4cee30:
    // 0x4cee30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4CEE30u;
    SET_GPR_U32(ctx, 31, 0x4CEE38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4CEE30u, 0x4CEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE38u;
label_4cee38:
    // 0x4cee38: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CEE38u;
    SET_GPR_U32(ctx, 31, 0x4CEE40u);
    ctx->pc = 0x4CEE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEE38u;
    // 0x4cee3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CEE38u, 0x4CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE40u;
label_4cee40:
    // 0x4cee40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4cee40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4cee44: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEE44u;
    {
        const bool branch_taken_0x4cee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4cee44) {
            ctx->pc = 0x4CEE5Cu;
            goto label_4cee5c;
        }
    }
    ctx->pc = 0x4CEE4Cu;
    // 0x4cee4c: 0xc186744  jal         func_619D10
    ctx->pc = 0x4CEE4Cu;
    SET_GPR_U32(ctx, 31, 0x4CEE54u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x4CEE4Cu, 0x4CEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE54u;
label_4cee54:
    // 0x4cee54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CEE54u;
    {
        const bool branch_taken_0x4cee54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE54u;
        // 0x4cee58: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee54) {
            ctx->pc = 0x4CEE70u;
            goto label_4cee70;
        }
    }
    ctx->pc = 0x4CEE5Cu;
label_4cee5c:
    // 0x4cee5c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CEE5Cu;
    SET_GPR_U32(ctx, 31, 0x4CEE64u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CEE5Cu, 0x4CEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE64u;
label_4cee64:
    // 0x4cee64: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4CEE64u;
    SET_GPR_U32(ctx, 31, 0x4CEE6Cu);
    ctx->pc = 0x4CEE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEE64u;
    // 0x4cee68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4CEE64u, 0x4CEE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEE6Cu;
label_4cee6c:
    // 0x4cee6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4cee6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4cee70:
    // 0x4cee70: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4cee70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4cee74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4cee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4cee78: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CEE78u;
    {
        const bool branch_taken_0x4cee78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE78u;
        // 0x4cee7c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee78) {
            ctx->pc = 0x4CEEB0u;
            goto label_4ceeb0;
        }
    }
    ctx->pc = 0x4CEE80u;
    // 0x4cee80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEE80u;
    {
        const bool branch_taken_0x4cee80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE80u;
        // 0x4cee84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee80) {
            ctx->pc = 0x4CEE98u;
            goto label_4cee98;
        }
    }
    ctx->pc = 0x4CEE88u;
    // 0x4cee88: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CEE88u;
    {
        const bool branch_taken_0x4cee88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE88u;
        // 0x4cee8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee88) {
            ctx->pc = 0x4CEEC0u;
            goto label_4ceec0;
        }
    }
    ctx->pc = 0x4CEE90u;
    // 0x4cee90: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4CEE90u;
    {
        const bool branch_taken_0x4cee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cee90) {
            ctx->pc = 0x4CEECCu;
            goto label_4ceecc;
        }
    }
    ctx->pc = 0x4CEE98u;
label_4cee98:
    // 0x4cee98: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4CEE98u;
    {
        const bool branch_taken_0x4cee98 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4CEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEE98u;
        // 0x4cee9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cee98) {
            ctx->pc = 0x4CEEC8u;
            goto label_4ceec8;
        }
    }
    ctx->pc = 0x4CEEA0u;
    // 0x4ceea0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4ceea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4ceea4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ceea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ceea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4CEEA8u;
    {
        const bool branch_taken_0x4ceea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ceea8) {
            ctx->pc = 0x4CEECCu;
            goto label_4ceecc;
        }
    }
    ctx->pc = 0x4CEEB0u;
label_4ceeb0:
    // 0x4ceeb0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4ceeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4ceeb4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ceeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ceeb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4CEEB8u;
    {
        const bool branch_taken_0x4ceeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEEB8u;
        // 0x4ceebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceeb8) {
            ctx->pc = 0x4CEECCu;
            goto label_4ceecc;
        }
    }
    ctx->pc = 0x4CEEC0u;
label_4ceec0:
    // 0x4ceec0: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x4ceec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x4ceec4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ceec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4ceec8:
    // 0x4ceec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ceec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ceecc:
    // 0x4ceecc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CEECCu;
    SET_GPR_U32(ctx, 31, 0x4CEED4u);
    ctx->pc = 0x4CEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEECCu;
    // 0x4ceed0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CEECCu, 0x4CEED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEED4u;
label_4ceed4:
    // 0x4ceed4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CEED4u;
    {
        const bool branch_taken_0x4ceed4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4CEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEED4u;
        // 0x4ceed8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceed4) {
            ctx->pc = 0x4CEEF0u;
            goto label_4ceef0;
        }
    }
    ctx->pc = 0x4CEEDCu;
    // 0x4ceedc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ceedcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ceee0: 0x0  nop
    ctx->pc = 0x4ceee0u;
    // NOP
    // 0x4ceee4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ceee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ceee8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CEEE8u;
    {
        const bool branch_taken_0x4ceee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ceee8) {
            ctx->pc = 0x4CEF08u;
            goto label_4cef08;
        }
    }
    ctx->pc = 0x4CEEF0u;
label_4ceef0:
    // 0x4ceef0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4ceef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4ceef4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4ceef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4ceef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ceef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ceefc: 0x0  nop
    ctx->pc = 0x4ceefcu;
    // NOP
    // 0x4cef00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4cef00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4cef04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4cef04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4cef08:
    // 0x4cef08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4cef08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cef0c: 0x0  nop
    ctx->pc = 0x4cef0cu;
    // NOP
    // 0x4cef10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CEF10u;
    {
        const bool branch_taken_0x4cef10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cef10) {
            ctx->pc = 0x4CEF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEF10u;
            // 0x4cef14: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEF18u;
            goto label_4cef18;
        }
    }
    ctx->pc = 0x4CEF18u;
label_4cef18:
    // 0x4cef18: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4cef18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4cef1c:
    // 0x4cef1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cef1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cef20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cef20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cef24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4cef24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cef28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cef28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cef2c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4cef2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cef30: 0x3e00008  jr          $ra
    ctx->pc = 0x4CEF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEF30u;
        // 0x4cef34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CEF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CEF38u;
}
