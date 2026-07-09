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

// Function: FUN_005fea28
// Address: 0x5fea28 - 0x5ff130
void FUN_005fea28_0x5fea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fea28_0x5fea28");
#endif

    switch (ctx->pc) {
        case 0x5fea68u: goto label_5fea68;
        case 0x5fea7cu: goto label_5fea7c;
        case 0x5feaa0u: goto label_5feaa0;
        case 0x5feaacu: goto label_5feaac;
        case 0x5feaf0u: goto label_5feaf0;
        case 0x5feb1cu: goto label_5feb1c;
        case 0x5feb38u: goto label_5feb38;
        case 0x5feb40u: goto label_5feb40;
        case 0x5feb5cu: goto label_5feb5c;
        case 0x5feb68u: goto label_5feb68;
        case 0x5feb7cu: goto label_5feb7c;
        case 0x5febbcu: goto label_5febbc;
        case 0x5febd0u: goto label_5febd0;
        case 0x5fec18u: goto label_5fec18;
        case 0x5fec2cu: goto label_5fec2c;
        case 0x5fec80u: goto label_5fec80;
        case 0x5fecc0u: goto label_5fecc0;
        case 0x5fece8u: goto label_5fece8;
        case 0x5fed14u: goto label_5fed14;
        case 0x5fed28u: goto label_5fed28;
        case 0x5fed4cu: goto label_5fed4c;
        case 0x5fed60u: goto label_5fed60;
        case 0x5fed68u: goto label_5fed68;
        case 0x5fed8cu: goto label_5fed8c;
        case 0x5feda0u: goto label_5feda0;
        case 0x5fedf4u: goto label_5fedf4;
        case 0x5fee08u: goto label_5fee08;
        case 0x5fee50u: goto label_5fee50;
        case 0x5fee64u: goto label_5fee64;
        case 0x5feeb8u: goto label_5feeb8;
        case 0x5feeecu: goto label_5feeec;
        case 0x5fef14u: goto label_5fef14;
        case 0x5fef40u: goto label_5fef40;
        case 0x5fef54u: goto label_5fef54;
        case 0x5fef78u: goto label_5fef78;
        case 0x5fef8cu: goto label_5fef8c;
        case 0x5fefb4u: goto label_5fefb4;
        case 0x5fefd4u: goto label_5fefd4;
        case 0x5ff024u: goto label_5ff024;
        case 0x5ff044u: goto label_5ff044;
        case 0x5ff098u: goto label_5ff098;
        case 0x5ff0a8u: goto label_5ff0a8;
        case 0x5ff0b0u: goto label_5ff0b0;
        case 0x5ff0ccu: goto label_5ff0cc;
        case 0x5ff0dcu: goto label_5ff0dc;
        case 0x5ff0f4u: goto label_5ff0f4;
        case 0x5ff104u: goto label_5ff104;
        default: break;
    }

    ctx->pc = 0x5fea28u;

    // 0x5fea28: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x5fea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x5fea2c: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x5fea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x5fea30: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x5fea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x5fea34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5fea34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea38: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5fea38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea3c: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x5fea3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x5fea40: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x5fea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x5fea44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fea44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea48: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x5fea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x5fea4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5fea4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea50: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x5fea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x5fea54: 0x26740428  addiu       $s4, $s3, 0x428
    ctx->pc = 0x5fea54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1064));
    // 0x5fea58: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x5fea58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x5fea5c: 0x26350428  addiu       $s5, $s1, 0x428
    ctx->pc = 0x5fea5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1064));
    // 0x5fea60: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FEA60u;
    SET_GPR_U32(ctx, 31, 0x5FEA68u);
    ctx->pc = 0x5FEA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEA60u;
    // 0x5fea64: 0xe7b401f0  swc1        $f20, 0x1F0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FEA60u, 0x5FEA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEA68u;
label_5fea68:
    // 0x5fea68: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x5fea68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fea6c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x5fea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x5fea70: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x5fea70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x5fea74: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FEA74u;
    SET_GPR_U32(ctx, 31, 0x5FEA7Cu);
    ctx->pc = 0x5FEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEA74u;
    // 0x5fea78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FEA74u, 0x5FEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEA7Cu;
label_5fea7c:
    // 0x5fea7c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fea7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fea80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fea80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fea84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fea84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fea88: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5fea88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5fea8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fea8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea94: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x5fea94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x5fea98: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FEA98u;
    SET_GPR_U32(ctx, 31, 0x5FEAA0u);
    ctx->pc = 0x5FEA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEA98u;
    // 0x5fea9c: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FEA98u, 0x5FEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEAA0u;
label_5feaa0:
    // 0x5feaa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5feaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5feaa4: 0xc17fa42  jal         func_5FE908
    ctx->pc = 0x5FEAA4u;
    SET_GPR_U32(ctx, 31, 0x5FEAACu);
    ctx->pc = 0x5FEAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEAA4u;
    // 0x5feaa8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE908u, 0x5FEAA4u, 0x5FEAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEAACu;
