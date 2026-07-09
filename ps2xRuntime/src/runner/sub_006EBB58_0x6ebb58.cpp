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

// Function: sub_006EBB58
// Address: 0x6ebb58 - 0x6ebcb0
void sub_006EBB58_0x6ebb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EBB58_0x6ebb58");
#endif

    switch (ctx->pc) {
        case 0x6ebba4u: goto label_6ebba4;
        case 0x6ebbb4u: goto label_6ebbb4;
        case 0x6ebbc4u: goto label_6ebbc4;
        case 0x6ebbf0u: goto label_6ebbf0;
        case 0x6ebc24u: goto label_6ebc24;
        case 0x6ebc3cu: goto label_6ebc3c;
        case 0x6ebc58u: goto label_6ebc58;
        case 0x6ebc6cu: goto label_6ebc6c;
        default: break;
    }

    ctx->pc = 0x6ebb58u;

    // 0x6ebb58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ebb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ebb5c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6ebb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6ebb60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ebb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ebb64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ebb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ebb68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ebb68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebb6c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6ebb6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6ebb70: 0x24425770  addiu       $v0, $v0, 0x5770
    ctx->pc = 0x6ebb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22384));
    // 0x6ebb74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ebb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ebb78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ebb78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebb7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebb80: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x6ebb80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x935778u));
    // 0x6ebb84: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x6EBB84u;
    {
        const bool branch_taken_0x6ebb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EBB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBB84u;
        // 0x6ebb88: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebb84) {
            ctx->pc = 0x6EBC90u;
            goto label_6ebc90;
        }
    }
    ctx->pc = 0x6EBB8Cu;
    // 0x6ebb8c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EBB8Cu;
    {
        const bool branch_taken_0x6ebb8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBB8Cu;
        // 0x6ebb90: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebb8c) {
            ctx->pc = 0x6EBB9Cu;
            goto label_6ebb9c;
        }
    }
    ctx->pc = 0x6EBB94u;
    // 0x6ebb94: 0x14a2003f  bne         $a1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6EBB94u;
    {
        const bool branch_taken_0x6ebb94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBB94u;
        // 0x6ebb98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebb94) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBB9Cu;
label_6ebb9c:
    // 0x6ebb9c: 0xc1baea6  jal         func_6EBA98
    ctx->pc = 0x6EBB9Cu;
    SET_GPR_U32(ctx, 31, 0x6EBBA4u);
    ctx->pc = 0x6EBBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBB9Cu;
    // 0x6ebba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBA98u, 0x6EBB9Cu, 0x6EBBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBBA4u;
label_6ebba4:
    // 0x6ebba4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x6EBBA4u;
    {
        const bool branch_taken_0x6ebba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBBA4u;
        // 0x6ebba8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebba4) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBBACu;
    // 0x6ebbac: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x6EBBACu;
    SET_GPR_U32(ctx, 31, 0x6EBBB4u);
    ctx->pc = 0x6EBBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBBACu;
    // 0x6ebbb0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x6EBBACu, 0x6EBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBBB4u;
label_6ebbb4:
    // 0x6ebbb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EBBB4u;
    {
        const bool branch_taken_0x6ebbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ebbb4) {
            ctx->pc = 0x6EBBCCu;
            goto label_6ebbcc;
        }
    }
    ctx->pc = 0x6EBBBCu;
    // 0x6ebbbc: 0xc157d56  jal         func_55F558
    ctx->pc = 0x6EBBBCu;
    SET_GPR_U32(ctx, 31, 0x6EBBC4u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x6EBBBCu, 0x6EBBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBBC4u;
label_6ebbc4:
    // 0x6ebbc4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6EBBC4u;
    {
        const bool branch_taken_0x6ebbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBBC4u;
        // 0x6ebbc8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebbc4) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBBCCu;
label_6ebbcc:
    // 0x6ebbcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6ebbccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6ebbd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ebbd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ebbd4: 0x0  nop
    ctx->pc = 0x6ebbd4u;
    // NOP
    // 0x6ebbd8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6ebbd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ebbdc: 0x0  nop
    ctx->pc = 0x6ebbdcu;
    // NOP
    // 0x6ebbe0: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x6EBBE0u;
    {
        const bool branch_taken_0x6ebbe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6EBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBBE0u;
        // 0x6ebbe4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebbe0) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBBE8u;
    // 0x6ebbe8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6EBBE8u;
    SET_GPR_U32(ctx, 31, 0x6EBBF0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EBBE8u, 0x6EBBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBBF0u;
label_6ebbf0:
    // 0x6ebbf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ebbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebbf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6ebbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6ebbf8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EBBF8u;
    {
        const bool branch_taken_0x6ebbf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBBF8u;
        // 0x6ebbfc: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebbf8) {
            ctx->pc = 0x6EBC1Cu;
            goto label_6ebc1c;
        }
    }
    ctx->pc = 0x6EBC00u;
    // 0x6ebc00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EBC00u;
    {
        const bool branch_taken_0x6ebc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC00u;
        // 0x6ebc04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc00) {
            ctx->pc = 0x6EBC24u;
            goto label_6ebc24;
        }
    }
    ctx->pc = 0x6EBC08u;
    // 0x6ebc08: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6ebc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ebc0c: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EBC0Cu;
    {
        const bool branch_taken_0x6ebc0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC0Cu;
        // 0x6ebc10: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc0c) {
            ctx->pc = 0x6EBC2Cu;
            goto label_6ebc2c;
        }
    }
    ctx->pc = 0x6EBC14u;
    // 0x6ebc14: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6EBC14u;
    {
        const bool branch_taken_0x6ebc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC14u;
        // 0x6ebc18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc14) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBC1Cu;
label_6ebc1c:
    // 0x6ebc1c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6EBC1Cu;
    SET_GPR_U32(ctx, 31, 0x6EBC24u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6EBC1Cu, 0x6EBC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBC24u;
label_6ebc24:
    // 0x6ebc24: 0x1050001a  beq         $v0, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6EBC24u;
    {
        const bool branch_taken_0x6ebc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6EBC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC24u;
        // 0x6ebc28: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc24) {
            ctx->pc = 0x6EBC90u;
            goto label_6ebc90;
        }
    }
    ctx->pc = 0x6EBC2Cu;
label_6ebc2c:
    // 0x6ebc2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EBC2Cu;
    {
        const bool branch_taken_0x6ebc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC2Cu;
        // 0x6ebc30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc2c) {
            ctx->pc = 0x6EBC44u;
            goto label_6ebc44;
        }
    }
    ctx->pc = 0x6EBC34u;
    // 0x6ebc34: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6EBC34u;
    SET_GPR_U32(ctx, 31, 0x6EBC3Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EBC34u, 0x6EBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBC3Cu;
label_6ebc3c:
    // 0x6ebc3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6EBC3Cu;
    {
        const bool branch_taken_0x6ebc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC3Cu;
        // 0x6ebc40: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc3c) {
            ctx->pc = 0x6EBC48u;
            goto label_6ebc48;
        }
    }
    ctx->pc = 0x6EBC44u;
label_6ebc44:
    // 0x6ebc44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ebc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ebc48:
    // 0x6ebc48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EBC48u;
    {
        const bool branch_taken_0x6ebc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC48u;
        // 0x6ebc4c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc48) {
            ctx->pc = 0x6EBC74u;
            goto label_6ebc74;
        }
    }
    ctx->pc = 0x6EBC50u;
    // 0x6ebc50: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6EBC50u;
    SET_GPR_U32(ctx, 31, 0x6EBC58u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EBC50u, 0x6EBC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBC58u;
label_6ebc58:
    // 0x6ebc58: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6ebc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6ebc5c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EBC5Cu;
    {
        const bool branch_taken_0x6ebc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6EBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC5Cu;
        // 0x6ebc60: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc5c) {
            ctx->pc = 0x6EBC74u;
            goto label_6ebc74;
        }
    }
    ctx->pc = 0x6EBC64u;
    // 0x6ebc64: 0xc103878  jal         func_40E1E0
    ctx->pc = 0x6EBC64u;
    SET_GPR_U32(ctx, 31, 0x6EBC6Cu);
    ctx->pc = 0x40E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E1E0u, 0x6EBC64u, 0x6EBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBC6Cu;
label_6ebc6c:
    // 0x6ebc6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6EBC6Cu;
    {
        const bool branch_taken_0x6ebc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBC6Cu;
        // 0x6ebc70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebc6c) {
            ctx->pc = 0x6EBC94u;
            goto label_6ebc94;
        }
    }
    ctx->pc = 0x6EBC74u;
label_6ebc74:
    // 0x6ebc74: 0x26425770  addiu       $v0, $s2, 0x5770
    ctx->pc = 0x6ebc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22384));
    // 0x6ebc78: 0xa6445770  sh          $a0, 0x5770($s2)
    ctx->pc = 0x6ebc78u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22384), (uint16_t)GPR_U32(ctx, 4));
    // 0x6ebc7c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6ebc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6ebc80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ebc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ebc84: 0xa4450002  sh          $a1, 0x2($v0)
    ctx->pc = 0x6ebc84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x6ebc88: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x6ebc88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ebc8c: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x6ebc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_6ebc90:
    // 0x6ebc90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ebc90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6ebc94:
    // 0x6ebc94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ebc94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebc98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ebc98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebca0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6ebca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6ebca4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBCA4u;
        // 0x6ebca8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBCACu;
    // 0x6ebcac: 0x0  nop
    ctx->pc = 0x6ebcacu;
    // NOP
}
