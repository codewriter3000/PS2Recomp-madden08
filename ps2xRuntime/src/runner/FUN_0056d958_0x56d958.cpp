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

// Function: FUN_0056d958
// Address: 0x56d958 - 0x56e03c
void FUN_0056d958_0x56d958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056d958_0x56d958");
#endif

    switch (ctx->pc) {
        case 0x56d994u: goto label_56d994;
        case 0x56d99cu: goto label_56d99c;
        case 0x56d9a4u: goto label_56d9a4;
        case 0x56d9b8u: goto label_56d9b8;
        case 0x56d9e8u: goto label_56d9e8;
        case 0x56da38u: goto label_56da38;
        case 0x56da54u: goto label_56da54;
        case 0x56da5cu: goto label_56da5c;
        case 0x56da94u: goto label_56da94;
        case 0x56dac8u: goto label_56dac8;
        case 0x56dad8u: goto label_56dad8;
        case 0x56db08u: goto label_56db08;
        case 0x56db18u: goto label_56db18;
        case 0x56db28u: goto label_56db28;
        case 0x56db38u: goto label_56db38;
        case 0x56db48u: goto label_56db48;
        case 0x56db5cu: goto label_56db5c;
        case 0x56db90u: goto label_56db90;
        case 0x56dba8u: goto label_56dba8;
        case 0x56dbb8u: goto label_56dbb8;
        case 0x56dbc8u: goto label_56dbc8;
        case 0x56dbd0u: goto label_56dbd0;
        case 0x56dc20u: goto label_56dc20;
        case 0x56dc38u: goto label_56dc38;
        case 0x56dc50u: goto label_56dc50;
        case 0x56dc68u: goto label_56dc68;
        case 0x56dc80u: goto label_56dc80;
        case 0x56dc9cu: goto label_56dc9c;
        case 0x56dcb8u: goto label_56dcb8;
        case 0x56dcd0u: goto label_56dcd0;
        case 0x56dce8u: goto label_56dce8;
        case 0x56dcfcu: goto label_56dcfc;
        case 0x56dd0cu: goto label_56dd0c;
        case 0x56dd48u: goto label_56dd48;
        case 0x56dd5cu: goto label_56dd5c;
        case 0x56dd70u: goto label_56dd70;
        case 0x56dd98u: goto label_56dd98;
        case 0x56de0cu: goto label_56de0c;
        case 0x56de20u: goto label_56de20;
        case 0x56de30u: goto label_56de30;
        case 0x56de6cu: goto label_56de6c;
        case 0x56de7cu: goto label_56de7c;
        case 0x56de8cu: goto label_56de8c;
        case 0x56dec4u: goto label_56dec4;
        case 0x56dee4u: goto label_56dee4;
        case 0x56def0u: goto label_56def0;
        case 0x56df30u: goto label_56df30;
        case 0x56df44u: goto label_56df44;
        case 0x56df54u: goto label_56df54;
        case 0x56df68u: goto label_56df68;
        case 0x56df78u: goto label_56df78;
        case 0x56df8cu: goto label_56df8c;
        case 0x56df9cu: goto label_56df9c;
        case 0x56dfb0u: goto label_56dfb0;
        case 0x56dfc0u: goto label_56dfc0;
        case 0x56dfd8u: goto label_56dfd8;
        case 0x56dfe8u: goto label_56dfe8;
        case 0x56e000u: goto label_56e000;
        default: break;
    }

    ctx->pc = 0x56d958u;

    // 0x56d958: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x56d958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x56d95c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x56d95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x56d960: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x56d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x56d964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x56d964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d968: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x56d968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x56d96c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x56d96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d970: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x56d970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x56d974: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x56d974u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x56d978: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x56d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x56d97c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x56d97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x56d980: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x56d980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x56d984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56d988: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x56d988u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d98c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56D98Cu;
    SET_GPR_U32(ctx, 31, 0x56D994u);
    ctx->pc = 0x56D990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D98Cu;
    // 0x56d990: 0xe7b50078  swc1        $f21, 0x78($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56D98Cu, 0x56D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D994u;
label_56d994:
    // 0x56d994: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56D994u;
    SET_GPR_U32(ctx, 31, 0x56D99Cu);
    ctx->pc = 0x56D998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D994u;
    // 0x56d998: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56D994u, 0x56D99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D99Cu;
label_56d99c:
    // 0x56d99c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56D99Cu;
    SET_GPR_U32(ctx, 31, 0x56D9A4u);
    ctx->pc = 0x56D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D99Cu;
    // 0x56d9a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56D99Cu, 0x56D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D9A4u;