label_5feaac:
    // 0x5feaac: 0x5040013c  beql        $v0, $zero, . + 4 + (0x13C << 2)
    ctx->pc = 0x5FEAACu;
    {
        const bool branch_taken_0x5feaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5feaac) {
            ctx->pc = 0x5FEAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FEAACu;
            // 0x5feab0: 0x8e230414  lw          $v1, 0x414($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FEFA0u;
            goto label_5fefa0;
        }
    }
    ctx->pc = 0x5FEAB4u;
    // 0x5feab4: 0xc6820018  lwc1        $f2, 0x18($s4)
    ctx->pc = 0x5feab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5feab8: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x5feab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x5feabc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5feabcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5feac0: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x5feac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5feac4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5feac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5feac8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5feac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5feacc: 0x0  nop
    ctx->pc = 0x5feaccu;
    // NOP
    // 0x5fead0: 0x4500006d  bc1f        . + 4 + (0x6D << 2)
    ctx->pc = 0x5FEAD0u;
    {
        const bool branch_taken_0x5fead0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEAD0u;
        // 0x5fead4: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fead0) {
            ctx->pc = 0x5FEC88u;
            goto label_5fec88;
        }
    }
    ctx->pc = 0x5FEAD8u;
    // 0x5fead8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5fead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5feadc: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5feadcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5feae0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FEAE0u;
    {
        const bool branch_taken_0x5feae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5feae0) {
            ctx->pc = 0x5FEB30u;
            goto label_5feb30;
        }
    }
    ctx->pc = 0x5FEAE8u;
    // 0x5feae8: 0xc17f8e0  jal         func_5FE380
    ctx->pc = 0x5FEAE8u;
    SET_GPR_U32(ctx, 31, 0x5FEAF0u);
    ctx->pc = 0x5FEAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEAE8u;
    // 0x5feaec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE380u, 0x5FEAE8u, 0x5FEAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEAF0u;
label_5feaf0:
    // 0x5feaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5feaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5feaf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5feaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5feaf8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FEAF8u;
    {
        const bool branch_taken_0x5feaf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEAF8u;
        // 0x5feafc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feaf8) {
            ctx->pc = 0x5FEB10u;
            goto label_5feb10;
        }
    }
    ctx->pc = 0x5FEB00u;
    // 0x5feb00: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FEB00u;
    {
        const bool branch_taken_0x5feb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEB00u;
        // 0x5feb04: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feb00) {
            ctx->pc = 0x5FEB14u;
            goto label_5feb14;
        }
    }
    ctx->pc = 0x5FEB08u;
    // 0x5feb08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FEB08u;
    {
        const bool branch_taken_0x5feb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEB08u;
        // 0x5feb0c: 0x24020112  addiu       $v0, $zero, 0x112 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feb08) {
            ctx->pc = 0x5FEB14u;
            goto label_5feb14;
        }
    }
    ctx->pc = 0x5FEB10u;
label_5feb10:
    // 0x5feb10: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x5feb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_5feb14:
    // 0x5feb14: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FEB14u;
    SET_GPR_U32(ctx, 31, 0x5FEB1Cu);
    ctx->pc = 0x5FEB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB14u;
    // 0x5feb18: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FEB14u, 0x5FEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB1Cu;
label_5feb1c:
    // 0x5feb1c: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5feb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5feb20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5feb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5feb24: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5feb24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5feb28: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x5FEB28u;
    {
        const bool branch_taken_0x5feb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEB28u;
        // 0x5feb2c: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feb28) {
            ctx->pc = 0x5FF0D4u;
            goto label_5ff0d4;
        }
    }
    ctx->pc = 0x5FEB30u;
label_5feb30:
    // 0x5feb30: 0xc17f8c6  jal         func_5FE318
    ctx->pc = 0x5FEB30u;
    SET_GPR_U32(ctx, 31, 0x5FEB38u);
    ctx->pc = 0x5FEB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB30u;
    // 0x5feb34: 0x96240420  lhu         $a0, 0x420($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE318u, 0x5FEB30u, 0x5FEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB38u;
label_5feb38:
    // 0x5feb38: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FEB38u;
    SET_GPR_U32(ctx, 31, 0x5FEB40u);
    ctx->pc = 0x5FEB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB38u;
    // 0x5feb3c: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FEB38u, 0x5FEB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB40u;
label_5feb40:
    // 0x5feb40: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5feb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5feb44: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x5feb44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5feb48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5feb48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5feb4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FEB4Cu;
    {
        const bool branch_taken_0x5feb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEB4Cu;
        // 0x5feb50: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feb4c) {
            ctx->pc = 0x5FEB6Cu;
            goto label_5feb6c;
        }
    }
    ctx->pc = 0x5FEB54u;
    // 0x5feb54: 0xc12d9b2  jal         func_4B66C8
    ctx->pc = 0x5FEB54u;
    SET_GPR_U32(ctx, 31, 0x5FEB5Cu);
    ctx->pc = 0x5FEB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB54u;
    // 0x5feb58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B66C8u, 0x5FEB54u, 0x5FEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB5Cu;
label_5feb5c:
    // 0x5feb5c: 0xa3a20146  sb          $v0, 0x146($sp)
    ctx->pc = 0x5feb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 2));
    // 0x5feb60: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FEB60u;
    SET_GPR_U32(ctx, 31, 0x5FEB68u);
    ctx->pc = 0x5FEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB60u;
    // 0x5feb64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FEB60u, 0x5FEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB68u;
label_5feb68:
    // 0x5feb68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5feb68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5feb6c:
    // 0x5feb6c: 0x12400165  beqz        $s2, . + 4 + (0x165 << 2)
    ctx->pc = 0x5FEB6Cu;
    {
        const bool branch_taken_0x5feb6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEB6Cu;
        // 0x5feb70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feb6c) {
            ctx->pc = 0x5FF104u;
            goto label_5ff104;
        }
    }
    ctx->pc = 0x5FEB74u;
    // 0x5feb74: 0xc1864c0  jal         func_619300
    ctx->pc = 0x5FEB74u;
    SET_GPR_U32(ctx, 31, 0x5FEB7Cu);
    ctx->pc = 0x5FEB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEB74u;
    // 0x5feb78: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x5FEB74u, 0x5FEB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEB7Cu;
