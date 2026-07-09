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

// Function: FUN_00801800
// Address: 0x801800 - 0x801cb0
void FUN_00801800_0x801800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00801800_0x801800");
#endif

    switch (ctx->pc) {
        case 0x801840u: goto label_801840;
        case 0x801884u: goto label_801884;
        case 0x801908u: goto label_801908;
        case 0x80199cu: goto label_80199c;
        default: break;
    }

    ctx->pc = 0x801800u;

    // 0x801800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x801800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x801804: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x801804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x801808: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x801808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x80180c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x80180cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x801810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x801810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x801814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x801818: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x801818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x80181c: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x80181cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x801820: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x801820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x801824: 0x10e00114  beqz        $a3, . + 4 + (0x114 << 2)
    ctx->pc = 0x801824u;
    {
        const bool branch_taken_0x801824 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x801828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801824u;
        // 0x801828: 0xae070018  sw          $a3, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801824) {
            ctx->pc = 0x801C78u;
            goto label_801c78;
        }
    }
    ctx->pc = 0x80182Cu;
    // 0x80182c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x80182cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x801830: 0x10400111  beqz        $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x801830u;
    {
        const bool branch_taken_0x801830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801830u;
        // 0x801834: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801830) {
            ctx->pc = 0x801C78u;
            goto label_801c78;
        }
    }
    ctx->pc = 0x801838u;
    // 0x801838: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x801838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x80183c: 0x0  nop
    ctx->pc = 0x80183cu;
    // NOP
label_801840:
    // 0x801840: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x801840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x801844: 0x1062005f  beq         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x801844u;
    {
        const bool branch_taken_0x801844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801844u;
        // 0x801848: 0x90e50000  lbu         $a1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801844) {
            ctx->pc = 0x8019C4u;
            goto label_8019c4;
        }
    }
    ctx->pc = 0x80184Cu;
    // 0x80184c: 0x24a2ffbf  addiu       $v0, $a1, -0x41
    ctx->pc = 0x80184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
    // 0x801850: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x801850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x801854: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x801854u;
    {
        const bool branch_taken_0x801854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801854) {
            ctx->pc = 0x801858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801854u;
            // 0x801858: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80187Cu;
            goto label_80187c;
        }
    }
    ctx->pc = 0x80185Cu;
    // 0x80185c: 0x24a2ff9f  addiu       $v0, $a1, -0x61
    ctx->pc = 0x80185cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967199));
    // 0x801860: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x801860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x801864: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x801864u;
    {
        const bool branch_taken_0x801864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801864) {
            ctx->pc = 0x801868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801864u;
            // 0x801868: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80187Cu;
            goto label_80187c;
        }
    }
    ctx->pc = 0x80186Cu;
    // 0x80186c: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x80186cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x801870: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801870u;
    {
        const bool branch_taken_0x801870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x801870) {
            ctx->pc = 0x80188Cu;
            goto label_80188c;
        }
    }
    ctx->pc = 0x801878u;
    // 0x801878: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x801878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_80187c:
    // 0x80187c: 0xc2007dc  jal         func_801F70
    ctx->pc = 0x80187Cu;
    SET_GPR_U32(ctx, 31, 0x801884u);
    ctx->pc = 0x801880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80187Cu;
    // 0x801880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801F70u, 0x80187Cu, 0x801884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801884u;
label_801884:
    // 0x801884: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x801884u;
    {
        const bool branch_taken_0x801884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801884u;
        // 0x801888: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801884) {
            ctx->pc = 0x801C64u;
            goto label_801c64;
        }
    }
    ctx->pc = 0x80188Cu;
