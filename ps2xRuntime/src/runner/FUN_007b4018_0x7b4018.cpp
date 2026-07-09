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

// Function: FUN_007b4018
// Address: 0x7b4018 - 0x7b411c
void FUN_007b4018_0x7b4018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4018_0x7b4018");
#endif

    switch (ctx->pc) {
        case 0x7b4018u: goto label_7b4018;
        case 0x7b401cu: goto label_7b401c;
        case 0x7b4020u: goto label_7b4020;
        case 0x7b4024u: goto label_7b4024;
        case 0x7b4028u: goto label_7b4028;
        case 0x7b402cu: goto label_7b402c;
        case 0x7b4030u: goto label_7b4030;
        case 0x7b4034u: goto label_7b4034;
        case 0x7b4038u: goto label_7b4038;
        case 0x7b403cu: goto label_7b403c;
        case 0x7b4040u: goto label_7b4040;
        case 0x7b4044u: goto label_7b4044;
        case 0x7b4048u: goto label_7b4048;
        case 0x7b404cu: goto label_7b404c;
        case 0x7b4050u: goto label_7b4050;
        case 0x7b4054u: goto label_7b4054;
        case 0x7b4058u: goto label_7b4058;
        case 0x7b405cu: goto label_7b405c;
        case 0x7b4060u: goto label_7b4060;
        case 0x7b4064u: goto label_7b4064;
        case 0x7b4068u: goto label_7b4068;
        case 0x7b406cu: goto label_7b406c;
        case 0x7b4070u: goto label_7b4070;
        case 0x7b4074u: goto label_7b4074;
        case 0x7b4078u: goto label_7b4078;
        case 0x7b407cu: goto label_7b407c;
        case 0x7b4080u: goto label_7b4080;
        case 0x7b4084u: goto label_7b4084;
        case 0x7b4088u: goto label_7b4088;
        case 0x7b408cu: goto label_7b408c;
        case 0x7b4090u: goto label_7b4090;
        case 0x7b4094u: goto label_7b4094;
        case 0x7b4098u: goto label_7b4098;
        case 0x7b409cu: goto label_7b409c;
        case 0x7b40a0u: goto label_7b40a0;
        case 0x7b40a4u: goto label_7b40a4;
        case 0x7b40a8u: goto label_7b40a8;
        case 0x7b40acu: goto label_7b40ac;
        case 0x7b40b0u: goto label_7b40b0;
        case 0x7b40b4u: goto label_7b40b4;
        case 0x7b40b8u: goto label_7b40b8;
        case 0x7b40bcu: goto label_7b40bc;
        case 0x7b40c0u: goto label_7b40c0;
        case 0x7b40c4u: goto label_7b40c4;
        case 0x7b40c8u: goto label_7b40c8;
        case 0x7b40ccu: goto label_7b40cc;
        case 0x7b40d0u: goto label_7b40d0;
        case 0x7b40d4u: goto label_7b40d4;
        case 0x7b40d8u: goto label_7b40d8;
        case 0x7b40dcu: goto label_7b40dc;
        case 0x7b40e0u: goto label_7b40e0;
        case 0x7b40e4u: goto label_7b40e4;
        case 0x7b40e8u: goto label_7b40e8;
        case 0x7b40ecu: goto label_7b40ec;
        case 0x7b40f0u: goto label_7b40f0;
        case 0x7b40f4u: goto label_7b40f4;
        case 0x7b40f8u: goto label_7b40f8;
        case 0x7b40fcu: goto label_7b40fc;
        case 0x7b4100u: goto label_7b4100;
        case 0x7b4104u: goto label_7b4104;
        case 0x7b4108u: goto label_7b4108;
        case 0x7b410cu: goto label_7b410c;
        case 0x7b4110u: goto label_7b4110;
        case 0x7b4114u: goto label_7b4114;
        case 0x7b4118u: goto label_7b4118;
        default: break;
    }

    ctx->pc = 0x7b4018u;

label_7b4018:
    // 0x7b4018: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b4018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b401c:
    // 0x7b401c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b4020:
    // 0x7b4020: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b4020u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b4024:
    // 0x7b4024: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b4024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b4028:
    // 0x7b4028: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b4028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b402c:
    // 0x7b402c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b402cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4030:
    // 0x7b4030: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b4034:
    // 0x7b4034: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x7b4034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b4038:
    // 0x7b4038: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b403c:
    // 0x7b403c: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x7b403cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b4040:
    // 0x7b4040: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b4040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b4044:
    // 0x7b4044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b4048:
    // 0x7b4048: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b404c:
    // 0x7b404c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_7b4050:
    if (ctx->pc == 0x7B4050u) {
        ctx->pc = 0x7B4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B404Cu;
        // 0x7b4050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4054u;
        goto label_7b4054;
    }
    ctx->pc = 0x7B404Cu;
    {
        const bool branch_taken_0x7b404c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B404Cu;
        // 0x7b4050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b404c) {
            ctx->pc = 0x7B4064u;
            goto label_7b4064;
        }
    }
    ctx->pc = 0x7B4054u;
