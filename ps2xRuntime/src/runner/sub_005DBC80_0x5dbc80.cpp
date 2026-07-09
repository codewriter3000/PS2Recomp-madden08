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

// Function: sub_005DBC80
// Address: 0x5dbc80 - 0x5dc928
void sub_005DBC80_0x5dbc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DBC80_0x5dbc80");
#endif

    switch (ctx->pc) {
        case 0x5dbca4u: goto label_5dbca4;
        case 0x5dbcc0u: goto label_5dbcc0;
        case 0x5dbcdcu: goto label_5dbcdc;
        case 0x5dbe84u: goto label_5dbe84;
        case 0x5dbec4u: goto label_5dbec4;
        case 0x5dbf38u: goto label_5dbf38;
        case 0x5dbf6cu: goto label_5dbf6c;
        case 0x5dbff8u: goto label_5dbff8;
        case 0x5dc05cu: goto label_5dc05c;
        case 0x5dc0a4u: goto label_5dc0a4;
        case 0x5dc14cu: goto label_5dc14c;
        case 0x5dc190u: goto label_5dc190;
        case 0x5dc1e4u: goto label_5dc1e4;
        case 0x5dc20cu: goto label_5dc20c;
        case 0x5dc224u: goto label_5dc224;
        case 0x5dc28cu: goto label_5dc28c;
        case 0x5dc2a4u: goto label_5dc2a4;
        case 0x5dc318u: goto label_5dc318;
        case 0x5dc3b0u: goto label_5dc3b0;
        case 0x5dc418u: goto label_5dc418;
        case 0x5dc454u: goto label_5dc454;
        case 0x5dc490u: goto label_5dc490;
        case 0x5dc5c4u: goto label_5dc5c4;
        case 0x5dc648u: goto label_5dc648;
        case 0x5dc718u: goto label_5dc718;
        case 0x5dc720u: goto label_5dc720;
        case 0x5dc744u: goto label_5dc744;
        case 0x5dc770u: goto label_5dc770;
        case 0x5dc7ccu: goto label_5dc7cc;
        case 0x5dc82cu: goto label_5dc82c;
        case 0x5dc834u: goto label_5dc834;
        case 0x5dc84cu: goto label_5dc84c;
        case 0x5dc8ccu: goto label_5dc8cc;
        case 0x5dc8f4u: goto label_5dc8f4;
        case 0x5dc8fcu: goto label_5dc8fc;
        case 0x5dc914u: goto label_5dc914;
        default: break;
    }

    ctx->pc = 0x5dbc80u;

    // 0x5dbc80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5dbc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5dbc84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5dbc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5dbc88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5dbc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5dbc8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dbc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dbc90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5dbc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5dbc94: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5dbc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5dbc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dbc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dbc9c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DBC9Cu;
    SET_GPR_U32(ctx, 31, 0x5DBCA4u);
    ctx->pc = 0x5DBCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBC9Cu;
    // 0x5dbca0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DBC9Cu, 0x5DBCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBCA4u;
label_5dbca4:
    // 0x5dbca4: 0x92030022  lbu         $v1, 0x22($s0)
    ctx->pc = 0x5dbca4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x5dbca8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DBCA8u;
    {
        const bool branch_taken_0x5dbca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBCA8u;
        // 0x5dbcac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbca8) {
            ctx->pc = 0x5DBCB8u;
            goto label_5dbcb8;
        }
    }
    ctx->pc = 0x5DBCB0u;
    // 0x5dbcb0: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x5dbcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x5dbcb4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5dbcb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5dbcb8:
    // 0x5dbcb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DBCB8u;
    SET_GPR_U32(ctx, 31, 0x5DBCC0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DBCB8u, 0x5DBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBCC0u;
label_5dbcc0:
    // 0x5dbcc0: 0x92130021  lbu         $s3, 0x21($s0)
    ctx->pc = 0x5dbcc0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x5dbcc4: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x5dbcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x5dbcc8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dbcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbccc: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x5dbcccu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5dbcd0: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x5dbcd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dbcd4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DBCD4u;
    SET_GPR_U32(ctx, 31, 0x5DBCDCu);
    ctx->pc = 0x5DBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBCD4u;
    // 0x5dbcd8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DBCD4u, 0x5DBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBCDCu;
label_5dbcdc:
    // 0x5dbcdc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DBCDCu;
    {
        const bool branch_taken_0x5dbcdc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBCDCu;
        // 0x5dbce0: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbcdc) {
            ctx->pc = 0x5DBCF8u;
            goto label_5dbcf8;
        }
    }
    ctx->pc = 0x5DBCE4u;
    // 0x5dbce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dbce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dbce8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dbce8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dbcec: 0x92030022  lbu         $v1, 0x22($s0)
    ctx->pc = 0x5dbcecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x5dbcf0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBCF0u;
    {
        const bool branch_taken_0x5dbcf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dbcf0) {
            ctx->pc = 0x5DBCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBCF0u;
            // 0x5dbcf4: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBD04u;
            goto label_5dbd04;
        }
    }
    ctx->pc = 0x5DBCF8u;
label_5dbcf8:
    // 0x5dbcf8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dbcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dbcfc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dbcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dbd00: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dbd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dbd04:
    // 0x5dbd04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5dbd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dbd08: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dbd0c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5dbd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5dbd10: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBD10u;
    {
        const bool branch_taken_0x5dbd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5dbd10) {
            ctx->pc = 0x5DBD24u;
            goto label_5dbd24;
        }
    }
    ctx->pc = 0x5DBD18u;
    // 0x5dbd18: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5dbd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbd1c: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x5DBD1Cu;
    {
        const bool branch_taken_0x5dbd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBD1Cu;
        // 0x5dbd20: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbd1c) {
            ctx->pc = 0x5DC018u;
            goto label_5dc018;
        }
    }
    ctx->pc = 0x5DBD24u;
label_5dbd24:
    // 0x5dbd24: 0x16400053  bnez        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x5DBD24u;
    {
        const bool branch_taken_0x5dbd24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbd24) {
            ctx->pc = 0x5DBE74u;
            goto label_5dbe74;
        }
    }
    ctx->pc = 0x5DBD2Cu;
    // 0x5dbd2c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5dbd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbd30: 0x12600031  beqz        $s3, . + 4 + (0x31 << 2)
    ctx->pc = 0x5DBD30u;
    {
        const bool branch_taken_0x5dbd30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBD30u;
        // 0x5dbd34: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbd30) {
            ctx->pc = 0x5DBDF8u;
            goto label_5dbdf8;
        }
    }
    ctx->pc = 0x5DBD38u;
    // 0x5dbd38: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dbd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbd3c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5dbd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbd40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dbd40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbd44: 0x0  nop
    ctx->pc = 0x5dbd44u;
    // NOP
    // 0x5dbd48: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DBD48u;
    {
        const bool branch_taken_0x5dbd48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbd48) {
            ctx->pc = 0x5DBD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBD48u;
            // 0x5dbd4c: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBD50u;
            goto label_5dbd50;
        }
    }
    ctx->pc = 0x5DBD50u;