label_56d9a4:
    // 0x56d9a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x56d9a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d9a8: 0x16530005  bne         $s2, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56D9A8u;
    {
        const bool branch_taken_0x56d9a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x56D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D9A8u;
        // 0x56d9ac: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d9a8) {
            ctx->pc = 0x56D9C0u;
            goto label_56d9c0;
        }
    }
    ctx->pc = 0x56D9B0u;
    // 0x56d9b0: 0xc140dd8  jal         func_503760
    ctx->pc = 0x56D9B0u;
    SET_GPR_U32(ctx, 31, 0x56D9B8u);
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x56D9B0u, 0x56D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D9B8u;
label_56d9b8:
    // 0x56d9b8: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x56d9b8u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x56d9bc: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56d9c0:
    // 0x56d9c0: 0x9062029a  lbu         $v0, 0x29A($v1)
    ctx->pc = 0x56d9c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 666)));
    // 0x56d9c4: 0x54400193  bnel        $v0, $zero, . + 4 + (0x193 << 2)
    ctx->pc = 0x56D9C4u;
    {
        const bool branch_taken_0x56d9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56d9c4) {
            ctx->pc = 0x56D9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56D9C4u;
            // 0x56d9c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56D9CCu;
    // 0x56d9cc: 0x8c620254  lw          $v0, 0x254($v1)
    ctx->pc = 0x56d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 596)));
    // 0x56d9d0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56D9D0u;
    {
        const bool branch_taken_0x56d9d0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x56d9d0) {
            ctx->pc = 0x56D9E0u;
            goto label_56d9e0;
        }
    }
    ctx->pc = 0x56D9D8u;
    // 0x56d9d8: 0x5253018e  beql        $s2, $s3, . + 4 + (0x18E << 2)
    ctx->pc = 0x56D9D8u;
    {
        const bool branch_taken_0x56d9d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        if (branch_taken_0x56d9d8) {
            ctx->pc = 0x56D9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56D9D8u;
            // 0x56d9dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56D9E0u;
label_56d9e0:
    // 0x56d9e0: 0xc1a0536  jal         func_6814D8
    ctx->pc = 0x56D9E0u;
    SET_GPR_U32(ctx, 31, 0x56D9E8u);
    ctx->pc = 0x6814D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814D8u, 0x56D9E0u, 0x56D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D9E8u;
label_56d9e8:
    // 0x56d9e8: 0x54400140  bnel        $v0, $zero, . + 4 + (0x140 << 2)
    ctx->pc = 0x56D9E8u;
    {
        const bool branch_taken_0x56d9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56d9e8) {
            ctx->pc = 0x56D9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56D9E8u;
            // 0x56d9ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56DEECu;
            goto label_56deec;
        }
    }
    ctx->pc = 0x56D9F0u;
    // 0x56d9f0: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x56d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x56d9f4: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56D9F4u;
    {
        const bool branch_taken_0x56d9f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D9F4u;
        // 0x56d9f8: 0x4600a545  abs.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_ABS_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d9f4) {
            ctx->pc = 0x56DA5Cu;
            goto label_56da5c;
        }
    }
    ctx->pc = 0x56D9FCu;
    // 0x56d9fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56da00: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x56DA00u;
    {
        const bool branch_taken_0x56da00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x56da00) {
            ctx->pc = 0x56DA5Cu;
            goto label_56da5c;
        }
    }
    ctx->pc = 0x56DA08u;
    // 0x56da08: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56da08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56da0c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56da0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56da10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56da10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56da14: 0x0  nop
    ctx->pc = 0x56da14u;
    // NOP
    // 0x56da18: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x56da18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56da1c: 0x0  nop
    ctx->pc = 0x56da1cu;
    // NOP
    // 0x56da20: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x56DA20u;
    {
        const bool branch_taken_0x56da20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA20u;
        // 0x56da24: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da20) {
            ctx->pc = 0x56DA70u;
            goto label_56da70;
        }
    }
    ctx->pc = 0x56DA28u;
    // 0x56da28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56DA28u;
    {
        const bool branch_taken_0x56da28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA28u;
        // 0x56da2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da28) {
            ctx->pc = 0x56DA40u;
            goto label_56da40;
        }
    }
    ctx->pc = 0x56DA30u;
    // 0x56da30: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56DA30u;
    SET_GPR_U32(ctx, 31, 0x56DA38u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56DA30u, 0x56DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DA38u;
label_56da38:
    // 0x56da38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56DA38u;
    {
        const bool branch_taken_0x56da38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA38u;
        // 0x56da3c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da38) {
            ctx->pc = 0x56DA44u;
            goto label_56da44;
        }
    }
    ctx->pc = 0x56DA40u;
label_56da40:
    // 0x56da40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56da40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56da44:
    // 0x56da44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56DA44u;
    {
        const bool branch_taken_0x56da44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56da44) {
            ctx->pc = 0x56DA5Cu;
            goto label_56da5c;
        }
    }
    ctx->pc = 0x56DA4Cu;
    // 0x56da4c: 0xc153c64  jal         func_54F190
    ctx->pc = 0x56DA4Cu;
    SET_GPR_U32(ctx, 31, 0x56DA54u);
    ctx->pc = 0x54F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F190u, 0x56DA4Cu, 0x56DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DA54u;
label_56da54:
    // 0x56da54: 0xc175d12  jal         func_5D7448
    ctx->pc = 0x56DA54u;
    SET_GPR_U32(ctx, 31, 0x56DA5Cu);
    ctx->pc = 0x56DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DA54u;
    // 0x56da58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7448u, 0x56DA54u, 0x56DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DA5Cu;
label_56da5c:
    // 0x56da5c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56da5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56da60: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56da60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56da64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56da64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56da68: 0x0  nop
    ctx->pc = 0x56da68u;
    // NOP
    // 0x56da6c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x56da6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_56da70:
    // 0x56da70: 0x0  nop
    ctx->pc = 0x56da70u;
    // NOP
    // 0x56da74: 0x450000ca  bc1f        . + 4 + (0xCA << 2)
    ctx->pc = 0x56DA74u;
    {
        const bool branch_taken_0x56da74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA74u;
        // 0x56da78: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da74) {
            ctx->pc = 0x56DDA0u;
            goto label_56dda0;
        }
    }
    ctx->pc = 0x56DA7Cu;
    // 0x56da7c: 0x124200b0  beq         $s2, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x56DA7Cu;
    {
        const bool branch_taken_0x56da7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x56DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA7Cu;
        // 0x56da80: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da7c) {
            ctx->pc = 0x56DD40u;
            goto label_56dd40;
        }
    }
    ctx->pc = 0x56DA84u;
    // 0x56da84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56DA84u;
    {
        const bool branch_taken_0x56da84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA84u;
        // 0x56da88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da84) {
            ctx->pc = 0x56DA9Cu;
            goto label_56da9c;
        }
    }
    ctx->pc = 0x56DA8Cu;
    // 0x56da8c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56DA8Cu;
    SET_GPR_U32(ctx, 31, 0x56DA94u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56DA8Cu, 0x56DA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DA94u;
label_56da94:
    // 0x56da94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56DA94u;
    {
        const bool branch_taken_0x56da94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DA94u;
        // 0x56da98: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56da94) {
            ctx->pc = 0x56DAA0u;
            goto label_56daa0;
        }
    }
    ctx->pc = 0x56DA9Cu;
