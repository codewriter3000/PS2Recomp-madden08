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

// Function: FUN_0061c9a8
// Address: 0x61c9a8 - 0x61cab8
void FUN_0061c9a8_0x61c9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061c9a8_0x61c9a8");
#endif

    switch (ctx->pc) {
        case 0x61c9c0u: goto label_61c9c0;
        case 0x61c9c8u: goto label_61c9c8;
        case 0x61c9e4u: goto label_61c9e4;
        case 0x61ca10u: goto label_61ca10;
        case 0x61ca18u: goto label_61ca18;
        case 0x61ca20u: goto label_61ca20;
        case 0x61ca34u: goto label_61ca34;
        case 0x61ca6cu: goto label_61ca6c;
        case 0x61ca74u: goto label_61ca74;
        case 0x61ca84u: goto label_61ca84;
        case 0x61ca94u: goto label_61ca94;
        case 0x61caa4u: goto label_61caa4;
        default: break;
    }

    ctx->pc = 0x61c9a8u;

    // 0x61c9a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61c9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61c9ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61c9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61c9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61c9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61c9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61c9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61c9b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61C9B8u;
    SET_GPR_U32(ctx, 31, 0x61C9C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61C9B8u, 0x61C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C9C0u;
label_61c9c0:
    // 0x61c9c0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61C9C0u;
    SET_GPR_U32(ctx, 31, 0x61C9C8u);
    ctx->pc = 0x61C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C9C0u;
    // 0x61c9c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61C9C0u, 0x61C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C9C8u;
label_61c9c8:
    // 0x61c9c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61c9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c9cc: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x61C9CCu;
    {
        const bool branch_taken_0x61c9cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C9CCu;
        // 0x61c9d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c9cc) {
            ctx->pc = 0x61CA9Cu;
            goto label_61ca9c;
        }
    }
    ctx->pc = 0x61C9D4u;
    // 0x61c9d4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x61C9D4u;
    {
        const bool branch_taken_0x61c9d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x61C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C9D4u;
        // 0x61c9d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c9d4) {
            ctx->pc = 0x61C9E8u;
            goto label_61c9e8;
        }
    }
    ctx->pc = 0x61C9DCu;
    // 0x61c9dc: 0xc1667d4  jal         func_599F50
    ctx->pc = 0x61C9DCu;
    SET_GPR_U32(ctx, 31, 0x61C9E4u);
    ctx->pc = 0x599F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599F50u, 0x61C9DCu, 0x61C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C9E4u;
label_61c9e4:
    // 0x61c9e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61c9e8:
    // 0x61c9e8: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61C9E8u;
    {
        const bool branch_taken_0x61c9e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C9E8u;
        // 0x61c9ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c9e8) {
            ctx->pc = 0x61CA08u;
            goto label_61ca08;
        }
    }
    ctx->pc = 0x61C9F0u;
    // 0x61c9f0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61C9F0u;
    {
        const bool branch_taken_0x61c9f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C9F0u;
        // 0x61c9f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c9f0) {
            ctx->pc = 0x61CA08u;
            goto label_61ca08;
        }
    }
    ctx->pc = 0x61C9F8u;
    // 0x61c9f8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61C9F8u;
    {
        const bool branch_taken_0x61c9f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C9F8u;
        // 0x61c9fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c9f8) {
            ctx->pc = 0x61CA08u;
            goto label_61ca08;
        }
    }
    ctx->pc = 0x61CA00u;
    // 0x61ca00: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61CA00u;
    {
        const bool branch_taken_0x61ca00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x61ca00) {
            ctx->pc = 0x61CA18u;
            goto label_61ca18;
        }
    }
    ctx->pc = 0x61CA08u;
label_61ca08:
    // 0x61ca08: 0xc1a09a6  jal         func_682698
    ctx->pc = 0x61CA08u;
    SET_GPR_U32(ctx, 31, 0x61CA10u);
    ctx->pc = 0x61CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CA08u;
    // 0x61ca0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x61CA08u, 0x61CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA10u;
