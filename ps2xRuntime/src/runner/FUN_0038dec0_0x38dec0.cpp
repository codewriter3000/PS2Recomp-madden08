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

// Function: FUN_0038dec0
// Address: 0x38dec0 - 0x38dfcc
void FUN_0038dec0_0x38dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038dec0_0x38dec0");
#endif

    switch (ctx->pc) {
        case 0x38dec0u: goto label_38dec0;
        case 0x38dec4u: goto label_38dec4;
        case 0x38dec8u: goto label_38dec8;
        case 0x38deccu: goto label_38decc;
        case 0x38ded0u: goto label_38ded0;
        case 0x38ded4u: goto label_38ded4;
        case 0x38ded8u: goto label_38ded8;
        case 0x38dedcu: goto label_38dedc;
        case 0x38dee0u: goto label_38dee0;
        case 0x38dee4u: goto label_38dee4;
        case 0x38dee8u: goto label_38dee8;
        case 0x38deecu: goto label_38deec;
        case 0x38def0u: goto label_38def0;
        case 0x38def4u: goto label_38def4;
        case 0x38def8u: goto label_38def8;
        case 0x38defcu: goto label_38defc;
        case 0x38df00u: goto label_38df00;
        case 0x38df04u: goto label_38df04;
        case 0x38df08u: goto label_38df08;
        case 0x38df0cu: goto label_38df0c;
        case 0x38df10u: goto label_38df10;
        case 0x38df14u: goto label_38df14;
        case 0x38df18u: goto label_38df18;
        case 0x38df1cu: goto label_38df1c;
        case 0x38df20u: goto label_38df20;
        case 0x38df24u: goto label_38df24;
        case 0x38df28u: goto label_38df28;
        case 0x38df2cu: goto label_38df2c;
        case 0x38df30u: goto label_38df30;
        case 0x38df34u: goto label_38df34;
        case 0x38df38u: goto label_38df38;
        case 0x38df3cu: goto label_38df3c;
        case 0x38df40u: goto label_38df40;
        case 0x38df44u: goto label_38df44;
        case 0x38df48u: goto label_38df48;
        case 0x38df4cu: goto label_38df4c;
        case 0x38df50u: goto label_38df50;
        case 0x38df54u: goto label_38df54;
        case 0x38df58u: goto label_38df58;
        case 0x38df5cu: goto label_38df5c;
        case 0x38df60u: goto label_38df60;
        case 0x38df64u: goto label_38df64;
        case 0x38df68u: goto label_38df68;
        case 0x38df6cu: goto label_38df6c;
        case 0x38df70u: goto label_38df70;
        case 0x38df74u: goto label_38df74;
        case 0x38df78u: goto label_38df78;
        case 0x38df7cu: goto label_38df7c;
        case 0x38df80u: goto label_38df80;
        case 0x38df84u: goto label_38df84;
        case 0x38df88u: goto label_38df88;
        case 0x38df8cu: goto label_38df8c;
        case 0x38df90u: goto label_38df90;
        case 0x38df94u: goto label_38df94;
        case 0x38df98u: goto label_38df98;
        case 0x38df9cu: goto label_38df9c;
        case 0x38dfa0u: goto label_38dfa0;
        case 0x38dfa4u: goto label_38dfa4;
        case 0x38dfa8u: goto label_38dfa8;
        case 0x38dfacu: goto label_38dfac;
        case 0x38dfb0u: goto label_38dfb0;
        case 0x38dfb4u: goto label_38dfb4;
        case 0x38dfb8u: goto label_38dfb8;
        case 0x38dfbcu: goto label_38dfbc;
        case 0x38dfc0u: goto label_38dfc0;
        case 0x38dfc4u: goto label_38dfc4;
        case 0x38dfc8u: goto label_38dfc8;
        default: break;
    }

    ctx->pc = 0x38dec0u;

