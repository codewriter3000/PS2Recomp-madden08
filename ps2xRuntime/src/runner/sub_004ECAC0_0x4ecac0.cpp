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

// Function: sub_004ECAC0
// Address: 0x4ecac0 - 0x4ece68
void sub_004ECAC0_0x4ecac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ECAC0_0x4ecac0");
#endif

    switch (ctx->pc) {
        case 0x4ecb14u: goto label_4ecb14;
        case 0x4ecb28u: goto label_4ecb28;
        case 0x4ecb38u: goto label_4ecb38;
        case 0x4ecb44u: goto label_4ecb44;
        case 0x4ecb54u: goto label_4ecb54;
        case 0x4ecbdcu: goto label_4ecbdc;
        case 0x4ecc40u: goto label_4ecc40;
        case 0x4ecc58u: goto label_4ecc58;
        case 0x4ecc64u: goto label_4ecc64;
        case 0x4ecc74u: goto label_4ecc74;
        case 0x4eccd8u: goto label_4eccd8;
        case 0x4ecd0cu: goto label_4ecd0c;
        case 0x4ecd38u: goto label_4ecd38;
        case 0x4ecd50u: goto label_4ecd50;
        case 0x4ecdacu: goto label_4ecdac;
        case 0x4ecdc8u: goto label_4ecdc8;
        case 0x4ecde8u: goto label_4ecde8;
        case 0x4ecdfcu: goto label_4ecdfc;
        case 0x4ece24u: goto label_4ece24;
        default: break;
    }

    ctx->pc = 0x4ecac0u;

    // 0x4ecac0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4ecac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4ecac4: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x4ecac4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4ecac8: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x4ecac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4ecacc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4ecaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4ecad0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4ecad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4ecad4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ecad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecad8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4ecad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4ecadc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4ecadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecae0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4ecae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4ecae4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4ecae4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecae8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4ecae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4ecaec: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4ecaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4ecaf0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4ecaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4ecaf4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4ecaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4ecaf8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4ecaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4ecafc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ecafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ecb00: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x4ecb00u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4ecb04: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x4ecb04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4ecb08: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4ecb08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4ecb0c: 0xc13b5ea  jal         func_4ED7A8
    ctx->pc = 0x4ECB0Cu;
    SET_GPR_U32(ctx, 31, 0x4ECB14u);
    ctx->pc = 0x4ECB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECB0Cu;
    // 0x4ecb10: 0xe7b60024  swc1        $f22, 0x24($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A8u, 0x4ECB0Cu, 0x4ECB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECB14u;
label_4ecb14:
    // 0x4ecb14: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x4ECB14u;
    {
        const bool branch_taken_0x4ecb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECB14u;
        // 0x4ecb18: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecb14) {
            ctx->pc = 0x4ECE28u;
            goto label_4ece28;
        }
    }
    ctx->pc = 0x4ECB1Cu;
    // 0x4ecb1c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ecb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ecb20: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4ECB20u;
    SET_GPR_U32(ctx, 31, 0x4ECB28u);
    ctx->pc = 0x4ECB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECB20u;
    // 0x4ecb24: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4ECB20u, 0x4ECB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECB28u;
label_4ecb28:
    // 0x4ecb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ecb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecb2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ecb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecb30: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4ECB30u;
    SET_GPR_U32(ctx, 31, 0x4ECB38u);
    ctx->pc = 0x4ECB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECB30u;
    // 0x4ecb34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4ECB30u, 0x4ECB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECB38u;
label_4ecb38:
    // 0x4ecb38: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4ecb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ecb3c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4ECB3Cu;
    SET_GPR_U32(ctx, 31, 0x4ECB44u);
    ctx->pc = 0x4ECB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECB3Cu;
    // 0x4ecb40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4ECB3Cu, 0x4ECB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECB44u;
