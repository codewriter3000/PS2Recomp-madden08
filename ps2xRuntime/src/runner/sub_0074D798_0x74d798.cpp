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

// Function: sub_0074D798
// Address: 0x74d798 - 0x74dc80
void sub_0074D798_0x74d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074D798_0x74d798");
#endif

    switch (ctx->pc) {
        case 0x74d7c0u: goto label_74d7c0;
        case 0x74d810u: goto label_74d810;
        case 0x74d868u: goto label_74d868;
        case 0x74d870u: goto label_74d870;
        case 0x74d8d4u: goto label_74d8d4;
        case 0x74d8dcu: goto label_74d8dc;
        case 0x74d940u: goto label_74d940;
        case 0x74d948u: goto label_74d948;
        case 0x74d9acu: goto label_74d9ac;
        case 0x74d9b4u: goto label_74d9b4;
        case 0x74da28u: goto label_74da28;
        case 0x74da48u: goto label_74da48;
        case 0x74da50u: goto label_74da50;
        case 0x74dab4u: goto label_74dab4;
        case 0x74dabcu: goto label_74dabc;
        case 0x74db20u: goto label_74db20;
        case 0x74db28u: goto label_74db28;
        case 0x74db8cu: goto label_74db8c;
        case 0x74db94u: goto label_74db94;
        case 0x74dc08u: goto label_74dc08;
        case 0x74dc38u: goto label_74dc38;
        case 0x74dc54u: goto label_74dc54;
        case 0x74dc5cu: goto label_74dc5c;
        default: break;
    }

    ctx->pc = 0x74d798u;

    // 0x74d798: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x74d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x74d79c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x74d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x74d7a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x74d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x74d7a4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x74d7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x74d7a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x74d7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x74d7ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x74d7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x74d7b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x74d7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x74d7b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74d7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74d7b8: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x74D7B8u;
    SET_GPR_U32(ctx, 31, 0x74D7C0u);
    ctx->pc = 0x74D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D7B8u;
    // 0x74d7bc: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x74D7B8u, 0x74D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D7C0u;
label_74d7c0:
    // 0x74d7c0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x74d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x74d7c4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x74d7c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d7c8: 0x246318d0  addiu       $v1, $v1, 0x18D0
    ctx->pc = 0x74d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6352));
    // 0x74d7cc: 0x906201c6  lbu         $v0, 0x1C6($v1)
    ctx->pc = 0x74d7ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x871A96u));
    // 0x74d7d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x74D7D0u;
    {
        const bool branch_taken_0x74d7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D7D0u;
        // 0x74d7d4: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d7d0) {
            ctx->pc = 0x74D7FCu;
            goto label_74d7fc;
        }
    }
    ctx->pc = 0x74D7D8u;
    // 0x74d7d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74d7dc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x74d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x74d7e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d7e4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74D7E4u;
    {
        const bool branch_taken_0x74d7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x74d7e4) {
            ctx->pc = 0x74D7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74D7E4u;
            // 0x74d7e8: 0x8c85a090  lw          $a1, -0x5F70($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294942864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74D800u;
            goto label_74d800;
        }
    }
    ctx->pc = 0x74D7ECu;
    // 0x74d7ec: 0xdc82a090  ld          $v0, -0x5F70($a0)
    ctx->pc = 0x74d7ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 4294942864)));
    // 0x74d7f0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x74d7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d7f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x74d7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x74d7f8: 0xfc82a090  sd          $v0, -0x5F70($a0)
    ctx->pc = 0x74d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 4294942864), GPR_U64(ctx, 2));
label_74d7fc:
    // 0x74d7fc: 0x8c85a090  lw          $a1, -0x5F70($a0)
    ctx->pc = 0x74d7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294942864)));
label_74d800:
    // 0x74d800: 0x2484a090  addiu       $a0, $a0, -0x5F70
    ctx->pc = 0x74d800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942864));
    // 0x74d804: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x74d804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x74d808: 0xc1f04c4  jal         func_7C1310
    ctx->pc = 0x74D808u;
    SET_GPR_U32(ctx, 31, 0x74D810u);
    ctx->pc = 0x74D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D808u;
    // 0x74d80c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1310u, 0x74D808u, 0x74D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D810u;