label_80188c:
    // 0x80188c: 0x461000f  bgez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x80188Cu;
    {
        const bool branch_taken_0x80188c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x801890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80188Cu;
        // 0x801890: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80188c) {
            ctx->pc = 0x8018CCu;
            goto label_8018cc;
        }
    }
    ctx->pc = 0x801894u;
    // 0x801894: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801898: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x801898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x80189c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80189cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8018a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8018a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8018a4: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x8018a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x8018a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8018a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8018ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8018acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x8018b0: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x8018b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8018b4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x8018b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x8018b8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x8018b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8018bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8018bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8018c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8018c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8018c4: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x8018C4u;
    {
        const bool branch_taken_0x8018c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8018C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8018C4u;
        // 0x8018c8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8018c4) {
            ctx->pc = 0x801C60u;
            goto label_801c60;
        }
    }
    ctx->pc = 0x8018CCu;
label_8018cc:
    // 0x8018cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x8018ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8018d0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x8018d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x8018d4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x8018D4u;
    {
        const bool branch_taken_0x8018d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8018d4) {
            ctx->pc = 0x8018D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8018D4u;
            // 0x8018d8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801900u;
            goto label_801900;
        }
    }
    ctx->pc = 0x8018DCu;
    // 0x8018dc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x8018dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x8018e0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8018E0u;
    {
        const bool branch_taken_0x8018e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8018E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8018E0u;
        // 0x8018e4: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8018e0) {
            ctx->pc = 0x801910u;
            goto label_801910;
        }
    }
    ctx->pc = 0x8018E8u;
    // 0x8018e8: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x8018e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x8018ec: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x8018ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x8018f0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x8018f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x8018f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8018F4u;
    {
        const bool branch_taken_0x8018f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8018F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8018F4u;
        // 0x8018f8: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8018f4) {
            ctx->pc = 0x801910u;
            goto label_801910;
        }
    }
    ctx->pc = 0x8018FCu;
    // 0x8018fc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x8018fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_801900:
    // 0x801900: 0xc20072c  jal         func_801CB0
    ctx->pc = 0x801900u;
    SET_GPR_U32(ctx, 31, 0x801908u);
    ctx->pc = 0x801904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801900u;
    // 0x801904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801CB0u, 0x801900u, 0x801908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801908u;
label_801908:
    // 0x801908: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x801908u;
    {
        const bool branch_taken_0x801908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801908u;
        // 0x80190c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801908) {
            ctx->pc = 0x801C64u;
            goto label_801c64;
        }
    }
    ctx->pc = 0x801910u;
label_801910:
    // 0x801910: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x801910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x801914: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x801914u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x801918: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x801918u;
    {
        const bool branch_taken_0x801918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x80191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801918u;
        // 0x80191c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801918) {
            ctx->pc = 0x80196Cu;
            goto label_80196c;
        }
    }
    ctx->pc = 0x801920u;
    // 0x801920: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x801920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801924: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x801924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x801928: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x801928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x80192c: 0x24e70005  addiu       $a3, $a3, 0x5
    ctx->pc = 0x80192cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x801930: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x801930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801934: 0x24e6fffc  addiu       $a2, $a3, -0x4
    ctx->pc = 0x801934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x801938: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x801938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x80193c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x80193cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801940: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x801940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x801944: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801948: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80194c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x80194cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x801950: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x801950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x801954: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x801954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801958: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x80195c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x80195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x801960: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801964: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x801964u;
    {
        const bool branch_taken_0x801964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801964u;
        // 0x801968: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801964) {
            ctx->pc = 0x801C60u;
            goto label_801c60;
        }
    }
    ctx->pc = 0x80196Cu;