label_5dbd50:
    // 0x5dbd50: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x5dbd50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x5dbd54: 0x544000b1  bnel        $v0, $zero, . + 4 + (0xB1 << 2)
    ctx->pc = 0x5DBD54u;
    {
        const bool branch_taken_0x5dbd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbd54) {
            ctx->pc = 0x5DBD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBD54u;
            // 0x5dbd58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBD5Cu;
    // 0x5dbd5c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dbd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbd60: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x5dbd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dbd64: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5dbd64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbd68: 0x0  nop
    ctx->pc = 0x5dbd68u;
    // NOP
    // 0x5dbd6c: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5DBD6Cu;
    {
        const bool branch_taken_0x5dbd6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbd6c) {
            ctx->pc = 0x5DBD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBD6Cu;
            // 0x5dbd70: 0xc6030008  lwc1        $f3, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBDA4u;
            goto label_5dbda4;
        }
    }
    ctx->pc = 0x5DBD74u;
    // 0x5dbd74: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbd78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbd78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbd7c: 0x0  nop
    ctx->pc = 0x5dbd7cu;
    // NOP
    // 0x5dbd80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbd80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbd84: 0x0  nop
    ctx->pc = 0x5dbd84u;
    // NOP
    // 0x5dbd88: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5DBD88u;
    {
        const bool branch_taken_0x5dbd88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBD88u;
        // 0x5dbd8c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbd88) {
            ctx->pc = 0x5DBD98u;
            goto label_5dbd98;
        }
    }
    ctx->pc = 0x5DBD90u;
    // 0x5dbd90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DBD90u;
    {
        const bool branch_taken_0x5dbd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBD90u;
        // 0x5dbd94: 0xe6220008  swc1        $f2, 0x8($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbd90) {
            ctx->pc = 0x5DBDA0u;
            goto label_5dbda0;
        }
    }
    ctx->pc = 0x5DBD98u;
label_5dbd98:
    // 0x5dbd98: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x5dbd98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dbd9c: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x5dbd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_5dbda0:
    // 0x5dbda0: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x5dbda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_5dbda4:
    // 0x5dbda4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5dbda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbda8: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x5dbda8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbdac: 0x0  nop
    ctx->pc = 0x5dbdacu;
    // NOP
    // 0x5dbdb0: 0x4502009a  bc1fl       . + 4 + (0x9A << 2)
    ctx->pc = 0x5DBDB0u;
    {
        const bool branch_taken_0x5dbdb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbdb0) {
            ctx->pc = 0x5DBDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBDB0u;
            // 0x5dbdb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBDB8u;
    // 0x5dbdb8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x5dbdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dbdbc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5dbdbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbdc0: 0x0  nop
    ctx->pc = 0x5dbdc0u;
    // NOP
    // 0x5dbdc4: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x5DBDC4u;
    {
        const bool branch_taken_0x5dbdc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBDC4u;
        // 0x5dbdc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbdc4) {
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBDCCu;
    // 0x5dbdcc: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbdd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbdd4: 0x0  nop
    ctx->pc = 0x5dbdd4u;
    // NOP
    // 0x5dbdd8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5dbdd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbddc: 0x0  nop
    ctx->pc = 0x5dbddcu;
    // NOP
    // 0x5dbde0: 0x4503008e  bc1tl       . + 4 + (0x8E << 2)
    ctx->pc = 0x5DBDE0u;
    {
        const bool branch_taken_0x5dbde0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbde0) {
            ctx->pc = 0x5DBDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBDE0u;
            // 0x5dbde4: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBDE8u;
    // 0x5dbde8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5dbde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5dbdec: 0xe6230008  swc1        $f3, 0x8($s1)
    ctx->pc = 0x5dbdecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dbdf0: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x5DBDF0u;
    {
        const bool branch_taken_0x5dbdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBDF0u;
        // 0x5dbdf4: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbdf0) {
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBDF8u;
label_5dbdf8:
    // 0x5dbdf8: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x5dbdf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x5dbdfc: 0x54400087  bnel        $v0, $zero, . + 4 + (0x87 << 2)
    ctx->pc = 0x5DBDFCu;
    {
        const bool branch_taken_0x5dbdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbdfc) {
            ctx->pc = 0x5DBE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBDFCu;
            // 0x5dbe00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBE04u;
    // 0x5dbe04: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dbe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbe08: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5dbe08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbe0c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5dbe0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbe10: 0x0  nop
    ctx->pc = 0x5dbe10u;
    // NOP
    // 0x5dbe14: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5DBE14u;
    {
        const bool branch_taken_0x5dbe14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbe14) {
            ctx->pc = 0x5DBE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE14u;
            // 0x5dbe18: 0xc6010008  lwc1        $f1, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBE34u;
            goto label_5dbe34;
        }
    }
    ctx->pc = 0x5DBE1Cu;
    // 0x5dbe1c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5dbe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbe20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbe20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbe24: 0x0  nop
    ctx->pc = 0x5dbe24u;
    // NOP
    // 0x5dbe28: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DBE28u;
    {
        const bool branch_taken_0x5dbe28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbe28) {
            ctx->pc = 0x5DBE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE28u;
            // 0x5dbe2c: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBE30u;
            goto label_5dbe30;
        }
    }
    ctx->pc = 0x5DBE30u;
label_5dbe30:
    // 0x5dbe30: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dbe30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5dbe34:
    // 0x5dbe34: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x5dbe34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dbe38: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5dbe38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbe3c: 0x0  nop
    ctx->pc = 0x5dbe3cu;
    // NOP
    // 0x5dbe40: 0x45020032  bc1fl       . + 4 + (0x32 << 2)
    ctx->pc = 0x5DBE40u;
    {
        const bool branch_taken_0x5dbe40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbe40) {
            ctx->pc = 0x5DBE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE40u;
            // 0x5dbe44: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF0Cu;
            goto label_5dbf0c;
        }
    }
    ctx->pc = 0x5DBE48u;
    // 0x5dbe48: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5dbe48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbe4c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5dbe4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbe50: 0x0  nop
    ctx->pc = 0x5dbe50u;
    // NOP
    // 0x5dbe54: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x5DBE54u;
    {
        const bool branch_taken_0x5dbe54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbe54) {
            ctx->pc = 0x5DBE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE54u;
            // 0x5dbe58: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF0Cu;
            goto label_5dbf0c;
        }
    }
    ctx->pc = 0x5DBE5Cu;
    // 0x5dbe5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbe5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbe60: 0x0  nop
    ctx->pc = 0x5dbe60u;
    // NOP
    // 0x5dbe64: 0x45030028  bc1tl       . + 4 + (0x28 << 2)
    ctx->pc = 0x5DBE64u;
    {
        const bool branch_taken_0x5dbe64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbe64) {
            ctx->pc = 0x5DBE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE64u;
            // 0x5dbe68: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF08u;
            goto label_5dbf08;
        }
    }
    ctx->pc = 0x5DBE6Cu;
    // 0x5dbe6c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5DBE6Cu;
    {
        const bool branch_taken_0x5dbe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBE6Cu;
        // 0x5dbe70: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbe6c) {
            ctx->pc = 0x5DBF08u;
            goto label_5dbf08;
        }
    }
    ctx->pc = 0x5DBE74u;