label_74d810:
    // 0x74d810: 0x266418d0  addiu       $a0, $s3, 0x18D0
    ctx->pc = 0x74d810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6352));
    // 0x74d814: 0x908201c6  lbu         $v0, 0x1C6($a0)
    ctx->pc = 0x74d814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 454)));
    // 0x74d818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74D818u;
    {
        const bool branch_taken_0x74d818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D818u;
        // 0x74d81c: 0xdc820040  ld          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d818) {
            ctx->pc = 0x74D830u;
            goto label_74d830;
        }
    }
    ctx->pc = 0x74D820u;
    // 0x74d820: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x74d820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x74d824: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x74d824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x74d828: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74D828u;
    {
        const bool branch_taken_0x74d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D828u;
        // 0x74d82c: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d828) {
            ctx->pc = 0x74D838u;
            goto label_74d838;
        }
    }
    ctx->pc = 0x74D830u;
label_74d830:
    // 0x74d830: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x74d830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d834: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x74d834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_74d838:
    // 0x74d838: 0x120000f5  beqz        $s0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x74D838u;
    {
        const bool branch_taken_0x74d838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D838u;
        // 0x74d83c: 0xfc820040  sd          $v0, 0x40($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d838) {
            ctx->pc = 0x74DC10u;
            goto label_74dc10;
        }
    }
    ctx->pc = 0x74D840u;
    // 0x74d840: 0x267218d0  addiu       $s2, $s3, 0x18D0
    ctx->pc = 0x74d840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 6352));
    // 0x74d844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74d844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74d848: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x74d848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x74d84c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d850: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x74D850u;
    {
        const bool branch_taken_0x74d850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x74D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D850u;
        // 0x74d854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d850) {
            ctx->pc = 0x74DA2Cu;
            goto label_74da2c;
        }
    }
    ctx->pc = 0x74D858u;
    // 0x74d858: 0x5682006f  bnel        $s4, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x74D858u;
    {
        const bool branch_taken_0x74d858 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x74d858) {
            ctx->pc = 0x74D85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74D858u;
            // 0x74d85c: 0x8e450040  lw          $a1, 0x40($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74DA18u;
            goto label_74da18;
        }
    }
    ctx->pc = 0x74D860u;
    // 0x74d860: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D860u;
    SET_GPR_U32(ctx, 31, 0x74D868u);
    ctx->pc = 0x74D864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D860u;
    // 0x74d864: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D860u, 0x74D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D868u;
label_74d868:
    // 0x74d868: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D868u;
    SET_GPR_U32(ctx, 31, 0x74D870u);
    ctx->pc = 0x74D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D868u;
    // 0x74d86c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D868u, 0x74D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D870u;
label_74d870:
    // 0x74d870: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d870u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d874: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74d874u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74d878: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d87c: 0x8e4401a4  lw          $a0, 0x1A4($s2)
    ctx->pc = 0x74d87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 420)));
    // 0x74d880: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d880u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d884: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74d884u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74d888: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74d888u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74d88c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74d88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d890: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74d890u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74d894: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74d894u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74d898: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74d898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74d89c: 0x8e4201a0  lw          $v0, 0x1A0($s2)
    ctx->pc = 0x74d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x74d8a0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d8a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d8a4: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74d8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74d8a8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74d8ac: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74d8acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74d8b0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74d8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74d8b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74d8b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74d8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74d8bc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74d8bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74d8c0: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74d8c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74d8c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74d8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74d8c8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74d8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74d8cc: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D8CCu;
    SET_GPR_U32(ctx, 31, 0x74D8D4u);
    ctx->pc = 0x74D8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D8CCu;
    // 0x74d8d0: 0xfe420080  sd          $v0, 0x80($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 128), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D8CCu, 0x74D8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D8D4u;
label_74d8d4:
    // 0x74d8d4: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D8D4u;
    SET_GPR_U32(ctx, 31, 0x74D8DCu);
    ctx->pc = 0x74D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D8D4u;
    // 0x74d8d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D8D4u, 0x74D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D8DCu;
label_74d8dc:
    // 0x74d8dc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d8e0: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74d8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74d8e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d8e8: 0x8e4401a4  lw          $a0, 0x1A4($s2)
    ctx->pc = 0x74d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 420)));
    // 0x74d8ec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d8ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d8f0: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74d8f4: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74d8f8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74d8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d8fc: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74d8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74d900: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74d900u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74d904: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74d904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74d908: 0x8e4201a8  lw          $v0, 0x1A8($s2)
    ctx->pc = 0x74d908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 424)));
    // 0x74d90c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d90cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d910: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74d910u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74d914: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74d914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74d918: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74d918u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74d91c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74d91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74d920: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74d920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74d924: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74d924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74d928: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74d928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74d92c: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74d92cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74d930: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74d930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74d934: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74d934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74d938: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D938u;
    SET_GPR_U32(ctx, 31, 0x74D940u);
    ctx->pc = 0x74D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D938u;
    // 0x74d93c: 0xfe4200a0  sd          $v0, 0xA0($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 160), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D938u, 0x74D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D940u;
