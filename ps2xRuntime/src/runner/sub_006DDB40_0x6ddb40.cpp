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

// Function: sub_006DDB40
// Address: 0x6ddb40 - 0x6ddd60
void sub_006DDB40_0x6ddb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DDB40_0x6ddb40");
#endif

    switch (ctx->pc) {
        case 0x6ddb78u: goto label_6ddb78;
        case 0x6ddb8cu: goto label_6ddb8c;
        case 0x6ddd48u: goto label_6ddd48;
        default: break;
    }

    ctx->pc = 0x6ddb40u;

    // 0x6ddb40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ddb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ddb44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ddb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ddb48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ddb48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ddb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ddb50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ddb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ddb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb58: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddb58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddb5c: 0x24a5bae0  addiu       $a1, $a1, -0x4520
    ctx->pc = 0x6ddb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949600));
    // 0x6ddb60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ddb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ddb64: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ddb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ddb68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb6c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6ddb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6ddb70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDB70u;
    SET_GPR_U32(ctx, 31, 0x6DDB78u);
    ctx->pc = 0x6DDB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDB70u;
    // 0x6ddb74: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDB70u, 0x6DDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDB78u;
label_6ddb78:
    // 0x6ddb78: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddb78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddb7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb80: 0x24a5b798  addiu       $a1, $a1, -0x4868
    ctx->pc = 0x6ddb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948760));
    // 0x6ddb84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDB84u;
    SET_GPR_U32(ctx, 31, 0x6DDB8Cu);
    ctx->pc = 0x6DDB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDB84u;
    // 0x6ddb88: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDB84u, 0x6DDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDB8Cu;
label_6ddb8c:
    // 0x6ddb8c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6ddb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6ddb90: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x6ddb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x6ddb94: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6ddb94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6ddb98: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x6DDB98u;
    {
        const bool branch_taken_0x6ddb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDB98u;
        // 0x6ddb9c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddb98) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDBA0u;
    // 0x6ddba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ddba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ddba4: 0x2442bb20  addiu       $v0, $v0, -0x44E0
    ctx->pc = 0x6ddba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949664));
    // 0x6ddba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ddba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ddbac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ddbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ddbb0: 0x800008  jr          $a0
    ctx->pc = 0x6DDBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DDBB8u: goto label_6ddbb8;
            case 0x6DDBC0u: goto label_6ddbc0;
            case 0x6DDBD4u: goto label_6ddbd4;
            case 0x6DDCBCu: goto label_6ddcbc;
            case 0x6DDCD0u: goto label_6ddcd0;
            case 0x6DDCD8u: goto label_6ddcd8;
            case 0x6DDCE0u: goto label_6ddce0;
            case 0x6DDCE8u: goto label_6ddce8;
            case 0x6DDCF0u: goto label_6ddcf0;
            case 0x6DDCF8u: goto label_6ddcf8;
            case 0x6DDD00u: goto label_6ddd00;
            case 0x6DDD08u: goto label_6ddd08;
            case 0x6DDD10u: goto label_6ddd10;
            case 0x6DDD18u: goto label_6ddd18;
            case 0x6DDD20u: goto label_6ddd20;
            case 0x6DDD28u: goto label_6ddd28;
            case 0x6DDD30u: goto label_6ddd30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDBB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DDBB8u;
label_6ddbb8:
    // 0x6ddbb8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x6DDBB8u;
    {
        const bool branch_taken_0x6ddbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBB8u;
        // 0x6ddbbc: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbb8) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDBC0u;
label_6ddbc0:
    // 0x6ddbc0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6ddbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ddbc4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6DDBC4u;
    {
        const bool branch_taken_0x6ddbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBC4u;
        // 0x6ddbc8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbc4) {
            ctx->pc = 0x6DDC78u;
            goto label_6ddc78;
        }
    }
    ctx->pc = 0x6DDBCCu;
    // 0x6ddbcc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6DDBCCu;
    {
        const bool branch_taken_0x6ddbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBCCu;
        // 0x6ddbd0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbcc) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDBD4u;
label_6ddbd4:
    // 0x6ddbd4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6ddbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ddbd8: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x6ddbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6ddbdc: 0x1065002d  beq         $v1, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x6DDBDCu;
    {
        const bool branch_taken_0x6ddbdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x6DDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBDCu;
        // 0x6ddbe0: 0x2c620065  sltiu       $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbdc) {
            ctx->pc = 0x6DDC94u;
            goto label_6ddc94;
        }
    }
    ctx->pc = 0x6DDBE4u;
    // 0x6ddbe4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DDBE4u;
    {
        const bool branch_taken_0x6ddbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBE4u;
        // 0x6ddbe8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbe4) {
            ctx->pc = 0x6DDC20u;
            goto label_6ddc20;
        }
    }
    ctx->pc = 0x6DDBECu;
    // 0x6ddbec: 0x10640024  beq         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6DDBECu;
    {
        const bool branch_taken_0x6ddbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBECu;
        // 0x6ddbf0: 0x2c620033  sltiu       $v0, $v1, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbec) {
            ctx->pc = 0x6DDC80u;
            goto label_6ddc80;
        }
    }
    ctx->pc = 0x6DDBF4u;
    // 0x6ddbf4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDBF4u;
    {
        const bool branch_taken_0x6ddbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBF4u;
        // 0x6ddbf8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbf4) {
            ctx->pc = 0x6DDC0Cu;
            goto label_6ddc0c;
        }
    }
    ctx->pc = 0x6DDBFCu;
    // 0x6ddbfc: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DDBFCu;
    {
        const bool branch_taken_0x6ddbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDBFCu;
        // 0x6ddc00: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddbfc) {
            ctx->pc = 0x6DDC58u;
            goto label_6ddc58;
        }
    }
    ctx->pc = 0x6DDC04u;
    // 0x6ddc04: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6DDC04u;
    {
        const bool branch_taken_0x6ddc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC04u;
        // 0x6ddc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc04) {
            ctx->pc = 0x6DDD38u;
            goto label_6ddd38;
        }
    }
    ctx->pc = 0x6DDC0Cu;