label_5dbe74:
    // 0x5dbe74: 0x1660002e  bnez        $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x5DBE74u;
    {
        const bool branch_taken_0x5dbe74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbe74) {
            ctx->pc = 0x5DBF30u;
            goto label_5dbf30;
        }
    }
    ctx->pc = 0x5DBE7Cu;
    // 0x5dbe7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DBE7Cu;
    SET_GPR_U32(ctx, 31, 0x5DBE84u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DBE7Cu, 0x5DBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBE84u;
label_5dbe84:
    // 0x5dbe84: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x5dbe84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dbe88: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DBE88u;
    {
        const bool branch_taken_0x5dbe88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dbe88) {
            ctx->pc = 0x5DBE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBE88u;
            // 0x5dbe8c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBEA8u;
            goto label_5dbea8;
        }
    }
    ctx->pc = 0x5DBE90u;
    // 0x5dbe90: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dbe90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dbe94: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dbe94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbe98: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dbe98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dbe9c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbe9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dbea0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5DBEA0u;
    {
        const bool branch_taken_0x5dbea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBEA0u;
        // 0x5dbea4: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbea0) {
            ctx->pc = 0x5DBF08u;
            goto label_5dbf08;
        }
    }
    ctx->pc = 0x5DBEA8u;
label_5dbea8:
    // 0x5dbea8: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbeac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dbeacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbeb0: 0x0  nop
    ctx->pc = 0x5dbeb0u;
    // NOP
    // 0x5dbeb4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DBEB4u;
    {
        const bool branch_taken_0x5dbeb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbeb4) {
            ctx->pc = 0x5DBEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBEB4u;
            // 0x5dbeb8: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBEBCu;
            goto label_5dbebc;
        }
    }
    ctx->pc = 0x5DBEBCu;
label_5dbebc:
    // 0x5dbebc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DBEBCu;
    SET_GPR_U32(ctx, 31, 0x5DBEC4u);
    ctx->pc = 0x5DBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBEBCu;
    // 0x5dbec0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DBEBCu, 0x5DBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBEC4u;
label_5dbec4:
    // 0x5dbec4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5DBEC4u;
    {
        const bool branch_taken_0x5dbec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbec4) {
            ctx->pc = 0x5DBEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBEC4u;
            // 0x5dbec8: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF0Cu;
            goto label_5dbf0c;
        }
    }
    ctx->pc = 0x5DBECCu;
    // 0x5dbecc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dbeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbed0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbed4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbed8: 0x0  nop
    ctx->pc = 0x5dbed8u;
    // NOP
    // 0x5dbedc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbedcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbee0: 0x0  nop
    ctx->pc = 0x5dbee0u;
    // NOP
    // 0x5dbee4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5DBEE4u;
    {
        const bool branch_taken_0x5dbee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBEE4u;
        // 0x5dbee8: 0xc6020004  lwc1        $f2, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbee4) {
            ctx->pc = 0x5DBF04u;
            goto label_5dbf04;
        }
    }
    ctx->pc = 0x5DBEECu;
    // 0x5dbeec: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5dbeecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbef0: 0x0  nop
    ctx->pc = 0x5dbef0u;
    // NOP
    // 0x5dbef4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBEF4u;
    {
        const bool branch_taken_0x5dbef4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbef4) {
            ctx->pc = 0x5DBEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBEF4u;
            // 0x5dbef8: 0xe6220008  swc1        $f2, 0x8($s1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF08u;
            goto label_5dbf08;
        }
    }
    ctx->pc = 0x5DBEFCu;
    // 0x5dbefc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DBEFCu;
    {
        const bool branch_taken_0x5dbefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBEFCu;
        // 0x5dbf00: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbefc) {
            ctx->pc = 0x5DBF08u;
            goto label_5dbf08;
        }
    }
    ctx->pc = 0x5DBF04u;
label_5dbf04:
    // 0x5dbf04: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x5dbf04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5dbf08:
    // 0x5dbf08: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dbf0c:
    // 0x5dbf0c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbf0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbf10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dbf10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dbf14: 0x0  nop
    ctx->pc = 0x5dbf14u;
    // NOP
    // 0x5dbf18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbf18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbf1c: 0x0  nop
    ctx->pc = 0x5dbf1cu;
    // NOP
    // 0x5dbf20: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x5DBF20u;
    {
        const bool branch_taken_0x5dbf20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBF20u;
        // 0x5dbf24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbf20) {
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBF28u;
    // 0x5dbf28: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5DBF28u;
    {
        const bool branch_taken_0x5dbf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBF28u;
        // 0x5dbf2c: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbf28) {
            ctx->pc = 0x5DC01Cu;
            goto label_5dc01c;
        }
    }
    ctx->pc = 0x5DBF30u;
label_5dbf30:
    // 0x5dbf30: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DBF30u;
    SET_GPR_U32(ctx, 31, 0x5DBF38u);
    ctx->pc = 0x5DBF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBF30u;
    // 0x5dbf34: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DBF30u, 0x5DBF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBF38u;
label_5dbf38:
    // 0x5dbf38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5DBF38u;
    {
        const bool branch_taken_0x5dbf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dbf38) {
            ctx->pc = 0x5DBF64u;
            goto label_5dbf64;
        }
    }
    ctx->pc = 0x5DBF40u;
    // 0x5dbf40: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x5dbf40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x5dbf44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DBF44u;
    {
        const bool branch_taken_0x5dbf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbf44) {
            ctx->pc = 0x5DBF64u;
            goto label_5dbf64;
        }
    }
    ctx->pc = 0x5DBF4Cu;
    // 0x5dbf4c: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dbf4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dbf50: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dbf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbf54: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dbf54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dbf58: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x5dbf58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dbf5c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5DBF5Cu;
    {
        const bool branch_taken_0x5dbf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBF5Cu;
        // 0x5dbf60: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbf5c) {
            ctx->pc = 0x5DC018u;
            goto label_5dc018;
        }
    }
    ctx->pc = 0x5DBF64u;
label_5dbf64:
    // 0x5dbf64: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DBF64u;
    SET_GPR_U32(ctx, 31, 0x5DBF6Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DBF64u, 0x5DBF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBF6Cu;
label_5dbf6c:
    // 0x5dbf6c: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x5dbf6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dbf70: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBF70u;
    {
        const bool branch_taken_0x5dbf70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dbf70) {
            ctx->pc = 0x5DBF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBF70u;
            // 0x5dbf74: 0x92020022  lbu         $v0, 0x22($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBF84u;
            goto label_5dbf84;
        }
    }
    ctx->pc = 0x5DBF78u;
    // 0x5dbf78: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dbf7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5DBF7Cu;
    {
        const bool branch_taken_0x5dbf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBF7Cu;
        // 0x5dbf80: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbf7c) {
            ctx->pc = 0x5DBFDCu;
            goto label_5dbfdc;
        }
    }
    ctx->pc = 0x5DBF84u;
