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

// Function: FUN_0053cff8
// Address: 0x53cff8 - 0x53d1bc
void FUN_0053cff8_0x53cff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053cff8_0x53cff8");
#endif

    switch (ctx->pc) {
        case 0x53d048u: goto label_53d048;
        case 0x53d080u: goto label_53d080;
        case 0x53d0a8u: goto label_53d0a8;
        case 0x53d0bcu: goto label_53d0bc;
        case 0x53d0e8u: goto label_53d0e8;
        case 0x53d0f8u: goto label_53d0f8;
        case 0x53d124u: goto label_53d124;
        case 0x53d134u: goto label_53d134;
        case 0x53d140u: goto label_53d140;
        case 0x53d158u: goto label_53d158;
        case 0x53d16cu: goto label_53d16c;
        case 0x53d178u: goto label_53d178;
        case 0x53d18cu: goto label_53d18c;
        default: break;
    }

    ctx->pc = 0x53cff8u;

    // 0x53cff8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x53cff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53cffc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x53cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x53d000: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x53d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x53d004: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x53d004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d008: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x53d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x53d00c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x53d00cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d010: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x53d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x53d014: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53d014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x53d018: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x53d018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x53d01c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x53d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x53d020: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x53D020u;
    {
        const bool branch_taken_0x53d020 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D020u;
        // 0x53d024: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d020) {
            ctx->pc = 0x53D0D4u;
            goto label_53d0d4;
        }
    }
    ctx->pc = 0x53D028u;
    // 0x53d028: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x53d028u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d02c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x53d02cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d030: 0x9683000c  lhu         $v1, 0xC($s4)
    ctx->pc = 0x53d030u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x53d034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53d034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d038: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x53d038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x53d03c: 0x10800054  beqz        $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x53D03Cu;
    {
        const bool branch_taken_0x53d03c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D03Cu;
        // 0x53d040: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d03c) {
            ctx->pc = 0x53D190u;
            goto label_53d190;
        }
    }
    ctx->pc = 0x53D044u;
    // 0x53d044: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x53d044u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_53d048:
    // 0x53d048: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53d048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d04c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x53d04cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x53d050: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x53d050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53d054: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x53d054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x53d058: 0x2832023  subu        $a0, $s4, $v1
    ctx->pc = 0x53d058u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x53d05c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x53d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x53d060: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x53d060u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x53d064: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x53d064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x53d068: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x53d068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53d06c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x53d06cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x53d070: 0x26d614f0  addiu       $s6, $s6, 0x14F0
    ctx->pc = 0x53d070u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5360));
    // 0x53d074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d078: 0xc14e112  jal         func_538448
    ctx->pc = 0x53D078u;
    SET_GPR_U32(ctx, 31, 0x53D080u);
    ctx->pc = 0x53D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D078u;
    // 0x53d07c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x53D078u, 0x53D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D080u;
label_53d080:
    // 0x53d080: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53d080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d084: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x53d084u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x53d088: 0x8e240c24  lw          $a0, 0xC24($s1)
    ctx->pc = 0x53d088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3108)));
    // 0x53d08c: 0x2832823  subu        $a1, $s4, $v1
    ctx->pc = 0x53d08cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x53d090: 0x8e020c24  lw          $v0, 0xC24($s0)
    ctx->pc = 0x53d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3108)));
    // 0x53d094: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x53d094u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x53d098: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x53d098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d09c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x53d09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x53d0a0: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x53D0A0u;
    SET_GPR_U32(ctx, 31, 0x53D0A8u);
    ctx->pc = 0x53D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0A0u;
    // 0x53d0a4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x53D0A0u, 0x53D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0A8u;
label_53d0a8:
    // 0x53d0a8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x53d0a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x53d0ac: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x53d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x53d0b0: 0x26050400  addiu       $a1, $s0, 0x400
    ctx->pc = 0x53d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x53d0b4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x53D0B4u;
    SET_GPR_U32(ctx, 31, 0x53D0BCu);
    ctx->pc = 0x53D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0B4u;
    // 0x53d0b8: 0x24060824  addiu       $a2, $zero, 0x824 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x53D0B4u, 0x53D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0BCu;
label_53d0bc:
    // 0x53d0bc: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d0bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d0c0: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x53d0c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d0c4: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x53D0C4u;
    {
        const bool branch_taken_0x53d0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0C4u;
        // 0x53d0c8: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0c4) {
            ctx->pc = 0x53D048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d048;
        }
    }
    ctx->pc = 0x53D0CCu;
    // 0x53d0cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x53D0CCu;
    {
        const bool branch_taken_0x53d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0CCu;
        // 0x53d0d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0cc) {
            ctx->pc = 0x53D194u;
            goto label_53d194;
        }
    }
    ctx->pc = 0x53D0D4u;