label_7b4054:
    // 0x7b4054: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4058:
    // 0x7b4058: 0x8c432b10  lw          $v1, 0x2B10($v0)
    ctx->pc = 0x7b4058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_7b405c:
    // 0x7b405c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4060:
    if (ctx->pc == 0x7B4060u) {
        ctx->pc = 0x7B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B405Cu;
        // 0x7b4060: 0x2639021  addu        $s2, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4064u;
        goto label_7b4064;
    }
    ctx->pc = 0x7B405Cu;
    {
        const bool branch_taken_0x7b405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B405Cu;
        // 0x7b4060: 0x2639021  addu        $s2, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b405c) {
            ctx->pc = 0x7B4068u;
            goto label_7b4068;
        }
    }
    ctx->pc = 0x7B4064u;
label_7b4064:
    // 0x7b4064: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b4064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4068:
    // 0x7b4068: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x7b4068u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b406c:
    // 0x7b406c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b4070:
    if (ctx->pc == 0x7B4070u) {
        ctx->pc = 0x7B4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B406Cu;
        // 0x7b4070: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4074u;
        goto label_7b4074;
    }
    ctx->pc = 0x7B406Cu;
    {
        const bool branch_taken_0x7b406c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B406Cu;
        // 0x7b4070: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b406c) {
            ctx->pc = 0x7B4080u;
            goto label_7b4080;
        }
    }
    ctx->pc = 0x7B4074u;
label_7b4074:
    // 0x7b4074: 0x8c432b10  lw          $v1, 0x2B10($v0)
    ctx->pc = 0x7b4074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_7b4078:
    // 0x7b4078: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b407c:
    if (ctx->pc == 0x7B407Cu) {
        ctx->pc = 0x7B407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4078u;
        // 0x7b407c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4080u;
        goto label_7b4080;
    }
    ctx->pc = 0x7B4078u;
    {
        const bool branch_taken_0x7b4078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4078u;
        // 0x7b407c: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4078) {
            ctx->pc = 0x7B4084u;
            goto label_7b4084;
        }
    }
    ctx->pc = 0x7B4080u;
label_7b4080:
    // 0x7b4080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4084:
    // 0x7b4084: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b4084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b4088:
    // 0x7b4088: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7b408c:
    if (ctx->pc == 0x7B408Cu) {
        ctx->pc = 0x7B408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4088u;
        // 0x7b408c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4090u;
        goto label_7b4090;
    }
    ctx->pc = 0x7B4088u;
    {
        const bool branch_taken_0x7b4088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4088u;
        // 0x7b408c: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4088) {
            ctx->pc = 0x7B40C8u;
            goto label_7b40c8;
        }
    }
    ctx->pc = 0x7B4090u;
label_7b4090:
    // 0x7b4090: 0x10000005  b           . + 4 + (0x5 << 2)
label_7b4094:
    if (ctx->pc == 0x7B4094u) {
        ctx->pc = 0x7B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4090u;
        // 0x7b4094: 0x24542ae8  addiu       $s4, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4098u;
        goto label_7b4098;
    }
    ctx->pc = 0x7B4090u;
    {
        const bool branch_taken_0x7b4090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4090u;
        // 0x7b4094: 0x24542ae8  addiu       $s4, $v0, 0x2AE8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4090) {
            ctx->pc = 0x7B40A8u;
            goto label_7b40a8;
        }
    }
    ctx->pc = 0x7B4098u;
label_7b4098:
    // 0x7b4098: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b409c:
    if (ctx->pc == 0x7B409Cu) {
        ctx->pc = 0x7B409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4098u;
        // 0x7b409c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40A0u;
        goto label_7b40a0;
    }
    ctx->pc = 0x7B4098u;
    {
        const bool branch_taken_0x7b4098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4098u;
        // 0x7b409c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4098) {
            ctx->pc = 0x7B40A8u;
            goto label_7b40a8;
        }
    }
    ctx->pc = 0x7B40A0u;
label_7b40a0:
    // 0x7b40a0: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x7b40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_7b40a4:
    // 0x7b40a4: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b40a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b40a8:
    // 0x7b40a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7b40ac:
    if (ctx->pc == 0x7B40ACu) {
        ctx->pc = 0x7B40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40A8u;
        // 0x7b40ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40B0u;
        goto label_7b40b0;
    }
    ctx->pc = 0x7B40A8u;
    {
        const bool branch_taken_0x7b40a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40A8u;
        // 0x7b40ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40a8) {
            ctx->pc = 0x7B40CCu;
            goto label_7b40cc;
        }
    }
    ctx->pc = 0x7B40B0u;