label_5dbf84:
    // 0x5dbf84: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DBF84u;
    {
        const bool branch_taken_0x5dbf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dbf84) {
            ctx->pc = 0x5DBF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBF84u;
            // 0x5dbf88: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBFD4u;
            goto label_5dbfd4;
        }
    }
    ctx->pc = 0x5DBF8Cu;
    // 0x5dbf8c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dbf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dbf90: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x5dbf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dbf94: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5dbf94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbf98: 0x0  nop
    ctx->pc = 0x5dbf98u;
    // NOP
    // 0x5dbf9c: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x5DBF9Cu;
    {
        const bool branch_taken_0x5dbf9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbf9c) {
            ctx->pc = 0x5DBFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBF9Cu;
            // 0x5dbfa0: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBFD4u;
            goto label_5dbfd4;
        }
    }
    ctx->pc = 0x5DBFA4u;
    // 0x5dbfa4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbfa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbfa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbfa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbfac: 0x0  nop
    ctx->pc = 0x5dbfacu;
    // NOP
    // 0x5dbfb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dbfb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbfb4: 0x0  nop
    ctx->pc = 0x5dbfb4u;
    // NOP
    // 0x5dbfb8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5DBFB8u;
    {
        const bool branch_taken_0x5dbfb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBFB8u;
        // 0x5dbfbc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbfb8) {
            ctx->pc = 0x5DBFC8u;
            goto label_5dbfc8;
        }
    }
    ctx->pc = 0x5DBFC0u;
    // 0x5dbfc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DBFC0u;
    {
        const bool branch_taken_0x5dbfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBFC0u;
        // 0x5dbfc4: 0xe6220008  swc1        $f2, 0x8($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbfc0) {
            ctx->pc = 0x5DBFD0u;
            goto label_5dbfd0;
        }
    }
    ctx->pc = 0x5DBFC8u;
label_5dbfc8:
    // 0x5dbfc8: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x5dbfc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dbfcc: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x5dbfccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_5dbfd0:
    // 0x5dbfd0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dbfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dbfd4:
    // 0x5dbfd4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dbfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dbfd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dbfd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5dbfdc:
    // 0x5dbfdc: 0x0  nop
    ctx->pc = 0x5dbfdcu;
    // NOP
    // 0x5dbfe0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dbfe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbfe4: 0x0  nop
    ctx->pc = 0x5dbfe4u;
    // NOP
    // 0x5dbfe8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DBFE8u;
    {
        const bool branch_taken_0x5dbfe8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dbfe8) {
            ctx->pc = 0x5DBFECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBFE8u;
            // 0x5dbfec: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBFF0u;
            goto label_5dbff0;
        }
    }
    ctx->pc = 0x5DBFF0u;
label_5dbff0:
    // 0x5dbff0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DBFF0u;
    SET_GPR_U32(ctx, 31, 0x5DBFF8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DBFF0u, 0x5DBFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBFF8u;
label_5dbff8:
    // 0x5dbff8: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x5dbff8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dbffc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBFFCu;
    {
        const bool branch_taken_0x5dbffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBFFCu;
        // 0x5dc000: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbffc) {
            ctx->pc = 0x5DC014u;
            goto label_5dc014;
        }
    }
    ctx->pc = 0x5DC004u;
    // 0x5dc004: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x5dc004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x5dc008: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5dc008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5dc00c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC00Cu;
    {
        const bool branch_taken_0x5dc00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC00Cu;
        // 0x5dc010: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc00c) {
            ctx->pc = 0x5DC018u;
            goto label_5dc018;
        }
    }
    ctx->pc = 0x5DC014u;
label_5dc014:
    // 0x5dc014: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc014u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc018:
    // 0x5dc018: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5dc018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5dc01c:
    // 0x5dc01c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5dc01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dc020: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5dc020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc024: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5dc024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc02c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC02Cu;
        // 0x5dc030: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC034u;
    // 0x5dc034: 0x0  nop
    ctx->pc = 0x5dc034u;
    // NOP
    // 0x5dc038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc03c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc040: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc04c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc050: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc054: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC054u;
    SET_GPR_U32(ctx, 31, 0x5DC05Cu);
    ctx->pc = 0x5DC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC054u;
    // 0x5dc058: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC054u, 0x5DC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC05Cu;
label_5dc05c:
    // 0x5dc05c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc068: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC068u;
        // 0x5dc06c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC070u;
    // 0x5dc070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc074: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc07c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc080: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc080u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dc084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc08c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc090: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc094: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc098: 0x92040021  lbu         $a0, 0x21($s0)
    ctx->pc = 0x5dc098u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x5dc09c: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC09Cu;
    SET_GPR_U32(ctx, 31, 0x5DC0A4u);
    ctx->pc = 0x5DC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC09Cu;
    // 0x5dc0a0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC09Cu, 0x5DC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC0A4u;
label_5dc0a4:
    // 0x5dc0a4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc0a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc0a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc0ac: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5dc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc0b0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC0B0u;
    {
        const bool branch_taken_0x5dc0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0B0u;
        // 0x5dc0b4: 0x82020024  lb          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0b0) {
            ctx->pc = 0x5DC0D4u;
            goto label_5dc0d4;
        }
    }
    ctx->pc = 0x5DC0B8u;
    // 0x5dc0b8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC0B8u;
    {
        const bool branch_taken_0x5dc0b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0B8u;
        // 0x5dc0bc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0b8) {
            ctx->pc = 0x5DC0E8u;
            goto label_5dc0e8;
        }
    }
    ctx->pc = 0x5DC0C0u;
    // 0x5dc0c0: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x5dc0c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc0c4: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x5dc0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x5dc0c8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x5dc0c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5dc0cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DC0CCu;
    {
        const bool branch_taken_0x5dc0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0CCu;
        // 0x5dc0d0: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0cc) {
            ctx->pc = 0x5DC100u;
            goto label_5dc100;
        }
    }
    ctx->pc = 0x5DC0D4u;
label_5dc0d4:
    // 0x5dc0d4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC0D4u;
    {
        const bool branch_taken_0x5dc0d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0D4u;
        // 0x5dc0d8: 0x92030024  lbu         $v1, 0x24($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0d4) {
            ctx->pc = 0x5DC0E8u;
            goto label_5dc0e8;
        }
    }
    ctx->pc = 0x5DC0DCu;
    // 0x5dc0dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc0e0: 0xa2230014  sb          $v1, 0x14($s1)
    ctx->pc = 0x5dc0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x5dc0e4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc0e8:
    // 0x5dc0e8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc0ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc0f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC0F0u;
    {
        const bool branch_taken_0x5dc0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC0F0u;
        // 0x5dc0f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc0f0) {
            ctx->pc = 0x5DC104u;
            goto label_5dc104;
        }
    }
    ctx->pc = 0x5DC0F8u;
    // 0x5dc0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc0fc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc100:
    // 0x5dc100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc104:
    // 0x5dc104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc10c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc110: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC110u;
        // 0x5dc114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC118u;
    // 0x5dc118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc128: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc12c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc130: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc130u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc134: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc138: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc13c: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x5dc13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc140: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc140u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc144: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC144u;
    SET_GPR_U32(ctx, 31, 0x5DC14Cu);
    ctx->pc = 0x5DC148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC144u;
    // 0x5dc148: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC144u, 0x5DC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC14Cu;