label_61ca10:
    // 0x61ca10: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x61CA10u;
    SET_GPR_U32(ctx, 31, 0x61CA18u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x61CA10u, 0x61CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA18u;
label_61ca18:
    // 0x61ca18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61CA18u;
    SET_GPR_U32(ctx, 31, 0x61CA20u);
    ctx->pc = 0x61CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CA18u;
    // 0x61ca1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61CA18u, 0x61CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA20u;
label_61ca20:
    // 0x61ca20: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61ca24: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x61CA24u;
    {
        const bool branch_taken_0x61ca24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x61ca24) {
            ctx->pc = 0x61CA7Cu;
            goto label_61ca7c;
        }
    }
    ctx->pc = 0x61CA2Cu;
    // 0x61ca2c: 0xc1521a0  jal         func_548680
    ctx->pc = 0x61CA2Cu;
    SET_GPR_U32(ctx, 31, 0x61CA34u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x61CA2Cu, 0x61CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA34u;
label_61ca34:
    // 0x61ca34: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61CA34u;
    {
        const bool branch_taken_0x61ca34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA34u;
        // 0x61ca38: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca34) {
            ctx->pc = 0x61CA7Cu;
            goto label_61ca7c;
        }
    }
    ctx->pc = 0x61CA3Cu;
    // 0x61ca3c: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x61ca3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x61ca40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61CA40u;
    {
        const bool branch_taken_0x61ca40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA40u;
        // 0x61ca44: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca40) {
            ctx->pc = 0x61CA64u;
            goto label_61ca64;
        }
    }
    ctx->pc = 0x61CA48u;
    // 0x61ca48: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x61ca48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x61ca4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61CA4Cu;
    {
        const bool branch_taken_0x61ca4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA4Cu;
        // 0x61ca50: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca4c) {
            ctx->pc = 0x61CA64u;
            goto label_61ca64;
        }
    }
    ctx->pc = 0x61CA54u;
    // 0x61ca54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61CA54u;
    {
        const bool branch_taken_0x61ca54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA54u;
        // 0x61ca58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca54) {
            ctx->pc = 0x61CA64u;
            goto label_61ca64;
        }
    }
    ctx->pc = 0x61CA5Cu;
    // 0x61ca5c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61CA5Cu;
    {
        const bool branch_taken_0x61ca5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x61ca5c) {
            ctx->pc = 0x61CA8Cu;
            goto label_61ca8c;
        }
    }
    ctx->pc = 0x61CA64u;
label_61ca64:
    // 0x61ca64: 0xc1a0840  jal         func_682100
    ctx->pc = 0x61CA64u;
    SET_GPR_U32(ctx, 31, 0x61CA6Cu);
    ctx->pc = 0x682100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682100u, 0x61CA64u, 0x61CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA6Cu;
label_61ca6c:
    // 0x61ca6c: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x61CA6Cu;
    SET_GPR_U32(ctx, 31, 0x61CA74u);
    ctx->pc = 0x61CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CA6Cu;
    // 0x61ca70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x61CA6Cu, 0x61CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA74u;
label_61ca74:
    // 0x61ca74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x61CA74u;
    {
        const bool branch_taken_0x61ca74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA74u;
        // 0x61ca78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca74) {
            ctx->pc = 0x61CAA8u;
            goto label_61caa8;
        }
    }
    ctx->pc = 0x61CA7Cu;
label_61ca7c:
    // 0x61ca7c: 0xc1a051e  jal         func_681478
    ctx->pc = 0x61CA7Cu;
    SET_GPR_U32(ctx, 31, 0x61CA84u);
    ctx->pc = 0x681478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681478u, 0x61CA7Cu, 0x61CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA84u;
label_61ca84:
    // 0x61ca84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61CA84u;
    {
        const bool branch_taken_0x61ca84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA84u;
        // 0x61ca88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca84) {
            ctx->pc = 0x61CAA8u;
            goto label_61caa8;
        }
    }
    ctx->pc = 0x61CA8Cu;
label_61ca8c:
    // 0x61ca8c: 0xc1a04bc  jal         func_6812F0
    ctx->pc = 0x61CA8Cu;
    SET_GPR_U32(ctx, 31, 0x61CA94u);
    ctx->pc = 0x6812F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812F0u, 0x61CA8Cu, 0x61CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CA94u;
label_61ca94:
    // 0x61ca94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61CA94u;
    {
        const bool branch_taken_0x61ca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CA94u;
        // 0x61ca98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ca94) {
            ctx->pc = 0x61CAA8u;
            goto label_61caa8;
        }
    }
    ctx->pc = 0x61CA9Cu;
label_61ca9c:
    // 0x61ca9c: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x61CA9Cu;
    SET_GPR_U32(ctx, 31, 0x61CAA4u);
    ctx->pc = 0x61CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CA9Cu;
    // 0x61caa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x61CA9Cu, 0x61CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CAA4u;
label_61caa4:
    // 0x61caa4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61caa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61caa8:
    // 0x61caa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61caa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61caac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61caacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61cab0: 0x3e00008  jr          $ra
    ctx->pc = 0x61CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CAB0u;
        // 0x61cab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61CAB8u;
}