label_80196c:
    // 0x80196c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x80196Cu;
    {
        const bool branch_taken_0x80196c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x80196c) {
            ctx->pc = 0x801980u;
            goto label_801980;
        }
    }
    ctx->pc = 0x801974u;
    // 0x801974: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801978: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x801978u;
    {
        const bool branch_taken_0x801978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801978u;
        // 0x80197c: 0x24040043  addiu       $a0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801978) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801980u;
label_801980:
    // 0x801980: 0x108000bd  beqz        $a0, . + 4 + (0xBD << 2)
    ctx->pc = 0x801980u;
    {
        const bool branch_taken_0x801980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x801984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801980u;
        // 0x801984: 0x2402005b  addiu       $v0, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801980) {
            ctx->pc = 0x801C78u;
            goto label_801c78;
        }
    }
    ctx->pc = 0x801988u;
    // 0x801988: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801988u;
    {
        const bool branch_taken_0x801988 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x80198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801988u;
        // 0x80198c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801988) {
            ctx->pc = 0x8019A4u;
            goto label_8019a4;
        }
    }
    ctx->pc = 0x801990u;
    // 0x801990: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x801990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801994: 0xc200c04  jal         func_803010
    ctx->pc = 0x801994u;
    SET_GPR_U32(ctx, 31, 0x80199Cu);
    ctx->pc = 0x801998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801994u;
    // 0x801998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803010u, 0x801994u, 0x80199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80199Cu;
label_80199c:
    // 0x80199c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x80199Cu;
    {
        const bool branch_taken_0x80199c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8019A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80199Cu;
        // 0x8019a0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80199c) {
            ctx->pc = 0x801C64u;
            goto label_801c64;
        }
    }
    ctx->pc = 0x8019A4u;
label_8019a4:
    // 0x8019a4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8019A4u;
    {
        const bool branch_taken_0x8019a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8019A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019A4u;
        // 0x8019a8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019a4) {
            ctx->pc = 0x8019C4u;
            goto label_8019c4;
        }
    }
    ctx->pc = 0x8019ACu;
    // 0x8019ac: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8019ACu;
    {
        const bool branch_taken_0x8019ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8019B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019ACu;
        // 0x8019b0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019ac) {
            ctx->pc = 0x8019C4u;
            goto label_8019c4;
        }
    }
    ctx->pc = 0x8019B4u;
    // 0x8019b4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8019B4u;
    {
        const bool branch_taken_0x8019b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8019B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019B4u;
        // 0x8019b8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019b4) {
            ctx->pc = 0x8019C4u;
            goto label_8019c4;
        }
    }
    ctx->pc = 0x8019BCu;
    // 0x8019bc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8019BCu;
    {
        const bool branch_taken_0x8019bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8019C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019BCu;
        // 0x8019c0: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019bc) {
            ctx->pc = 0x8019CCu;
            goto label_8019cc;
        }
    }
    ctx->pc = 0x8019C4u;
label_8019c4:
    // 0x8019c4: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x8019C4u;
    {
        const bool branch_taken_0x8019c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8019C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019C4u;
        // 0x8019c8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019c4) {
            ctx->pc = 0x801C64u;
            goto label_801c64;
        }
    }
    ctx->pc = 0x8019CCu;