label_5dc14c:
    // 0x5dc14c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc158: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC158u;
        // 0x5dc15c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC160u;
    // 0x5dc160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc168: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc16c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc170: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc174: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc178: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc17c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc180: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x5dc180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc184: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc184u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc188: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC188u;
    SET_GPR_U32(ctx, 31, 0x5DC190u);
    ctx->pc = 0x5DC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC188u;
    // 0x5dc18c: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC188u, 0x5DC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC190u;
label_5dc190:
    // 0x5dc190: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc194: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC1A0u;
        // 0x5dc1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC1A8u;
    // 0x5dc1a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc1ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc1bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc1c0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc1c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc1c4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5dc1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc1c8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc1cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc1ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc1d0: 0x0  nop
    ctx->pc = 0x5dc1d0u;
    // NOP
    // 0x5dc1d4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5DC1D4u;
    {
        const bool branch_taken_0x5dc1d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc1d4) {
            ctx->pc = 0x5DC1F4u;
            goto label_5dc1f4;
        }
    }
    ctx->pc = 0x5DC1DCu;
    // 0x5dc1dc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5DC1DCu;
    SET_GPR_U32(ctx, 31, 0x5DC1E4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5DC1DCu, 0x5DC1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC1E4u;
label_5dc1e4:
    // 0x5dc1e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC1E4u;
    {
        const bool branch_taken_0x5dc1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dc1e4) {
            ctx->pc = 0x5DC1F4u;
            goto label_5dc1f4;
        }
    }
    ctx->pc = 0x5DC1ECu;
    // 0x5dc1ec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5dc1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc1f0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5dc1f4:
    // 0x5dc1f4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc1f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc1fc: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc200: 0x92240021  lbu         $a0, 0x21($s1)
    ctx->pc = 0x5dc200u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5dc204: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC204u;
    SET_GPR_U32(ctx, 31, 0x5DC20Cu);
    ctx->pc = 0x5DC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC204u;
    // 0x5dc208: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC204u, 0x5DC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC20Cu;
label_5dc20c:
    // 0x5dc20c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc20cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc210: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5dc210u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dc214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dc218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc21c: 0xc176d82  jal         func_5DB608
    ctx->pc = 0x5DC21Cu;
    SET_GPR_U32(ctx, 31, 0x5DC224u);
    ctx->pc = 0x5DC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC21Cu;
    // 0x5dc220: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB608u, 0x5DC21Cu, 0x5DC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC224u;
label_5dc224:
    // 0x5dc224: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5dc224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5dc228: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DC228u;
    {
        const bool branch_taken_0x5dc228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dc228) {
            ctx->pc = 0x5DC22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC228u;
            // 0x5dc22c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC244u;
            goto label_5dc244;
        }
    }
    ctx->pc = 0x5DC230u;
    // 0x5dc230: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5dc230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc234: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC234u;
    {
        const bool branch_taken_0x5dc234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC234u;
        // 0x5dc238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc234) {
            ctx->pc = 0x5DC240u;
            goto label_5dc240;
        }
    }
    ctx->pc = 0x5DC23Cu;
    // 0x5dc23c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_5dc240:
    // 0x5dc240: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc244:
    // 0x5dc244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc24c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc250: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC250u;
        // 0x5dc254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC258u;
    // 0x5dc258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc25c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc270: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc270u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc274: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc278: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc27c: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc280: 0x92240021  lbu         $a0, 0x21($s1)
    ctx->pc = 0x5dc280u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5dc284: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC284u;
    SET_GPR_U32(ctx, 31, 0x5DC28Cu);
    ctx->pc = 0x5DC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC284u;
    // 0x5dc288: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC284u, 0x5DC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC28Cu;
label_5dc28c:
    // 0x5dc28c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc28cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dc290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dc294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc298: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5dc298u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc29c: 0xc176d82  jal         func_5DB608
    ctx->pc = 0x5DC29Cu;
    SET_GPR_U32(ctx, 31, 0x5DC2A4u);
    ctx->pc = 0x5DC2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC29Cu;
    // 0x5dc2a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB608u, 0x5DC29Cu, 0x5DC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC2A4u;
label_5dc2a4:
    // 0x5dc2a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc2a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc2b0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC2B4u;
        // 0x5dc2b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC2BCu;
    // 0x5dc2bc: 0x0  nop
    ctx->pc = 0x5dc2bcu;
    // NOP
    // 0x5dc2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc2c4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dc2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dc2c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc2cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc2d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc2e0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc2e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc2e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc2e8: 0x0  nop
    ctx->pc = 0x5dc2e8u;
    // NOP
    // 0x5dc2ec: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC2ECu;
    {
        const bool branch_taken_0x5dc2ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC2ECu;
        // 0x5dc2f0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc2ec) {
            ctx->pc = 0x5DC304u;
            goto label_5dc304;
        }
    }
    ctx->pc = 0x5DC2F4u;
    // 0x5dc2f4: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5dc2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5dc2f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc2fc: 0x0  nop
    ctx->pc = 0x5dc2fcu;
    // NOP
    // 0x5dc300: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5dc304:
    // 0x5dc304: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc308: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc30c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc310: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC310u;
    SET_GPR_U32(ctx, 31, 0x5DC318u);
    ctx->pc = 0x5DC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC310u;
    // 0x5dc314: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC310u, 0x5DC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC318u;
label_5dc318:
    // 0x5dc318: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc31c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc31cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc320: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc324: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc328: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x5dc328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x5dc32c: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x5dc32cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5dc330: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC330u;
    {
        const bool branch_taken_0x5dc330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc330) {
            ctx->pc = 0x5DC334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC330u;
            // 0x5dc334: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC344u;
            goto label_5dc344;
        }
    }
    ctx->pc = 0x5DC338u;
    // 0x5dc338: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x5dc338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5dc33c: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x5dc33cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dc340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc344:
    // 0x5dc344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc34c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC34Cu;
        // 0x5dc350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC354u;
    // 0x5dc354: 0x0  nop
    ctx->pc = 0x5dc354u;
    // NOP
    // 0x5dc358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc35c: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dc35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dc360: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc36c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc374: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc378: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc37c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc37cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc380: 0x0  nop
    ctx->pc = 0x5dc380u;
    // NOP
    // 0x5dc384: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC384u;
    {
        const bool branch_taken_0x5dc384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC384u;
        // 0x5dc388: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc384) {
            ctx->pc = 0x5DC39Cu;
            goto label_5dc39c;
        }
    }
    ctx->pc = 0x5DC38Cu;
    // 0x5dc38c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5dc38cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5dc390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc394: 0x0  nop
    ctx->pc = 0x5dc394u;
    // NOP
    // 0x5dc398: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5dc39c:
    // 0x5dc39c: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc3a0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc3a4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc3a8: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC3A8u;
    SET_GPR_U32(ctx, 31, 0x5DC3B0u);
    ctx->pc = 0x5DC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC3A8u;
    // 0x5dc3ac: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC3A8u, 0x5DC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC3B0u;