label_38dec0:
    // 0x38dec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38dec4:
    // 0x38dec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38dec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38dec8:
    // 0x38dec8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38dec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38decc:
    // 0x38decc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38ded0:
    // 0x38ded0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38ded0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ded4:
    // 0x38ded4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38ded8:
    // 0x38ded8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38ded8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38dedc:
    // 0x38dedc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38dedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38dee0:
    // 0x38dee0: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x38dee0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_38dee4:
    // 0x38dee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38dee8:
    // 0x38dee8: 0x24130009  addiu       $s3, $zero, 0x9
    ctx->pc = 0x38dee8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_38deec:
    // 0x38deec: 0xc115d5a  jal         func_457568
label_38def0:
    if (ctx->pc == 0x38DEF0u) {
        ctx->pc = 0x38DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DEECu;
        // 0x38def0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DEF4u;
        goto label_38def4;
    }
    ctx->pc = 0x38DEECu;
    SET_GPR_U32(ctx, 31, 0x38DEF4u);
    ctx->pc = 0x38DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DEECu;
    // 0x38def0: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38DEECu, 0x38DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DEF4u;
label_38def4:
    // 0x38def4: 0x1233000a  beq         $s1, $s3, . + 4 + (0xA << 2)
label_38def8:
    if (ctx->pc == 0x38DEF8u) {
        ctx->pc = 0x38DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DEF4u;
        // 0x38def8: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DEFCu;
        goto label_38defc;
    }
    ctx->pc = 0x38DEF4u;
    {
        const bool branch_taken_0x38def4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x38DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DEF4u;
        // 0x38def8: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38def4) {
            ctx->pc = 0x38DF20u;
            goto label_38df20;
        }
    }
    ctx->pc = 0x38DEFCu;
label_38defc:
    // 0x38defc: 0x8e080040  lw          $t0, 0x40($s0)
    ctx->pc = 0x38defcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_38df00:
    // 0x38df00: 0x26460708  addiu       $a2, $s2, 0x708
    ctx->pc = 0x38df00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1800));
label_38df04:
    // 0x38df04: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x38df04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38df08:
    // 0x38df08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38df08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38df0c:
    // 0x38df0c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x38df0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_38df10:
    // 0x38df10: 0x84640108  lh          $a0, 0x108($v1)
    ctx->pc = 0x38df10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 264)));
label_38df14:
    // 0x38df14: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x38df14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
label_38df18:
    // 0x38df18: 0x40f809  jalr        $v0
label_38df1c:
    if (ctx->pc == 0x38DF1Cu) {
        ctx->pc = 0x38DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF18u;
        // 0x38df1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF20u;
        goto label_38df20;
    }
    ctx->pc = 0x38DF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38DF20u);
        ctx->pc = 0x38DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF18u;
        // 0x38df1c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DF18u, 0x38DF20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DF20u;
label_38df20:
    // 0x38df20: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x38df20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_38df24:
    // 0x38df24: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
label_38df28:
    if (ctx->pc == 0x38DF28u) {
        ctx->pc = 0x38DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF24u;
        // 0x38df28: 0x2a220008  slti        $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF2Cu;
        goto label_38df2c;
    }
    ctx->pc = 0x38DF24u;
    {
        const bool branch_taken_0x38df24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF24u;
        // 0x38df28: 0x2a220008  slti        $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df24) {
            ctx->pc = 0x38DF68u;
            goto label_38df68;
        }
    }
    ctx->pc = 0x38DF2Cu;
label_38df2c:
    // 0x38df2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38df30:
    if (ctx->pc == 0x38DF30u) {
        ctx->pc = 0x38DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF2Cu;
        // 0x38df30: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF34u;
        goto label_38df34;
    }
    ctx->pc = 0x38DF2Cu;
    {
        const bool branch_taken_0x38df2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF2Cu;
        // 0x38df30: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df2c) {
            ctx->pc = 0x38DF44u;
            goto label_38df44;
        }
    }
    ctx->pc = 0x38DF34u;