label_56da9c:
    // 0x56da9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56da9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56daa0:
    // 0x56daa0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x56DAA0u;
    {
        const bool branch_taken_0x56daa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DAA0u;
        // 0x56daa4: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56daa0) {
            ctx->pc = 0x56DB64u;
            goto label_56db64;
        }
    }
    ctx->pc = 0x56DAA8u;
    // 0x56daa8: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56DAA8u;
    {
        const bool branch_taken_0x56daa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x56DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DAA8u;
        // 0x56daac: 0x24020062  addiu       $v0, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56daa8) {
            ctx->pc = 0x56DB10u;
            goto label_56db10;
        }
    }
    ctx->pc = 0x56DAB0u;
    // 0x56dab0: 0x16220047  bne         $s1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x56DAB0u;
    {
        const bool branch_taken_0x56dab0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x56dab0) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DAB8u;
    // 0x56dab8: 0x56a00156  bnel        $s5, $zero, . + 4 + (0x156 << 2)
    ctx->pc = 0x56DAB8u;
    {
        const bool branch_taken_0x56dab8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x56dab8) {
            ctx->pc = 0x56DABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DAB8u;
            // 0x56dabc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DAC0u;
    // 0x56dac0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x56DAC0u;
    SET_GPR_U32(ctx, 31, 0x56DAC8u);
    ctx->pc = 0x56DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DAC0u;
    // 0x56dac4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x56DAC0u, 0x56DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DAC8u;
label_56dac8:
    // 0x56dac8: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x56DAC8u;
    {
        const bool branch_taken_0x56dac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56dac8) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DAD0u;
    // 0x56dad0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56DAD0u;
    SET_GPR_U32(ctx, 31, 0x56DAD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56DAD0u, 0x56DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DAD8u;
label_56dad8:
    // 0x56dad8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x56dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56dadc: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x56DADCu;
    {
        const bool branch_taken_0x56dadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DADCu;
        // 0x56dae0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dadc) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DAE4u;
    // 0x56dae4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56dae8: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56dae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56daec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x56daecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x56daf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56daf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56daf4: 0x8c640104  lw          $a0, 0x104($v1)
    ctx->pc = 0x56daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56daf8: 0x10850035  beq         $a0, $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x56DAF8u;
    {
        const bool branch_taken_0x56daf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x56daf8) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB00u;
    // 0x56db00: 0xc103878  jal         func_40E1E0
    ctx->pc = 0x56DB00u;
    SET_GPR_U32(ctx, 31, 0x56DB08u);
    ctx->pc = 0x40E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E1E0u, 0x56DB00u, 0x56DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB08u;
label_56db08:
    // 0x56db08: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x56DB08u;
    {
        const bool branch_taken_0x56db08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56db08) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB10u;
label_56db10:
    // 0x56db10: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x56DB10u;
    SET_GPR_U32(ctx, 31, 0x56DB18u);
    ctx->pc = 0x56DB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DB10u;
    // 0x56db14: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x56DB10u, 0x56DB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB18u;
label_56db18:
    // 0x56db18: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x56DB18u;
    {
        const bool branch_taken_0x56db18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56db18) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB20u;
    // 0x56db20: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56DB20u;
    SET_GPR_U32(ctx, 31, 0x56DB28u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56DB20u, 0x56DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB28u;
label_56db28:
    // 0x56db28: 0x16420029  bne         $s2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x56DB28u;
    {
        const bool branch_taken_0x56db28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x56db28) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB30u;
    // 0x56db30: 0xc103934  jal         func_40E4D0
    ctx->pc = 0x56DB30u;
    SET_GPR_U32(ctx, 31, 0x56DB38u);
    ctx->pc = 0x40E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4D0u, 0x56DB30u, 0x56DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB38u;
label_56db38:
    // 0x56db38: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x56DB38u;
    {
        const bool branch_taken_0x56db38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56db38) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB40u;
    // 0x56db40: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56DB40u;
    SET_GPR_U32(ctx, 31, 0x56DB48u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56DB40u, 0x56DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB48u;
label_56db48:
    // 0x56db48: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x56db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56db4c: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x56DB4Cu;
    {
        const bool branch_taken_0x56db4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56db4c) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB54u;
    // 0x56db54: 0xc103834  jal         func_40E0D0
    ctx->pc = 0x56DB54u;
    SET_GPR_U32(ctx, 31, 0x56DB5Cu);
    ctx->pc = 0x56DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DB54u;
    // 0x56db58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E0D0u, 0x56DB54u, 0x56DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB5Cu;
label_56db5c:
    // 0x56db5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x56DB5Cu;
    {
        const bool branch_taken_0x56db5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56db5c) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB64u;
label_56db64:
    // 0x56db64: 0x24020091  addiu       $v0, $zero, 0x91
    ctx->pc = 0x56db64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x56db68: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56DB68u;
    {
        const bool branch_taken_0x56db68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DB68u;
        // 0x56db6c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56db68) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB70u;
    // 0x56db70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56DB70u;
    {
        const bool branch_taken_0x56db70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DB70u;
        // 0x56db74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56db70) {
            ctx->pc = 0x56DB80u;
            goto label_56db80;
        }
    }
    ctx->pc = 0x56DB78u;
    // 0x56db78: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56db78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56db7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56db7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56db80:
    // 0x56db80: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x56DB80u;
    {
        const bool branch_taken_0x56db80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56db80) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DB88u;
    // 0x56db88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56DB88u;
    SET_GPR_U32(ctx, 31, 0x56DB90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56DB88u, 0x56DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DB90u;
label_56db90:
    // 0x56db90: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56DB90u;
    {
        const bool branch_taken_0x56db90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x56db90) {
            ctx->pc = 0x56DBC0u;
            goto label_56dbc0;
        }
    }
    ctx->pc = 0x56DB98u;
    // 0x56db98: 0x56a0011e  bnel        $s5, $zero, . + 4 + (0x11E << 2)
    ctx->pc = 0x56DB98u;
    {
        const bool branch_taken_0x56db98 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x56db98) {
            ctx->pc = 0x56DB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DB98u;
            // 0x56db9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DBA0u;
    // 0x56dba0: 0xc151454  jal         func_545150
    ctx->pc = 0x56DBA0u;
    SET_GPR_U32(ctx, 31, 0x56DBA8u);
    ctx->pc = 0x56DBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DBA0u;
    // 0x56dba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56DBA0u, 0x56DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DBA8u;
label_56dba8:
    // 0x56dba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56dba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dbac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x56dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56dbb0: 0xc140c56  jal         func_503158
    ctx->pc = 0x56DBB0u;
    SET_GPR_U32(ctx, 31, 0x56DBB8u);
    ctx->pc = 0x56DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DBB0u;
    // 0x56dbb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56DBB0u, 0x56DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DBB8u;
label_56dbb8:
    // 0x56dbb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56DBB8u;
    {
        const bool branch_taken_0x56dbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56dbb8) {
            ctx->pc = 0x56DBD0u;
            goto label_56dbd0;
        }
    }
    ctx->pc = 0x56DBC0u;
label_56dbc0:
    // 0x56dbc0: 0xc151454  jal         func_545150
    ctx->pc = 0x56DBC0u;
    SET_GPR_U32(ctx, 31, 0x56DBC8u);
    ctx->pc = 0x56DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DBC0u;
    // 0x56dbc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56DBC0u, 0x56DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DBC8u;
label_56dbc8:
    // 0x56dbc8: 0xc13378e  jal         func_4CDE38
    ctx->pc = 0x56DBC8u;
    SET_GPR_U32(ctx, 31, 0x56DBD0u);
    ctx->pc = 0x56DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DBC8u;
    // 0x56dbcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDE38u, 0x56DBC8u, 0x56DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DBD0u;
label_56dbd0:
    // 0x56dbd0: 0x56a00110  bnel        $s5, $zero, . + 4 + (0x110 << 2)
    ctx->pc = 0x56DBD0u;
    {
        const bool branch_taken_0x56dbd0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x56dbd0) {
            ctx->pc = 0x56DBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DBD0u;
            // 0x56dbd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DBD8u;
    // 0x56dbd8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56dbdc: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56dbe0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56dbe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56dbe4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56dbe8: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x56dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56dbec: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x56dbecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x56dbf0: 0x10400107  beqz        $v0, . + 4 + (0x107 << 2)
    ctx->pc = 0x56DBF0u;
    {
        const bool branch_taken_0x56dbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DBF0u;
        // 0x56dbf4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dbf0) {
            ctx->pc = 0x56E010u;
            goto label_56e010;
        }
    }
    ctx->pc = 0x56DBF8u;
    // 0x56dbf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56dbfc: 0x24426ad0  addiu       $v0, $v0, 0x6AD0
    ctx->pc = 0x56dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27344));
    // 0x56dc00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56dc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56dc04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56dc08: 0x800008  jr          $a0
    ctx->pc = 0x56DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56DC10u: goto label_56dc10;
            case 0x56DC28u: goto label_56dc28;
            case 0x56DC40u: goto label_56dc40;
            case 0x56DC58u: goto label_56dc58;
            case 0x56DC70u: goto label_56dc70;
            case 0x56DC88u: goto label_56dc88;
            case 0x56DCA4u: goto label_56dca4;
            case 0x56DCC0u: goto label_56dcc0;
            case 0x56DCD8u: goto label_56dcd8;
            case 0x56DCF0u: goto label_56dcf0;
            case 0x56DDFCu: goto label_56ddfc;
            case 0x56DE14u: goto label_56de14;
            case 0x56DE5Cu: goto label_56de5c;
            case 0x56DECCu: goto label_56decc;
            case 0x56E010u: goto label_56e010;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56DC08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56DC10u;
label_56dc10:
    // 0x56dc10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc18: 0xc15abe6  jal         func_56AF98
    ctx->pc = 0x56DC18u;
    SET_GPR_U32(ctx, 31, 0x56DC20u);
    ctx->pc = 0x56DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC18u;
    // 0x56dc1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56AF98u, 0x56DC18u, 0x56DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC20u;
label_56dc20:
    // 0x56dc20: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x56DC20u;
    {
        const bool branch_taken_0x56dc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC20u;
        // 0x56dc24: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc20) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DC28u;
label_56dc28:
    // 0x56dc28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc30: 0xc15ae34  jal         func_56B8D0
    ctx->pc = 0x56DC30u;
    SET_GPR_U32(ctx, 31, 0x56DC38u);
    ctx->pc = 0x56DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC30u;
    // 0x56dc34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56B8D0u, 0x56DC30u, 0x56DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC38u;
label_56dc38:
    // 0x56dc38: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x56DC38u;
    {
        const bool branch_taken_0x56dc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC38u;
        // 0x56dc3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc38) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DC40u;
label_56dc40:
    // 0x56dc40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc48: 0xc15aef2  jal         func_56BBC8
    ctx->pc = 0x56DC48u;
    SET_GPR_U32(ctx, 31, 0x56DC50u);
    ctx->pc = 0x56DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC48u;
    // 0x56dc4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56BBC8u, 0x56DC48u, 0x56DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC50u;
label_56dc50:
    // 0x56dc50: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x56DC50u;
    {
        const bool branch_taken_0x56dc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC50u;
        // 0x56dc54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc50) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DC58u;
label_56dc58:
    // 0x56dc58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc60: 0xc15b01e  jal         func_56C078
    ctx->pc = 0x56DC60u;
    SET_GPR_U32(ctx, 31, 0x56DC68u);
    ctx->pc = 0x56DC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC60u;
    // 0x56dc64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C078u, 0x56DC60u, 0x56DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC68u;
label_56dc68:
    // 0x56dc68: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x56DC68u;
    {
        const bool branch_taken_0x56dc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC68u;
        // 0x56dc6c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc68) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DC70u;
label_56dc70:
    // 0x56dc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc78: 0xc15b144  jal         func_56C510
    ctx->pc = 0x56DC78u;
    SET_GPR_U32(ctx, 31, 0x56DC80u);
    ctx->pc = 0x56DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC78u;
    // 0x56dc7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C510u, 0x56DC78u, 0x56DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC80u;
label_56dc80:
    // 0x56dc80: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x56DC80u;
    {
        const bool branch_taken_0x56dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC80u;
        // 0x56dc84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc80) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DC88u;
label_56dc88:
    // 0x56dc88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dc90: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56dc90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56dc94: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x56DC94u;
    SET_GPR_U32(ctx, 31, 0x56DC9Cu);
    ctx->pc = 0x56DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DC94u;
    // 0x56dc98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x56DC94u, 0x56DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DC9Cu;
label_56dc9c:
    // 0x56dc9c: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x56DC9Cu;
    {
        const bool branch_taken_0x56dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DC9Cu;
        // 0x56dca0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dc9c) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DCA4u;
label_56dca4:
    // 0x56dca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dcac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56dcacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56dcb0: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x56DCB0u;
    SET_GPR_U32(ctx, 31, 0x56DCB8u);
    ctx->pc = 0x56DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DCB0u;
    // 0x56dcb4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x56DCB0u, 0x56DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DCB8u;
label_56dcb8:
    // 0x56dcb8: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x56DCB8u;
    {
        const bool branch_taken_0x56dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DCB8u;
        // 0x56dcbc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dcb8) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DCC0u;
label_56dcc0:
    // 0x56dcc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dcc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dcc8: 0xc15b3c6  jal         func_56CF18
    ctx->pc = 0x56DCC8u;
    SET_GPR_U32(ctx, 31, 0x56DCD0u);
    ctx->pc = 0x56DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DCC8u;
    // 0x56dccc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CF18u, 0x56DCC8u, 0x56DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DCD0u;
label_56dcd0:
    // 0x56dcd0: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x56DCD0u;
    {
        const bool branch_taken_0x56dcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DCD0u;
        // 0x56dcd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dcd0) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DCD8u;
label_56dcd8:
    // 0x56dcd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56dcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dcdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56dcdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dce0: 0xc15b3f2  jal         func_56CFC8
    ctx->pc = 0x56DCE0u;
    SET_GPR_U32(ctx, 31, 0x56DCE8u);
    ctx->pc = 0x56DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DCE0u;
    // 0x56dce4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CFC8u, 0x56DCE0u, 0x56DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DCE8u;
label_56dce8:
    // 0x56dce8: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x56DCE8u;
    {
        const bool branch_taken_0x56dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DCE8u;
        // 0x56dcec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dce8) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DCF0u;
label_56dcf0:
    // 0x56dcf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56dcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dcf4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DCF4u;
    SET_GPR_U32(ctx, 31, 0x56DCFCu);
    ctx->pc = 0x56DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DCF4u;
    // 0x56dcf8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DCF4u, 0x56DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DCFCu;
label_56dcfc:
    // 0x56dcfc: 0x50500006  beql        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56DCFCu;
    {
        const bool branch_taken_0x56dcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x56dcfc) {
            ctx->pc = 0x56DD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DCFCu;
            // 0x56dd00: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56DD18u;
            goto label_56dd18;
        }
    }
    ctx->pc = 0x56DD04u;
    // 0x56dd04: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DD04u;
    SET_GPR_U32(ctx, 31, 0x56DD0Cu);
    ctx->pc = 0x56DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DD04u;
    // 0x56dd08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DD04u, 0x56DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DD0Cu;
label_56dd0c:
    // 0x56dd0c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56DD0Cu;
    {
        const bool branch_taken_0x56dd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56DD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD0Cu;
        // 0x56dd10: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd0c) {
            ctx->pc = 0x56DD1Cu;
            goto label_56dd1c;
        }
    }
    ctx->pc = 0x56DD14u;
    // 0x56dd14: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56dd14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56dd18:
    // 0x56dd18: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56dd1c:
    // 0x56dd1c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56dd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56dd20: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56dd20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56dd24: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x56dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x56dd28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56dd2c: 0x9064012d  lbu         $a0, 0x12D($v1)
    ctx->pc = 0x56dd2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 301)));
    // 0x56dd30: 0x14800061  bnez        $a0, . + 4 + (0x61 << 2)
    ctx->pc = 0x56DD30u;
    {
        const bool branch_taken_0x56dd30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD30u;
        // 0x56dd34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd30) {
            ctx->pc = 0x56DEB8u;
            goto label_56deb8;
        }
    }
    ctx->pc = 0x56DD38u;
    // 0x56dd38: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x56DD38u;
    {
        const bool branch_taken_0x56dd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD38u;
        // 0x56dd3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd38) {
            ctx->pc = 0x56DED0u;
            goto label_56ded0;
        }
    }
    ctx->pc = 0x56DD40u;
label_56dd40:
    // 0x56dd40: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56DD40u;
    SET_GPR_U32(ctx, 31, 0x56DD48u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56DD40u, 0x56DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DD48u;
label_56dd48:
    // 0x56dd48: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x56dd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56dd4c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x56DD4Cu;
    {
        const bool branch_taken_0x56dd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56dd4c) {
            ctx->pc = 0x56DD7Cu;
            goto label_56dd7c;
        }
    }
    ctx->pc = 0x56DD54u;
    // 0x56dd54: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56DD54u;
    SET_GPR_U32(ctx, 31, 0x56DD5Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56DD54u, 0x56DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DD5Cu;
label_56dd5c:
    // 0x56dd5c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x56dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x56dd60: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x56DD60u;
    {
        const bool branch_taken_0x56dd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56dd60) {
            ctx->pc = 0x56DD7Cu;
            goto label_56dd7c;
        }
    }
    ctx->pc = 0x56DD68u;
    // 0x56dd68: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56DD68u;
    SET_GPR_U32(ctx, 31, 0x56DD70u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56DD68u, 0x56DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DD70u;
label_56dd70:
    // 0x56dd70: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x56dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56dd74: 0x144300a7  bne         $v0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x56DD74u;
    {
        const bool branch_taken_0x56dd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD74u;
        // 0x56dd78: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd74) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DD7Cu;
label_56dd7c:
    // 0x56dd7c: 0x16a000a5  bnez        $s5, . + 4 + (0xA5 << 2)
    ctx->pc = 0x56DD7Cu;
    {
        const bool branch_taken_0x56dd7c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x56DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD7Cu;
        // 0x56dd80: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd7c) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DD84u;
    // 0x56dd84: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x56dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x56dd88: 0x162200a3  bne         $s1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x56DD88u;
    {
        const bool branch_taken_0x56dd88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD88u;
        // 0x56dd8c: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd88) {
            ctx->pc = 0x56E018u;
            goto label_56e018;
        }
    }
    ctx->pc = 0x56DD90u;
    // 0x56dd90: 0xc15a09c  jal         func_568270
    ctx->pc = 0x56DD90u;
    SET_GPR_U32(ctx, 31, 0x56DD98u);
    ctx->pc = 0x568270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568270u, 0x56DD90u, 0x56DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DD98u;
label_56dd98:
    // 0x56dd98: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x56DD98u;
    {
        const bool branch_taken_0x56dd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DD98u;
        // 0x56dd9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dd98) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DDA0u;
label_56dda0:
    // 0x56dda0: 0x56a0009c  bnel        $s5, $zero, . + 4 + (0x9C << 2)
    ctx->pc = 0x56DDA0u;
    {
        const bool branch_taken_0x56dda0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x56dda0) {
            ctx->pc = 0x56DDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DDA0u;
            // 0x56dda4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DDA8u;
    // 0x56dda8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56ddac: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56ddacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ddb0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56ddb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56ddb4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x56ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56ddb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56ddb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56ddbc: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x56ddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56ddc0: 0x10640042  beq         $v1, $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x56DDC0u;
    {
        const bool branch_taken_0x56ddc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x56DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDC0u;
        // 0x56ddc4: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddc0) {
            ctx->pc = 0x56DECCu;
            goto label_56decc;
        }
    }
    ctx->pc = 0x56DDC8u;
    // 0x56ddc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56DDC8u;
    {
        const bool branch_taken_0x56ddc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDC8u;
        // 0x56ddcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddc8) {
            ctx->pc = 0x56DDE0u;
            goto label_56dde0;
        }
    }
    ctx->pc = 0x56DDD0u;
    // 0x56ddd0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56DDD0u;
    {
        const bool branch_taken_0x56ddd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDD0u;
        // 0x56ddd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddd0) {
            ctx->pc = 0x56DE00u;
            goto label_56de00;
        }
    }
    ctx->pc = 0x56DDD8u;
    // 0x56ddd8: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x56DDD8u;
    {
        const bool branch_taken_0x56ddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDD8u;
        // 0x56dddc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddd8) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DDE0u;
label_56dde0:
    // 0x56dde0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x56dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x56dde4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56DDE4u;
    {
        const bool branch_taken_0x56dde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDE4u;
        // 0x56dde8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dde4) {
            ctx->pc = 0x56DE14u;
            goto label_56de14;
        }
    }
    ctx->pc = 0x56DDECu;
    // 0x56ddec: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x56DDECu;
    {
        const bool branch_taken_0x56ddec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDECu;
        // 0x56ddf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddec) {
            ctx->pc = 0x56DE74u;
            goto label_56de74;
        }
    }
    ctx->pc = 0x56DDF4u;
    // 0x56ddf4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x56DDF4u;
    {
        const bool branch_taken_0x56ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DDF4u;
        // 0x56ddf8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ddf4) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DDFCu;
label_56ddfc:
    // 0x56ddfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56de00:
    // 0x56de00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56de00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56de04: 0xc15af60  jal         func_56BD80
    ctx->pc = 0x56DE04u;
    SET_GPR_U32(ctx, 31, 0x56DE0Cu);
    ctx->pc = 0x56DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE04u;
    // 0x56de08: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56BD80u, 0x56DE04u, 0x56DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE0Cu;
label_56de0c:
    // 0x56de0c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x56DE0Cu;
    {
        const bool branch_taken_0x56de0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DE0Cu;
        // 0x56de10: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56de0c) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DE14u;
label_56de14:
    // 0x56de14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56de14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56de18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DE18u;
    SET_GPR_U32(ctx, 31, 0x56DE20u);
    ctx->pc = 0x56DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE18u;
    // 0x56de1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DE18u, 0x56DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE20u;
label_56de20:
    // 0x56de20: 0x50500006  beql        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56DE20u;
    {
        const bool branch_taken_0x56de20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x56de20) {
            ctx->pc = 0x56DE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DE20u;
            // 0x56de24: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56DE3Cu;
            goto label_56de3c;
        }
    }
    ctx->pc = 0x56DE28u;
    // 0x56de28: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DE28u;
    SET_GPR_U32(ctx, 31, 0x56DE30u);
    ctx->pc = 0x56DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE28u;
    // 0x56de2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DE28u, 0x56DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE30u;
label_56de30:
    // 0x56de30: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56DE30u;
    {
        const bool branch_taken_0x56de30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DE30u;
        // 0x56de34: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56de30) {
            ctx->pc = 0x56DE40u;
            goto label_56de40;
        }
    }
    ctx->pc = 0x56DE38u;
    // 0x56de38: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56de38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56de3c:
    // 0x56de3c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56de40:
    // 0x56de40: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56de40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56de44: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56de44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56de48: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x56de48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x56de4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56de50: 0x9064012d  lbu         $a0, 0x12D($v1)
    ctx->pc = 0x56de50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 301)));
    // 0x56de54: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x56DE54u;
    {
        const bool branch_taken_0x56de54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DE54u;
        // 0x56de58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56de54) {
            ctx->pc = 0x56DEB8u;
            goto label_56deb8;
        }
    }
    ctx->pc = 0x56DE5Cu;
label_56de5c:
    // 0x56de5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56de60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56de60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56de64: 0xc15a544  jal         func_569510
    ctx->pc = 0x56DE64u;
    SET_GPR_U32(ctx, 31, 0x56DE6Cu);
    ctx->pc = 0x56DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE64u;
    // 0x56de68: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x569510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x569510u, 0x56DE64u, 0x56DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE6Cu;
label_56de6c:
    // 0x56de6c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x56DE6Cu;
    {
        const bool branch_taken_0x56de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DE6Cu;
        // 0x56de70: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56de6c) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DE74u;
label_56de74:
    // 0x56de74: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DE74u;
    SET_GPR_U32(ctx, 31, 0x56DE7Cu);
    ctx->pc = 0x56DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE74u;
    // 0x56de78: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DE74u, 0x56DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE7Cu;
label_56de7c:
    // 0x56de7c: 0x50500006  beql        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56DE7Cu;
    {
        const bool branch_taken_0x56de7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x56de7c) {
            ctx->pc = 0x56DE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56DE7Cu;
            // 0x56de80: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56DE98u;
            goto label_56de98;
        }
    }
    ctx->pc = 0x56DE84u;
    // 0x56de84: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DE84u;
    SET_GPR_U32(ctx, 31, 0x56DE8Cu);
    ctx->pc = 0x56DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DE84u;
    // 0x56de88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DE84u, 0x56DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DE8Cu;
label_56de8c:
    // 0x56de8c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56DE8Cu;
    {
        const bool branch_taken_0x56de8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DE8Cu;
        // 0x56de90: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56de8c) {
            ctx->pc = 0x56DE9Cu;
            goto label_56de9c;
        }
    }
    ctx->pc = 0x56DE94u;
    // 0x56de94: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56de94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56de98:
    // 0x56de98: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56de98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56de9c:
    // 0x56de9c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56dea0: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x56dea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56dea4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x56dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x56dea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56dea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56deac: 0x9064012d  lbu         $a0, 0x12D($v1)
    ctx->pc = 0x56deacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 301)));
    // 0x56deb0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56DEB0u;
    {
        const bool branch_taken_0x56deb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DEB0u;
        // 0x56deb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56deb0) {
            ctx->pc = 0x56DECCu;
            goto label_56decc;
        }
    }
    ctx->pc = 0x56DEB8u;
