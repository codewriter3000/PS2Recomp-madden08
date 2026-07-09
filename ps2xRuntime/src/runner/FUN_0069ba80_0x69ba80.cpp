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

// Function: FUN_0069ba80
// Address: 0x69ba80 - 0x69bbd8
void FUN_0069ba80_0x69ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069ba80_0x69ba80");
#endif

    switch (ctx->pc) {
        case 0x69ba9cu: goto label_69ba9c;
        case 0x69bab8u: goto label_69bab8;
        case 0x69bac8u: goto label_69bac8;
        case 0x69bad0u: goto label_69bad0;
        case 0x69bae0u: goto label_69bae0;
        case 0x69bb04u: goto label_69bb04;
        case 0x69bb88u: goto label_69bb88;
        case 0x69bb94u: goto label_69bb94;
        case 0x69bbacu: goto label_69bbac;
        case 0x69bbc0u: goto label_69bbc0;
        default: break;
    }

    ctx->pc = 0x69ba80u;

    // 0x69ba80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69ba84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69ba88: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69ba8c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69ba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69ba90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69ba90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x69ba94: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69BA94u;
    SET_GPR_U32(ctx, 31, 0x69BA9Cu);
    ctx->pc = 0x69BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BA94u;
    // 0x69ba98: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69BA94u, 0x69BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BA9Cu;
label_69ba9c:
    // 0x69ba9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69ba9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69baa0: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x69baa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x69baa4: 0x3c025053  lui         $v0, 0x5053
    ctx->pc = 0x69baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20563 << 16));
    // 0x69baa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x69baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69baac: 0x3442444c  ori         $v0, $v0, 0x444C
    ctx->pc = 0x69baacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17484);
    // 0x69bab0: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x69BAB0u;
    SET_GPR_U32(ctx, 31, 0x69BAB8u);
    ctx->pc = 0x69BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BAB0u;
    // 0x69bab4: 0xaf82b264  sw          $v0, -0x4D9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947428), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x69BAB0u, 0x69BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BAB8u;
label_69bab8:
    // 0x69bab8: 0x8f85b264  lw          $a1, -0x4D9C($gp)
    ctx->pc = 0x69bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69babc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69babcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bac0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x69BAC0u;
    SET_GPR_U32(ctx, 31, 0x69BAC8u);
    ctx->pc = 0x69BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BAC0u;
    // 0x69bac4: 0xaf82b268  sw          $v0, -0x4D98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947432), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x69BAC0u, 0x69BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BAC8u;
label_69bac8:
    // 0x69bac8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x69BAC8u;
    SET_GPR_U32(ctx, 31, 0x69BAD0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x69BAC8u, 0x69BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BAD0u;
label_69bad0:
    // 0x69bad0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x69bad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x69bad4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x69bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x69bad8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x69BAD8u;
    SET_GPR_U32(ctx, 31, 0x69BAE0u);
    ctx->pc = 0x69BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BAD8u;
    // 0x69badc: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x69BAD8u, 0x69BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BAE0u;
label_69bae0:
    // 0x69bae0: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x69bae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69bae4: 0x14720003  bne         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x69BAE4u;
    {
        const bool branch_taken_0x69bae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x69BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BAE4u;
        // 0x69bae8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bae4) {
            ctx->pc = 0x69BAF4u;
            goto label_69baf4;
        }
    }
    ctx->pc = 0x69BAECu;
    // 0x69baec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x69BAECu;
    {
        const bool branch_taken_0x69baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BAECu;
        // 0x69baf0: 0x3c095055  lui         $t1, 0x5055 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20565 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69baec) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BAF4u;
label_69baf4:
    // 0x69baf4: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69BAF4u;
    {
        const bool branch_taken_0x69baf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BAF4u;
        // 0x69baf8: 0x3c094346  lui         $t1, 0x4346 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17222 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69baf4) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BAFCu;
    // 0x69bafc: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x69BAFCu;
    SET_GPR_U32(ctx, 31, 0x69BB04u);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x69BAFCu, 0x69BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BB04u;
label_69bb04:
    // 0x69bb04: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69BB04u;
    {
        const bool branch_taken_0x69bb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB04u;
        // 0x69bb08: 0x3c094346  lui         $t1, 0x4346 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17222 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb04) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BB0Cu;
    // 0x69bb0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69bb10: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69BB10u;
    {
        const bool branch_taken_0x69bb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB10u;
        // 0x69bb14: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb10) {
            ctx->pc = 0x69BB38u;
            goto label_69bb38;
        }
    }
    ctx->pc = 0x69BB18u;
    // 0x69bb18: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69BB18u;
    {
        const bool branch_taken_0x69bb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB18u;
        // 0x69bb1c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb18) {
            ctx->pc = 0x69BB38u;
            goto label_69bb38;
        }
    }
    ctx->pc = 0x69BB20u;
    // 0x69bb20: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69BB20u;
    {
        const bool branch_taken_0x69bb20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB20u;
        // 0x69bb24: 0x3c094655  lui         $t1, 0x4655 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18005 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb20) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BB28u;
    // 0x69bb28: 0x12120004  beq         $s0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x69BB28u;
    {
        const bool branch_taken_0x69bb28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x69BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB28u;
        // 0x69bb2c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb28) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BB30u;
    // 0x69bb30: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x69BB30u;
    {
        const bool branch_taken_0x69bb30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BB30u;
        // 0x69bb34: 0x3c094755  lui         $t1, 0x4755 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bb30) {
            ctx->pc = 0x69BB3Cu;
            goto label_69bb3c;
        }
    }
    ctx->pc = 0x69BB38u;
label_69bb38:
    // 0x69bb38: 0x3c094655  lui         $t1, 0x4655
    ctx->pc = 0x69bb38u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)18005 << 16));