label_5dc3b0:
    // 0x5dc3b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc3b4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc3b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc3b8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc3bc: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc3c0: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x5dc3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x5dc3c4: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x5dc3c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5dc3c8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC3C8u;
    {
        const bool branch_taken_0x5dc3c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc3c8) {
            ctx->pc = 0x5DC3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC3C8u;
            // 0x5dc3cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC3DCu;
            goto label_5dc3dc;
        }
    }
    ctx->pc = 0x5DC3D0u;
    // 0x5dc3d0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x5dc3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5dc3d4: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x5dc3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dc3d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc3dc:
    // 0x5dc3dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC3E4u;
        // 0x5dc3e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC3ECu;
    // 0x5dc3ec: 0x0  nop
    ctx->pc = 0x5dc3ecu;
    // NOP
    // 0x5dc3f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc3f4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc3f8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc3f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc404: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc408: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x5dc408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc40c: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc40cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc410: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC410u;
    SET_GPR_U32(ctx, 31, 0x5DC418u);
    ctx->pc = 0x5DC414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC410u;
    // 0x5dc414: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC410u, 0x5DC418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC418u;
label_5dc418:
    // 0x5dc418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc41c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc41cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc420: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc424: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc424u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc430: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC430u;
        // 0x5dc434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC438u;
    // 0x5dc438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc43c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc444: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc44c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC44Cu;
    SET_GPR_U32(ctx, 31, 0x5DC454u);
    ctx->pc = 0x5DC450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC44Cu;
    // 0x5dc450: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC44Cu, 0x5DC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC454u;
label_5dc454:
    // 0x5dc454: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5dc454u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5dc458: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DC458u;
    {
        const bool branch_taken_0x5dc458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC458u;
        // 0x5dc45c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc458) {
            ctx->pc = 0x5DC4A4u;
            goto label_5dc4a4;
        }
    }
    ctx->pc = 0x5DC460u;
    // 0x5dc460: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc464: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC464u;
    {
        const bool branch_taken_0x5dc464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc464) {
            ctx->pc = 0x5DC468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC464u;
            // 0x5dc468: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC47Cu;
            goto label_5dc47c;
        }
    }
    ctx->pc = 0x5DC46Cu;
    // 0x5dc46c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc470: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc470u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc474: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5DC474u;
    {
        const bool branch_taken_0x5dc474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC474u;
        // 0x5dc478: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc474) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC47Cu;
label_5dc47c:
    // 0x5dc47c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dc47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dc480: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc484: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc484u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc488: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC488u;
    SET_GPR_U32(ctx, 31, 0x5DC490u);
    ctx->pc = 0x5DC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC488u;
    // 0x5dc48c: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC488u, 0x5DC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC490u;
label_5dc490:
    // 0x5dc490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc494: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc498: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc49c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5DC49Cu;
    {
        const bool branch_taken_0x5dc49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC49Cu;
        // 0x5dc4a0: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc49c) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC4A4u;
label_5dc4a4:
    // 0x5dc4a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc4a8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5DC4A8u;
    {
        const bool branch_taken_0x5dc4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4A8u;
        // 0x5dc4ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4a8) {
            ctx->pc = 0x5DC514u;
            goto label_5dc514;
        }
    }
    ctx->pc = 0x5DC4B0u;
    // 0x5dc4b0: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5dc4b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc4b4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC4B4u;
    {
        const bool branch_taken_0x5dc4b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4B4u;
        // 0x5dc4b8: 0x92230024  lbu         $v1, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4b4) {
            ctx->pc = 0x5DC4CCu;
            goto label_5dc4cc;
        }
    }
    ctx->pc = 0x5DC4BCu;
    // 0x5dc4bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc4c0: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x5dc4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x5dc4c4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5DC4C4u;
    {
        const bool branch_taken_0x5dc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4C4u;
        // 0x5dc4c8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4c4) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC4CCu;
label_5dc4cc:
    // 0x5dc4cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc4d0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc4d4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc4d8: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5dc4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5dc4dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc4dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc4e0: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc4e4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5dc4e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc4e8: 0x0  nop
    ctx->pc = 0x5dc4e8u;
    // NOP
    // 0x5dc4ec: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x5DC4ECu;
    {
        const bool branch_taken_0x5dc4ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc4ec) {
            ctx->pc = 0x5DC57Cu;
            goto label_5dc57c;
        }
    }
    ctx->pc = 0x5DC4F4u;
    // 0x5dc4f4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dc4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dc4f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc4fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dc4fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dc500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc504: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x5dc504u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5dc508: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dc508u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dc50c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5DC50Cu;
    {
        const bool branch_taken_0x5dc50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC50Cu;
        // 0x5dc510: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc50c) {
            ctx->pc = 0x5DC584u;
            goto label_5dc584;
        }
    }
    ctx->pc = 0x5DC514u;
label_5dc514:
    // 0x5dc514: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dc514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dc518: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc51c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc520: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc524: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc528: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc52c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc530: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc534: 0x0  nop
    ctx->pc = 0x5dc534u;
    // NOP
    // 0x5dc538: 0x45030014  bc1tl       . + 4 + (0x14 << 2)
    ctx->pc = 0x5DC538u;
    {
        const bool branch_taken_0x5dc538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc538) {
            ctx->pc = 0x5DC53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC538u;
            // 0x5dc53c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC540u;
    // 0x5dc540: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc544: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5dc544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5dc548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc54c: 0x0  nop
    ctx->pc = 0x5dc54cu;
    // NOP
    // 0x5dc550: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5dc550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc554: 0x0  nop
    ctx->pc = 0x5dc554u;
    // NOP
    // 0x5dc558: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC558u;
    {
        const bool branch_taken_0x5dc558 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc558) {
            ctx->pc = 0x5DC57Cu;
            goto label_5dc57c;
        }
    }
    ctx->pc = 0x5DC560u;
    // 0x5dc560: 0x460c0801  sub.s       $f0, $f1, $f12
    ctx->pc = 0x5dc560u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x5dc564: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dc564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dc568: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc56c: 0x0  nop
    ctx->pc = 0x5dc56cu;
    // NOP
    // 0x5dc570: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dc570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dc574: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC574u;
    {
        const bool branch_taken_0x5dc574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC574u;
        // 0x5dc578: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc574) {
            ctx->pc = 0x5DC584u;
            goto label_5dc584;
        }
    }
    ctx->pc = 0x5DC57Cu;
label_5dc57c:
    // 0x5dc57c: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x5dc57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x5dc580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5dc584:
    // 0x5dc584: 0x0  nop
    ctx->pc = 0x5dc584u;
    // NOP
    // 0x5dc588: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5dc58c:
    // 0x5dc58c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc590: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc598: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC598u;
        // 0x5dc59c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC5A0u;
    // 0x5dc5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dc5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dc5a4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dc5a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dc5a8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc5a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc5ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dc5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dc5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc5b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc5b8: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc5bc: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC5BCu;
    SET_GPR_U32(ctx, 31, 0x5DC5C4u);
    ctx->pc = 0x5DC5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC5BCu;
    // 0x5dc5c0: 0x90840021  lbu         $a0, 0x21($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC5BCu, 0x5DC5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC5C4u;