label_6ddc0c:
    // 0x6ddc0c: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x6ddc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6ddc10: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6DDC10u;
    {
        const bool branch_taken_0x6ddc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC10u;
        // 0x6ddc14: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc10) {
            ctx->pc = 0x6DDCB4u;
            goto label_6ddcb4;
        }
    }
    ctx->pc = 0x6DDC18u;
    // 0x6ddc18: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6DDC18u;
    {
        const bool branch_taken_0x6ddc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC18u;
        // 0x6ddc1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc18) {
            ctx->pc = 0x6DDD38u;
            goto label_6ddd38;
        }
    }
    ctx->pc = 0x6DDC20u;
label_6ddc20:
    // 0x6ddc20: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x6ddc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6ddc24: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6DDC24u;
    {
        const bool branch_taken_0x6ddc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC24u;
        // 0x6ddc28: 0x2c620097  sltiu       $v0, $v1, 0x97 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)151) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc24) {
            ctx->pc = 0x6DDCA8u;
            goto label_6ddca8;
        }
    }
    ctx->pc = 0x6DDC2Cu;
    // 0x6ddc2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDC2Cu;
    {
        const bool branch_taken_0x6ddc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC2Cu;
        // 0x6ddc30: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc2c) {
            ctx->pc = 0x6DDC44u;
            goto label_6ddc44;
        }
    }
    ctx->pc = 0x6DDC34u;
    // 0x6ddc34: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6DDC34u;
    {
        const bool branch_taken_0x6ddc34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC34u;
        // 0x6ddc38: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc34) {
            ctx->pc = 0x6DDCA0u;
            goto label_6ddca0;
        }
    }
    ctx->pc = 0x6DDC3Cu;
    // 0x6ddc3c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6DDC3Cu;
    {
        const bool branch_taken_0x6ddc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC3Cu;
        // 0x6ddc40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc3c) {
            ctx->pc = 0x6DDD38u;
            goto label_6ddd38;
        }
    }
    ctx->pc = 0x6DDC44u;
label_6ddc44:
    // 0x6ddc44: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x6ddc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x6ddc48: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6DDC48u;
    {
        const bool branch_taken_0x6ddc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC48u;
        // 0x6ddc4c: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc48) {
            ctx->pc = 0x6DDCB4u;
            goto label_6ddcb4;
        }
    }
    ctx->pc = 0x6DDC50u;
    // 0x6ddc50: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6DDC50u;
    {
        const bool branch_taken_0x6ddc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC50u;
        // 0x6ddc54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc50) {
            ctx->pc = 0x6DDD38u;
            goto label_6ddd38;
        }
    }
    ctx->pc = 0x6DDC58u;
