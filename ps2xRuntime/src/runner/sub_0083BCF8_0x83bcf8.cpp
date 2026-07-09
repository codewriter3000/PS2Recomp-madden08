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

// Function: sub_0083BCF8
// Address: 0x83bcf8 - 0x83be50
void sub_0083BCF8_0x83bcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BCF8_0x83bcf8");
#endif

    switch (ctx->pc) {
        case 0x83bcf8u: goto label_83bcf8;
        case 0x83bcfcu: goto label_83bcfc;
        case 0x83bd00u: goto label_83bd00;
        case 0x83bd04u: goto label_83bd04;
        case 0x83bd08u: goto label_83bd08;
        case 0x83bd0cu: goto label_83bd0c;
        case 0x83bd10u: goto label_83bd10;
        case 0x83bd14u: goto label_83bd14;
        case 0x83bd18u: goto label_83bd18;
        case 0x83bd1cu: goto label_83bd1c;
        case 0x83bd20u: goto label_83bd20;
        case 0x83bd24u: goto label_83bd24;
        case 0x83bd28u: goto label_83bd28;
        case 0x83bd2cu: goto label_83bd2c;
        case 0x83bd30u: goto label_83bd30;
        case 0x83bd34u: goto label_83bd34;
        case 0x83bd38u: goto label_83bd38;
        case 0x83bd3cu: goto label_83bd3c;
        case 0x83bd40u: goto label_83bd40;
        case 0x83bd44u: goto label_83bd44;
        case 0x83bd48u: goto label_83bd48;
        case 0x83bd4cu: goto label_83bd4c;
        case 0x83bd50u: goto label_83bd50;
        case 0x83bd54u: goto label_83bd54;
        case 0x83bd58u: goto label_83bd58;
        case 0x83bd5cu: goto label_83bd5c;
        case 0x83bd60u: goto label_83bd60;
        case 0x83bd64u: goto label_83bd64;
        case 0x83bd68u: goto label_83bd68;
        case 0x83bd6cu: goto label_83bd6c;
        case 0x83bd70u: goto label_83bd70;
        case 0x83bd74u: goto label_83bd74;
        case 0x83bd78u: goto label_83bd78;
        case 0x83bd7cu: goto label_83bd7c;
        case 0x83bd80u: goto label_83bd80;
        case 0x83bd84u: goto label_83bd84;
        case 0x83bd88u: goto label_83bd88;
        case 0x83bd8cu: goto label_83bd8c;
        case 0x83bd90u: goto label_83bd90;
        case 0x83bd94u: goto label_83bd94;
        case 0x83bd98u: goto label_83bd98;
        case 0x83bd9cu: goto label_83bd9c;
        case 0x83bda0u: goto label_83bda0;
        case 0x83bda4u: goto label_83bda4;
        case 0x83bda8u: goto label_83bda8;
        case 0x83bdacu: goto label_83bdac;
        case 0x83bdb0u: goto label_83bdb0;
        case 0x83bdb4u: goto label_83bdb4;
        case 0x83bdb8u: goto label_83bdb8;
        case 0x83bdbcu: goto label_83bdbc;
        case 0x83bdc0u: goto label_83bdc0;
        case 0x83bdc4u: goto label_83bdc4;
        case 0x83bdc8u: goto label_83bdc8;
        case 0x83bdccu: goto label_83bdcc;
        case 0x83bdd0u: goto label_83bdd0;
        case 0x83bdd4u: goto label_83bdd4;
        case 0x83bdd8u: goto label_83bdd8;
        case 0x83bddcu: goto label_83bddc;
        case 0x83bde0u: goto label_83bde0;
        case 0x83bde4u: goto label_83bde4;
        case 0x83bde8u: goto label_83bde8;
        case 0x83bdecu: goto label_83bdec;
        case 0x83bdf0u: goto label_83bdf0;
        case 0x83bdf4u: goto label_83bdf4;
        case 0x83bdf8u: goto label_83bdf8;
        case 0x83bdfcu: goto label_83bdfc;
        case 0x83be00u: goto label_83be00;
        case 0x83be04u: goto label_83be04;
        case 0x83be08u: goto label_83be08;
        case 0x83be0cu: goto label_83be0c;
        case 0x83be10u: goto label_83be10;
        case 0x83be14u: goto label_83be14;
        case 0x83be18u: goto label_83be18;
        case 0x83be1cu: goto label_83be1c;
        case 0x83be20u: goto label_83be20;
        case 0x83be24u: goto label_83be24;
        case 0x83be28u: goto label_83be28;
        case 0x83be2cu: goto label_83be2c;
        case 0x83be30u: goto label_83be30;
        case 0x83be34u: goto label_83be34;
        case 0x83be38u: goto label_83be38;
        case 0x83be3cu: goto label_83be3c;
        case 0x83be40u: goto label_83be40;
        case 0x83be44u: goto label_83be44;
        case 0x83be48u: goto label_83be48;
        case 0x83be4cu: goto label_83be4c;
        default: break;
    }

    ctx->pc = 0x83bcf8u;

