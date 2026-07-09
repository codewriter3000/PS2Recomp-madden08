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

// Function: FUN_0020d048
// Address: 0x20d048 - 0x20d300
void FUN_0020d048_0x20d048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020d048_0x20d048");
#endif

    switch (ctx->pc) {
        case 0x20d090u: goto label_20d090;
        case 0x20d0e8u: goto label_20d0e8;
        case 0x20d160u: goto label_20d160;
        case 0x20d178u: goto label_20d178;
        case 0x20d18cu: goto label_20d18c;
        case 0x20d1a8u: goto label_20d1a8;
        case 0x20d204u: goto label_20d204;
        case 0x20d240u: goto label_20d240;
        case 0x20d290u: goto label_20d290;
        case 0x20d2a8u: goto label_20d2a8;
        default: break;
    }

    ctx->pc = 0x20d048u;

    // 0x20d048: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x20d048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x20d04c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x20d04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x20d050: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x20d050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20d054: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x20d054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x20d058: 0x3c134453  lui         $s3, 0x4453
    ctx->pc = 0x20d058u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17491 << 16));
    // 0x20d05c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x20d05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x20d060: 0x3c144449  lui         $s4, 0x4449
    ctx->pc = 0x20d060u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17481 << 16));
    // 0x20d064: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x20d064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x20d068: 0x36944754  ori         $s4, $s4, 0x4754
    ctx->pc = 0x20d068u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18260);
    // 0x20d06c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x20d06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x20d070: 0x36734250  ori         $s3, $s3, 0x4250
    ctx->pc = 0x20d070u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16976);
    // 0x20d074: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x20d074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x20d078: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x20d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x20d07c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x20d07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x20d080: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x20d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x20d084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20d084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20d088: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x20D088u;
    SET_GPR_U32(ctx, 31, 0x20D090u);
    ctx->pc = 0x20D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D088u;
    // 0x20d08c: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x20D088u, 0x20D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D090u;
label_20d090:
    // 0x20d090: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x20d090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20d094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d098: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D098u;
    {
        const bool branch_taken_0x20d098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D098u;
        // 0x20d09c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d098) {
            ctx->pc = 0x20D0B0u;
            goto label_20d0b0;
        }
    }
    ctx->pc = 0x20D0A0u;
    // 0x20d0a0: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x20d0a0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x20d0a4: 0x3c134449  lui         $s3, 0x4449
    ctx->pc = 0x20d0a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17481 << 16));
    // 0x20d0a8: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x20d0a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x20d0ac: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x20d0acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
label_20d0b0:
    // 0x20d0b0: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x20d0b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20d0b4: 0x244202a8  addiu       $v0, $v0, 0x2A8
    ctx->pc = 0x20d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 680));
    // 0x20d0b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d0bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x20d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x20d0c0: 0x3c0a82d  daddu       $s5, $fp, $zero
    ctx->pc = 0x20d0c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d0c4: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x20d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x20d0c8: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x20d0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x20d0cc: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x20d0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x20d0d0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x20d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x20d0d4: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x20d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x20d0d8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x20d0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x20d0dc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x20d0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x20d0e0: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x20d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x20d0e4: 0x0  nop
    ctx->pc = 0x20d0e4u;
    // NOP
label_20d0e8:
    // 0x20d0e8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x20d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x20d0ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x20d0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x20d0f0: 0x246302a8  addiu       $v1, $v1, 0x2A8
    ctx->pc = 0x20d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 680));
    // 0x20d0f4: 0x248402a8  addiu       $a0, $a0, 0x2A8
    ctx->pc = 0x20d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 680));
    // 0x20d0f8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x20d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9402B0u));
    // 0x20d0fc: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x20d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9402B4u));
    // 0x20d100: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x20d100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x20d104: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20d104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d108: 0x1482006a  bne         $a0, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x20D108u;
    {
        const bool branch_taken_0x20d108 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D108u;
        // 0x20d10c: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d108) {
            ctx->pc = 0x20D2B4u;
            goto label_20d2b4;
        }
    }
    ctx->pc = 0x20D110u;
    // 0x20d110: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20d110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20d114: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x20d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20d118: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20d118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20d11c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20d11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20d120: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20d120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20d124: 0x3c075753  lui         $a3, 0x5753
    ctx->pc = 0x20d124u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22355 << 16));
    // 0x20d128: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x20d128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20d12c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x20d12cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x20d130: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20d130u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20d134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d138: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x20d138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x20d13c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x20d13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20d140: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x20d140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x20d144: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d148: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x20d148u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20d14c: 0x24458a18  addiu       $a1, $v0, -0x75E8
    ctx->pc = 0x20d14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937112));
    // 0x20d150: 0x34e74f50  ori         $a3, $a3, 0x4F50
    ctx->pc = 0x20d150u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20304);
    // 0x20d154: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x20d154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D158u;
    SET_GPR_U32(ctx, 31, 0x20D160u);
    ctx->pc = 0x20D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D158u;
    // 0x20d15c: 0x354affff  ori         $t2, $t2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D158u, 0x20D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D160u;