label_74d940:
    // 0x74d940: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D940u;
    SET_GPR_U32(ctx, 31, 0x74D948u);
    ctx->pc = 0x74D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D940u;
    // 0x74d944: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D940u, 0x74D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D948u;
label_74d948:
    // 0x74d948: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d948u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d94c: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74d94cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74d950: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d954: 0x8e4401ac  lw          $a0, 0x1AC($s2)
    ctx->pc = 0x74d954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
    // 0x74d958: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d958u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d95c: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74d960: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74d960u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74d964: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74d964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d968: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74d968u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74d96c: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74d96cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74d970: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74d970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74d974: 0x8e4201a0  lw          $v0, 0x1A0($s2)
    ctx->pc = 0x74d974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x74d978: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d978u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d97c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74d97cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74d980: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74d980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74d984: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74d984u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74d988: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74d988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74d98c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74d990: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74d990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74d994: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74d994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74d998: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74d998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74d99c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74d99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74d9a0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74d9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74d9a4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74D9A4u;
    SET_GPR_U32(ctx, 31, 0x74D9ACu);
    ctx->pc = 0x74D9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D9A4u;
    // 0x74d9a8: 0xfe4200c0  sd          $v0, 0xC0($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 192), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74D9A4u, 0x74D9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D9ACu;
label_74d9ac:
    // 0x74d9ac: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74D9ACu;
    SET_GPR_U32(ctx, 31, 0x74D9B4u);
    ctx->pc = 0x74D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D9ACu;
    // 0x74d9b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74D9ACu, 0x74D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D9B4u;
label_74d9b4:
    // 0x74d9b4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74d9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74d9b8: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74d9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74d9bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74d9c0: 0x8e4401ac  lw          $a0, 0x1AC($s2)
    ctx->pc = 0x74d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
    // 0x74d9c4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74d9c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74d9c8: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74d9cc: 0x2238823  subu        $s1, $s1, $v1
    ctx->pc = 0x74d9ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74d9d0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74d9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74d9d4: 0x111fc2  srl         $v1, $s1, 31
    ctx->pc = 0x74d9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x74d9d8: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74d9d8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74d9dc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x74d9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74d9e0: 0x8e4201a8  lw          $v0, 0x1A8($s2)
    ctx->pc = 0x74d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 424)));
    // 0x74d9e4: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x74d9e4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x74d9e8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74d9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74d9ec: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74d9f0: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x74d9f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x74d9f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74d9f8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x74d9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x74d9fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74d9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74da00: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74da00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74da04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74da04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74da08: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74da08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74da0c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74da0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74da10: 0xfe4200e0  sd          $v0, 0xE0($s2)
    ctx->pc = 0x74da10u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 224), GPR_U64(ctx, 2));
    // 0x74da14: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x74da14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_74da18:
    // 0x74da18: 0x26440040  addiu       $a0, $s2, 0x40
    ctx->pc = 0x74da18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x74da1c: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x74da1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x74da20: 0xc1f04c4  jal         func_7C1310
    ctx->pc = 0x74DA20u;
    SET_GPR_U32(ctx, 31, 0x74DA28u);
    ctx->pc = 0x74DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DA20u;
    // 0x74da24: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1310u, 0x74DA20u, 0x74DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DA28u;
label_74da28:
    // 0x74da28: 0x267218d0  addiu       $s2, $s3, 0x18D0
    ctx->pc = 0x74da28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 6352));
label_74da2c:
    // 0x74da2c: 0x924201c6  lbu         $v0, 0x1C6($s2)
    ctx->pc = 0x74da2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 454)));
    // 0x74da30: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x74DA30u;
    {
        const bool branch_taken_0x74da30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DA30u;
        // 0x74da34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74da30) {
            ctx->pc = 0x74DC54u;
            goto label_74dc54;
        }
    }
    ctx->pc = 0x74DA38u;
    // 0x74da38: 0x5682006f  bnel        $s4, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x74DA38u;
    {
        const bool branch_taken_0x74da38 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x74da38) {
            ctx->pc = 0x74DA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74DA38u;
            // 0x74da3c: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74DBF8u;
            goto label_74dbf8;
        }
    }
    ctx->pc = 0x74DA40u;
    // 0x74da40: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74DA40u;
    SET_GPR_U32(ctx, 31, 0x74DA48u);
    ctx->pc = 0x74DA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DA40u;
    // 0x74da44: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74DA40u, 0x74DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DA48u;