label_4ecb44:
    // 0x4ecb44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ecb44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecb48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ecb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecb4c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4ECB4Cu;
    SET_GPR_U32(ctx, 31, 0x4ECB54u);
    ctx->pc = 0x4ECB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECB4Cu;
    // 0x4ecb50: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4ECB4Cu, 0x4ECB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECB54u;
label_4ecb54:
    // 0x4ecb54: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4ecb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ecb58: 0x3c0141dd  lui         $at, 0x41DD
    ctx->pc = 0x4ecb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16861 << 16));
    // 0x4ecb5c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ecb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ecb60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecb64: 0x0  nop
    ctx->pc = 0x4ecb64u;
    // NOP
    // 0x4ecb68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ecb68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecb6c: 0x0  nop
    ctx->pc = 0x4ecb6cu;
    // NOP
    // 0x4ecb70: 0x45030018  bc1tl       . + 4 + (0x18 << 2)
    ctx->pc = 0x4ECB70u;
    {
        const bool branch_taken_0x4ecb70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecb70) {
            ctx->pc = 0x4ECB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECB70u;
            // 0x4ecb74: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECBD4u;
            goto label_4ecbd4;
        }
    }
    ctx->pc = 0x4ECB78u;
    // 0x4ecb78: 0x3c01c1dd  lui         $at, 0xC1DD
    ctx->pc = 0x4ecb78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49629 << 16));
    // 0x4ecb7c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ecb7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ecb80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecb80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecb84: 0x0  nop
    ctx->pc = 0x4ecb84u;
    // NOP
    // 0x4ecb88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ecb88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecb8c: 0x0  nop
    ctx->pc = 0x4ecb8cu;
    // NOP
    // 0x4ecb90: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4ECB90u;
    {
        const bool branch_taken_0x4ecb90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecb90) {
            ctx->pc = 0x4ECB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECB90u;
            // 0x4ecb94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECBD4u;
            goto label_4ecbd4;
        }
    }
    ctx->pc = 0x4ECB98u;
    // 0x4ecb98: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4ecb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ecb9c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4ecb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4ecba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecba4: 0x0  nop
    ctx->pc = 0x4ecba4u;
    // NOP
    // 0x4ecba8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ecba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecbac: 0x0  nop
    ctx->pc = 0x4ecbacu;
    // NOP
    // 0x4ecbb0: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4ECBB0u;
    {
        const bool branch_taken_0x4ecbb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecbb0) {
            ctx->pc = 0x4ECBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECBB0u;
            // 0x4ecbb4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECBD4u;
            goto label_4ecbd4;
        }
    }
    ctx->pc = 0x4ECBB8u;
    // 0x4ecbb8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4ecbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4ecbbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecbbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecbc0: 0x0  nop
    ctx->pc = 0x4ecbc0u;
    // NOP
    // 0x4ecbc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ecbc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecbc8: 0x0  nop
    ctx->pc = 0x4ecbc8u;
    // NOP
    // 0x4ecbcc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4ECBCCu;
    {
        const bool branch_taken_0x4ecbcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecbcc) {
            ctx->pc = 0x4ECBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECBCCu;
            // 0x4ecbd0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECBD4u;
            goto label_4ecbd4;
        }
    }
    ctx->pc = 0x4ECBD4u;