label_5dc5c4:
    // 0x5dc5c4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc5c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dc5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc5cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC5D0u;
        // 0x5dc5d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC5D8u;
    // 0x5dc5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc5dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc5e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc5e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc5f0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc5f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC5F4u;
    {
        const bool branch_taken_0x5dc5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC5F4u;
        // 0x5dc5f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc5f4) {
            ctx->pc = 0x5DC608u;
            goto label_5dc608;
        }
    }
    ctx->pc = 0x5DC5FCu;
    // 0x5dc5fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc600: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC600u;
    {
        const bool branch_taken_0x5dc600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC600u;
        // 0x5dc604: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc600) {
            ctx->pc = 0x5DC60Cu;
            goto label_5dc60c;
        }
    }
    ctx->pc = 0x5DC608u;
label_5dc608:
    // 0x5dc608: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x5dc608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_5dc60c:
    // 0x5dc60c: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x5dc60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc610: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dc610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dc614: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc618: 0xe62c0008  swc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc618u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dc61c: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x5dc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dc620: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5dc620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc624: 0x460d1000  add.s       $f0, $f2, $f13
    ctx->pc = 0x5dc624u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[13]);
    // 0x5dc628: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc62c: 0x0  nop
    ctx->pc = 0x5dc62cu;
    // NOP
    // 0x5dc630: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC630u;
    {
        const bool branch_taken_0x5dc630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc630) {
            ctx->pc = 0x5DC640u;
            goto label_5dc640;
        }
    }
    ctx->pc = 0x5DC638u;
    // 0x5dc638: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC638u;
    {
        const bool branch_taken_0x5dc638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC638u;
        // 0x5dc63c: 0xe6220000  swc1        $f2, 0x0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc638) {
            ctx->pc = 0x5DC64Cu;
            goto label_5dc64c;
        }
    }
    ctx->pc = 0x5DC640u;
label_5dc640:
    // 0x5dc640: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC640u;
    SET_GPR_U32(ctx, 31, 0x5DC648u);
    ctx->pc = 0x5DC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC640u;
    // 0x5dc644: 0x92040021  lbu         $a0, 0x21($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC640u, 0x5DC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC648u;
label_5dc648:
    // 0x5dc648: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5dc64c:
    // 0x5dc64c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc650: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc654: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5DC654u;
    {
        const bool branch_taken_0x5dc654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dc654) {
            ctx->pc = 0x5DC658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC654u;
            // 0x5dc658: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC694u;
            goto label_5dc694;
        }
    }
    ctx->pc = 0x5DC65Cu;
    // 0x5dc65c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dc65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc660: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dc660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dc664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc668: 0x0  nop
    ctx->pc = 0x5dc668u;
    // NOP
    // 0x5dc66c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dc66cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc670: 0x0  nop
    ctx->pc = 0x5dc670u;
    // NOP
    // 0x5dc674: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC674u;
    {
        const bool branch_taken_0x5dc674 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC674u;
        // 0x5dc678: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc674) {
            ctx->pc = 0x5DC68Cu;
            goto label_5dc68c;
        }
    }
    ctx->pc = 0x5DC67Cu;
    // 0x5dc67c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5dc680: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x5dc680u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dc684: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC684u;
    {
        const bool branch_taken_0x5dc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC684u;
        // 0x5dc688: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc684) {
            ctx->pc = 0x5DC690u;
            goto label_5dc690;
        }
    }
    ctx->pc = 0x5DC68Cu;
label_5dc68c:
    // 0x5dc68c: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x5dc68cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
label_5dc690:
    // 0x5dc690: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc694:
    // 0x5dc694: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc69c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC69Cu;
        // 0x5dc6a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC6A4u;
    // 0x5dc6a4: 0x0  nop
    ctx->pc = 0x5dc6a4u;
    // NOP
    // 0x5dc6a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc6ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc6b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5dc6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5dc6b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5dc6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5dc6b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5dc6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5dc6bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5dc6bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc6c4: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x5dc6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5dc6c8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC6C8u;
    {
        const bool branch_taken_0x5dc6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6C8u;
        // 0x5dc6cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6c8) {
            ctx->pc = 0x5DC6F8u;
            goto label_5dc6f8;
        }
    }
    ctx->pc = 0x5DC6D0u;
    // 0x5dc6d0: 0x82420024  lb          $v0, 0x24($s2)
    ctx->pc = 0x5dc6d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5dc6d4: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC6D4u;
    {
        const bool branch_taken_0x5dc6d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6D4u;
        // 0x5dc6d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6d4) {
            ctx->pc = 0x5DC6F8u;
            goto label_5dc6f8;
        }
    }
    ctx->pc = 0x5DC6DCu;
    // 0x5dc6dc: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc6e4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dc6e8: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x5dc6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc6ec: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x5dc6ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5dc6f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5DC6F0u;
    {
        const bool branch_taken_0x5dc6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC6F0u;
        // 0x5dc6f4: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc6f0) {
            ctx->pc = 0x5DC774u;
            goto label_5dc774;
        }
    }
    ctx->pc = 0x5DC6F8u;
label_5dc6f8:
    // 0x5dc6f8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5dc6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc6fc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5dc6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc700: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc704: 0x0  nop
    ctx->pc = 0x5dc704u;
    // NOP
    // 0x5dc708: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5DC708u;
    {
        const bool branch_taken_0x5dc708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc708) {
            ctx->pc = 0x5DC70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC708u;
            // 0x5dc70c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC730u;
            goto label_5dc730;
        }
    }
    ctx->pc = 0x5DC710u;
    // 0x5dc710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DC710u;
    SET_GPR_U32(ctx, 31, 0x5DC718u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DC710u, 0x5DC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC718u;
label_5dc718:
    // 0x5dc718: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC718u;
    SET_GPR_U32(ctx, 31, 0x5DC720u);
    ctx->pc = 0x5DC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC718u;
    // 0x5dc71c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC718u, 0x5DC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC720u;
label_5dc720:
    // 0x5dc720: 0x56020002  bnel        $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC720u;
    {
        const bool branch_taken_0x5dc720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc720) {
            ctx->pc = 0x5DC724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC720u;
            // 0x5dc724: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC72Cu;
            goto label_5dc72c;
        }
    }
    ctx->pc = 0x5DC728u;
    // 0x5dc728: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5dc728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5dc72c:
    // 0x5dc72c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc72cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5dc730:
    // 0x5dc730: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc734: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc738: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc73c: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC73Cu;
    SET_GPR_U32(ctx, 31, 0x5DC744u);
    ctx->pc = 0x5DC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC73Cu;
    // 0x5dc740: 0x92440021  lbu         $a0, 0x21($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC73Cu, 0x5DC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC744u;