label_56deb8:
    // 0x56deb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56deb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56debc: 0xc15b46a  jal         func_56D1A8
    ctx->pc = 0x56DEBCu;
    SET_GPR_U32(ctx, 31, 0x56DEC4u);
    ctx->pc = 0x56DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DEBCu;
    // 0x56dec0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x56D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56D1A8u, 0x56DEBCu, 0x56DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DEC4u;
label_56dec4:
    // 0x56dec4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x56DEC4u;
    {
        const bool branch_taken_0x56dec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DEC4u;
        // 0x56dec8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dec4) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DECCu;
label_56decc:
    // 0x56decc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56deccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56ded0:
    // 0x56ded0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56ded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ded4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x56ded4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ded8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x56ded8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56dedc: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x56DEDCu;
    SET_GPR_U32(ctx, 31, 0x56DEE4u);
    ctx->pc = 0x56DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DEDCu;
    // 0x56dee0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x56DEDCu, 0x56DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DEE4u;
label_56dee4:
    // 0x56dee4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x56DEE4u;
    {
        const bool branch_taken_0x56dee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DEE4u;
        // 0x56dee8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dee4) {
            ctx->pc = 0x56E014u;
            goto label_56e014;
        }
    }
    ctx->pc = 0x56DEECu;
label_56deec:
    // 0x56deec: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56deecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56def0:
    // 0x56def0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56def0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56def4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x56def4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56def8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56def8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56defc: 0x8c640104  lw          $a0, 0x104($v1)
    ctx->pc = 0x56defcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56df00: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x56df00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x56df04: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x56df04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x56df08: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x56DF08u;
    {
        const bool branch_taken_0x56df08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DF08u;
        // 0x56df0c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56df08) {
            ctx->pc = 0x56E000u;
            goto label_56e000;
        }
    }
    ctx->pc = 0x56DF10u;
    // 0x56df10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56df10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56df14: 0x24426b20  addiu       $v0, $v0, 0x6B20
    ctx->pc = 0x56df14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27424));
    // 0x56df18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56df18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56df1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56df20: 0x800008  jr          $a0
    ctx->pc = 0x56DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56DF28u: goto label_56df28;
            case 0x56DF4Cu: goto label_56df4c;
            case 0x56DF70u: goto label_56df70;
            case 0x56DF94u: goto label_56df94;
            case 0x56DFB8u: goto label_56dfb8;
            case 0x56DFE0u: goto label_56dfe0;
            case 0x56E000u: goto label_56e000;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56DF20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56DF28u;