label_4ecbd4:
    // 0x4ecbd4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4ECBD4u;
    SET_GPR_U32(ctx, 31, 0x4ECBDCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4ECBD4u, 0x4ECBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECBDCu;
label_4ecbdc:
    // 0x4ecbdc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4ecbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ecbe0: 0x1043008e  beq         $v0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x4ECBE0u;
    {
        const bool branch_taken_0x4ecbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4ECBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECBE0u;
        // 0x4ecbe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecbe0) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECBE8u;
    // 0x4ecbe8: 0x9262001b  lbu         $v0, 0x1B($s3)
    ctx->pc = 0x4ecbe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x4ecbec: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x4ECBECu;
    {
        const bool branch_taken_0x4ecbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECBECu;
        // 0x4ecbf0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecbec) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECBF4u;
    // 0x4ecbf4: 0x12420089  beq         $s2, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x4ECBF4u;
    {
        const bool branch_taken_0x4ecbf4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ECBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECBF4u;
        // 0x4ecbf8: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecbf4) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECBFCu;
    // 0x4ecbfc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ecbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ecc00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecc00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecc04: 0x0  nop
    ctx->pc = 0x4ecc04u;
    // NOP
    // 0x4ecc08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ecc08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecc0c: 0x0  nop
    ctx->pc = 0x4ecc0cu;
    // NOP
    // 0x4ecc10: 0x45000082  bc1f        . + 4 + (0x82 << 2)
    ctx->pc = 0x4ECC10u;
    {
        const bool branch_taken_0x4ecc10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecc10) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECC18u;
    // 0x4ecc18: 0x16800080  bnez        $s4, . + 4 + (0x80 << 2)
    ctx->pc = 0x4ECC18u;
    {
        const bool branch_taken_0x4ecc18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ecc18) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECC20u;
    // 0x4ecc20: 0x92620018  lbu         $v0, 0x18($s3)
    ctx->pc = 0x4ecc20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4ecc24: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4ECC24u;
    {
        const bool branch_taken_0x4ecc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ECC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECC24u;
        // 0x4ecc28: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecc24) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECC2Cu;
    // 0x4ecc2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ecc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecc30: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x4ecc30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x4ecc34: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4ecc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4ecc38: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4ECC38u;
    SET_GPR_U32(ctx, 31, 0x4ECC40u);
    ctx->pc = 0x4ECC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECC38u;
    // 0x4ecc3c: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4ECC38u, 0x4ECC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECC40u;
label_4ecc40:
    // 0x4ecc40: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4ecc40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecc44: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x4ecc44u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x4ecc48: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x4ecc48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4ecc4c: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x4ecc4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ecc50: 0x2417fffe  addiu       $s7, $zero, -0x2
    ctx->pc = 0x4ecc50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4ecc54: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4ecc54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4ecc58:
    // 0x4ecc58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ecc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecc5c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4ECC5Cu;
    SET_GPR_U32(ctx, 31, 0x4ECC64u);
    ctx->pc = 0x4ECC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECC5Cu;
    // 0x4ecc60: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4ECC5Cu, 0x4ECC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECC64u;
label_4ecc64:
    // 0x4ecc64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ecc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecc68: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4ecc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecc6c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4ECC6Cu;
    SET_GPR_U32(ctx, 31, 0x4ECC74u);
    ctx->pc = 0x4ECC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECC6Cu;
    // 0x4ecc70: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4ECC6Cu, 0x4ECC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECC74u;
label_4ecc74:
    // 0x4ecc74: 0x16560004  bne         $s2, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x4ECC74u;
    {
        const bool branch_taken_0x4ecc74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x4ECC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECC74u;
        // 0x4ecc78: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecc74) {
            ctx->pc = 0x4ECC88u;
            goto label_4ecc88;
        }
    }
    ctx->pc = 0x4ECC7Cu;
    // 0x4ecc7c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x4ecc7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4ecc80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4ECC80u;
    {
        const bool branch_taken_0x4ecc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECC80u;
        // 0x4ecc84: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecc80) {
            ctx->pc = 0x4ECC98u;
            goto label_4ecc98;
        }
    }
    ctx->pc = 0x4ECC88u;
label_4ecc88:
    // 0x4ecc88: 0x16550003  bne         $s2, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ECC88u;
    {
        const bool branch_taken_0x4ecc88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x4ECC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECC88u;
        // 0x4ecc8c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecc88) {
            ctx->pc = 0x4ECC98u;
            goto label_4ecc98;
        }
    }
    ctx->pc = 0x4ECC90u;
    // 0x4ecc90: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4ecc90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4ecc94: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4ecc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_4ecc98:
    // 0x4ecc98: 0x0  nop
    ctx->pc = 0x4ecc98u;
    // NOP
    // 0x4ecc9c: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x4ecc9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x4ecca0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ecca0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ecca4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ecca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecca8: 0x0  nop
    ctx->pc = 0x4ecca8u;
    // NOP
    // 0x4eccac: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4ECCACu;
    {
        const bool branch_taken_0x4eccac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eccac) {
            ctx->pc = 0x4ECCFCu;
            goto label_4eccfc;
        }
    }
    ctx->pc = 0x4ECCB4u;
    // 0x4eccb4: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4eccb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4eccb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4eccb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eccbc: 0x0  nop
    ctx->pc = 0x4eccbcu;
    // NOP
    // 0x4eccc0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4eccc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eccc4: 0x0  nop
    ctx->pc = 0x4eccc4u;
    // NOP
    // 0x4eccc8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4ECCC8u;
    {
        const bool branch_taken_0x4eccc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eccc8) {
            ctx->pc = 0x4ECCFCu;
            goto label_4eccfc;
        }
    }
    ctx->pc = 0x4ECCD0u;
    // 0x4eccd0: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4ECCD0u;
    SET_GPR_U32(ctx, 31, 0x4ECCD8u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4ECCD0u, 0x4ECCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECCD8u;
label_4eccd8:
    // 0x4eccd8: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4eccd8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4eccdc: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ECCDCu;
    {
        const bool branch_taken_0x4eccdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x4eccdc) {
            ctx->pc = 0x4ECCECu;
            goto label_4eccec;
        }
    }
    ctx->pc = 0x4ECCE4u;
    // 0x4ecce4: 0x12550043  beq         $s2, $s5, . + 4 + (0x43 << 2)
    ctx->pc = 0x4ECCE4u;
    {
        const bool branch_taken_0x4ecce4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x4ECCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECCE4u;
        // 0x4ecce8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecce4) {
            ctx->pc = 0x4ECDF4u;
            goto label_4ecdf4;
        }
    }
    ctx->pc = 0x4ECCECu;