label_5dc744:
    // 0x5dc744: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5dc744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5dc748: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc748u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc74c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc74cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x5dc750: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc754: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x5dc754u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc758: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5dc758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5dc75c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC75Cu;
    {
        const bool branch_taken_0x5dc75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC75Cu;
        // 0x5dc760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc75c) {
            ctx->pc = 0x5DC768u;
            goto label_5dc768;
        }
    }
    ctx->pc = 0x5DC764u;
    // 0x5dc764: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc768:
    // 0x5dc768: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC768u;
    SET_GPR_U32(ctx, 31, 0x5DC770u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC768u, 0x5DC770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC770u;
label_5dc770:
    // 0x5dc770: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x5dc770u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
label_5dc774:
    // 0x5dc774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dc774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dc778: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dc778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc77c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5dc77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc784: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC784u;
        // 0x5dc788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC78Cu;
    // 0x5dc78c: 0x0  nop
    ctx->pc = 0x5dc78cu;
    // NOP
    // 0x5dc790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dc790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dc794: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc7a0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc7a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dc7a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dc7a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc7ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dc7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dc7b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dc7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dc7b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc7b8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5dc7b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5dc7bc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dc7c0: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x5dc7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc7c4: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC7C4u;
    SET_GPR_U32(ctx, 31, 0x5DC7CCu);
    ctx->pc = 0x5DC7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC7C4u;
    // 0x5dc7c8: 0x92040021  lbu         $a0, 0x21($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC7C4u, 0x5DC7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC7CCu;
label_5dc7cc:
    // 0x5dc7cc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5dc7ccu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5dc7d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc7d4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5dc7d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5dc7d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5dc7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc7dc: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC7DCu;
    {
        const bool branch_taken_0x5dc7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5dc7dc) {
            ctx->pc = 0x5DC7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC7DCu;
            // 0x5dc7e0: 0x82020024  lb          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC800u;
            goto label_5dc800;
        }
    }
    ctx->pc = 0x5DC7E4u;
    // 0x5dc7e4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x5dc7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc7e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5dc7e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc7ec: 0x0  nop
    ctx->pc = 0x5dc7ecu;
    // NOP
    // 0x5dc7f0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5DC7F0u;
    {
        const bool branch_taken_0x5dc7f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC7F0u;
        // 0x5dc7f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc7f0) {
            ctx->pc = 0x5DC81Cu;
            goto label_5dc81c;
        }
    }
    ctx->pc = 0x5DC7F8u;
    // 0x5dc7f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5DC7F8u;
    {
        const bool branch_taken_0x5dc7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC7F8u;
        // 0x5dc7fc: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc7f8) {
            ctx->pc = 0x5DC824u;
            goto label_5dc824;
        }
    }
    ctx->pc = 0x5DC800u;
label_5dc800:
    // 0x5dc800: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DC800u;
    {
        const bool branch_taken_0x5dc800 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC800u;
        // 0x5dc804: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc800) {
            ctx->pc = 0x5DC81Cu;
            goto label_5dc81c;
        }
    }
    ctx->pc = 0x5DC808u;
    // 0x5dc808: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x5dc808u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5dc80c: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x5dc80cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x5dc810: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x5dc810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5dc814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC814u;
    {
        const bool branch_taken_0x5dc814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC814u;
        // 0x5dc818: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc814) {
            ctx->pc = 0x5DC824u;
            goto label_5dc824;
        }
    }
    ctx->pc = 0x5DC81Cu;
label_5dc81c:
    // 0x5dc81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc820: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5dc820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5dc824:
    // 0x5dc824: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC824u;
    SET_GPR_U32(ctx, 31, 0x5DC82Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC824u, 0x5DC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC82Cu;
label_5dc82c:
    // 0x5dc82c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DC82Cu;
    SET_GPR_U32(ctx, 31, 0x5DC834u);
    ctx->pc = 0x5DC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC82Cu;
    // 0x5dc830: 0xa2220015  sb          $v0, 0x15($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DC82Cu, 0x5DC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC834u;
label_5dc834:
    // 0x5dc834: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc838: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC838u;
    {
        const bool branch_taken_0x5dc838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC838u;
        // 0x5dc83c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc838) {
            ctx->pc = 0x5DC850u;
            goto label_5dc850;
        }
    }
    ctx->pc = 0x5DC840u;
    // 0x5dc840: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5dc840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dc844: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5DC844u;
    SET_GPR_U32(ctx, 31, 0x5DC84Cu);
    ctx->pc = 0x5DC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC844u;
    // 0x5dc848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DC844u, 0x5DC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC84Cu;
label_5dc84c:
    // 0x5dc84c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc850:
    // 0x5dc850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc858: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dc858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dc85c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC85Cu;
        // 0x5dc860: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC864u;
    // 0x5dc864: 0x0  nop
    ctx->pc = 0x5dc864u;
    // NOP
    // 0x5dc868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc86c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc87c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5dc87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc880: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5dc880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc884: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DC884u;
    {
        const bool branch_taken_0x5dc884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC884u;
        // 0x5dc888: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc884) {
            ctx->pc = 0x5DC8B4u;
            goto label_5dc8b4;
        }
    }
    ctx->pc = 0x5DC88Cu;
    // 0x5dc88c: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5dc88cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc890: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC890u;
    {
        const bool branch_taken_0x5dc890 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC890u;
        // 0x5dc894: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc890) {
            ctx->pc = 0x5DC8B4u;
            goto label_5dc8b4;
        }
    }
    ctx->pc = 0x5DC898u;
    // 0x5dc898: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc89c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc8a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc8a4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5dc8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x5dc8a8: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5dc8a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc8ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5DC8ACu;
    {
        const bool branch_taken_0x5dc8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC8ACu;
        // 0x5dc8b0: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc8ac) {
            ctx->pc = 0x5DC8ECu;
            goto label_5dc8ec;
        }
    }
    ctx->pc = 0x5DC8B4u;
label_5dc8b4:
    // 0x5dc8b4: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc8b8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5dc8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5dc8bc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc8c0: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc8c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc8c4: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC8C4u;
    SET_GPR_U32(ctx, 31, 0x5DC8CCu);
    ctx->pc = 0x5DC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC8C4u;
    // 0x5dc8c8: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC8C4u, 0x5DC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8CCu;
label_5dc8cc:
    // 0x5dc8cc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc8ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc8d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc8d4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5dc8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5dc8d8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC8D8u;
    {
        const bool branch_taken_0x5dc8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC8D8u;
        // 0x5dc8dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc8d8) {
            ctx->pc = 0x5DC8E4u;
            goto label_5dc8e4;
        }
    }
    ctx->pc = 0x5DC8E0u;
    // 0x5dc8e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dc8e4:
    // 0x5dc8e4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc8e8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_5dc8ec:
    // 0x5dc8ec: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC8ECu;
    SET_GPR_U32(ctx, 31, 0x5DC8F4u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC8ECu, 0x5DC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8F4u;
label_5dc8f4:
    // 0x5dc8f4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DC8F4u;
    SET_GPR_U32(ctx, 31, 0x5DC8FCu);
    ctx->pc = 0x5DC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC8F4u;
    // 0x5dc8f8: 0xa2020015  sb          $v0, 0x15($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DC8F4u, 0x5DC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC8FCu;
label_5dc8fc:
    // 0x5dc8fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5dc8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc900: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC900u;
    {
        const bool branch_taken_0x5dc900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC900u;
        // 0x5dc904: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc900) {
            ctx->pc = 0x5DC918u;
            goto label_5dc918;
        }
    }
    ctx->pc = 0x5DC908u;
    // 0x5dc908: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5dc908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dc90c: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5DC90Cu;
    SET_GPR_U32(ctx, 31, 0x5DC914u);
    ctx->pc = 0x5DC910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC90Cu;
    // 0x5dc910: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DC90Cu, 0x5DC914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC914u;
label_5dc914:
    // 0x5dc914: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc918:
    // 0x5dc918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc920: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC920u;
        // 0x5dc924: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC928u;
}