label_5feb7c:
    // 0x5feb7c: 0x8e230414  lw          $v1, 0x414($s1)
    ctx->pc = 0x5feb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x5feb80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5feb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5feb84: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FEB84u;
    {
        const bool branch_taken_0x5feb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5feb84) {
            ctx->pc = 0x5FEB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FEB84u;
            // 0x5feb88: 0x86220bb4  lh          $v0, 0xBB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FEBECu;
            goto label_5febec;
        }
    }
    ctx->pc = 0x5FEB8Cu;
    // 0x5feb8c: 0x86220bb2  lh          $v0, 0xBB2($s1)
    ctx->pc = 0x5feb8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2994)));
    // 0x5feb90: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5feb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5feb94: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5feb94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5feb98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5feb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5feb9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5feb9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5feba0: 0x0  nop
    ctx->pc = 0x5feba0u;
    // NOP
    // 0x5feba4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5feba4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5feba8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5feba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5febac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5febacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5febb0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5febb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5febb4: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEBB4u;
    SET_GPR_U32(ctx, 31, 0x5FEBBCu);
    ctx->pc = 0x5FEBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEBB4u;
    // 0x5febb8: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEBB4u, 0x5FEBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEBBCu;
label_5febbc:
    // 0x5febbc: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5febbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5febc0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5FEBC0u;
    {
        const bool branch_taken_0x5febc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEBC0u;
        // 0x5febc4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5febc0) {
            ctx->pc = 0x5FEC78u;
            goto label_5fec78;
        }
    }
    ctx->pc = 0x5FEBC8u;
    // 0x5febc8: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEBC8u;
    SET_GPR_U32(ctx, 31, 0x5FEBD0u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEBC8u, 0x5FEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEBD0u;
label_5febd0:
    // 0x5febd0: 0x3c013b5a  lui         $at, 0x3B5A
    ctx->pc = 0x5febd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15194 << 16));
    // 0x5febd4: 0x3421740f  ori         $at, $at, 0x740F
    ctx->pc = 0x5febd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29711);
    // 0x5febd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5febd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5febdc: 0x4410018  bgez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FEBDCu;
    {
        const bool branch_taken_0x5febdc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5FEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEBDCu;
        // 0x5febe0: 0x4600a042  mul.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5febdc) {
            ctx->pc = 0x5FEC40u;
            goto label_5fec40;
        }
    }
    ctx->pc = 0x5FEBE4u;
    // 0x5febe4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5FEBE4u;
    {
        const bool branch_taken_0x5febe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEBE4u;
        // 0x5febe8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5febe4) {
            ctx->pc = 0x5FEC58u;
            goto label_5fec58;
        }
    }
    ctx->pc = 0x5FEBECu;
label_5febec:
    // 0x5febec: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5febecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5febf0: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5febf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5febf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5febf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5febf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5febf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5febfc: 0x0  nop
    ctx->pc = 0x5febfcu;
    // NOP
    // 0x5fec00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fec00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fec04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fec04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fec08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fec08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fec0c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5fec0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5fec10: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEC10u;
    SET_GPR_U32(ctx, 31, 0x5FEC18u);
    ctx->pc = 0x5FEC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEC10u;
    // 0x5fec14: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEC10u, 0x5FEC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEC18u;
label_5fec18:
    // 0x5fec18: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5fec18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5fec1c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FEC1Cu;
    {
        const bool branch_taken_0x5fec1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEC1Cu;
        // 0x5fec20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fec1c) {
            ctx->pc = 0x5FEC78u;
            goto label_5fec78;
        }
    }
    ctx->pc = 0x5FEC24u;
    // 0x5fec24: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEC24u;
    SET_GPR_U32(ctx, 31, 0x5FEC2Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEC24u, 0x5FEC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEC2Cu;
label_5fec2c:
    // 0x5fec2c: 0x3c013bda  lui         $at, 0x3BDA
    ctx->pc = 0x5fec2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15322 << 16));
    // 0x5fec30: 0x3421740f  ori         $at, $at, 0x740F
    ctx->pc = 0x5fec30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29711);
    // 0x5fec34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fec34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fec38: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FEC38u;
    {
        const bool branch_taken_0x5fec38 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEC38u;
        // 0x5fec3c: 0x4600a042  mul.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fec38) {
            ctx->pc = 0x5FEC54u;
            goto label_5fec54;
        }
    }
    ctx->pc = 0x5FEC40u;
label_5fec40:
    // 0x5fec40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fec40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fec44: 0x0  nop
    ctx->pc = 0x5fec44u;
    // NOP
    // 0x5fec48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fec48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fec4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5FEC4Cu;
    {
        const bool branch_taken_0x5fec4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEC4Cu;
        // 0x5fec50: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fec4c) {
            ctx->pc = 0x5FEC74u;
            goto label_5fec74;
        }
    }
    ctx->pc = 0x5FEC54u;
label_5fec54:
    // 0x5fec54: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5fec54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_5fec58:
    // 0x5fec58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fec5c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fec5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fec60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fec60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fec64: 0x0  nop
    ctx->pc = 0x5fec64u;
    // NOP
    // 0x5fec68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fec68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fec6c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5fec6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5fec70: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x5fec70u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5fec74:
    // 0x5fec74: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5fec74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_5fec78:
    // 0x5fec78: 0xc1779b8  jal         func_5DE6E0
    ctx->pc = 0x5FEC78u;
    SET_GPR_U32(ctx, 31, 0x5FEC80u);
    ctx->pc = 0x5FEC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEC78u;
    // 0x5fec7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE6E0u, 0x5FEC78u, 0x5FEC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEC80u;
label_5fec80:
    // 0x5fec80: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x5FEC80u;
    {
        const bool branch_taken_0x5fec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fec80) {
            ctx->pc = 0x5FF0E0u;
            goto label_5ff0e0;
        }
    }
    ctx->pc = 0x5FEC88u;