label_69bb3c:
    // 0x69bb3c: 0x3529444c  ori         $t1, $t1, 0x444C
    ctx->pc = 0x69bb3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17484);
    // 0x69bb40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x69bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x69bb44: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x69bb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x69bb48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x69bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69bb4c: 0x8f88b264  lw          $t0, -0x4D9C($gp)
    ctx->pc = 0x69bb4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bb50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69bb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69bb54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bb58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69bb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69bb5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x69bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x69bb60: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x69bb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x69bb64: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x69bb64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bb68: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x69bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x69bb6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69bb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bb70: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x69bb70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x69bb74: 0x2787b260  addiu       $a3, $gp, -0x4DA0
    ctx->pc = 0x69bb74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947424));
    // 0x69bb78: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x69bb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x69bb7c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x69bb7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69bb80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BB80u;
    SET_GPR_U32(ctx, 31, 0x69BB88u);
    ctx->pc = 0x69BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BB80u;
    // 0x69bb84: 0x24a5f820  addiu       $a1, $a1, -0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BB80u, 0x69BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BB88u;
label_69bb88:
    // 0x69bb88: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x69bb88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69bb8c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x69BB8Cu;
    SET_GPR_U32(ctx, 31, 0x69BB94u);
    ctx->pc = 0x69BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BB8Cu;
    // 0x69bb90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x69BB8Cu, 0x69BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BB94u;
label_69bb94:
    // 0x69bb94: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bb94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bb98: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x69bb98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x69bb9c: 0x24a5f888  addiu       $a1, $a1, -0x778
    ctx->pc = 0x69bb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965384));
    // 0x69bba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bba4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BBA4u;
    SET_GPR_U32(ctx, 31, 0x69BBACu);
    ctx->pc = 0x69BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BBA4u;
    // 0x69bba8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BBA4u, 0x69BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BBACu;
label_69bbac:
    // 0x69bbac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x69bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69bbb0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x69BBB0u;
    {
        const bool branch_taken_0x69bbb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69bbb0) {
            ctx->pc = 0x69BBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69BBB0u;
            // 0x69bbb4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69BBC4u;
            goto label_69bbc4;
        }
    }
    ctx->pc = 0x69BBB8u;
    // 0x69bbb8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x69BBB8u;
    SET_GPR_U32(ctx, 31, 0x69BBC0u);
    ctx->pc = 0x69BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BBB8u;
    // 0x69bbbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x69BBB8u, 0x69BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BBC0u;
label_69bbc0:
    // 0x69bbc0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69bbc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_69bbc4:
    // 0x69bbc4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69bbc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69bbc8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69bbc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69bbcc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69bbccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69bbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x69BBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BBD0u;
        // 0x69bbd4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BBD8u;
}