label_74da48:
    // 0x74da48: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74DA48u;
    SET_GPR_U32(ctx, 31, 0x74DA50u);
    ctx->pc = 0x74DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DA48u;
    // 0x74da4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74DA48u, 0x74DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DA50u;
label_74da50:
    // 0x74da50: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74da50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74da54: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74da54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74da58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74da5c: 0x8e4401b4  lw          $a0, 0x1B4($s2)
    ctx->pc = 0x74da5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 436)));
    // 0x74da60: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74da60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74da64: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74da64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74da68: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74da68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74da6c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74da6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74da70: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74da70u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74da74: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74da74u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74da78: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74da78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74da7c: 0x8e4201b0  lw          $v0, 0x1B0($s2)
    ctx->pc = 0x74da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
    // 0x74da80: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74da80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74da84: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74da84u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74da88: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74da88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74da8c: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74da8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74da90: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74da90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74da94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74da94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74da98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74da98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74da9c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74da9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74daa0: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74daa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74daa4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74daa8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74daa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74daac: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74DAACu;
    SET_GPR_U32(ctx, 31, 0x74DAB4u);
    ctx->pc = 0x74DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DAACu;
    // 0x74dab0: 0xfe420130  sd          $v0, 0x130($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 304), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74DAACu, 0x74DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DAB4u;
label_74dab4:
    // 0x74dab4: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74DAB4u;
    SET_GPR_U32(ctx, 31, 0x74DABCu);
    ctx->pc = 0x74DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DAB4u;
    // 0x74dab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74DAB4u, 0x74DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DABCu;
label_74dabc:
    // 0x74dabc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74dac0: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74dac0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74dac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74dac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74dac8: 0x8e4401b4  lw          $a0, 0x1B4($s2)
    ctx->pc = 0x74dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 436)));
    // 0x74dacc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74daccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74dad0: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74dad4: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74dad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74dad8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74dad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74dadc: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74dadcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74dae0: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74dae0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74dae4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74dae8: 0x8e4201b8  lw          $v0, 0x1B8($s2)
    ctx->pc = 0x74dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x74daec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74daecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74daf0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74daf0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74daf4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74daf8: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74daf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74dafc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74db00: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74db00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74db04: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74db04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74db08: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74db08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74db0c: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74db0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74db10: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74db10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74db14: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74db14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74db18: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74DB18u;
    SET_GPR_U32(ctx, 31, 0x74DB20u);
    ctx->pc = 0x74DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DB18u;
    // 0x74db1c: 0xfe420150  sd          $v0, 0x150($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 336), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74DB18u, 0x74DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DB20u;
label_74db20:
    // 0x74db20: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74DB20u;
    SET_GPR_U32(ctx, 31, 0x74DB28u);
    ctx->pc = 0x74DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DB20u;
    // 0x74db24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74DB20u, 0x74DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DB28u;
label_74db28:
    // 0x74db28: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74db28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74db2c: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74db2cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74db30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74db30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74db34: 0x8e4401bc  lw          $a0, 0x1BC($s2)
    ctx->pc = 0x74db34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 444)));
    // 0x74db38: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74db38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74db3c: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74db40: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x74db40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74db44: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74db44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74db48: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x74db48u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x74db4c: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74db4cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74db50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x74db50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x74db54: 0x8e4201b0  lw          $v0, 0x1B0($s2)
    ctx->pc = 0x74db54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
    // 0x74db58: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74db58u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74db5c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74db5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74db60: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x74db60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x74db64: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74db64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74db68: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x74db68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x74db6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74db70: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74db70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74db74: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74db74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74db78: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74db78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74db7c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74db7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74db80: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74db80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74db84: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74DB84u;
    SET_GPR_U32(ctx, 31, 0x74DB8Cu);
    ctx->pc = 0x74DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DB84u;
    // 0x74db88: 0xfe420170  sd          $v0, 0x170($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 368), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74DB84u, 0x74DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DB8Cu;
label_74db8c:
    // 0x74db8c: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74DB8Cu;
    SET_GPR_U32(ctx, 31, 0x74DB94u);
    ctx->pc = 0x74DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DB8Cu;
    // 0x74db90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74DB8Cu, 0x74DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DB94u;