label_5fec88:
    // 0x5fec88: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5fec88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5fec8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fec8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fec90: 0x0  nop
    ctx->pc = 0x5fec90u;
    // NOP
    // 0x5fec94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5fec94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fec98: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5fec98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fec9c: 0x0  nop
    ctx->pc = 0x5fec9cu;
    // NOP
    // 0x5feca0: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5FECA0u;
    {
        const bool branch_taken_0x5feca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5feca0) {
            ctx->pc = 0x5FEDA8u;
            goto label_5feda8;
        }
    }
    ctx->pc = 0x5FECA8u;
    // 0x5feca8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5feca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5fecac: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5fecacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5fecb0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5FECB0u;
    {
        const bool branch_taken_0x5fecb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fecb0) {
            ctx->pc = 0x5FED44u;
            goto label_5fed44;
        }
    }
    ctx->pc = 0x5FECB8u;
    // 0x5fecb8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FECB8u;
    SET_GPR_U32(ctx, 31, 0x5FECC0u);
    ctx->pc = 0x5FECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FECB8u;
    // 0x5fecbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FECB8u, 0x5FECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FECC0u;
label_5fecc0:
    // 0x5fecc0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5fecc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5fecc4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fecc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fecc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fecc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5feccc: 0x0  nop
    ctx->pc = 0x5fecccu;
    // NOP
    // 0x5fecd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fecd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fecd4: 0x0  nop
    ctx->pc = 0x5fecd4u;
    // NOP
    // 0x5fecd8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5FECD8u;
    {
        const bool branch_taken_0x5fecd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FECD8u;
        // 0x5fecdc: 0x24020093  addiu       $v0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fecd8) {
            ctx->pc = 0x5FED0Cu;
            goto label_5fed0c;
        }
    }
    ctx->pc = 0x5FECE0u;
    // 0x5fece0: 0xc17f8e0  jal         func_5FE380
    ctx->pc = 0x5FECE0u;
    SET_GPR_U32(ctx, 31, 0x5FECE8u);
    ctx->pc = 0x5FECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FECE0u;
    // 0x5fece4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE380u, 0x5FECE0u, 0x5FECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FECE8u;
label_5fece8:
    // 0x5fece8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5fece8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fecec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fecf0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FECF0u;
    {
        const bool branch_taken_0x5fecf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FECF0u;
        // 0x5fecf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fecf0) {
            ctx->pc = 0x5FED08u;
            goto label_5fed08;
        }
    }
    ctx->pc = 0x5FECF8u;
    // 0x5fecf8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FECF8u;
    {
        const bool branch_taken_0x5fecf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FECF8u;
        // 0x5fecfc: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fecf8) {
            ctx->pc = 0x5FED0Cu;
            goto label_5fed0c;
        }
    }
    ctx->pc = 0x5FED00u;
    // 0x5fed00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FED00u;
    {
        const bool branch_taken_0x5fed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FED00u;
        // 0x5fed04: 0x2402011b  addiu       $v0, $zero, 0x11B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fed00) {
            ctx->pc = 0x5FED0Cu;
            goto label_5fed0c;
        }
    }
    ctx->pc = 0x5FED08u;
label_5fed08:
    // 0x5fed08: 0x2402011a  addiu       $v0, $zero, 0x11A
    ctx->pc = 0x5fed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
label_5fed0c:
    // 0x5fed0c: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FED0Cu;
    SET_GPR_U32(ctx, 31, 0x5FED14u);
    ctx->pc = 0x5FED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED0Cu;
    // 0x5fed10: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FED0Cu, 0x5FED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED14u;
label_5fed14:
    // 0x5fed14: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fed14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fed18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fed1c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fed1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fed20: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FED20u;
    SET_GPR_U32(ctx, 31, 0x5FED28u);
    ctx->pc = 0x5FED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED20u;
    // 0x5fed24: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FED20u, 0x5FED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED28u;
label_5fed28:
    // 0x5fed28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fed28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fed2c: 0x164000ee  bnez        $s2, . + 4 + (0xEE << 2)
    ctx->pc = 0x5FED2Cu;
    {
        const bool branch_taken_0x5fed2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FED2Cu;
        // 0x5fed30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fed2c) {
            ctx->pc = 0x5FF0E8u;
            goto label_5ff0e8;
        }
    }
    ctx->pc = 0x5FED34u;
    // 0x5fed34: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x5fed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5fed38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fed38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fed3c: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x5FED3Cu;
    {
        const bool branch_taken_0x5fed3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FED3Cu;
        // 0x5fed40: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fed3c) {
            ctx->pc = 0x5FF0D4u;
            goto label_5ff0d4;
        }
    }
    ctx->pc = 0x5FED44u;
label_5fed44:
    // 0x5fed44: 0xc12d9b2  jal         func_4B66C8
    ctx->pc = 0x5FED44u;
    SET_GPR_U32(ctx, 31, 0x5FED4Cu);
    ctx->pc = 0x5FED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED44u;
    // 0x5fed48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B66C8u, 0x5FED44u, 0x5FED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED4Cu;
label_5fed4c:
    // 0x5fed4c: 0x96240420  lhu         $a0, 0x420($s1)
    ctx->pc = 0x5fed4cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1056)));
    // 0x5fed50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fed50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fed54: 0xa3a20170  sb          $v0, 0x170($sp)
    ctx->pc = 0x5fed54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 368), (uint8_t)GPR_U32(ctx, 2));
    // 0x5fed58: 0xc17f916  jal         func_5FE458
    ctx->pc = 0x5FED58u;
    SET_GPR_U32(ctx, 31, 0x5FED60u);
    ctx->pc = 0x5FED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED58u;
    // 0x5fed5c: 0x27a60170  addiu       $a2, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE458u, 0x5FED58u, 0x5FED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED60u;
label_5fed60:
    // 0x5fed60: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FED60u;
    SET_GPR_U32(ctx, 31, 0x5FED68u);
    ctx->pc = 0x5FED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED60u;
    // 0x5fed64: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FED60u, 0x5FED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED68u;