label_53d0d4:
    // 0x53d0d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53d0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d0d8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x53d0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x53d0dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53d0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d0e0: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D0E0u;
    SET_GPR_U32(ctx, 31, 0x53D0E8u);
    ctx->pc = 0x53D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D0E0u;
    // 0x53d0e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D0E0u, 0x53D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D0E8u;
label_53d0e8:
    // 0x53d0e8: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d0e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d0ec: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x53D0ECu;
    {
        const bool branch_taken_0x53d0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D0ECu;
        // 0x53d0f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d0ec) {
            ctx->pc = 0x53D150u;
            goto label_53d150;
        }
    }
    ctx->pc = 0x53D0F4u;
    // 0x53d0f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53d0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_53d0f8:
    // 0x53d0f8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x53d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53d0fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d100: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53d100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53d104: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x53d104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x53d108: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x53d108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x53d10c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x53d10cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x53d110: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x53d110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x53d114: 0x261014f0  addiu       $s0, $s0, 0x14F0
    ctx->pc = 0x53d114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
    // 0x53d118: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x53d118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53d11c: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D11Cu;
    SET_GPR_U32(ctx, 31, 0x53D124u);
    ctx->pc = 0x53D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D11Cu;
    // 0x53d120: 0x26240400  addiu       $a0, $s1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D11Cu, 0x53D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D124u;
label_53d124:
    // 0x53d124: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53d124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d128: 0x26240b14  addiu       $a0, $s1, 0xB14
    ctx->pc = 0x53d128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x53d12c: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D12Cu;
    SET_GPR_U32(ctx, 31, 0x53D134u);
    ctx->pc = 0x53D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D12Cu;
    // 0x53d130: 0x24050110  addiu       $a1, $zero, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D12Cu, 0x53D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D134u;
label_53d134:
    // 0x53d134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53d134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d138: 0xc14e126  jal         func_538498
    ctx->pc = 0x53D138u;
    SET_GPR_U32(ctx, 31, 0x53D140u);
    ctx->pc = 0x53D13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D138u;
    // 0x53d13c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x53D138u, 0x53D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D140u;
label_53d140:
    // 0x53d140: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x53d140u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x53d144: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x53d144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x53d148: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x53D148u;
    {
        const bool branch_taken_0x53d148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D148u;
        // 0x53d14c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53d148) {
            ctx->pc = 0x53D0F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53d0f8;
        }
    }
    ctx->pc = 0x53D150u;
label_53d150:
    // 0x53d150: 0xc186728  jal         func_619CA0
    ctx->pc = 0x53D150u;
    SET_GPR_U32(ctx, 31, 0x53D158u);
    ctx->pc = 0x53D154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D150u;
    // 0x53d154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x53D150u, 0x53D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D158u;
label_53d158:
    // 0x53d158: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d15c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53d15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d160: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53d160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53d164: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D164u;
    SET_GPR_U32(ctx, 31, 0x53D16Cu);
    ctx->pc = 0x53D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D164u;
    // 0x53d168: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D164u, 0x53D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D16Cu;
label_53d16c:
    // 0x53d16c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53d16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d170: 0xc186728  jal         func_619CA0
    ctx->pc = 0x53D170u;
    SET_GPR_U32(ctx, 31, 0x53D178u);
    ctx->pc = 0x53D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D170u;
    // 0x53d174: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x53D170u, 0x53D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D178u;
label_53d178:
    // 0x53d178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53d178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d17c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53d17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53d180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53d180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53d184: 0xc206886  jal         func_81A218
    ctx->pc = 0x53D184u;
    SET_GPR_U32(ctx, 31, 0x53D18Cu);
    ctx->pc = 0x53D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53D184u;
    // 0x53d188: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x53D184u, 0x53D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53D18Cu;
label_53d18c:
    // 0x53d18c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53d18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_53d190:
    // 0x53d190: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53d190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53d194:
    // 0x53d194: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x53d194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53d198: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x53d198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53d19c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x53d19cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53d1a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x53d1a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53d1a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x53d1a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53d1a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x53d1a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53d1ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x53d1acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53d1b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53d1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53d1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x53D1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53D1B4u;
        // 0x53d1b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53D1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53D1BCu;
}