label_56df28:
    // 0x56df28: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DF28u;
    SET_GPR_U32(ctx, 31, 0x56DF30u);
    ctx->pc = 0x56DF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF28u;
    // 0x56df2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DF28u, 0x56DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF30u;
label_56df30:
    // 0x56df30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56df30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56df34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56df34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56df38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56df38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56df3c: 0xc15abe6  jal         func_56AF98
    ctx->pc = 0x56DF3Cu;
    SET_GPR_U32(ctx, 31, 0x56DF44u);
    ctx->pc = 0x56DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF3Cu;
    // 0x56df40: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56AF98u, 0x56DF3Cu, 0x56DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF44u;
label_56df44:
    // 0x56df44: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x56DF44u;
    {
        const bool branch_taken_0x56df44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DF44u;
        // 0x56df48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56df44) {
            ctx->pc = 0x56E004u;
            goto label_56e004;
        }
    }
    ctx->pc = 0x56DF4Cu;
label_56df4c:
    // 0x56df4c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DF4Cu;
    SET_GPR_U32(ctx, 31, 0x56DF54u);
    ctx->pc = 0x56DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF4Cu;
    // 0x56df50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DF4Cu, 0x56DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF54u;
label_56df54:
    // 0x56df54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56df54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56df58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56df58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56df5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56df60: 0xc15ae34  jal         func_56B8D0
    ctx->pc = 0x56DF60u;
    SET_GPR_U32(ctx, 31, 0x56DF68u);
    ctx->pc = 0x56DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF60u;
    // 0x56df64: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56B8D0u, 0x56DF60u, 0x56DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF68u;