label_5fed68:
    // 0x5fed68: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fed68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fed6c: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x5fed6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5fed70: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fed70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fed74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FED74u;
    {
        const bool branch_taken_0x5fed74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FED74u;
        // 0x5fed78: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fed74) {
            ctx->pc = 0x5FED90u;
            goto label_5fed90;
        }
    }
    ctx->pc = 0x5FED7Cu;
    // 0x5fed7c: 0x93a20170  lbu         $v0, 0x170($sp)
    ctx->pc = 0x5fed7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5fed80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fed84: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FED84u;
    SET_GPR_U32(ctx, 31, 0x5FED8Cu);
    ctx->pc = 0x5FED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED84u;
    // 0x5fed88: 0xa3a20146  sb          $v0, 0x146($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FED84u, 0x5FED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FED8Cu;
label_5fed8c:
    // 0x5fed8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fed8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5fed90:
    // 0x5fed90: 0x124000dc  beqz        $s2, . + 4 + (0xDC << 2)
    ctx->pc = 0x5FED90u;
    {
        const bool branch_taken_0x5fed90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FED90u;
        // 0x5fed94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fed90) {
            ctx->pc = 0x5FF104u;
            goto label_5ff104;
        }
    }
    ctx->pc = 0x5FED98u;
    // 0x5fed98: 0xc1864c0  jal         func_619300
    ctx->pc = 0x5FED98u;
    SET_GPR_U32(ctx, 31, 0x5FEDA0u);
    ctx->pc = 0x5FED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FED98u;
    // 0x5fed9c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x5FED98u, 0x5FEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEDA0u;
label_5feda0:
    // 0x5feda0: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x5FEDA0u;
    {
        const bool branch_taken_0x5feda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5feda0) {
            ctx->pc = 0x5FF0E0u;
            goto label_5ff0e0;
        }
    }
    ctx->pc = 0x5FEDA8u;
label_5feda8:
    // 0x5feda8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5feda8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fedac: 0x0  nop
    ctx->pc = 0x5fedacu;
    // NOP
    // 0x5fedb0: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5FEDB0u;
    {
        const bool branch_taken_0x5fedb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEDB0u;
        // 0x5fedb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fedb0) {
            ctx->pc = 0x5FEEB8u;
            goto label_5feeb8;
        }
    }
    ctx->pc = 0x5FEDB8u;
    // 0x5fedb8: 0x8e230414  lw          $v1, 0x414($s1)
    ctx->pc = 0x5fedb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x5fedbc: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FEDBCu;
    {
        const bool branch_taken_0x5fedbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fedbc) {
            ctx->pc = 0x5FEDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FEDBCu;
            // 0x5fedc0: 0x86220bb4  lh          $v0, 0xBB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FEE24u;
            goto label_5fee24;
        }
    }
    ctx->pc = 0x5FEDC4u;
    // 0x5fedc4: 0x86220bb2  lh          $v0, 0xBB2($s1)
    ctx->pc = 0x5fedc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2994)));
    // 0x5fedc8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5fedc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5fedcc: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5fedccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5fedd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fedd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fedd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fedd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fedd8: 0x0  nop
    ctx->pc = 0x5fedd8u;
    // NOP
    // 0x5feddc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5feddcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fede0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fede0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fede4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fede4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fede8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5fede8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5fedec: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEDECu;
    SET_GPR_U32(ctx, 31, 0x5FEDF4u);
    ctx->pc = 0x5FEDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEDECu;
    // 0x5fedf0: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEDECu, 0x5FEDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEDF4u;
label_5fedf4:
    // 0x5fedf4: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5fedf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5fedf8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5FEDF8u;
    {
        const bool branch_taken_0x5fedf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEDF8u;
        // 0x5fedfc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fedf8) {
            ctx->pc = 0x5FEEB0u;
            goto label_5feeb0;
        }
    }
    ctx->pc = 0x5FEE00u;
    // 0x5fee00: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEE00u;
    SET_GPR_U32(ctx, 31, 0x5FEE08u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEE00u, 0x5FEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEE08u;
label_5fee08:
    // 0x5fee08: 0x3c013b5a  lui         $at, 0x3B5A
    ctx->pc = 0x5fee08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15194 << 16));
    // 0x5fee0c: 0x3421740f  ori         $at, $at, 0x740F
    ctx->pc = 0x5fee0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29711);
    // 0x5fee10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fee10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fee14: 0x4410018  bgez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FEE14u;
    {
        const bool branch_taken_0x5fee14 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5FEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEE14u;
        // 0x5fee18: 0x4600a042  mul.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fee14) {
            ctx->pc = 0x5FEE78u;
            goto label_5fee78;
        }
    }
    ctx->pc = 0x5FEE1Cu;
    // 0x5fee1c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5FEE1Cu;
    {
        const bool branch_taken_0x5fee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEE1Cu;
        // 0x5fee20: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fee1c) {
            ctx->pc = 0x5FEE90u;
            goto label_5fee90;
        }
    }
    ctx->pc = 0x5FEE24u;
label_5fee24:
    // 0x5fee24: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5fee24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5fee28: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5fee28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5fee2c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fee2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fee30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fee30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fee34: 0x0  nop
    ctx->pc = 0x5fee34u;
    // NOP
    // 0x5fee38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fee38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fee3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fee3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fee40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fee40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fee44: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5fee44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5fee48: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEE48u;
    SET_GPR_U32(ctx, 31, 0x5FEE50u);
    ctx->pc = 0x5FEE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEE48u;
    // 0x5fee4c: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEE48u, 0x5FEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEE50u;