label_8019cc:
    // 0x8019cc: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x8019CCu;
    {
        const bool branch_taken_0x8019cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8019D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019CCu;
        // 0x8019d0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019cc) {
            ctx->pc = 0x801A0Cu;
            goto label_801a0c;
        }
    }
    ctx->pc = 0x8019D4u;
    // 0x8019d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8019d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8019d8: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x8019d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x8019dc: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x8019dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8019e0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8019E0u;
    {
        const bool branch_taken_0x8019e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8019E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019E0u;
        // 0x8019e4: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019e0) {
            ctx->pc = 0x8019FCu;
            goto label_8019fc;
        }
    }
    ctx->pc = 0x8019E8u;
    // 0x8019e8: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x8019e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x8019ec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8019ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8019f0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x8019f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x8019f4: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x8019F4u;
    {
        const bool branch_taken_0x8019f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8019F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8019F4u;
        // 0x8019f8: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8019f4) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x8019FCu;
label_8019fc:
    // 0x8019fc: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x8019fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x801a00: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801a04: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x801A04u;
    {
        const bool branch_taken_0x801a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A04u;
        // 0x801a08: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a04) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801A0Cu;
label_801a0c:
    // 0x801a0c: 0x1486000f  bne         $a0, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x801A0Cu;
    {
        const bool branch_taken_0x801a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x801A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A0Cu;
        // 0x801a10: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a0c) {
            ctx->pc = 0x801A4Cu;
            goto label_801a4c;
        }
    }
    ctx->pc = 0x801A14u;
    // 0x801a14: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801a18: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x801a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x801a1c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x801a1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x801a20: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x801A20u;
    {
        const bool branch_taken_0x801a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x801A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A20u;
        // 0x801a24: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a20) {
            ctx->pc = 0x801A3Cu;
            goto label_801a3c;
        }
    }
    ctx->pc = 0x801A28u;
    // 0x801a28: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x801a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x801a2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801a30: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801a34: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x801A34u;
    {
        const bool branch_taken_0x801a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A34u;
        // 0x801a38: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a34) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801A3Cu;
label_801a3c:
    // 0x801a3c: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x801a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x801a40: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801a44: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x801A44u;
    {
        const bool branch_taken_0x801a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A44u;
        // 0x801a48: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a44) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801A4Cu;
label_801a4c:
    // 0x801a4c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801A4Cu;
    {
        const bool branch_taken_0x801a4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A4Cu;
        // 0x801a50: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a4c) {
            ctx->pc = 0x801A60u;
            goto label_801a60;
        }
    }
    ctx->pc = 0x801A54u;
    // 0x801a54: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801a58: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x801A58u;
    {
        const bool branch_taken_0x801a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A58u;
        // 0x801a5c: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a58) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801A60u;
label_801a60:
    // 0x801a60: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x801a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x801a64: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x801a64u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x801a68: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x801A68u;
    {
        const bool branch_taken_0x801a68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x801A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A68u;
        // 0x801a6c: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a68) {
            ctx->pc = 0x801AA4u;
            goto label_801aa4;
        }
    }
    ctx->pc = 0x801A70u;
    // 0x801a70: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801a74: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x801a74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x801a78: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801A78u;
    {
        const bool branch_taken_0x801a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x801A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A78u;
        // 0x801a7c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a78) {
            ctx->pc = 0x801A94u;
            goto label_801a94;
        }
    }
    ctx->pc = 0x801A80u;
    // 0x801a80: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x801a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x801a84: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801a88: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801a8c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x801A8Cu;
    {
        const bool branch_taken_0x801a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A8Cu;
        // 0x801a90: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a8c) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801A94u;
label_801a94:
    // 0x801a94: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x801a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x801a98: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801a9c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x801A9Cu;
    {
        const bool branch_taken_0x801a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801A9Cu;
        // 0x801aa0: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801a9c) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801AA4u;
label_801aa4:
    // 0x801aa4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801AA4u;
    {
        const bool branch_taken_0x801aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AA4u;
        // 0x801aa8: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801aa4) {
            ctx->pc = 0x801AB8u;
            goto label_801ab8;
        }
    }
    ctx->pc = 0x801AACu;
    // 0x801aac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801ab0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x801AB0u;
    {
        const bool branch_taken_0x801ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AB0u;
        // 0x801ab4: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ab0) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801AB8u;
label_801ab8:
    // 0x801ab8: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x801AB8u;
    {
        const bool branch_taken_0x801ab8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AB8u;
        // 0x801abc: 0x2403003d  addiu       $v1, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ab8) {
            ctx->pc = 0x801AF4u;
            goto label_801af4;
        }
    }
    ctx->pc = 0x801AC0u;
    // 0x801ac0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801ac4: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x801ac4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x801ac8: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801AC8u;
    {
        const bool branch_taken_0x801ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x801ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AC8u;
        // 0x801acc: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ac8) {
            ctx->pc = 0x801AE4u;
            goto label_801ae4;
        }
    }
    ctx->pc = 0x801AD0u;
    // 0x801ad0: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x801ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x801ad4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801ad8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801adc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x801ADCu;
    {
        const bool branch_taken_0x801adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801ADCu;
        // 0x801ae0: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801adc) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801AE4u;
label_801ae4:
    // 0x801ae4: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x801ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x801ae8: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801aec: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x801AECu;
    {
        const bool branch_taken_0x801aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AECu;
        // 0x801af0: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801aec) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801AF4u;
label_801af4:
    // 0x801af4: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x801AF4u;
    {
        const bool branch_taken_0x801af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x801AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801AF4u;
        // 0x801af8: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801af4) {
            ctx->pc = 0x801B30u;
            goto label_801b30;
        }
    }
    ctx->pc = 0x801AFCu;
    // 0x801afc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801b00: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x801b00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x801b04: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801B04u;
    {
        const bool branch_taken_0x801b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x801B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B04u;
        // 0x801b08: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b04) {
            ctx->pc = 0x801B20u;
            goto label_801b20;
        }
    }
    ctx->pc = 0x801B0Cu;
    // 0x801b0c: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x801b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x801b10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801b10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801b14: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801b18: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x801B18u;
    {
        const bool branch_taken_0x801b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B18u;
        // 0x801b1c: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b18) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801B20u;
label_801b20:
    // 0x801b20: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x801b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x801b24: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801b28: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x801B28u;
    {
        const bool branch_taken_0x801b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B28u;
        // 0x801b2c: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b28) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801B30u;
label_801b30:
    // 0x801b30: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x801B30u;
    {
        const bool branch_taken_0x801b30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B30u;
        // 0x801b34: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b30) {
            ctx->pc = 0x801B6Cu;
            goto label_801b6c;
        }
    }
    ctx->pc = 0x801B38u;
    // 0x801b38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801b3c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x801b3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x801b40: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x801B40u;
    {
        const bool branch_taken_0x801b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x801B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B40u;
        // 0x801b44: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b40) {
            ctx->pc = 0x801B5Cu;
            goto label_801b5c;
        }
    }
    ctx->pc = 0x801B48u;
    // 0x801b48: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x801b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x801b4c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801b50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801b54: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x801B54u;
    {
        const bool branch_taken_0x801b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B54u;
        // 0x801b58: 0x24e5fffe  addiu       $a1, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b54) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801B5Cu;
label_801b5c:
    // 0x801b5c: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x801b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x801b60: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801b64: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x801B64u;
    {
        const bool branch_taken_0x801b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B64u;
        // 0x801b68: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b64) {
            ctx->pc = 0x801C44u;
            goto label_801c44;
        }
    }
    ctx->pc = 0x801B6Cu;