label_4eccec:
    // 0x4eccec: 0x16560005  bne         $s2, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ECCECu;
    {
        const bool branch_taken_0x4eccec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x4ECCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECCECu;
        // 0x4eccf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eccec) {
            ctx->pc = 0x4ECD04u;
            goto label_4ecd04;
        }
    }
    ctx->pc = 0x4ECCF4u;
    // 0x4eccf4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4ECCF4u;
    {
        const bool branch_taken_0x4eccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eccf4) {
            ctx->pc = 0x4ECDF4u;
            goto label_4ecdf4;
        }
    }
    ctx->pc = 0x4ECCFCu;
label_4eccfc:
    // 0x4eccfc: 0x52560009  beql        $s2, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x4ECCFCu;
    {
        const bool branch_taken_0x4eccfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        if (branch_taken_0x4eccfc) {
            ctx->pc = 0x4ECD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECCFCu;
            // 0x4ecd00: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECD24u;
            goto label_4ecd24;
        }
    }
    ctx->pc = 0x4ECD04u;
label_4ecd04:
    // 0x4ecd04: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4ECD04u;
    SET_GPR_U32(ctx, 31, 0x4ECD0Cu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4ECD04u, 0x4ECD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECD0Cu;
label_4ecd0c:
    // 0x4ecd0c: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4ecd0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4ecd10: 0x14770017  bne         $v1, $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x4ECD10u;
    {
        const bool branch_taken_0x4ecd10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x4ecd10) {
            ctx->pc = 0x4ECD70u;
            goto label_4ecd70;
        }
    }
    ctx->pc = 0x4ECD18u;
    // 0x4ecd18: 0x16550015  bne         $s2, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x4ECD18u;
    {
        const bool branch_taken_0x4ecd18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        if (branch_taken_0x4ecd18) {
            ctx->pc = 0x4ECD70u;
            goto label_4ecd70;
        }
    }
    ctx->pc = 0x4ECD20u;
    // 0x4ecd20: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4ecd20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4ecd24:
    // 0x4ecd24: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4ecd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ecd28: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4ECD28u;
    {
        const bool branch_taken_0x4ecd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ecd28) {
            ctx->pc = 0x4ECD70u;
            goto label_4ecd70;
        }
    }
    ctx->pc = 0x4ECD30u;
    // 0x4ecd30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4ECD30u;
    SET_GPR_U32(ctx, 31, 0x4ECD38u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4ECD30u, 0x4ECD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECD38u;
label_4ecd38:
    // 0x4ecd38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ecd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecd3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ecd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecd40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ecd40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecd44: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4ecd44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4ecd48: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4ECD48u;
    SET_GPR_U32(ctx, 31, 0x4ECD50u);
    ctx->pc = 0x4ECD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECD48u;
    // 0x4ecd4c: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4ECD48u, 0x4ECD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECD50u;
label_4ecd50:
    // 0x4ecd50: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4ecd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ecd54: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4ecd54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4ecd58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecd58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecd5c: 0x0  nop
    ctx->pc = 0x4ecd5cu;
    // NOP
    // 0x4ecd60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ecd60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecd64: 0x0  nop
    ctx->pc = 0x4ecd64u;
    // NOP
    // 0x4ecd68: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x4ECD68u;
    {
        const bool branch_taken_0x4ecd68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ECD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECD68u;
        // 0x4ecd6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecd68) {
            ctx->pc = 0x4ECDF4u;
            goto label_4ecdf4;
        }
    }
    ctx->pc = 0x4ECD70u;