label_7b40b0:
    // 0x7b40b0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b40b4:
    // 0x7b40b4: 0x40f809  jalr        $v0
label_7b40b8:
    if (ctx->pc == 0x7B40B8u) {
        ctx->pc = 0x7B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40B4u;
        // 0x7b40b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40BCu;
        goto label_7b40bc;
    }
    ctx->pc = 0x7B40B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B40BCu);
        ctx->pc = 0x7B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40B4u;
        // 0x7b40b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B40B4u, 0x7B40BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B40BCu;
label_7b40bc:
    // 0x7b40bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b40bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b40c0:
    // 0x7b40c0: 0x4a2fff5  bltzl       $a1, . + 4 + (-0xB << 2)
label_7b40c4:
    if (ctx->pc == 0x7B40C4u) {
        ctx->pc = 0x7B40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40C0u;
        // 0x7b40c4: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40C8u;
        goto label_7b40c8;
    }
    ctx->pc = 0x7B40C0u;
    {
        const bool branch_taken_0x7b40c0 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x7b40c0) {
            ctx->pc = 0x7B40C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B40C0u;
            // 0x7b40c4: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4098;
        }
    }
    ctx->pc = 0x7B40C8u;
label_7b40c8:
    // 0x7b40c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b40cc:
    // 0x7b40cc: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
label_7b40d0:
    if (ctx->pc == 0x7B40D0u) {
        ctx->pc = 0x7B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40CCu;
        // 0x7b40d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40D4u;
        goto label_7b40d4;
    }
    ctx->pc = 0x7B40CCu;
    {
        const bool branch_taken_0x7b40cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40CCu;
        // 0x7b40d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40cc) {
            ctx->pc = 0x7B40DCu;
            goto label_7b40dc;
        }
    }
    ctx->pc = 0x7B40D4u;
label_7b40d4:
    // 0x7b40d4: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_7b40d8:
    if (ctx->pc == 0x7B40D8u) {
        ctx->pc = 0x7B40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40D4u;
        // 0x7b40d8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40DCu;
        goto label_7b40dc;
    }
    ctx->pc = 0x7B40D4u;
    {
        const bool branch_taken_0x7b40d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b40d4) {
            ctx->pc = 0x7B40D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B40D4u;
            // 0x7b40d8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B40F0u;
            goto label_7b40f0;
        }
    }
    ctx->pc = 0x7B40DCu;
label_7b40dc:
    // 0x7b40dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b40dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b40e0:
    // 0x7b40e0: 0xc1ecfd2  jal         func_7B3F48
label_7b40e4:
    if (ctx->pc == 0x7B40E4u) {
        ctx->pc = 0x7B40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E0u;
        // 0x7b40e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40E8u;
        goto label_7b40e8;
    }
    ctx->pc = 0x7B40E0u;
    SET_GPR_U32(ctx, 31, 0x7B40E8u);
    ctx->pc = 0x7B40E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B40E0u;
    // 0x7b40e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3F48u, 0x7B40E0u, 0x7B40E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B40E8u;
label_7b40e8:
    // 0x7b40e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b40ec:
    if (ctx->pc == 0x7B40ECu) {
        ctx->pc = 0x7B40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E8u;
        // 0x7b40ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B40F0u;
        goto label_7b40f0;
    }
    ctx->pc = 0x7B40E8u;
    {
        const bool branch_taken_0x7b40e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B40E8u;
        // 0x7b40ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b40e8) {
            ctx->pc = 0x7B40F4u;
            goto label_7b40f4;
        }
    }
    ctx->pc = 0x7B40F0u;
label_7b40f0:
    // 0x7b40f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7b40f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b40f4:
    // 0x7b40f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b40f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b40f8:
    // 0x7b40f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b40f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b40fc:
    // 0x7b40fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b40fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b4100:
    // 0x7b4100: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b4100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b4104:
    // 0x7b4104: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b4104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4108:
    // 0x7b4108: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b4108u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b410c:
    // 0x7b410c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b410cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4110:
    // 0x7b4110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4114:
    // 0x7b4114: 0x3e00008  jr          $ra
label_7b4118:
    if (ctx->pc == 0x7B4118u) {
        ctx->pc = 0x7B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4114u;
        // 0x7b4118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B411Cu;
        goto label_fallthrough_0x7b4114;
    }
    ctx->pc = 0x7B4114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4114u;
        // 0x7b4118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b4114:
    ctx->pc = 0x7B411Cu;
}