label_20d160:
    // 0x20d160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d164: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x20D164u;
    {
        const bool branch_taken_0x20d164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D164u;
        // 0x20d168: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d164) {
            ctx->pc = 0x20D24Cu;
            goto label_20d24c;
        }
    }
    ctx->pc = 0x20D16Cu;
    // 0x20d16c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x20d16cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d170: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x20d170u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x20d174: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x20d174u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
label_20d178:
    // 0x20d178: 0x26e56790  addiu       $a1, $s7, 0x6790
    ctx->pc = 0x20d178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 26512));
    // 0x20d17c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20d17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d180: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x20d180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D184u;
    SET_GPR_U32(ctx, 31, 0x20D18Cu);
    ctx->pc = 0x20D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D184u;
    // 0x20d188: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D184u, 0x20D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D18Cu;
label_20d18c:
    // 0x20d18c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d18cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d190: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20D190u;
    {
        const bool branch_taken_0x20d190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D190u;
        // 0x20d194: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d190) {
            ctx->pc = 0x20D24Cu;
            goto label_20d24c;
        }
    }
    ctx->pc = 0x20D198u;
    // 0x20d198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d19c: 0x26c58a58  addiu       $a1, $s6, -0x75A8
    ctx->pc = 0x20d19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937176));
    // 0x20d1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D1A0u;
    SET_GPR_U32(ctx, 31, 0x20D1A8u);
    ctx->pc = 0x20D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D1A0u;
    // 0x20d1a4: 0x27a60031  addiu       $a2, $sp, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D1A0u, 0x20D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D1A8u;
label_20d1a8:
    // 0x20d1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d1ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D1ACu;
    {
        const bool branch_taken_0x20d1ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D1ACu;
        // 0x20d1b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d1ac) {
            ctx->pc = 0x20D1D0u;
            goto label_20d1d0;
        }
    }
    ctx->pc = 0x20D1B4u;
    // 0x20d1b4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x20d1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20d1b8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D1B8u;
    {
        const bool branch_taken_0x20d1b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x20D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D1B8u;
        // 0x20d1bc: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d1b8) {
            ctx->pc = 0x20D1D0u;
            goto label_20d1d0;
        }
    }
    ctx->pc = 0x20D1C0u;
    // 0x20d1c0: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D1C0u;
    {
        const bool branch_taken_0x20d1c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x20D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D1C0u;
        // 0x20d1c4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d1c0) {
            ctx->pc = 0x20D1D0u;
            goto label_20d1d0;
        }
    }
    ctx->pc = 0x20D1C8u;
    // 0x20d1c8: 0x16030002  bne         $s0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20D1C8u;
    {
        const bool branch_taken_0x20d1c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d1c8) {
            ctx->pc = 0x20D1D4u;
            goto label_20d1d4;
        }
    }
    ctx->pc = 0x20D1D0u;
label_20d1d0:
    // 0x20d1d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d1d4:
    // 0x20d1d4: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D1D4u;
    {
        const bool branch_taken_0x20d1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x20d1d4) {
            ctx->pc = 0x20D1E8u;
            goto label_20d1e8;
        }
    }
    ctx->pc = 0x20D1DCu;
    // 0x20d1dc: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20D1DCu;
    {
        const bool branch_taken_0x20d1dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d1dc) {
            ctx->pc = 0x20D1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D1DCu;
            // 0x20d1e0: 0xa3a00031  sb          $zero, 0x31($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D1E4u;
            goto label_20d1e4;
        }
    }
    ctx->pc = 0x20D1E4u;
label_20d1e4:
    // 0x20d1e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d1e8:
    // 0x20d1e8: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20D1E8u;
    {
        const bool branch_taken_0x20d1e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D1E8u;
        // 0x20d1ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d1e8) {
            ctx->pc = 0x20D24Cu;
            goto label_20d24c;
        }
    }
    ctx->pc = 0x20D1F0u;
    // 0x20d1f0: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x20d1f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x20d1f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D1F4u;
    {
        const bool branch_taken_0x20d1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d1f4) {
            ctx->pc = 0x20D20Cu;
            goto label_20d20c;
        }
    }
    ctx->pc = 0x20D1FCu;
    // 0x20d1fc: 0xc199292  jal         func_664A48
    ctx->pc = 0x20D1FCu;
    SET_GPR_U32(ctx, 31, 0x20D204u);
    ctx->pc = 0x20D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D1FCu;
    // 0x20d200: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x20D1FCu, 0x20D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D204u;
label_20d204:
    // 0x20d204: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d204u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d208: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x20d208u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_20d20c:
    // 0x20d20c: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D20Cu;
    {
        const bool branch_taken_0x20d20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x20D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D20Cu;
        // 0x20d210: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d20c) {
            ctx->pc = 0x20D220u;
            goto label_20d220;
        }
    }
    ctx->pc = 0x20D214u;
    // 0x20d214: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20d214u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20d218: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D218u;
    {
        const bool branch_taken_0x20d218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D218u;
        // 0x20d21c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d218) {
            ctx->pc = 0x20D230u;
            goto label_20d230;
        }
    }
    ctx->pc = 0x20D220u;