label_5fee50:
    // 0x5fee50: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5fee50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5fee54: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FEE54u;
    {
        const bool branch_taken_0x5fee54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEE54u;
        // 0x5fee58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fee54) {
            ctx->pc = 0x5FEEB0u;
            goto label_5feeb0;
        }
    }
    ctx->pc = 0x5FEE5Cu;
    // 0x5fee5c: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEE5Cu;
    SET_GPR_U32(ctx, 31, 0x5FEE64u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEE5Cu, 0x5FEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEE64u;
label_5fee64:
    // 0x5fee64: 0x3c013bda  lui         $at, 0x3BDA
    ctx->pc = 0x5fee64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15322 << 16));
    // 0x5fee68: 0x3421740f  ori         $at, $at, 0x740F
    ctx->pc = 0x5fee68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29711);
    // 0x5fee6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fee6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fee70: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FEE70u;
    {
        const bool branch_taken_0x5fee70 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEE70u;
        // 0x5fee74: 0x4600a042  mul.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fee70) {
            ctx->pc = 0x5FEE8Cu;
            goto label_5fee8c;
        }
    }
    ctx->pc = 0x5FEE78u;
label_5fee78:
    // 0x5fee78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fee78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fee7c: 0x0  nop
    ctx->pc = 0x5fee7cu;
    // NOP
    // 0x5fee80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fee80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fee84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5FEE84u;
    {
        const bool branch_taken_0x5fee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEE84u;
        // 0x5fee88: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fee84) {
            ctx->pc = 0x5FEEACu;
            goto label_5feeac;
        }
    }
    ctx->pc = 0x5FEE8Cu;
label_5fee8c:
    // 0x5fee8c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5fee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_5fee90:
    // 0x5fee90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fee90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fee94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fee94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fee98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fee98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fee9c: 0x0  nop
    ctx->pc = 0x5fee9cu;
    // NOP
    // 0x5feea0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5feea0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5feea4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5feea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5feea8: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x5feea8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5feeac:
    // 0x5feeac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5feeacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_5feeb0:
    // 0x5feeb0: 0xc1779b8  jal         func_5DE6E0
    ctx->pc = 0x5FEEB0u;
    SET_GPR_U32(ctx, 31, 0x5FEEB8u);
    ctx->pc = 0x5FEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEEB0u;
    // 0x5feeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE6E0u, 0x5FEEB0u, 0x5FEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEEB8u;
label_5feeb8:
    // 0x5feeb8: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x5feeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x5feebc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5feebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5feec0: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5feec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5feec4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FEEC4u;
    {
        const bool branch_taken_0x5feec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5feec4) {
            ctx->pc = 0x5FEF70u;
            goto label_5fef70;
        }
    }
    ctx->pc = 0x5FEECCu;
    // 0x5feecc: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x5feeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5feed0: 0xc6800018  lwc1        $f0, 0x18($s4)
    ctx->pc = 0x5feed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5feed4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5feed4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5feed8: 0x0  nop
    ctx->pc = 0x5feed8u;
    // NOP
    // 0x5feedc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5FEEDCu;
    {
        const bool branch_taken_0x5feedc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEEDCu;
        // 0x5feee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feedc) {
            ctx->pc = 0x5FEF28u;
            goto label_5fef28;
        }
    }
    ctx->pc = 0x5FEEE4u;
    // 0x5feee4: 0xc17f8e0  jal         func_5FE380
    ctx->pc = 0x5FEEE4u;
    SET_GPR_U32(ctx, 31, 0x5FEEECu);
    ctx->pc = 0x5FEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEEE4u;
    // 0x5feee8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE380u, 0x5FEEE4u, 0x5FEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEEECu;
label_5feeec:
    // 0x5feeec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5feeecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5feef0: 0x10700005  beq         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FEEF0u;
    {
        const bool branch_taken_0x5feef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEEF0u;
        // 0x5feef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feef0) {
            ctx->pc = 0x5FEF08u;
            goto label_5fef08;
        }
    }
    ctx->pc = 0x5FEEF8u;
    // 0x5feef8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FEEF8u;
    {
        const bool branch_taken_0x5feef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEEF8u;
        // 0x5feefc: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5feef8) {
            ctx->pc = 0x5FEF0Cu;
            goto label_5fef0c;
        }
    }
    ctx->pc = 0x5FEF00u;
    // 0x5fef00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FEF00u;
    {
        const bool branch_taken_0x5fef00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF00u;
        // 0x5fef04: 0x24020112  addiu       $v0, $zero, 0x112 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef00) {
            ctx->pc = 0x5FEF0Cu;
            goto label_5fef0c;
        }
    }
    ctx->pc = 0x5FEF08u;
label_5fef08:
    // 0x5fef08: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x5fef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
label_5fef0c:
    // 0x5fef0c: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FEF0Cu;
    SET_GPR_U32(ctx, 31, 0x5FEF14u);
    ctx->pc = 0x5FEF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEF0Cu;
    // 0x5fef10: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FEF0Cu, 0x5FEF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEF14u;
label_5fef14:
    // 0x5fef14: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fef14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fef18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fef1c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fef1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fef20: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x5FEF20u;
    {
        const bool branch_taken_0x5fef20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF20u;
        // 0x5fef24: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef20) {
            ctx->pc = 0x5FF0D4u;
            goto label_5ff0d4;
        }
    }
    ctx->pc = 0x5FEF28u;
label_5fef28:
    // 0x5fef28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fef28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fef2c: 0x0  nop
    ctx->pc = 0x5fef2cu;
    // NOP
    // 0x5fef30: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5FEF30u;
    {
        const bool branch_taken_0x5fef30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF30u;
        // 0x5fef34: 0x24020093  addiu       $v0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef30) {
            ctx->pc = 0x5FEF70u;
            goto label_5fef70;
        }
    }
    ctx->pc = 0x5FEF38u;
    // 0x5fef38: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FEF38u;
    SET_GPR_U32(ctx, 31, 0x5FEF40u);
    ctx->pc = 0x5FEF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEF38u;
    // 0x5fef3c: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FEF38u, 0x5FEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEF40u;
label_5fef40:
    // 0x5fef40: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fef40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fef44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fef44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fef48: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fef48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fef4c: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FEF4Cu;
    SET_GPR_U32(ctx, 31, 0x5FEF54u);
    ctx->pc = 0x5FEF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEF4Cu;
    // 0x5fef50: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FEF4Cu, 0x5FEF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEF54u;