label_56df68:
    // 0x56df68: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x56DF68u;
    {
        const bool branch_taken_0x56df68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DF68u;
        // 0x56df6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56df68) {
            ctx->pc = 0x56E004u;
            goto label_56e004;
        }
    }
    ctx->pc = 0x56DF70u;
label_56df70:
    // 0x56df70: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DF70u;
    SET_GPR_U32(ctx, 31, 0x56DF78u);
    ctx->pc = 0x56DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF70u;
    // 0x56df74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DF70u, 0x56DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF78u;
label_56df78:
    // 0x56df78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56df78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56df7c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56df7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56df80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56df80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56df84: 0xc15aef2  jal         func_56BBC8
    ctx->pc = 0x56DF84u;
    SET_GPR_U32(ctx, 31, 0x56DF8Cu);
    ctx->pc = 0x56DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF84u;
    // 0x56df88: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56BBC8u, 0x56DF84u, 0x56DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF8Cu;
label_56df8c:
    // 0x56df8c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x56DF8Cu;
    {
        const bool branch_taken_0x56df8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DF8Cu;
        // 0x56df90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56df8c) {
            ctx->pc = 0x56E004u;
            goto label_56e004;
        }
    }
    ctx->pc = 0x56DF94u;
label_56df94:
    // 0x56df94: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DF94u;
    SET_GPR_U32(ctx, 31, 0x56DF9Cu);
    ctx->pc = 0x56DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DF94u;
    // 0x56df98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DF94u, 0x56DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DF9Cu;