label_20d220:
    // 0x20d220: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D220u;
    {
        const bool branch_taken_0x20d220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D220u;
        // 0x20d224: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d220) {
            ctx->pc = 0x20D244u;
            goto label_20d244;
        }
    }
    ctx->pc = 0x20D228u;
    // 0x20d228: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x20d228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20d22c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20d22cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_20d230:
    // 0x20d230: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20d230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d234: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20d234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20d238: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20D238u;
    SET_GPR_U32(ctx, 31, 0x20D240u);
    ctx->pc = 0x20D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D238u;
    // 0x20d23c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20D238u, 0x20D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D240u;
label_20d240:
    // 0x20d240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20d240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d244:
    // 0x20d244: 0x1200ffcc  beqz        $s0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x20D244u;
    {
        const bool branch_taken_0x20d244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D244u;
        // 0x20d248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d244) {
            ctx->pc = 0x20D178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20d178;
        }
    }
    ctx->pc = 0x20D24Cu;
label_20d24c:
    // 0x20d24c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20D24Cu;
    {
        const bool branch_taken_0x20d24c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D24Cu;
        // 0x20d250: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d24c) {
            ctx->pc = 0x20D270u;
            goto label_20d270;
        }
    }
    ctx->pc = 0x20D254u;
    // 0x20d254: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x20d254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20d258: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20D258u;
    {
        const bool branch_taken_0x20d258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x20D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D258u;
        // 0x20d25c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d258) {
            ctx->pc = 0x20D270u;
            goto label_20d270;
        }
    }
    ctx->pc = 0x20D260u;
    // 0x20d260: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D260u;
    {
        const bool branch_taken_0x20d260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D260u;
        // 0x20d264: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d260) {
            ctx->pc = 0x20D270u;
            goto label_20d270;
        }
    }
    ctx->pc = 0x20D268u;
    // 0x20d268: 0x16040003  bne         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D268u;
    {
        const bool branch_taken_0x20d268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x20D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D268u;
        // 0x20d26c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d268) {
            ctx->pc = 0x20D278u;
            goto label_20d278;
        }
    }
    ctx->pc = 0x20D270u;
label_20d270:
    // 0x20d270: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d278:
    // 0x20d278: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20D278u;
    {
        const bool branch_taken_0x20d278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D278u;
        // 0x20d27c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d278) {
            ctx->pc = 0x20D298u;
            goto label_20d298;
        }
    }
    ctx->pc = 0x20D280u;
    // 0x20d280: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D280u;
    {
        const bool branch_taken_0x20d280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D280u;
        // 0x20d284: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d280) {
            ctx->pc = 0x20D2A8u;
            goto label_20d2a8;
        }
    }
    ctx->pc = 0x20D288u;
    // 0x20d288: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D288u;
    SET_GPR_U32(ctx, 31, 0x20D290u);
    ctx->pc = 0x20D28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D288u;
    // 0x20d28c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D288u, 0x20D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D290u;
label_20d290:
    // 0x20d290: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20D290u;
    {
        const bool branch_taken_0x20d290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D290u;
        // 0x20d294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d290) {
            ctx->pc = 0x20D2A8u;
            goto label_20d2a8;
        }
    }
    ctx->pc = 0x20D298u;
label_20d298:
    // 0x20d298: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D298u;
    {
        const bool branch_taken_0x20d298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d298) {
            ctx->pc = 0x20D2A8u;
            goto label_20d2a8;
        }
    }
    ctx->pc = 0x20D2A0u;
    // 0x20d2a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20D2A0u;
    SET_GPR_U32(ctx, 31, 0x20D2A8u);
    ctx->pc = 0x20D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D2A0u;
    // 0x20d2a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20D2A0u, 0x20D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D2A8u;
label_20d2a8:
    // 0x20d2a8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20D2A8u;
    {
        const bool branch_taken_0x20d2a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D2A8u;
        // 0x20d2ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d2a8) {
            ctx->pc = 0x20D2D0u;
            goto label_20d2d0;
        }
    }
    ctx->pc = 0x20D2B0u;
    // 0x20d2b0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x20d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_20d2b4:
    // 0x20d2b4: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x20d2b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x20d2b8: 0x27c20008  addiu       $v0, $fp, 0x8
    ctx->pc = 0x20d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x20d2bc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x20d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x20d2c0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x20d2c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20d2c4: 0x1440ff88  bnez        $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x20D2C4u;
    {
        const bool branch_taken_0x20d2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D2C4u;
        // 0x20d2c8: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d2c4) {
            ctx->pc = 0x20D0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20d0e8;
        }
    }
    ctx->pc = 0x20D2CCu;
    // 0x20d2cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20d2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20d2d0:
    // 0x20d2d0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x20d2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x20d2d4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x20d2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x20d2d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x20d2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20d2dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x20d2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20d2e0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x20d2e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20d2e4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x20d2e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20d2e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x20d2e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20d2ec: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x20d2ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20d2f0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x20d2f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20d2f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20d2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20d2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20D2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D2F8u;
        // 0x20d2fc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D300u;
}