label_38df34:
    // 0x38df34: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
label_38df38:
    if (ctx->pc == 0x38DF38u) {
        ctx->pc = 0x38DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF34u;
        // 0x38df38: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF3Cu;
        goto label_38df3c;
    }
    ctx->pc = 0x38DF34u;
    {
        const bool branch_taken_0x38df34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF34u;
        // 0x38df38: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df34) {
            ctx->pc = 0x38DF84u;
            goto label_38df84;
        }
    }
    ctx->pc = 0x38DF3Cu;
label_38df3c:
    // 0x38df3c: 0x10000019  b           . + 4 + (0x19 << 2)
label_38df40:
    if (ctx->pc == 0x38DF40u) {
        ctx->pc = 0x38DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF3Cu;
        // 0x38df40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF44u;
        goto label_38df44;
    }
    ctx->pc = 0x38DF3Cu;
    {
        const bool branch_taken_0x38df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF3Cu;
        // 0x38df40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df3c) {
            ctx->pc = 0x38DFA4u;
            goto label_38dfa4;
        }
    }
    ctx->pc = 0x38DF44u;
label_38df44:
    // 0x38df44: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38df44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_38df48:
    // 0x38df48: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
label_38df4c:
    if (ctx->pc == 0x38DF4Cu) {
        ctx->pc = 0x38DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF48u;
        // 0x38df4c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF50u;
        goto label_38df50;
    }
    ctx->pc = 0x38DF48u;
    {
        const bool branch_taken_0x38df48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF48u;
        // 0x38df4c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df48) {
            ctx->pc = 0x38DF78u;
            goto label_38df78;
        }
    }
    ctx->pc = 0x38DF50u;
label_38df50:
    // 0x38df50: 0x56330013  bnel        $s1, $s3, . + 4 + (0x13 << 2)
label_38df54:
    if (ctx->pc == 0x38DF54u) {
        ctx->pc = 0x38DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF50u;
        // 0x38df54: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF58u;
        goto label_38df58;
    }
    ctx->pc = 0x38DF50u;
    {
        const bool branch_taken_0x38df50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x38df50) {
            ctx->pc = 0x38DF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DF50u;
            // 0x38df54: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DFA0u;
            goto label_38dfa0;
        }
    }
    ctx->pc = 0x38DF58u;
label_38df58:
    // 0x38df58: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38df58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38df5c:
    // 0x38df5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38df60:
    // 0x38df60: 0x1000000b  b           . + 4 + (0xB << 2)
label_38df64:
    if (ctx->pc == 0x38DF64u) {
        ctx->pc = 0x38DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF60u;
        // 0x38df64: 0x24a50d60  addiu       $a1, $a1, 0xD60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF68u;
        goto label_38df68;
    }
    ctx->pc = 0x38DF60u;
    {
        const bool branch_taken_0x38df60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF60u;
        // 0x38df64: 0x24a50d60  addiu       $a1, $a1, 0xD60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df60) {
            ctx->pc = 0x38DF90u;
            goto label_38df90;
        }
    }
    ctx->pc = 0x38DF68u;
label_38df68:
    // 0x38df68: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38df68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38df6c:
    // 0x38df6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38df6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38df70:
    // 0x38df70: 0x10000007  b           . + 4 + (0x7 << 2)
label_38df74:
    if (ctx->pc == 0x38DF74u) {
        ctx->pc = 0x38DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF70u;
        // 0x38df74: 0x24a50d70  addiu       $a1, $a1, 0xD70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF78u;
        goto label_38df78;
    }
    ctx->pc = 0x38DF70u;
    {
        const bool branch_taken_0x38df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF70u;
        // 0x38df74: 0x24a50d70  addiu       $a1, $a1, 0xD70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df70) {
            ctx->pc = 0x38DF90u;
            goto label_38df90;
        }
    }
    ctx->pc = 0x38DF78u;