label_5fef54:
    // 0x5fef54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fef54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fef58: 0x16400063  bnez        $s2, . + 4 + (0x63 << 2)
    ctx->pc = 0x5FEF58u;
    {
        const bool branch_taken_0x5fef58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF58u;
        // 0x5fef5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef58) {
            ctx->pc = 0x5FF0E8u;
            goto label_5ff0e8;
        }
    }
    ctx->pc = 0x5FEF60u;
    // 0x5fef60: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x5fef60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5fef64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fef64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fef68: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5FEF68u;
    {
        const bool branch_taken_0x5fef68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF68u;
        // 0x5fef6c: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef68) {
            ctx->pc = 0x5FF0D4u;
            goto label_5ff0d4;
        }
    }
    ctx->pc = 0x5FEF70u;
label_5fef70:
    // 0x5fef70: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FEF70u;
    SET_GPR_U32(ctx, 31, 0x5FEF78u);
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FEF70u, 0x5FEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEF78u;
label_5fef78:
    // 0x5fef78: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fef78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fef7c: 0x96240420  lhu         $a0, 0x420($s1)
    ctx->pc = 0x5fef7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1056)));
    // 0x5fef80: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fef80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fef84: 0xc17f99a  jal         func_5FE668
    ctx->pc = 0x5FEF84u;
    SET_GPR_U32(ctx, 31, 0x5FEF8Cu);
    ctx->pc = 0x5FEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEF84u;
    // 0x5fef88: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE668u, 0x5FEF84u, 0x5FEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEF8Cu;
label_5fef8c:
    // 0x5fef8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5fef8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5fef90: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x5FEF90u;
    {
        const bool branch_taken_0x5fef90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEF90u;
        // 0x5fef94: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fef90) {
            ctx->pc = 0x5FF0E0u;
            goto label_5ff0e0;
        }
    }
    ctx->pc = 0x5FEF98u;
    // 0x5fef98: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5FEF98u;
    {
        const bool branch_taken_0x5fef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fef98) {
            ctx->pc = 0x5FF0C4u;
            goto label_5ff0c4;
        }
    }
    ctx->pc = 0x5FEFA0u;
label_5fefa0:
    // 0x5fefa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fefa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fefa4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FEFA4u;
    {
        const bool branch_taken_0x5fefa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fefa4) {
            ctx->pc = 0x5FF01Cu;
            goto label_5ff01c;
        }
    }
    ctx->pc = 0x5FEFACu;
    // 0x5fefac: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEFACu;
    SET_GPR_U32(ctx, 31, 0x5FEFB4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEFACu, 0x5FEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEFB4u;
label_5fefb4:
    // 0x5fefb4: 0x3c013d0f  lui         $at, 0x3D0F
    ctx->pc = 0x5fefb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15631 << 16));
    // 0x5fefb8: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5fefb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5fefbc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5fefbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fefc0: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5fefc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5fefc4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5FEFC4u;
    {
        const bool branch_taken_0x5fefc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEFC4u;
        // 0x5fefc8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fefc4) {
            ctx->pc = 0x5FF090u;
            goto label_5ff090;
        }
    }
    ctx->pc = 0x5FEFCCu;
    // 0x5fefcc: 0xc181624  jal         func_605890
    ctx->pc = 0x5FEFCCu;
    SET_GPR_U32(ctx, 31, 0x5FEFD4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FEFCCu, 0x5FEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEFD4u;
label_5fefd4:
    // 0x5fefd4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FEFD4u;
    {
        const bool branch_taken_0x5fefd4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEFD4u;
        // 0x5fefd8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fefd4) {
            ctx->pc = 0x5FEFF0u;
            goto label_5feff0;
        }
    }
    ctx->pc = 0x5FEFDCu;
    // 0x5fefdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fefdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fefe0: 0x0  nop
    ctx->pc = 0x5fefe0u;
    // NOP
    // 0x5fefe4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fefe4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fefe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FEFE8u;
    {
        const bool branch_taken_0x5fefe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fefe8) {
            ctx->pc = 0x5FF008u;
            goto label_5ff008;
        }
    }
    ctx->pc = 0x5FEFF0u;
label_5feff0:
    // 0x5feff0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5feff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5feff4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5feff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5feff8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5feff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5feffc: 0x0  nop
    ctx->pc = 0x5feffcu;
    // NOP
    // 0x5ff000: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ff000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ff004: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5ff004u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5ff008:
    // 0x5ff008: 0x3c0138f4  lui         $at, 0x38F4
    ctx->pc = 0x5ff008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14580 << 16));
    // 0x5ff00c: 0x3421aaf2  ori         $at, $at, 0xAAF2
    ctx->pc = 0x5ff00cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43762);
    // 0x5ff010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ff010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ff014: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5FF014u;
    {
        const bool branch_taken_0x5ff014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF014u;
        // 0x5ff018: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff014) {
            ctx->pc = 0x5FF08Cu;
            goto label_5ff08c;
        }
    }
    ctx->pc = 0x5FF01Cu;