label_74db94:
    // 0x74db94: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x74db94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74db98: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74db98u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74db9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74dba0: 0x8e4401bc  lw          $a0, 0x1BC($s2)
    ctx->pc = 0x74dba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 444)));
    // 0x74dba4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x74dba4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x74dba8: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x74dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74dbac: 0x2238823  subu        $s1, $s1, $v1
    ctx->pc = 0x74dbacu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74dbb0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x74dbb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x74dbb4: 0x111fc2  srl         $v1, $s1, 31
    ctx->pc = 0x74dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x74dbb8: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74dbb8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74dbbc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x74dbbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74dbc0: 0x8e4201b8  lw          $v0, 0x1B8($s2)
    ctx->pc = 0x74dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x74dbc4: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x74dbc4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x74dbc8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74dbc8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74dbcc: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x74dbccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x74dbd0: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x74dbd0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x74dbd4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x74dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74dbd8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x74dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x74dbdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74dbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74dbe0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74dbe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74dbe4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74dbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74dbe8: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74dbe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74dbec: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74dbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74dbf0: 0xfe420190  sd          $v0, 0x190($s2)
    ctx->pc = 0x74dbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 400), GPR_U64(ctx, 2));
    // 0x74dbf4: 0x8e4500f0  lw          $a1, 0xF0($s2)
    ctx->pc = 0x74dbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
label_74dbf8:
    // 0x74dbf8: 0x264400f0  addiu       $a0, $s2, 0xF0
    ctx->pc = 0x74dbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x74dbfc: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x74dbfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x74dc00: 0xc1f04c4  jal         func_7C1310
    ctx->pc = 0x74DC00u;
    SET_GPR_U32(ctx, 31, 0x74DC08u);
    ctx->pc = 0x74DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DC00u;
    // 0x74dc04: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1310u, 0x74DC00u, 0x74DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DC08u;
label_74dc08:
    // 0x74dc08: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x74DC08u;
    {
        const bool branch_taken_0x74dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74dc08) {
            ctx->pc = 0x74DC54u;
            goto label_74dc54;
        }
    }
    ctx->pc = 0x74DC10u;
label_74dc10:
    // 0x74dc10: 0x267018d0  addiu       $s0, $s3, 0x18D0
    ctx->pc = 0x74dc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 6352));
    // 0x74dc14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74dc18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x74dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x74dc1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74dc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74dc20: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74DC20u;
    {
        const bool branch_taken_0x74dc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x74DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DC20u;
        // 0x74dc24: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dc20) {
            ctx->pc = 0x74DC38u;
            goto label_74dc38;
        }
    }
    ctx->pc = 0x74DC28u;
    // 0x74dc28: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x74dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x74dc2c: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x74dc2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x74dc30: 0xc1f04c4  jal         func_7C1310
    ctx->pc = 0x74DC30u;
    SET_GPR_U32(ctx, 31, 0x74DC38u);
    ctx->pc = 0x74DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DC30u;
    // 0x74dc34: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1310u, 0x74DC30u, 0x74DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DC38u;
label_74dc38:
    // 0x74dc38: 0x920201c6  lbu         $v0, 0x1C6($s0)
    ctx->pc = 0x74dc38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 454)));
    // 0x74dc3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74DC3Cu;
    {
        const bool branch_taken_0x74dc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DC3Cu;
        // 0x74dc40: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74dc3c) {
            ctx->pc = 0x74DC54u;
            goto label_74dc54;
        }
    }
    ctx->pc = 0x74DC44u;
    // 0x74dc44: 0x8e0500f0  lw          $a1, 0xF0($s0)
    ctx->pc = 0x74dc44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x74dc48: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x74dc48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x74dc4c: 0xc1f04c4  jal         func_7C1310
    ctx->pc = 0x74DC4Cu;
    SET_GPR_U32(ctx, 31, 0x74DC54u);
    ctx->pc = 0x74DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74DC4Cu;
    // 0x74dc50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1310u, 0x74DC4Cu, 0x74DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DC54u;
label_74dc54:
    // 0x74dc54: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x74DC54u;
    SET_GPR_U32(ctx, 31, 0x74DC5Cu);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x74DC54u, 0x74DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74DC5Cu;
label_74dc5c:
    // 0x74dc5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x74dc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74dc60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x74dc60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74dc64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x74dc64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74dc68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x74dc68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74dc6c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x74dc6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74dc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74dc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74dc74: 0x3e00008  jr          $ra
    ctx->pc = 0x74DC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74DC74u;
        // 0x74dc78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74DC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74DC7Cu;
    // 0x74dc7c: 0x0  nop
    ctx->pc = 0x74dc7cu;
    // NOP
}