label_801b6c:
    // 0x801b6c: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x801B6Cu;
    {
        const bool branch_taken_0x801b6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B6Cu;
        // 0x801b70: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b6c) {
            ctx->pc = 0x801BA4u;
            goto label_801ba4;
        }
    }
    ctx->pc = 0x801B74u;
    // 0x801b74: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801b78: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801b7c: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x801b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801b80: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801b84: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x801b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x801b88: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x801b88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x801b8c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x801b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801b90: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801b94: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x801b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x801b98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801b9c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x801B9Cu;
    {
        const bool branch_taken_0x801b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801B9Cu;
        // 0x801ba0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801b9c) {
            ctx->pc = 0x801C60u;
            goto label_801c60;
        }
    }
    ctx->pc = 0x801BA4u;
label_801ba4:
    // 0x801ba4: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x801BA4u;
    {
        const bool branch_taken_0x801ba4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BA4u;
        // 0x801ba8: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ba4) {
            ctx->pc = 0x801BDCu;
            goto label_801bdc;
        }
    }
    ctx->pc = 0x801BACu;
    // 0x801bac: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801bb0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801bb4: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x801bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x801bb8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801bbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x801bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x801bc0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x801bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x801bc4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x801bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801bc8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801bcc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x801bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x801bd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801bd4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x801BD4u;
    {
        const bool branch_taken_0x801bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BD4u;
        // 0x801bd8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801bd4) {
            ctx->pc = 0x801C60u;
            goto label_801c60;
        }
    }
    ctx->pc = 0x801BDCu;