label_6ddc58:
    // 0x6ddc58: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6ddc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ddc5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DDC5Cu;
    {
        const bool branch_taken_0x6ddc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC5Cu;
        // 0x6ddc60: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc5c) {
            ctx->pc = 0x6DDC78u;
            goto label_6ddc78;
        }
    }
    ctx->pc = 0x6DDC64u;
    // 0x6ddc64: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6ddc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ddc68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6ddc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ddc6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ddc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ddc70: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6DDC70u;
    {
        const bool branch_taken_0x6ddc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC70u;
        // 0x6ddc74: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc70) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDC78u;
label_6ddc78:
    // 0x6ddc78: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6DDC78u;
    {
        const bool branch_taken_0x6ddc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC78u;
        // 0x6ddc7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc78) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDC80u;
label_6ddc80:
    // 0x6ddc80: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x6ddc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6ddc84: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x6ddc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6ddc88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ddc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ddc8c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6DDC8Cu;
    {
        const bool branch_taken_0x6ddc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC8Cu;
        // 0x6ddc90: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc8c) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDC94u;
label_6ddc94:
    // 0x6ddc94: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x6ddc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6ddc98: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6DDC98u;
    {
        const bool branch_taken_0x6ddc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDC98u;
        // 0x6ddc9c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddc98) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDCA0u;
label_6ddca0:
    // 0x6ddca0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6DDCA0u;
    {
        const bool branch_taken_0x6ddca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCA0u;
        // 0x6ddca4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddca0) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDCA8u;
label_6ddca8:
    // 0x6ddca8: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x6ddca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6ddcac: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6DDCACu;
    {
        const bool branch_taken_0x6ddcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCACu;
        // 0x6ddcb0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcac) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDCB4u;
label_6ddcb4:
    // 0x6ddcb4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6DDCB4u;
    {
        const bool branch_taken_0x6ddcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCB4u;
        // 0x6ddcb8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcb4) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDCBCu;
label_6ddcbc:
    // 0x6ddcbc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6ddcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6ddcc0: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x6ddcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6ddcc4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ddcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ddcc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6DDCC8u;
    {
        const bool branch_taken_0x6ddcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCC8u;
        // 0x6ddccc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcc8) {
            ctx->pc = 0x6DDD30u;
            goto label_6ddd30;
        }
    }
    ctx->pc = 0x6DDCD0u;
label_6ddcd0:
    // 0x6ddcd0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6DDCD0u;
    {
        const bool branch_taken_0x6ddcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCD0u;
        // 0x6ddcd4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcd0) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDCD8u;
label_6ddcd8:
    // 0x6ddcd8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6DDCD8u;
    {
        const bool branch_taken_0x6ddcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCD8u;
        // 0x6ddcdc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcd8) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDCE0u;
label_6ddce0:
    // 0x6ddce0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6DDCE0u;
    {
        const bool branch_taken_0x6ddce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCE0u;
        // 0x6ddce4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddce0) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDCE8u;
label_6ddce8:
    // 0x6ddce8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6DDCE8u;
    {
        const bool branch_taken_0x6ddce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCE8u;
        // 0x6ddcec: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddce8) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDCF0u;
label_6ddcf0:
    // 0x6ddcf0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DDCF0u;
    {
        const bool branch_taken_0x6ddcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCF0u;
        // 0x6ddcf4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcf0) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDCF8u;
label_6ddcf8:
    // 0x6ddcf8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6DDCF8u;
    {
        const bool branch_taken_0x6ddcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDCF8u;
        // 0x6ddcfc: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddcf8) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD00u;
label_6ddd00:
    // 0x6ddd00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DDD00u;
    {
        const bool branch_taken_0x6ddd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD00u;
        // 0x6ddd04: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddd00) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD08u;
label_6ddd08:
    // 0x6ddd08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DDD08u;
    {
        const bool branch_taken_0x6ddd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD08u;
        // 0x6ddd0c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddd08) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD10u;
label_6ddd10:
    // 0x6ddd10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DDD10u;
    {
        const bool branch_taken_0x6ddd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD10u;
        // 0x6ddd14: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddd10) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD18u;
label_6ddd18:
    // 0x6ddd18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DDD18u;
    {
        const bool branch_taken_0x6ddd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD18u;
        // 0x6ddd1c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddd18) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD20u;
label_6ddd20:
    // 0x6ddd20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DDD20u;
    {
        const bool branch_taken_0x6ddd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD20u;
        // 0x6ddd24: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddd20) {
            ctx->pc = 0x6DDD2Cu;
            goto label_6ddd2c;
        }
    }
    ctx->pc = 0x6DDD28u;
label_6ddd28:
    // 0x6ddd28: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x6ddd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_6ddd2c:
    // 0x6ddd2c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ddd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_6ddd30:
    // 0x6ddd30: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6ddd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6ddd34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ddd38:
    // 0x6ddd38: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6ddd38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ddd3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ddd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddd40: 0xc1b75f2  jal         func_6DD7C8
    ctx->pc = 0x6DDD40u;
    SET_GPR_U32(ctx, 31, 0x6DDD48u);
    ctx->pc = 0x6DDD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDD40u;
    // 0x6ddd44: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD7C8u, 0x6DDD40u, 0x6DDD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDD48u;
label_6ddd48:
    // 0x6ddd48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ddd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ddd4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ddd4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ddd50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ddd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ddd54: 0x3e00008  jr          $ra
    ctx->pc = 0x6DDD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DDD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD54u;
        // 0x6ddd58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DDD5Cu;
    // 0x6ddd5c: 0x0  nop
    ctx->pc = 0x6ddd5cu;
    // NOP
}