label_83bcf8:
    // 0x83bcf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bcfc:
    // 0x83bcfc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83bcfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bd00:
    // 0x83bd00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bd04:
    // 0x83bd04: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x83bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83bd08:
    // 0x83bd08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83bd0c:
    // 0x83bd0c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83bd10:
    // 0x83bd10: 0x24424578  addiu       $v0, $v0, 0x4578
    ctx->pc = 0x83bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17784));
label_83bd14:
    // 0x83bd14: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83bd14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_83bd18:
    // 0x83bd18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83bd1c:
    // 0x83bd1c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x83bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_83bd20:
    // 0x83bd20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_83bd24:
    if (ctx->pc == 0x83BD24u) {
        ctx->pc = 0x83BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD20u;
        // 0x83bd24: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD28u;
        goto label_83bd28;
    }
    ctx->pc = 0x83BD20u;
    {
        const bool branch_taken_0x83bd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD20u;
        // 0x83bd24: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bd20) {
            ctx->pc = 0x83BD38u;
            goto label_83bd38;
        }
    }
    ctx->pc = 0x83BD28u;
label_83bd28:
    // 0x83bd28: 0xc1f8062  jal         func_7E0188
label_83bd2c:
    if (ctx->pc == 0x83BD2Cu) {
        ctx->pc = 0x83BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD28u;
        // 0x83bd2c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD30u;
        goto label_83bd30;
    }
    ctx->pc = 0x83BD28u;
    SET_GPR_U32(ctx, 31, 0x83BD30u);
    ctx->pc = 0x83BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BD28u;
    // 0x83bd2c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BD28u, 0x83BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BD30u;
label_83bd30:
    // 0x83bd30: 0x10000003  b           . + 4 + (0x3 << 2)
label_83bd34:
    if (ctx->pc == 0x83BD34u) {
        ctx->pc = 0x83BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD30u;
        // 0x83bd34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD38u;
        goto label_83bd38;
    }
    ctx->pc = 0x83BD30u;
    {
        const bool branch_taken_0x83bd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD30u;
        // 0x83bd34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bd30) {
            ctx->pc = 0x83BD40u;
            goto label_83bd40;
        }
    }
    ctx->pc = 0x83BD38u;
label_83bd38:
    // 0x83bd38: 0x40f809  jalr        $v0
label_83bd3c:
    if (ctx->pc == 0x83BD3Cu) {
        ctx->pc = 0x83BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD38u;
        // 0x83bd3c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD40u;
        goto label_83bd40;
    }
    ctx->pc = 0x83BD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BD40u);
        ctx->pc = 0x83BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD38u;
        // 0x83bd3c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BD38u, 0x83BD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BD40u;
label_83bd40:
    // 0x83bd40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bd44:
    // 0x83bd44: 0x3e00008  jr          $ra
label_83bd48:
    if (ctx->pc == 0x83BD48u) {
        ctx->pc = 0x83BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD44u;
        // 0x83bd48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD4Cu;
        goto label_83bd4c;
    }
    ctx->pc = 0x83BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD44u;
        // 0x83bd48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BD4Cu;
label_83bd4c:
    // 0x83bd4c: 0x0  nop
    ctx->pc = 0x83bd4cu;
    // NOP
label_83bd50:
    // 0x83bd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83bd54:
    // 0x83bd54: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x83bd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_83bd58:
    // 0x83bd58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83bd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83bd5c:
    // 0x83bd5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83bd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bd60:
    // 0x83bd60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83bd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bd64:
    // 0x83bd64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bd68:
    // 0x83bd68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83bd6c:
    // 0x83bd6c: 0xc1f1cd0  jal         func_7C7340
label_83bd70:
    if (ctx->pc == 0x83BD70u) {
        ctx->pc = 0x83BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BD6Cu;
        // 0x83bd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BD74u;
        goto label_83bd74;
    }
    ctx->pc = 0x83BD6Cu;
    SET_GPR_U32(ctx, 31, 0x83BD74u);
    ctx->pc = 0x83BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BD6Cu;
    // 0x83bd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BD6Cu, 0x83BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BD74u;
label_83bd74:
    // 0x83bd74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83bd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83bd78:
    // 0x83bd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bd7c:
    // 0x83bd7c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x83bd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_83bd80:
    // 0x83bd80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83bd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83bd84:
    // 0x83bd84: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x83bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_83bd88:
    // 0x83bd88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83bd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83bd8c:
    // 0x83bd8c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x83bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_83bd90:
    // 0x83bd90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x83bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83bd94:
    // 0x83bd94: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x83bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_83bd98:
    // 0x83bd98: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x83bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83bd9c:
    // 0x83bd9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83bd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83bda0:
    // 0x83bda0: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x83bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
label_83bda4:
    // 0x83bda4: 0x3e00008  jr          $ra
label_83bda8:
    if (ctx->pc == 0x83BDA8u) {
        ctx->pc = 0x83BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDA4u;
        // 0x83bda8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDACu;
        goto label_83bdac;
    }
    ctx->pc = 0x83BDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDA4u;
        // 0x83bda8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BDACu;