label_5ff01c:
    // 0x5ff01c: 0xc181624  jal         func_605890
    ctx->pc = 0x5FF01Cu;
    SET_GPR_U32(ctx, 31, 0x5FF024u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FF01Cu, 0x5FF024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF024u;
label_5ff024:
    // 0x5ff024: 0x3c013d0f  lui         $at, 0x3D0F
    ctx->pc = 0x5ff024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15631 << 16));
    // 0x5ff028: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5ff028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5ff02c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ff02cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ff030: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5ff030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5ff034: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FF034u;
    {
        const bool branch_taken_0x5ff034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF034u;
        // 0x5ff038: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff034) {
            ctx->pc = 0x5FF090u;
            goto label_5ff090;
        }
    }
    ctx->pc = 0x5FF03Cu;
    // 0x5ff03c: 0xc181624  jal         func_605890
    ctx->pc = 0x5FF03Cu;
    SET_GPR_U32(ctx, 31, 0x5FF044u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FF03Cu, 0x5FF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF044u;
label_5ff044:
    // 0x5ff044: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FF044u;
    {
        const bool branch_taken_0x5ff044 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF044u;
        // 0x5ff048: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff044) {
            ctx->pc = 0x5FF060u;
            goto label_5ff060;
        }
    }
    ctx->pc = 0x5FF04Cu;
    // 0x5ff04c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ff04cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ff050: 0x0  nop
    ctx->pc = 0x5ff050u;
    // NOP
    // 0x5ff054: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ff054u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ff058: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FF058u;
    {
        const bool branch_taken_0x5ff058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ff058) {
            ctx->pc = 0x5FF078u;
            goto label_5ff078;
        }
    }
    ctx->pc = 0x5FF060u;
label_5ff060:
    // 0x5ff060: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ff060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ff064: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5ff064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5ff068: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ff068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ff06c: 0x0  nop
    ctx->pc = 0x5ff06cu;
    // NOP
    // 0x5ff070: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ff070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ff074: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5ff074u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5ff078:
    // 0x5ff078: 0x3c013974  lui         $at, 0x3974
    ctx->pc = 0x5ff078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14708 << 16));
    // 0x5ff07c: 0x3421aaf2  ori         $at, $at, 0xAAF2
    ctx->pc = 0x5ff07cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43762);
    // 0x5ff080: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ff080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ff084: 0x0  nop
    ctx->pc = 0x5ff084u;
    // NOP
    // 0x5ff088: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x5ff088u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_5ff08c:
    // 0x5ff08c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5ff08cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_5ff090:
    // 0x5ff090: 0xc1779b8  jal         func_5DE6E0
    ctx->pc = 0x5FF090u;
    SET_GPR_U32(ctx, 31, 0x5FF098u);
    ctx->pc = 0x5FF094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF090u;
    // 0x5ff094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE6E0u, 0x5FF090u, 0x5FF098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF098u;
label_5ff098:
    // 0x5ff098: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FF098u;
    {
        const bool branch_taken_0x5ff098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ff098) {
            ctx->pc = 0x5FF0E0u;
            goto label_5ff0e0;
        }
    }
    ctx->pc = 0x5FF0A0u;
    // 0x5ff0a0: 0xc17f8c6  jal         func_5FE318
    ctx->pc = 0x5FF0A0u;
    SET_GPR_U32(ctx, 31, 0x5FF0A8u);
    ctx->pc = 0x5FF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF0A0u;
    // 0x5ff0a4: 0x96240420  lhu         $a0, 0x420($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE318u, 0x5FF0A0u, 0x5FF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF0A8u;
label_5ff0a8:
    // 0x5ff0a8: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FF0A8u;
    SET_GPR_U32(ctx, 31, 0x5FF0B0u);
    ctx->pc = 0x5FF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF0A8u;
    // 0x5ff0ac: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FF0A8u, 0x5FF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF0B0u;
label_5ff0b0:
    // 0x5ff0b0: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5ff0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ff0b4: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x5ff0b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5ff0b8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5ff0b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ff0bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FF0BCu;
    {
        const bool branch_taken_0x5ff0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF0BCu;
        // 0x5ff0c0: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff0bc) {
            ctx->pc = 0x5FF0E0u;
            goto label_5ff0e0;
        }
    }
    ctx->pc = 0x5FF0C4u;
label_5ff0c4:
    // 0x5ff0c4: 0xc12d9b2  jal         func_4B66C8
    ctx->pc = 0x5FF0C4u;
    SET_GPR_U32(ctx, 31, 0x5FF0CCu);
    ctx->pc = 0x5FF0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF0C4u;
    // 0x5ff0c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B66C8u, 0x5FF0C4u, 0x5FF0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF0CCu;
label_5ff0cc:
    // 0x5ff0cc: 0xa3a20146  sb          $v0, 0x146($sp)
    ctx->pc = 0x5ff0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ff0d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ff0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5ff0d4:
    // 0x5ff0d4: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FF0D4u;
    SET_GPR_U32(ctx, 31, 0x5FF0DCu);
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FF0D4u, 0x5FF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF0DCu;
label_5ff0dc:
    // 0x5ff0dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ff0dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ff0e0:
    // 0x5ff0e0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FF0E0u;
    {
        const bool branch_taken_0x5ff0e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF0E0u;
        // 0x5ff0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff0e0) {
            ctx->pc = 0x5FF104u;
            goto label_5ff104;
        }
    }
    ctx->pc = 0x5FF0E8u;
label_5ff0e8:
    // 0x5ff0e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ff0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff0ec: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FF0ECu;
    SET_GPR_U32(ctx, 31, 0x5FF0F4u);
    ctx->pc = 0x5FF0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF0ECu;
    // 0x5ff0f0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FF0ECu, 0x5FF0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF0F4u;
label_5ff0f4:
    // 0x5ff0f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ff0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff0f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5ff0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff0fc: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FF0FCu;
    SET_GPR_U32(ctx, 31, 0x5FF104u);
    ctx->pc = 0x5FF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF0FCu;
    // 0x5ff100: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FF0FCu, 0x5FF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF104u;
label_5ff104:
    // 0x5ff104: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5ff104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff108: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x5ff108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5ff10c: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x5ff10cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5ff110: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x5ff110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5ff114: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x5ff114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5ff118: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x5ff118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5ff11c: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x5ff11cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5ff120: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x5ff120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5ff124: 0xc7b401f0  lwc1        $f20, 0x1F0($sp)
    ctx->pc = 0x5ff124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ff128: 0x3e00008  jr          $ra
    ctx->pc = 0x5FF128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF128u;
        // 0x5ff12c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FF130u;
}