label_38df78:
    // 0x38df78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38df78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38df7c:
    // 0x38df7c: 0x10000004  b           . + 4 + (0x4 << 2)
label_38df80:
    if (ctx->pc == 0x38DF80u) {
        ctx->pc = 0x38DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF7Cu;
        // 0x38df80: 0x24a50d90  addiu       $a1, $a1, 0xD90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF84u;
        goto label_38df84;
    }
    ctx->pc = 0x38DF7Cu;
    {
        const bool branch_taken_0x38df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF7Cu;
        // 0x38df80: 0x24a50d90  addiu       $a1, $a1, 0xD90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df7c) {
            ctx->pc = 0x38DF90u;
            goto label_38df90;
        }
    }
    ctx->pc = 0x38DF84u;
label_38df84:
    // 0x38df84: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38df84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38df88:
    // 0x38df88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38df88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38df8c:
    // 0x38df8c: 0x24a50db0  addiu       $a1, $a1, 0xDB0
    ctx->pc = 0x38df8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3504));
label_38df90:
    // 0x38df90: 0xc0e3cea  jal         func_38F3A8
label_38df94:
    if (ctx->pc == 0x38DF94u) {
        ctx->pc = 0x38DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF90u;
        // 0x38df94: 0x26460708  addiu       $a2, $s2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DF98u;
        goto label_38df98;
    }
    ctx->pc = 0x38DF90u;
    SET_GPR_U32(ctx, 31, 0x38DF98u);
    ctx->pc = 0x38DF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DF90u;
    // 0x38df94: 0x26460708  addiu       $a2, $s2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38DF90u, 0x38DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DF98u;
label_38df98:
    // 0x38df98: 0x10000006  b           . + 4 + (0x6 << 2)
label_38df9c:
    if (ctx->pc == 0x38DF9Cu) {
        ctx->pc = 0x38DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF98u;
        // 0x38df9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DFA0u;
        goto label_38dfa0;
    }
    ctx->pc = 0x38DF98u;
    {
        const bool branch_taken_0x38df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DF98u;
        // 0x38df9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38df98) {
            ctx->pc = 0x38DFB4u;
            goto label_38dfb4;
        }
    }
    ctx->pc = 0x38DFA0u;
label_38dfa0:
    // 0x38dfa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dfa4:
    // 0x38dfa4: 0x24a50dc8  addiu       $a1, $a1, 0xDC8
    ctx->pc = 0x38dfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3528));
label_38dfa8:
    // 0x38dfa8: 0xc0e3cea  jal         func_38F3A8
label_38dfac:
    if (ctx->pc == 0x38DFACu) {
        ctx->pc = 0x38DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFA8u;
        // 0x38dfac: 0x26460708  addiu       $a2, $s2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DFB0u;
        goto label_38dfb0;
    }
    ctx->pc = 0x38DFA8u;
    SET_GPR_U32(ctx, 31, 0x38DFB0u);
    ctx->pc = 0x38DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DFA8u;
    // 0x38dfac: 0x26460708  addiu       $a2, $s2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38DFA8u, 0x38DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DFB0u;
label_38dfb0:
    // 0x38dfb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38dfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38dfb4:
    // 0x38dfb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38dfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38dfb8:
    // 0x38dfb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38dfb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dfbc:
    // 0x38dfbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38dfbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38dfc0:
    // 0x38dfc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38dfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38dfc4:
    // 0x38dfc4: 0x3e00008  jr          $ra
label_38dfc8:
    if (ctx->pc == 0x38DFC8u) {
        ctx->pc = 0x38DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFC4u;
        // 0x38dfc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DFCCu;
        goto label_fallthrough_0x38dfc4;
    }
    ctx->pc = 0x38DFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DFC4u;
        // 0x38dfc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38dfc4:
    ctx->pc = 0x38DFCCu;
}