label_83bdac:
    // 0x83bdac: 0x0  nop
    ctx->pc = 0x83bdacu;
    // NOP
label_83bdb0:
    // 0x83bdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bdb4:
    // 0x83bdb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bdb8:
    // 0x83bdb8: 0xc1f1cd8  jal         func_7C7360
label_83bdbc:
    if (ctx->pc == 0x83BDBCu) {
        ctx->pc = 0x83BDC0u;
        goto label_83bdc0;
    }
    ctx->pc = 0x83BDB8u;
    SET_GPR_U32(ctx, 31, 0x83BDC0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83BDB8u, 0x83BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BDC0u;
label_83bdc0:
    // 0x83bdc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bdc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bdc4:
    // 0x83bdc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83bdc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83bdc8:
    // 0x83bdc8: 0x3e00008  jr          $ra
label_83bdcc:
    if (ctx->pc == 0x83BDCCu) {
        ctx->pc = 0x83BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDC8u;
        // 0x83bdcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDD0u;
        goto label_83bdd0;
    }
    ctx->pc = 0x83BDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDC8u;
        // 0x83bdcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BDD0u;
label_83bdd0:
    // 0x83bdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bdd4:
    // 0x83bdd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83bdd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bdd8:
    // 0x83bdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bddc:
    // 0x83bddc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_83bde0:
    // 0x83bde0: 0x40f809  jalr        $v0
label_83bde4:
    if (ctx->pc == 0x83BDE4u) {
        ctx->pc = 0x83BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDE0u;
        // 0x83bde4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDE8u;
        goto label_83bde8;
    }
    ctx->pc = 0x83BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BDE8u);
        ctx->pc = 0x83BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDE0u;
        // 0x83bde4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDE0u, 0x83BDE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BDE8u;
label_83bde8:
    // 0x83bde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bdec:
    // 0x83bdec: 0x3e00008  jr          $ra
label_83bdf0:
    if (ctx->pc == 0x83BDF0u) {
        ctx->pc = 0x83BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDECu;
        // 0x83bdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BDF4u;
        goto label_83bdf4;
    }
    ctx->pc = 0x83BDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BDECu;
        // 0x83bdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BDF4u;
label_83bdf4:
    // 0x83bdf4: 0x0  nop
    ctx->pc = 0x83bdf4u;
    // NOP
label_83bdf8:
    // 0x83bdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bdfc:
    // 0x83bdfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83bdfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83be00:
    // 0x83be00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83be00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83be04:
    // 0x83be04: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x83be04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_83be08:
    // 0x83be08: 0x40f809  jalr        $v0
label_83be0c:
    if (ctx->pc == 0x83BE0Cu) {
        ctx->pc = 0x83BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE08u;
        // 0x83be0c: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE10u;
        goto label_83be10;
    }
    ctx->pc = 0x83BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BE10u);
        ctx->pc = 0x83BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE08u;
        // 0x83be0c: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE08u, 0x83BE10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BE10u;
label_83be10:
    // 0x83be10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83be10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83be14:
    // 0x83be14: 0x3e00008  jr          $ra
label_83be18:
    if (ctx->pc == 0x83BE18u) {
        ctx->pc = 0x83BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE14u;
        // 0x83be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE1Cu;
        goto label_83be1c;
    }
    ctx->pc = 0x83BE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE14u;
        // 0x83be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BE1Cu;
label_83be1c:
    // 0x83be1c: 0x0  nop
    ctx->pc = 0x83be1cu;
    // NOP
label_83be20:
    // 0x83be20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83be24:
    // 0x83be24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83be24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83be28:
    // 0x83be28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83be2c:
    // 0x83be2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_83be30:
    // 0x83be30: 0x40f809  jalr        $v0
label_83be34:
    if (ctx->pc == 0x83BE34u) {
        ctx->pc = 0x83BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE30u;
        // 0x83be34: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE38u;
        goto label_83be38;
    }
    ctx->pc = 0x83BE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BE38u);
        ctx->pc = 0x83BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE30u;
        // 0x83be34: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE30u, 0x83BE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BE38u;
label_83be38:
    // 0x83be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83be3c:
    // 0x83be3c: 0x3e00008  jr          $ra
label_83be40:
    if (ctx->pc == 0x83BE40u) {
        ctx->pc = 0x83BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE3Cu;
        // 0x83be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE44u;
        goto label_83be44;
    }
    ctx->pc = 0x83BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE3Cu;
        // 0x83be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BE44u;
label_83be44:
    // 0x83be44: 0x0  nop
    ctx->pc = 0x83be44u;
    // NOP
label_83be48:
    // 0x83be48: 0x3e00008  jr          $ra
label_83be4c:
    if (ctx->pc == 0x83BE4Cu) {
        ctx->pc = 0x83BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE48u;
        // 0x83be4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE50u;
        goto label_fallthrough_0x83be48;
    }
    ctx->pc = 0x83BE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE48u;
        // 0x83be4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83be48:
    ctx->pc = 0x83BE50u;
}