label_801bdc:
    // 0x801bdc: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801BDCu;
    {
        const bool branch_taken_0x801bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BDCu;
        // 0x801be0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801bdc) {
            ctx->pc = 0x801BF0u;
            goto label_801bf0;
        }
    }
    ctx->pc = 0x801BE4u;
    // 0x801be4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801be8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x801BE8u;
    {
        const bool branch_taken_0x801be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BE8u;
        // 0x801bec: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801be8) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801BF0u;
label_801bf0:
    // 0x801bf0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801BF0u;
    {
        const bool branch_taken_0x801bf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BF0u;
        // 0x801bf4: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801bf0) {
            ctx->pc = 0x801C04u;
            goto label_801c04;
        }
    }
    ctx->pc = 0x801BF8u;
    // 0x801bf8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801bfc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x801BFCu;
    {
        const bool branch_taken_0x801bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801BFCu;
        // 0x801c00: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801bfc) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801C04u;
label_801c04:
    // 0x801c04: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801C04u;
    {
        const bool branch_taken_0x801c04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x801C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801C04u;
        // 0x801c08: 0x51600  sll         $v0, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801c04) {
            ctx->pc = 0x801C18u;
            goto label_801c18;
        }
    }
    ctx->pc = 0x801C0Cu;
    // 0x801c0c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801c10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x801C10u;
    {
        const bool branch_taken_0x801c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801C10u;
        // 0x801c14: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801c10) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801C18u;
label_801c18:
    // 0x801c18: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x801c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x801c1c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x801c1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x801c20: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x801C20u;
    {
        const bool branch_taken_0x801c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x801C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801C20u;
        // 0x801c24: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801c20) {
            ctx->pc = 0x801C30u;
            goto label_801c30;
        }
    }
    ctx->pc = 0x801C28u;
    // 0x801c28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x801C28u;
    {
        const bool branch_taken_0x801c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801C28u;
        // 0x801c2c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801c28) {
            ctx->pc = 0x801C38u;
            goto label_801c38;
        }
    }
    ctx->pc = 0x801C30u;
label_801c30:
    // 0x801c30: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x801c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x801c34: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x801c34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_801c38:
    // 0x801c38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x801c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x801c3c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801c40: 0x24e5ffff  addiu       $a1, $a3, -0x1
    ctx->pc = 0x801c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_801c44:
    // 0x801c44: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x801c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x801c48: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x801c48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x801c4c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x801c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x801c50: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801c54: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x801c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x801c58: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801c5c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x801c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_801c60:
    // 0x801c60: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x801c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_801c64:
    // 0x801c64: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x801C64u;
    {
        const bool branch_taken_0x801c64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x801C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801C64u;
        // 0x801c68: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801c64) {
            ctx->pc = 0x801C7Cu;
            goto label_801c7c;
        }
    }
    ctx->pc = 0x801C6Cu;
    // 0x801c6c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x801c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x801c70: 0x5440fef3  bnel        $v0, $zero, . + 4 + (-0x10D << 2)
    ctx->pc = 0x801C70u;
    {
        const bool branch_taken_0x801c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801c70) {
            ctx->pc = 0x801C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801C70u;
            // 0x801c74: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801840;
        }
    }
    ctx->pc = 0x801C78u;
label_801c78:
    // 0x801c78: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x801c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_801c7c:
    // 0x801c7c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x801C7Cu;
    {
        const bool branch_taken_0x801c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801c7c) {
            ctx->pc = 0x801C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801C7Cu;
            // 0x801c80: 0xae070024  sw          $a3, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801C9Cu;
            goto label_801c9c;
        }
    }
    ctx->pc = 0x801C84u;
    // 0x801c84: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x801c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x801c88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x801c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801c8c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x801c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x801c90: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x801c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x801c94: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x801c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x801c98: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x801c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_801c9c:
    // 0x801c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x801c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x801ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x801ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x801ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x801ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x801ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x801CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x801CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801CA8u;
        // 0x801cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x801CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x801CB0u;
}