label_4ecd70:
    // 0x4ecd70: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4ecd70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4ecd74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ecd74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ecd78: 0x0  nop
    ctx->pc = 0x4ecd78u;
    // NOP
    // 0x4ecd7c: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x4ecd7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x4ecd80: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ecd80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecd84: 0x0  nop
    ctx->pc = 0x4ecd84u;
    // NOP
    // 0x4ecd88: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x4ECD88u;
    {
        const bool branch_taken_0x4ecd88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ECD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECD88u;
        // 0x4ecd8c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecd88) {
            ctx->pc = 0x4ECE08u;
            goto label_4ece08;
        }
    }
    ctx->pc = 0x4ECD90u;
    // 0x4ecd90: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x4ecd90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecd94: 0x0  nop
    ctx->pc = 0x4ecd94u;
    // NOP
    // 0x4ecd98: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4ECD98u;
    {
        const bool branch_taken_0x4ecd98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ECD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECD98u;
        // 0x4ecd9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecd98) {
            ctx->pc = 0x4ECE08u;
            goto label_4ece08;
        }
    }
    ctx->pc = 0x4ECDA0u;
    // 0x4ecda0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ecda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecda4: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x4ECDA4u;
    SET_GPR_U32(ctx, 31, 0x4ECDACu);
    ctx->pc = 0x4ECDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECDA4u;
    // 0x4ecda8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x4ECDA4u, 0x4ECDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECDACu;
label_4ecdac:
    // 0x4ecdac: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4ECDACu;
    {
        const bool branch_taken_0x4ecdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECDACu;
        // 0x4ecdb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecdac) {
            ctx->pc = 0x4ECE04u;
            goto label_4ece04;
        }
    }
    ctx->pc = 0x4ECDB4u;
    // 0x4ecdb4: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4ecdb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4ecdb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ecdb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ecdbc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4ecdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4ecdc0: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4ECDC0u;
    SET_GPR_U32(ctx, 31, 0x4ECDC8u);
    ctx->pc = 0x4ECDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECDC0u;
    // 0x4ecdc4: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4ECDC0u, 0x4ECDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECDC8u;