label_56df9c:
    // 0x56df9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56df9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56dfa0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56dfa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56dfa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56dfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dfa8: 0xc15b144  jal         func_56C510
    ctx->pc = 0x56DFA8u;
    SET_GPR_U32(ctx, 31, 0x56DFB0u);
    ctx->pc = 0x56DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DFA8u;
    // 0x56dfac: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C510u, 0x56DFA8u, 0x56DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DFB0u;
label_56dfb0:
    // 0x56dfb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x56DFB0u;
    {
        const bool branch_taken_0x56dfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DFB0u;
        // 0x56dfb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dfb0) {
            ctx->pc = 0x56E004u;
            goto label_56e004;
        }
    }
    ctx->pc = 0x56DFB8u;
label_56dfb8:
    // 0x56dfb8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DFB8u;
    SET_GPR_U32(ctx, 31, 0x56DFC0u);
    ctx->pc = 0x56DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DFB8u;
    // 0x56dfbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DFB8u, 0x56DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DFC0u;
label_56dfc0:
    // 0x56dfc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56dfc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56dfc4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56dfc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56dfc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dfcc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x56dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x56dfd0: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x56DFD0u;
    SET_GPR_U32(ctx, 31, 0x56DFD8u);
    ctx->pc = 0x56DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DFD0u;
    // 0x56dfd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x56DFD0u, 0x56DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DFD8u;