label_4ecdc8:
    // 0x4ecdc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4ECDC8u;
    {
        const bool branch_taken_0x4ecdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECDC8u;
        // 0x4ecdcc: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecdc8) {
            ctx->pc = 0x4ECDF0u;
            goto label_4ecdf0;
        }
    }
    ctx->pc = 0x4ECDD0u;
    // 0x4ecdd0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ecdd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ecdd4: 0x0  nop
    ctx->pc = 0x4ecdd4u;
    // NOP
    // 0x4ecdd8: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x4ECDD8u;
    {
        const bool branch_taken_0x4ecdd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ecdd8) {
            ctx->pc = 0x4ECDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECDD8u;
            // 0x4ecddc: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECE08u;
            goto label_4ece08;
        }
    }
    ctx->pc = 0x4ECDE0u;
    // 0x4ecde0: 0xc181888  jal         func_606220
    ctx->pc = 0x4ECDE0u;
    SET_GPR_U32(ctx, 31, 0x4ECDE8u);
    ctx->pc = 0x4ECDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECDE0u;
    // 0x4ecde4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4ECDE0u, 0x4ECDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECDE8u;
label_4ecde8:
    // 0x4ecde8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4ECDE8u;
    {
        const bool branch_taken_0x4ecde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ECDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECDE8u;
        // 0x4ecdec: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecde8) {
            ctx->pc = 0x4ECE08u;
            goto label_4ece08;
        }
    }
    ctx->pc = 0x4ECDF0u;
label_4ecdf0:
    // 0x4ecdf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ecdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ecdf4:
    // 0x4ecdf4: 0xc13b22e  jal         func_4EC8B8
    ctx->pc = 0x4ECDF4u;
    SET_GPR_U32(ctx, 31, 0x4ECDFCu);
    ctx->pc = 0x4ECDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECDF4u;
    // 0x4ecdf8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC8B8u, 0x4ECDF4u, 0x4ECDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECDFCu;
label_4ecdfc:
    // 0x4ecdfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ECDFCu;
    {
        const bool branch_taken_0x4ecdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECDFCu;
        // 0x4ece00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ecdfc) {
            ctx->pc = 0x4ECE1Cu;
            goto label_4ece1c;
        }
    }
    ctx->pc = 0x4ECE04u;
label_4ece04:
    // 0x4ece04: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4ece04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_4ece08:
    // 0x4ece08: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4ece08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ece0c: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x4ece0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ece10: 0x5460ff91  bnel        $v1, $zero, . + 4 + (-0x6F << 2)
    ctx->pc = 0x4ECE10u;
    {
        const bool branch_taken_0x4ece10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ece10) {
            ctx->pc = 0x4ECE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECE10u;
            // 0x4ece14: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ecc58;
        }
    }
    ctx->pc = 0x4ECE18u;
    // 0x4ece18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ece18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ece1c:
    // 0x4ece1c: 0xc13b26c  jal         func_4EC9B0
    ctx->pc = 0x4ECE1Cu;
    SET_GPR_U32(ctx, 31, 0x4ECE24u);
    ctx->pc = 0x4ECE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECE1Cu;
    // 0x4ece20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC9B0u, 0x4ECE1Cu, 0x4ECE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECE24u;
label_4ece24:
    // 0x4ece24: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4ece24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4ece28:
    // 0x4ece28: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4ece28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ece2c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4ece2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ece30: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4ece30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ece34: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4ece34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ece38: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4ece38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ece3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4ece3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ece40: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4ece40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ece44: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4ece44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ece48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ece48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ece4c: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x4ece4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4ece50: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x4ece50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4ece54: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x4ece54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ece58: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4ece58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ece5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4ECE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ECE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECE5Cu;
        // 0x4ece60: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ECE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ECE64u;
    // 0x4ece64: 0x0  nop
    ctx->pc = 0x4ece64u;
    // NOP
}