label_56dfd8:
    // 0x56dfd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x56DFD8u;
    {
        const bool branch_taken_0x56dfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56DFD8u;
        // 0x56dfdc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56dfd8) {
            ctx->pc = 0x56E004u;
            goto label_56e004;
        }
    }
    ctx->pc = 0x56DFE0u;
label_56dfe0:
    // 0x56dfe0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56DFE0u;
    SET_GPR_U32(ctx, 31, 0x56DFE8u);
    ctx->pc = 0x56DFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DFE0u;
    // 0x56dfe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56DFE0u, 0x56DFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56DFE8u;
label_56dfe8:
    // 0x56dfe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56dfe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56dfec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x56dfecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x56dff0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56dff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56dff4: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x56dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x56dff8: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x56DFF8u;
    SET_GPR_U32(ctx, 31, 0x56E000u);
    ctx->pc = 0x56DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56DFF8u;
    // 0x56dffc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x56DFF8u, 0x56E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E000u;
label_56e000:
    // 0x56e000: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x56e000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_56e004:
    // 0x56e004: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x56e004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x56e008: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x56E008u;
    {
        const bool branch_taken_0x56e008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E008u;
        // 0x56e00c: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e008) {
            ctx->pc = 0x56DEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56def0;
        }
    }
    ctx->pc = 0x56E010u;
label_56e010:
    // 0x56e010: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x56e010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56e014:
    // 0x56e014: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56e014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_56e018:
    // 0x56e018: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x56e018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56e01c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56e01cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56e020: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x56e020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56e024: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x56e024u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56e028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e02c: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x56e02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x56e030: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x56e030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56e034: 0x3e00008  jr          $ra
    ctx->pc = 0x56E034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E034u;
        // 0x56e038: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E03Cu;
}
