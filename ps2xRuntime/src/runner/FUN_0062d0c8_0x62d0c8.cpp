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

// Function: FUN_0062d0c8
// Address: 0x62d0c8 - 0x62d998
void FUN_0062d0c8_0x62d0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062d0c8_0x62d0c8");
#endif

    switch (ctx->pc) {
        case 0x62d204u: goto label_62d204;
        case 0x62d218u: goto label_62d218;
        case 0x62d22cu: goto label_62d22c;
        case 0x62d240u: goto label_62d240;
        case 0x62d288u: goto label_62d288;
        case 0x62d298u: goto label_62d298;
        case 0x62d2acu: goto label_62d2ac;
        case 0x62d2ccu: goto label_62d2cc;
        case 0x62d2dcu: goto label_62d2dc;
        case 0x62d2f4u: goto label_62d2f4;
        case 0x62d308u: goto label_62d308;
        case 0x62d408u: goto label_62d408;
        case 0x62d418u: goto label_62d418;
        case 0x62d42cu: goto label_62d42c;
        case 0x62d440u: goto label_62d440;
        case 0x62d4b4u: goto label_62d4b4;
        case 0x62d4c4u: goto label_62d4c4;
        case 0x62d4e8u: goto label_62d4e8;
        case 0x62d4f4u: goto label_62d4f4;
        case 0x62d598u: goto label_62d598;
        case 0x62d5a8u: goto label_62d5a8;
        case 0x62d5f8u: goto label_62d5f8;
        case 0x62d608u: goto label_62d608;
        case 0x62d668u: goto label_62d668;
        case 0x62d688u: goto label_62d688;
        case 0x62d690u: goto label_62d690;
        case 0x62d6c4u: goto label_62d6c4;
        case 0x62d6ecu: goto label_62d6ec;
        case 0x62d72cu: goto label_62d72c;
        case 0x62d754u: goto label_62d754;
        case 0x62d77cu: goto label_62d77c;
        case 0x62d78cu: goto label_62d78c;
        case 0x62d7a0u: goto label_62d7a0;
        case 0x62d7b0u: goto label_62d7b0;
        case 0x62d7ccu: goto label_62d7cc;
        case 0x62d7dcu: goto label_62d7dc;
        case 0x62d844u: goto label_62d844;
        case 0x62d89cu: goto label_62d89c;
        case 0x62d8ccu: goto label_62d8cc;
        case 0x62d8f4u: goto label_62d8f4;
        case 0x62d904u: goto label_62d904;
        case 0x62d928u: goto label_62d928;
        case 0x62d934u: goto label_62d934;
        default: break;
    }

    ctx->pc = 0x62d0c8u;

    // 0x62d0c8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x62d0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62d0cc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x62d0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x62d0d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62d0d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62d0d4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x62d0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x62d0d8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x62d0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x62d0dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x62d0dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d0e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x62d0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x62d0e4: 0x249e01b0  addiu       $fp, $a0, 0x1B0
    ctx->pc = 0x62d0e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x62d0e8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x62d0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x62d0ec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x62d0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x62d0f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x62d0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x62d0f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x62d0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x62d0f8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x62d0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x62d0fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62d0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62d100: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x62d100u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x62d104: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x62d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x62d108: 0x8e560004  lw          $s6, 0x4($s2)
    ctx->pc = 0x62d108u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x62d10c: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x62d10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62d110: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x62d110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d114: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x62d114u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62d118: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62d118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62d11c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x62d11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x62d120: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x62d120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x62d124: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x62d124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x62d128: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62d128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d12c: 0x0  nop
    ctx->pc = 0x62d12cu;
    // NOP
    // 0x62d130: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x62D130u;
    {
        const bool branch_taken_0x62d130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D130u;
        // 0x62d134: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d130) {
            ctx->pc = 0x62D154u;
            goto label_62d154;
        }
    }
    ctx->pc = 0x62D138u;
    // 0x62d138: 0xc6e00008  lwc1        $f0, 0x8($s7)
    ctx->pc = 0x62d138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d13c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x62d13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x62d140: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62d140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d144: 0x0  nop
    ctx->pc = 0x62d144u;
    // NOP
    // 0x62d148: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x62D148u;
    {
        const bool branch_taken_0x62d148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D148u;
        // 0x62d14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d148) {
            ctx->pc = 0x62D154u;
            goto label_62d154;
        }
    }
    ctx->pc = 0x62D150u;
    // 0x62d150: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x62d150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_62d154:
    // 0x62d154: 0x8ef50024  lw          $s5, 0x24($s7)
    ctx->pc = 0x62d154u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 36)));
    // 0x62d158: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x62d158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x62d15c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62D15Cu;
    {
        const bool branch_taken_0x62d15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D15Cu;
        // 0x62d160: 0x8ed40024  lw          $s4, 0x24($s6) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d15c) {
            ctx->pc = 0x62D17Cu;
            goto label_62d17c;
        }
    }
    ctx->pc = 0x62D164u;
    // 0x62d164: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x62d164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x62d168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62D168u;
    {
        const bool branch_taken_0x62d168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D168u;
        // 0x62d16c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d168) {
            ctx->pc = 0x62D17Cu;
            goto label_62d17c;
        }
    }
    ctx->pc = 0x62D170u;
    // 0x62d170: 0x2b49825  or          $s3, $s5, $s4
    ctx->pc = 0x62d170u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d174: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x62D174u;
    {
        const bool branch_taken_0x62d174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D174u;
        // 0x62d178: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d174) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D17Cu;
label_62d17c:
    // 0x62d17c: 0x32a70002  andi        $a3, $s5, 0x2
    ctx->pc = 0x62d17cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x62d180: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D180u;
    {
        const bool branch_taken_0x62d180 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D180u;
        // 0x62d184: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d180) {
            ctx->pc = 0x62D190u;
            goto label_62d190;
        }
    }
    ctx->pc = 0x62D188u;
    // 0x62d188: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D188u;
    {
        const bool branch_taken_0x62d188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D188u;
        // 0x62d18c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d188) {
            ctx->pc = 0x62D1A4u;
            goto label_62d1a4;
        }
    }
    ctx->pc = 0x62D190u;
label_62d190:
    // 0x62d190: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x62d190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x62d194: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x62D194u;
    {
        const bool branch_taken_0x62d194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D194u;
        // 0x62d198: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d194) {
            ctx->pc = 0x62D1C4u;
            goto label_62d1c4;
        }
    }
    ctx->pc = 0x62D19Cu;
    // 0x62d19c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62D19Cu;
    {
        const bool branch_taken_0x62d19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D19Cu;
        // 0x62d1a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d19c) {
            ctx->pc = 0x62D1C4u;
            goto label_62d1c4;
        }
    }
    ctx->pc = 0x62D1A4u;
label_62d1a4:
    // 0x62d1a4: 0x2b41825  or          $v1, $s5, $s4
    ctx->pc = 0x62d1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d1a8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x62d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x62d1ac: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x62d1acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d1b0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x62d1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x62d1b4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x62d1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x62d1b8: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x62d1b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x62d1bc: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x62D1BCu;
    {
        const bool branch_taken_0x62d1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1BCu;
        // 0x62d1c0: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1bc) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D1C4u;
label_62d1c4:
    // 0x62d1c4: 0x32a40008  andi        $a0, $s5, 0x8
    ctx->pc = 0x62d1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x62d1c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D1C8u;
    {
        const bool branch_taken_0x62d1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1C8u;
        // 0x62d1cc: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1c8) {
            ctx->pc = 0x62D1D8u;
            goto label_62d1d8;
        }
    }
    ctx->pc = 0x62D1D0u;
    // 0x62d1d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D1D0u;
    {
        const bool branch_taken_0x62d1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1D0u;
        // 0x62d1d4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1d0) {
            ctx->pc = 0x62D1E8u;
            goto label_62d1e8;
        }
    }
    ctx->pc = 0x62D1D8u;
label_62d1d8:
    // 0x62d1d8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x62D1D8u;
    {
        const bool branch_taken_0x62d1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1D8u;
        // 0x62d1dc: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1d8) {
            ctx->pc = 0x62D250u;
            goto label_62d250;
        }
    }
    ctx->pc = 0x62D1E0u;
    // 0x62d1e0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x62D1E0u;
    {
        const bool branch_taken_0x62d1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1E0u;
        // 0x62d1e4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1e0) {
            ctx->pc = 0x62D250u;
            goto label_62d250;
        }
    }
    ctx->pc = 0x62D1E8u;
label_62d1e8:
    // 0x62d1e8: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x62D1E8u;
    {
        const bool branch_taken_0x62d1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1E8u;
        // 0x62d1ec: 0x2b49825  or          $s3, $s5, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1e8) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D1F0u;
    // 0x62d1f0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D1F0u;
    {
        const bool branch_taken_0x62d1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D1F0u;
        // 0x62d1f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d1f0) {
            ctx->pc = 0x62D20Cu;
            goto label_62d20c;
        }
    }
    ctx->pc = 0x62D1F8u;
    // 0x62d1f8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x62d1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d1fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D1FCu;
    SET_GPR_U32(ctx, 31, 0x62D204u);
    ctx->pc = 0x62D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D1FCu;
    // 0x62d200: 0x26e60008  addiu       $a2, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D1FCu, 0x62D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D204u;
label_62d204:
    // 0x62d204: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x62D204u;
    {
        const bool branch_taken_0x62d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D204u;
        // 0x62d208: 0x8ef00010  lw          $s0, 0x10($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d204) {
            ctx->pc = 0x62D21Cu;
            goto label_62d21c;
        }
    }
    ctx->pc = 0x62D20Cu;
label_62d20c:
    // 0x62d20c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x62d20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d210: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D210u;
    SET_GPR_U32(ctx, 31, 0x62D218u);
    ctx->pc = 0x62D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D210u;
    // 0x62d214: 0x26c60008  addiu       $a2, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D210u, 0x62D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D218u;
label_62d218:
    // 0x62d218: 0x8ed00010  lw          $s0, 0x10($s6)
    ctx->pc = 0x62d218u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_62d21c:
    // 0x62d21c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d220: 0x2b49825  or          $s3, $s5, $s4
    ctx->pc = 0x62d220u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d224: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D224u;
    SET_GPR_U32(ctx, 31, 0x62D22Cu);
    ctx->pc = 0x62D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D224u;
    // 0x62d228: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D224u, 0x62D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D22Cu;
label_62d22c:
    // 0x62d22c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x62d22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x62d230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62d230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d234: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x62d234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x62d238: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D238u;
    SET_GPR_U32(ctx, 31, 0x62D240u);
    ctx->pc = 0x62D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D238u;
    // 0x62d23c: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D238u, 0x62D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D240u;
label_62d240:
    // 0x62d240: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62d240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62d244: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62d244u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62d248: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x62D248u;
    {
        const bool branch_taken_0x62d248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D248u;
        // 0x62d24c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d248) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D250u;
label_62d250:
    // 0x62d250: 0x32a60040  andi        $a2, $s5, 0x40
    ctx->pc = 0x62d250u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x62d254: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D254u;
    {
        const bool branch_taken_0x62d254 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D254u;
        // 0x62d258: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d254) {
            ctx->pc = 0x62D264u;
            goto label_62d264;
        }
    }
    ctx->pc = 0x62D25Cu;
    // 0x62d25c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D25Cu;
    {
        const bool branch_taken_0x62d25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d25c) {
            ctx->pc = 0x62D260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D25Cu;
            // 0x62d260: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D278u;
            goto label_62d278;
        }
    }
    ctx->pc = 0x62D264u;
label_62d264:
    // 0x62d264: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x62D264u;
    {
        const bool branch_taken_0x62d264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D264u;
        // 0x62d268: 0x32820040  andi        $v0, $s4, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d264) {
            ctx->pc = 0x62D324u;
            goto label_62d324;
        }
    }
    ctx->pc = 0x62D26Cu;
    // 0x62d26c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x62D26Cu;
    {
        const bool branch_taken_0x62d26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d26c) {
            ctx->pc = 0x62D324u;
            goto label_62d324;
        }
    }
    ctx->pc = 0x62D274u;
    // 0x62d274: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x62d274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_62d278:
    // 0x62d278: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x62D278u;
    {
        const bool branch_taken_0x62d278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D278u;
        // 0x62d27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d278) {
            ctx->pc = 0x62D2B8u;
            goto label_62d2b8;
        }
    }
    ctx->pc = 0x62D280u;
    // 0x62d280: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D280u;
    SET_GPR_U32(ctx, 31, 0x62D288u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D280u, 0x62D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D288u;
label_62d288:
    // 0x62d288: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D288u;
    {
        const bool branch_taken_0x62d288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d288) {
            ctx->pc = 0x62D2A4u;
            goto label_62d2a4;
        }
    }
    ctx->pc = 0x62D290u;
    // 0x62d290: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D290u;
    SET_GPR_U32(ctx, 31, 0x62D298u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D290u, 0x62D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D298u;
label_62d298:
    // 0x62d298: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62d298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62d29c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62D29Cu;
    {
        const bool branch_taken_0x62d29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D29Cu;
        // 0x62d2a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d29c) {
            ctx->pc = 0x62D2C0u;
            goto label_62d2c0;
        }
    }
    ctx->pc = 0x62D2A4u;
label_62d2a4:
    // 0x62d2a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62D2A4u;
    SET_GPR_U32(ctx, 31, 0x62D2ACu);
    ctx->pc = 0x62D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D2A4u;
    // 0x62d2a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62D2A4u, 0x62D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D2ACu;
label_62d2ac:
    // 0x62d2ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62D2ACu;
    {
        const bool branch_taken_0x62d2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D2ACu;
        // 0x62d2b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d2ac) {
            ctx->pc = 0x62D2C0u;
            goto label_62d2c0;
        }
    }
    ctx->pc = 0x62D2B4u;
    // 0x62d2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62d2b8:
    // 0x62d2b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62D2B8u;
    {
        const bool branch_taken_0x62d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D2B8u;
        // 0x62d2bc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d2b8) {
            ctx->pc = 0x62D2C4u;
            goto label_62d2c4;
        }
    }
    ctx->pc = 0x62D2C0u;
label_62d2c0:
    // 0x62d2c0: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x62d2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
label_62d2c4:
    // 0x62d2c4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D2C4u;
    SET_GPR_U32(ctx, 31, 0x62D2CCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D2C4u, 0x62D2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D2CCu;
label_62d2cc:
    // 0x62d2cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62D2CCu;
    {
        const bool branch_taken_0x62d2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D2CCu;
        // 0x62d2d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d2cc) {
            ctx->pc = 0x62D2ECu;
            goto label_62d2ec;
        }
    }
    ctx->pc = 0x62D2D4u;
    // 0x62d2d4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D2D4u;
    SET_GPR_U32(ctx, 31, 0x62D2DCu);
    ctx->pc = 0x62D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D2D4u;
    // 0x62d2d8: 0x2b49825  or          $s3, $s5, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D2D4u, 0x62D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D2DCu;
label_62d2dc:
    // 0x62d2dc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62d2dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62d2e0: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x62D2E0u;
    {
        const bool branch_taken_0x62d2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D2E0u;
        // 0x62d2e4: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d2e0) {
            ctx->pc = 0x62D530u;
            goto label_62d530;
        }
    }
    ctx->pc = 0x62D2E8u;
    // 0x62d2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62d2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62d2ec:
    // 0x62d2ec: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62D2ECu;
    SET_GPR_U32(ctx, 31, 0x62D2F4u);
    ctx->pc = 0x62D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D2ECu;
    // 0x62d2f0: 0x2b49825  or          $s3, $s5, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62D2ECu, 0x62D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D2F4u;
label_62d2f4:
    // 0x62d2f4: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x62D2F4u;
    {
        const bool branch_taken_0x62d2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D2F4u;
        // 0x62d2f8: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d2f4) {
            ctx->pc = 0x62D530u;
            goto label_62d530;
        }
    }
    ctx->pc = 0x62D2FCu;
    // 0x62d2fc: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x62d2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d300: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D300u;
    SET_GPR_U32(ctx, 31, 0x62D308u);
    ctx->pc = 0x62D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D300u;
    // 0x62d304: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D300u, 0x62D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D308u;
label_62d308:
    // 0x62d308: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x62d308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x62d30c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62d30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62d310: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62d310u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62d314: 0x14600086  bnez        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x62D314u;
    {
        const bool branch_taken_0x62d314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D314u;
        // 0x62d318: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d314) {
            ctx->pc = 0x62D530u;
            goto label_62d530;
        }
    }
    ctx->pc = 0x62D31Cu;
    // 0x62d31c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x62D31Cu;
    {
        const bool branch_taken_0x62d31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D31Cu;
        // 0x62d320: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d31c) {
            ctx->pc = 0x62D510u;
            goto label_62d510;
        }
    }
    ctx->pc = 0x62D324u;
label_62d324:
    // 0x62d324: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x62D324u;
    {
        const bool branch_taken_0x62d324 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D324u;
        // 0x62d328: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d324) {
            ctx->pc = 0x62D364u;
            goto label_62d364;
        }
    }
    ctx->pc = 0x62D32Cu;
    // 0x62d32c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62D32Cu;
    {
        const bool branch_taken_0x62d32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D32Cu;
        // 0x62d330: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d32c) {
            ctx->pc = 0x62D364u;
            goto label_62d364;
        }
    }
    ctx->pc = 0x62D334u;
    // 0x62d334: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D334u;
    {
        const bool branch_taken_0x62d334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D334u;
        // 0x62d338: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d334) {
            ctx->pc = 0x62D344u;
            goto label_62d344;
        }
    }
    ctx->pc = 0x62D33Cu;
    // 0x62d33c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x62D33Cu;
    {
        const bool branch_taken_0x62d33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D33Cu;
        // 0x62d340: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d33c) {
            ctx->pc = 0x62D34Cu;
            goto label_62d34c;
        }
    }
    ctx->pc = 0x62D344u;
label_62d344:
    // 0x62d344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62d344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62d348: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x62d348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_62d34c:
    // 0x62d34c: 0x2b41025  or          $v0, $s5, $s4
    ctx->pc = 0x62d34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d350: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x62d350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x62d354: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x62d354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d358: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x62d358u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x62d35c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x62D35Cu;
    {
        const bool branch_taken_0x62d35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D35Cu;
        // 0x62d360: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d35c) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D364u;
label_62d364:
    // 0x62d364: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D364u;
    {
        const bool branch_taken_0x62d364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D364u;
        // 0x62d368: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d364) {
            ctx->pc = 0x62D374u;
            goto label_62d374;
        }
    }
    ctx->pc = 0x62D36Cu;
    // 0x62d36c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D36Cu;
    {
        const bool branch_taken_0x62d36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d36c) {
            ctx->pc = 0x62D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D36Cu;
            // 0x62d370: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D388u;
            goto label_62d388;
        }
    }
    ctx->pc = 0x62D374u;
label_62d374:
    // 0x62d374: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x62D374u;
    {
        const bool branch_taken_0x62d374 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D374u;
        // 0x62d378: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d374) {
            ctx->pc = 0x62D398u;
            goto label_62d398;
        }
    }
    ctx->pc = 0x62D37Cu;
    // 0x62d37c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D37Cu;
    {
        const bool branch_taken_0x62d37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d37c) {
            ctx->pc = 0x62D398u;
            goto label_62d398;
        }
    }
    ctx->pc = 0x62D384u;
    // 0x62d384: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x62d384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_62d388:
    // 0x62d388: 0x2b49825  or          $s3, $s5, $s4
    ctx->pc = 0x62d388u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d38c: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x62d38cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x62d390: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x62D390u;
    {
        const bool branch_taken_0x62d390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D390u;
        // 0x62d394: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d390) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D398u;
label_62d398:
    // 0x62d398: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D398u;
    {
        const bool branch_taken_0x62d398 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D398u;
        // 0x62d39c: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d398) {
            ctx->pc = 0x62D3A8u;
            goto label_62d3a8;
        }
    }
    ctx->pc = 0x62D3A0u;
    // 0x62d3a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D3A0u;
    {
        const bool branch_taken_0x62d3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3A0u;
        // 0x62d3a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3a0) {
            ctx->pc = 0x62D3B8u;
            goto label_62d3b8;
        }
    }
    ctx->pc = 0x62D3A8u;
label_62d3a8:
    // 0x62d3a8: 0x10e0002c  beqz        $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x62D3A8u;
    {
        const bool branch_taken_0x62d3a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3A8u;
        // 0x62d3ac: 0x32820040  andi        $v0, $s4, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3a8) {
            ctx->pc = 0x62D45Cu;
            goto label_62d45c;
        }
    }
    ctx->pc = 0x62D3B0u;
    // 0x62d3b0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x62D3B0u;
    {
        const bool branch_taken_0x62d3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3B0u;
        // 0x62d3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3b0) {
            ctx->pc = 0x62D45Cu;
            goto label_62d45c;
        }
    }
    ctx->pc = 0x62D3B8u;
label_62d3b8:
    // 0x62d3b8: 0x2b41825  or          $v1, $s5, $s4
    ctx->pc = 0x62d3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
    // 0x62d3bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x62d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x62d3c0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x62d3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d3c4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x62d3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x62d3c8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x62d3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x62d3cc: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x62d3ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x62d3d0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D3D0u;
    {
        const bool branch_taken_0x62d3d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3D0u;
        // 0x62d3d4: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3d0) {
            ctx->pc = 0x62D3E0u;
            goto label_62d3e0;
        }
    }
    ctx->pc = 0x62D3D8u;
    // 0x62d3d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62D3D8u;
    {
        const bool branch_taken_0x62d3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3D8u;
        // 0x62d3dc: 0xc6f4001c  lwc1        $f20, 0x1C($s7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3d8) {
            ctx->pc = 0x62D3E4u;
            goto label_62d3e4;
        }
    }
    ctx->pc = 0x62D3E0u;
label_62d3e0:
    // 0x62d3e0: 0xc6d4001c  lwc1        $f20, 0x1C($s6)
    ctx->pc = 0x62d3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_62d3e4:
    // 0x62d3e4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62d3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62d3e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62d3e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62d3ec: 0x0  nop
    ctx->pc = 0x62d3ecu;
    // NOP
    // 0x62d3f0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62d3f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d3f4: 0x0  nop
    ctx->pc = 0x62d3f4u;
    // NOP
    // 0x62d3f8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x62D3F8u;
    {
        const bool branch_taken_0x62d3f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D3F8u;
        // 0x62d3fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d3f8) {
            ctx->pc = 0x62D454u;
            goto label_62d454;
        }
    }
    ctx->pc = 0x62D400u;
    // 0x62d400: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D400u;
    SET_GPR_U32(ctx, 31, 0x62D408u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D400u, 0x62D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D408u;
label_62d408:
    // 0x62d408: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D408u;
    {
        const bool branch_taken_0x62d408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d408) {
            ctx->pc = 0x62D424u;
            goto label_62d424;
        }
    }
    ctx->pc = 0x62D410u;
    // 0x62d410: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D410u;
    SET_GPR_U32(ctx, 31, 0x62D418u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D410u, 0x62D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D418u;
label_62d418:
    // 0x62d418: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62d418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62d41c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62D41Cu;
    {
        const bool branch_taken_0x62d41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D41Cu;
        // 0x62d420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d41c) {
            ctx->pc = 0x62D454u;
            goto label_62d454;
        }
    }
    ctx->pc = 0x62D424u;
label_62d424:
    // 0x62d424: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62D424u;
    SET_GPR_U32(ctx, 31, 0x62D42Cu);
    ctx->pc = 0x62D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D424u;
    // 0x62d428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62D424u, 0x62D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D42Cu;
label_62d42c:
    // 0x62d42c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62D42Cu;
    {
        const bool branch_taken_0x62d42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D42Cu;
        // 0x62d430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d42c) {
            ctx->pc = 0x62D454u;
            goto label_62d454;
        }
    }
    ctx->pc = 0x62D434u;
    // 0x62d434: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x62d434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d438: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D438u;
    SET_GPR_U32(ctx, 31, 0x62D440u);
    ctx->pc = 0x62D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D438u;
    // 0x62d43c: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D438u, 0x62D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D440u;
label_62d440:
    // 0x62d440: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x62d440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x62d444: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62d448: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62d448u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62d44c: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x62D44Cu;
    {
        const bool branch_taken_0x62d44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D44Cu;
        // 0x62d450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d44c) {
            ctx->pc = 0x62D50Cu;
            goto label_62d50c;
        }
    }
    ctx->pc = 0x62D454u;
label_62d454:
    // 0x62d454: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x62D454u;
    {
        const bool branch_taken_0x62d454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D454u;
        // 0x62d458: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d454) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D45Cu;
label_62d45c:
    // 0x62d45c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D45Cu;
    {
        const bool branch_taken_0x62d45c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D45Cu;
        // 0x62d460: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d45c) {
            ctx->pc = 0x62D46Cu;
            goto label_62d46c;
        }
    }
    ctx->pc = 0x62D464u;
    // 0x62d464: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x62D464u;
    {
        const bool branch_taken_0x62d464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D464u;
        // 0x62d468: 0x2b49825  or          $s3, $s5, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d464) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D46Cu;
label_62d46c:
    // 0x62d46c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D46Cu;
    {
        const bool branch_taken_0x62d46c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D46Cu;
        // 0x62d470: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d46c) {
            ctx->pc = 0x62D47Cu;
            goto label_62d47c;
        }
    }
    ctx->pc = 0x62D474u;
    // 0x62d474: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D474u;
    {
        const bool branch_taken_0x62d474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d474) {
            ctx->pc = 0x62D478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D474u;
            // 0x62d478: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D48Cu;
            goto label_62d48c;
        }
    }
    ctx->pc = 0x62D47Cu;
label_62d47c:
    // 0x62d47c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x62D47Cu;
    {
        const bool branch_taken_0x62d47c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D47Cu;
        // 0x62d480: 0x32820040  andi        $v0, $s4, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d47c) {
            ctx->pc = 0x62D528u;
            goto label_62d528;
        }
    }
    ctx->pc = 0x62D484u;
    // 0x62d484: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x62D484u;
    {
        const bool branch_taken_0x62d484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D484u;
        // 0x62d488: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d484) {
            ctx->pc = 0x62D528u;
            goto label_62d528;
        }
    }
    ctx->pc = 0x62D48Cu;
label_62d48c:
    // 0x62d48c: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x62D48Cu;
    {
        const bool branch_taken_0x62d48c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D48Cu;
        // 0x62d490: 0x2b49825  or          $s3, $s5, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d48c) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D494u;
    // 0x62d494: 0x8ca20e44  lw          $v0, 0xE44($a1)
    ctx->pc = 0x62d494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3652)));
    // 0x62d498: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x62d498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x62d49c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62D49Cu;
    {
        const bool branch_taken_0x62d49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D49Cu;
        // 0x62d4a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d49c) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D4A4u;
    // 0x62d4a4: 0x26c50008  addiu       $a1, $s6, 0x8
    ctx->pc = 0x62d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x62d4a8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x62d4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d4ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D4ACu;
    SET_GPR_U32(ctx, 31, 0x62D4B4u);
    ctx->pc = 0x62D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D4ACu;
    // 0x62d4b0: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D4ACu, 0x62D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D4B4u;
label_62d4b4:
    // 0x62d4b4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x62d4b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x62d4b8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d4bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D4BCu;
    SET_GPR_U32(ctx, 31, 0x62D4C4u);
    ctx->pc = 0x62D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D4BCu;
    // 0x62d4c0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D4BCu, 0x62D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D4C4u;
label_62d4c4:
    // 0x62d4c4: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x62d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d4c8: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62d4c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62d4cc: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x62d4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x62d4d0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x62d4d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62d4d4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x62D4D4u;
    {
        const bool branch_taken_0x62d4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D4D4u;
        // 0x62d4d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d4d4) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D4DCu;
    // 0x62d4dc: 0x26e50008  addiu       $a1, $s7, 0x8
    ctx->pc = 0x62d4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x62d4e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D4E0u;
    SET_GPR_U32(ctx, 31, 0x62D4E8u);
    ctx->pc = 0x62D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D4E0u;
    // 0x62d4e4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D4E0u, 0x62D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D4E8u;
label_62d4e8:
    // 0x62d4e8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d4ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D4ECu;
    SET_GPR_U32(ctx, 31, 0x62D4F4u);
    ctx->pc = 0x62D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D4ECu;
    // 0x62d4f0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D4ECu, 0x62D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D4F4u;
label_62d4f4:
    // 0x62d4f4: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x62d4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d4f8: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62d4f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62d4fc: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x62d4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x62d500: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x62d500u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x62d504: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x62D504u;
    {
        const bool branch_taken_0x62d504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D504u;
        // 0x62d508: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d504) {
            ctx->pc = 0x62D530u;
            goto label_62d530;
        }
    }
    ctx->pc = 0x62D50Cu;
label_62d50c:
    // 0x62d50c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62d510:
    // 0x62d510: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62d510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62d514: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d518: 0x0  nop
    ctx->pc = 0x62d518u;
    // NOP
    // 0x62d51c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62d51cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62d520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62D520u;
    {
        const bool branch_taken_0x62d520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D520u;
        // 0x62d524: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d520) {
            ctx->pc = 0x62D52Cu;
            goto label_62d52c;
        }
    }
    ctx->pc = 0x62D528u;
label_62d528:
    // 0x62d528: 0x2b49825  or          $s3, $s5, $s4
    ctx->pc = 0x62d528u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) | GPR_U64(ctx, 20));
label_62d52c:
    // 0x62d52c: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x62d52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
label_62d530:
    // 0x62d530: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x62D530u;
    {
        const bool branch_taken_0x62d530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D530u;
        // 0x62d534: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d530) {
            ctx->pc = 0x62D634u;
            goto label_62d634;
        }
    }
    ctx->pc = 0x62D538u;
    // 0x62d538: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x62d538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62d53c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62d53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62d540: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62d540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62d544: 0x0  nop
    ctx->pc = 0x62d544u;
    // NOP
    // 0x62d548: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62d548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d54c: 0x0  nop
    ctx->pc = 0x62d54cu;
    // NOP
    // 0x62d550: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x62D550u;
    {
        const bool branch_taken_0x62d550 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D550u;
        // 0x62d554: 0x32a30018  andi        $v1, $s5, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d550) {
            ctx->pc = 0x62D634u;
            goto label_62d634;
        }
    }
    ctx->pc = 0x62D558u;
    // 0x62d558: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x62d558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62d55c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x62d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x62d560: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x62D560u;
    {
        const bool branch_taken_0x62d560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D560u;
        // 0x62d564: 0x32830018  andi        $v1, $s4, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d560) {
            ctx->pc = 0x62D5C0u;
            goto label_62d5c0;
        }
    }
    ctx->pc = 0x62D568u;
    // 0x62d568: 0xc6e0000c  lwc1        $f0, 0xC($s7)
    ctx->pc = 0x62d568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d56c: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x62d56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62d570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62d570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62d574: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62d574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62d578: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62d578u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62d57c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x62d57cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d580: 0x0  nop
    ctx->pc = 0x62d580u;
    // NOP
    // 0x62d584: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x62D584u;
    {
        const bool branch_taken_0x62d584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62d584) {
            ctx->pc = 0x62D5C0u;
            goto label_62d5c0;
        }
    }
    ctx->pc = 0x62D58Cu;
    // 0x62d58c: 0x8ee40010  lw          $a0, 0x10($s7)
    ctx->pc = 0x62d58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x62d590: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D590u;
    SET_GPR_U32(ctx, 31, 0x62D598u);
    ctx->pc = 0x62D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D590u;
    // 0x62d594: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D590u, 0x62D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D598u;
label_62d598:
    // 0x62d598: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62d598u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62d59c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62d59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62d5a0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x62D5A0u;
    SET_GPR_U32(ctx, 31, 0x62D5A8u);
    ctx->pc = 0x62D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D5A0u;
    // 0x62d5a4: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x62D5A0u, 0x62D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D5A8u;
label_62d5a8:
    // 0x62d5a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62d5a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62d5ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d5acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d5b0: 0x0  nop
    ctx->pc = 0x62d5b0u;
    // NOP
    // 0x62d5b4: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x62d5b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62d5b8: 0x32830018  andi        $v1, $s4, 0x18
    ctx->pc = 0x62d5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)24);
    // 0x62d5bc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x62d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_62d5c0:
    // 0x62d5c0: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x62D5C0u;
    {
        const bool branch_taken_0x62d5c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62d5c0) {
            ctx->pc = 0x62D5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D5C0u;
            // 0x62d5c4: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D628u;
            goto label_62d628;
        }
    }
    ctx->pc = 0x62D5C8u;
    // 0x62d5c8: 0xc6c0000c  lwc1        $f0, 0xC($s6)
    ctx->pc = 0x62d5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d5cc: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x62d5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62d5d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62d5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62d5d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62d5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62d5d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62d5d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62d5dc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x62d5dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d5e0: 0x0  nop
    ctx->pc = 0x62d5e0u;
    // NOP
    // 0x62d5e4: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x62D5E4u;
    {
        const bool branch_taken_0x62d5e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62d5e4) {
            ctx->pc = 0x62D5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D5E4u;
            // 0x62d5e8: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D628u;
            goto label_62d628;
        }
    }
    ctx->pc = 0x62D5ECu;
    // 0x62d5ec: 0x8ec40010  lw          $a0, 0x10($s6)
    ctx->pc = 0x62d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x62d5f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D5F0u;
    SET_GPR_U32(ctx, 31, 0x62D5F8u);
    ctx->pc = 0x62D5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D5F0u;
    // 0x62d5f4: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D5F0u, 0x62D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D5F8u;
label_62d5f8:
    // 0x62d5f8: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62d5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62d5fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62d5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62d600: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x62D600u;
    SET_GPR_U32(ctx, 31, 0x62D608u);
    ctx->pc = 0x62D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D600u;
    // 0x62d604: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x62D600u, 0x62D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D608u;
label_62d608:
    // 0x62d608: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62d608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62d60c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d610: 0x32a20008  andi        $v0, $s5, 0x8
    ctx->pc = 0x62d610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x62d614: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62d614u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62d618: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62D618u;
    {
        const bool branch_taken_0x62d618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D618u;
        // 0x62d61c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d618) {
            ctx->pc = 0x62D624u;
            goto label_62d624;
        }
    }
    ctx->pc = 0x62D620u;
    // 0x62d620: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x62d620u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_62d624:
    // 0x62d624: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62d628:
    // 0x62d628: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x62d628u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x62d62c: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x62d630: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x62d630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_62d634:
    // 0x62d634: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x62D634u;
    {
        const bool branch_taken_0x62d634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D634u;
        // 0x62d638: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d634) {
            ctx->pc = 0x62D76Cu;
            goto label_62d76c;
        }
    }
    ctx->pc = 0x62D63Cu;
    // 0x62d63c: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x62d63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62d640: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x62d640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x62d644: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62d644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62d648: 0x0  nop
    ctx->pc = 0x62d648u;
    // NOP
    // 0x62d64c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62d64cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62d650: 0x0  nop
    ctx->pc = 0x62d650u;
    // NOP
    // 0x62d654: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x62D654u;
    {
        const bool branch_taken_0x62d654 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62d654) {
            ctx->pc = 0x62D76Cu;
            goto label_62d76c;
        }
    }
    ctx->pc = 0x62D65Cu;
    // 0x62d65c: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x62d65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d660: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D660u;
    SET_GPR_U32(ctx, 31, 0x62D668u);
    ctx->pc = 0x62D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D660u;
    // 0x62d664: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D660u, 0x62D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D668u;
label_62d668:
    // 0x62d668: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x62d668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x62d66c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62d66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62d670: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62d670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62d674: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x62D674u;
    {
        const bool branch_taken_0x62d674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d674) {
            ctx->pc = 0x62D678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D674u;
            // 0x62d678: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D76Cu;
            goto label_62d76c;
        }
    }
    ctx->pc = 0x62D67Cu;
    // 0x62d67c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x62d67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x62d680: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D680u;
    SET_GPR_U32(ctx, 31, 0x62D688u);
    ctx->pc = 0x62D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D680u;
    // 0x62d684: 0x8fc50018  lw          $a1, 0x18($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D680u, 0x62D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D688u;
label_62d688:
    // 0x62d688: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62D688u;
    SET_GPR_U32(ctx, 31, 0x62D690u);
    ctx->pc = 0x62D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D688u;
    // 0x62d68c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62D688u, 0x62D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D690u;
label_62d690:
    // 0x62d690: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62d690u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62d694: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x62d694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x62d698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x62d698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62d69c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x62D69Cu;
    {
        const bool branch_taken_0x62d69c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D69Cu;
        // 0x62d6a0: 0x4600a528  max.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d69c) {
            ctx->pc = 0x62D700u;
            goto label_62d700;
        }
    }
    ctx->pc = 0x62D6A4u;
    // 0x62d6a4: 0x8ee50004  lw          $a1, 0x4($s7)
    ctx->pc = 0x62d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x62d6a8: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x62D6A8u;
    {
        const bool branch_taken_0x62d6a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D6A8u;
        // 0x62d6ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d6a8) {
            ctx->pc = 0x62D700u;
            goto label_62d700;
        }
    }
    ctx->pc = 0x62D6B0u;
    // 0x62d6b0: 0x8ee70018  lw          $a3, 0x18($s7)
    ctx->pc = 0x62d6b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x62d6b4: 0x8ee80014  lw          $t0, 0x14($s7)
    ctx->pc = 0x62d6b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x62d6b8: 0xc6ec0020  lwc1        $f12, 0x20($s7)
    ctx->pc = 0x62d6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d6bc: 0xc18b108  jal         func_62C420
    ctx->pc = 0x62D6BCu;
    SET_GPR_U32(ctx, 31, 0x62D6C4u);
    ctx->pc = 0x62D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D6BCu;
    // 0x62d6c0: 0xc6ed001c  lwc1        $f13, 0x1C($s7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C420u, 0x62D6BCu, 0x62D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D6C4u;
label_62d6c4:
    // 0x62d6c4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x62D6C4u;
    {
        const bool branch_taken_0x62d6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d6c4) {
            ctx->pc = 0x62D6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D6C4u;
            // 0x62d6c8: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D6F8u;
            goto label_62d6f8;
        }
    }
    ctx->pc = 0x62D6CCu;
    // 0x62d6cc: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x62d6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x62d6d0: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x62d6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x62d6d4: 0x8ee50004  lw          $a1, 0x4($s7)
    ctx->pc = 0x62d6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x62d6d8: 0x8ee70018  lw          $a3, 0x18($s7)
    ctx->pc = 0x62d6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x62d6dc: 0x8ee80014  lw          $t0, 0x14($s7)
    ctx->pc = 0x62d6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x62d6e0: 0xc6ec0020  lwc1        $f12, 0x20($s7)
    ctx->pc = 0x62d6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d6e4: 0xc18b108  jal         func_62C420
    ctx->pc = 0x62D6E4u;
    SET_GPR_U32(ctx, 31, 0x62D6ECu);
    ctx->pc = 0x62D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D6E4u;
    // 0x62d6e8: 0xc6ed001c  lwc1        $f13, 0x1C($s7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C420u, 0x62D6E4u, 0x62D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D6ECu;
label_62d6ec:
    // 0x62d6ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D6ECu;
    {
        const bool branch_taken_0x62d6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d6ec) {
            ctx->pc = 0x62D6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D6ECu;
            // 0x62d6f0: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D704u;
            goto label_62d704;
        }
    }
    ctx->pc = 0x62D6F4u;
    // 0x62d6f4: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62d6f8:
    // 0x62d6f8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62d6f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62d6fc: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_62d700:
    // 0x62d700: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x62d700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_62d704:
    // 0x62d704: 0x50800019  beql        $a0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x62D704u;
    {
        const bool branch_taken_0x62d704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d704) {
            ctx->pc = 0x62D708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D704u;
            // 0x62d708: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D76Cu;
            goto label_62d76c;
        }
    }
    ctx->pc = 0x62D70Cu;
    // 0x62d70c: 0x8ec50004  lw          $a1, 0x4($s6)
    ctx->pc = 0x62d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x62d710: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x62D710u;
    {
        const bool branch_taken_0x62d710 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D710u;
        // 0x62d714: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d710) {
            ctx->pc = 0x62D768u;
            goto label_62d768;
        }
    }
    ctx->pc = 0x62D718u;
    // 0x62d718: 0x8ec70018  lw          $a3, 0x18($s6)
    ctx->pc = 0x62d718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x62d71c: 0x8ec80014  lw          $t0, 0x14($s6)
    ctx->pc = 0x62d71cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x62d720: 0xc6cc0020  lwc1        $f12, 0x20($s6)
    ctx->pc = 0x62d720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d724: 0xc18b108  jal         func_62C420
    ctx->pc = 0x62D724u;
    SET_GPR_U32(ctx, 31, 0x62D72Cu);
    ctx->pc = 0x62D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D724u;
    // 0x62d728: 0xc6cd001c  lwc1        $f13, 0x1C($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C420u, 0x62D724u, 0x62D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D72Cu;
label_62d72c:
    // 0x62d72c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x62D72Cu;
    {
        const bool branch_taken_0x62d72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d72c) {
            ctx->pc = 0x62D730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D72Cu;
            // 0x62d730: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D760u;
            goto label_62d760;
        }
    }
    ctx->pc = 0x62D734u;
    // 0x62d734: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x62d734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x62d738: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x62d738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x62d73c: 0x8ec50004  lw          $a1, 0x4($s6)
    ctx->pc = 0x62d73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x62d740: 0x8ec70018  lw          $a3, 0x18($s6)
    ctx->pc = 0x62d740u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x62d744: 0x8ec80014  lw          $t0, 0x14($s6)
    ctx->pc = 0x62d744u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x62d748: 0xc6cc0020  lwc1        $f12, 0x20($s6)
    ctx->pc = 0x62d748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d74c: 0xc18b108  jal         func_62C420
    ctx->pc = 0x62D74Cu;
    SET_GPR_U32(ctx, 31, 0x62D754u);
    ctx->pc = 0x62D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D74Cu;
    // 0x62d750: 0xc6cd001c  lwc1        $f13, 0x1C($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C420u, 0x62D74Cu, 0x62D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D754u;
label_62d754:
    // 0x62d754: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D754u;
    {
        const bool branch_taken_0x62d754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D754u;
        // 0x62d758: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d754) {
            ctx->pc = 0x62D76Cu;
            goto label_62d76c;
        }
    }
    ctx->pc = 0x62D75Cu;
    // 0x62d75c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62d760:
    // 0x62d760: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62d760u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62d764: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_62d768:
    // 0x62d768: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x62d768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_62d76c:
    // 0x62d76c: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x62D76Cu;
    {
        const bool branch_taken_0x62d76c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D76Cu;
        // 0x62d770: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d76c) {
            ctx->pc = 0x62D80Cu;
            goto label_62d80c;
        }
    }
    ctx->pc = 0x62D774u;
    // 0x62d774: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D774u;
    SET_GPR_U32(ctx, 31, 0x62D77Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D774u, 0x62D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D77Cu;
label_62d77c:
    // 0x62d77c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D77Cu;
    {
        const bool branch_taken_0x62d77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d77c) {
            ctx->pc = 0x62D798u;
            goto label_62d798;
        }
    }
    ctx->pc = 0x62D784u;
    // 0x62d784: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D784u;
    SET_GPR_U32(ctx, 31, 0x62D78Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D784u, 0x62D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D78Cu;
label_62d78c:
    // 0x62d78c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62d78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62d790: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x62D790u;
    {
        const bool branch_taken_0x62d790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d790) {
            ctx->pc = 0x62D794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D790u;
            // 0x62d794: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D7F4u;
            goto label_62d7f4;
        }
    }
    ctx->pc = 0x62D798u;
label_62d798:
    // 0x62d798: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D798u;
    SET_GPR_U32(ctx, 31, 0x62D7A0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D798u, 0x62D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D7A0u;
label_62d7a0:
    // 0x62d7a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62D7A0u;
    {
        const bool branch_taken_0x62d7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d7a0) {
            ctx->pc = 0x62D7C4u;
            goto label_62d7c4;
        }
    }
    ctx->pc = 0x62D7A8u;
    // 0x62d7a8: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D7A8u;
    SET_GPR_U32(ctx, 31, 0x62D7B0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D7A8u, 0x62D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D7B0u;
label_62d7b0:
    // 0x62d7b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62d7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62d7b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62D7B4u;
    {
        const bool branch_taken_0x62d7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D7B4u;
        // 0x62d7b8: 0x32a20004  andi        $v0, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d7b4) {
            ctx->pc = 0x62D7C4u;
            goto label_62d7c4;
        }
    }
    ctx->pc = 0x62D7BCu;
    // 0x62d7bc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x62D7BCu;
    {
        const bool branch_taken_0x62d7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62d7bc) {
            ctx->pc = 0x62D7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D7BCu;
            // 0x62d7c0: 0xc640001c  lwc1        $f0, 0x1C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D7F4u;
            goto label_62d7f4;
        }
    }
    ctx->pc = 0x62D7C4u;
label_62d7c4:
    // 0x62d7c4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62D7C4u;
    SET_GPR_U32(ctx, 31, 0x62D7CCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62D7C4u, 0x62D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D7CCu;
label_62d7cc:
    // 0x62d7cc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x62D7CCu;
    {
        const bool branch_taken_0x62d7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D7CCu;
        // 0x62d7d0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d7cc) {
            ctx->pc = 0x62D80Cu;
            goto label_62d80c;
        }
    }
    ctx->pc = 0x62D7D4u;
    // 0x62d7d4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62D7D4u;
    SET_GPR_U32(ctx, 31, 0x62D7DCu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62D7D4u, 0x62D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D7DCu;
label_62d7dc:
    // 0x62d7dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62d7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62d7e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62D7E0u;
    {
        const bool branch_taken_0x62d7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D7E0u;
        // 0x62d7e4: 0x32820004  andi        $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d7e0) {
            ctx->pc = 0x62D808u;
            goto label_62d808;
        }
    }
    ctx->pc = 0x62D7E8u;
    // 0x62d7e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62D7E8u;
    {
        const bool branch_taken_0x62d7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D7E8u;
        // 0x62d7ec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d7e8) {
            ctx->pc = 0x62D80Cu;
            goto label_62d80c;
        }
    }
    ctx->pc = 0x62D7F0u;
    // 0x62d7f0: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62d7f4:
    // 0x62d7f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62d7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62d7f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d7f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d7fc: 0x0  nop
    ctx->pc = 0x62d7fcu;
    // NOP
    // 0x62d800: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62d800u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62d804: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_62d808:
    // 0x62d808: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x62d808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_62d80c:
    // 0x62d80c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x62D80Cu;
    {
        const bool branch_taken_0x62d80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D80Cu;
        // 0x62d810: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d80c) {
            ctx->pc = 0x62D8B8u;
            goto label_62d8b8;
        }
    }
    ctx->pc = 0x62D814u;
    // 0x62d814: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x62d814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d818: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x62d818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x62d81c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d820: 0x3c013daa  lui         $at, 0x3DAA
    ctx->pc = 0x62d820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15786 << 16));
    // 0x62d824: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62d824u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62d828: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62d828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62d82c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x62d82cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x62d830: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x62d830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x62d834: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x62d834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x62d838: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->pc = 0x62d838u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x62d83c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x62D83Cu;
    SET_GPR_U32(ctx, 31, 0x62D844u);
    ctx->pc = 0x62D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D83Cu;
    // 0x62d840: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x62D83Cu, 0x62D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D844u;
label_62d844:
    // 0x62d844: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62D844u;
    {
        const bool branch_taken_0x62d844 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x62D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D844u;
        // 0x62d848: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d844) {
            ctx->pc = 0x62D860u;
            goto label_62d860;
        }
    }
    ctx->pc = 0x62D84Cu;
    // 0x62d84c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62d84cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d850: 0x0  nop
    ctx->pc = 0x62d850u;
    // NOP
    // 0x62d854: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62d854u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62d858: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62D858u;
    {
        const bool branch_taken_0x62d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d858) {
            ctx->pc = 0x62D878u;
            goto label_62d878;
        }
    }
    ctx->pc = 0x62D860u;
label_62d860:
    // 0x62d860: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62d860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62d864: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x62d864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x62d868: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62d868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d86c: 0x0  nop
    ctx->pc = 0x62d86cu;
    // NOP
    // 0x62d870: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62d870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62d874: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x62d874u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_62d878:
    // 0x62d878: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x62d878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x62d87c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x62d87cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x62d880: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62d880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62d884: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x62d884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x62d888: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x62d888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x62d88c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62d88cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x62d890: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x62d890u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x62d894: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D894u;
    SET_GPR_U32(ctx, 31, 0x62D89Cu);
    ctx->pc = 0x62D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D894u;
    // 0x62d898: 0x8fc50018  lw          $a1, 0x18($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D894u, 0x62D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D89Cu;
label_62d89c:
    // 0x62d89c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x62d89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x62d8a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D8A0u;
    {
        const bool branch_taken_0x62d8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D8A0u;
        // 0x62d8a4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d8a0) {
            ctx->pc = 0x62D8B8u;
            goto label_62d8b8;
        }
    }
    ctx->pc = 0x62D8A8u;
    // 0x62d8a8: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d8ac: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62d8acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62d8b0: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x62d8b4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x62d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_62d8b8:
    // 0x62d8b8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x62D8B8u;
    {
        const bool branch_taken_0x62d8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D8B8u;
        // 0x62d8bc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d8b8) {
            ctx->pc = 0x62D968u;
            goto label_62d968;
        }
    }
    ctx->pc = 0x62D8C0u;
    // 0x62d8c0: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x62d8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d8c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62D8C4u;
    SET_GPR_U32(ctx, 31, 0x62D8CCu);
    ctx->pc = 0x62D8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D8C4u;
    // 0x62d8c8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62D8C4u, 0x62D8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D8CCu;
label_62d8cc:
    // 0x62d8cc: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x62d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x62d8d0: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x62d8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x62d8d4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62d8d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62d8d8: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x62D8D8u;
    {
        const bool branch_taken_0x62d8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D8D8u;
        // 0x62d8dc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d8d8) {
            ctx->pc = 0x62D968u;
            goto label_62d968;
        }
    }
    ctx->pc = 0x62D8E0u;
    // 0x62d8e0: 0x26c50008  addiu       $a1, $s6, 0x8
    ctx->pc = 0x62d8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x62d8e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62d8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d8e8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x62d8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d8ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D8ECu;
    SET_GPR_U32(ctx, 31, 0x62D8F4u);
    ctx->pc = 0x62D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D8ECu;
    // 0x62d8f0: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D8ECu, 0x62D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D8F4u;
label_62d8f4:
    // 0x62d8f4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x62d8f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x62d8f8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d8fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D8FCu;
    SET_GPR_U32(ctx, 31, 0x62D904u);
    ctx->pc = 0x62D900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D8FCu;
    // 0x62d900: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D8FCu, 0x62D904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D904u;
label_62d904:
    // 0x62d904: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x62d904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d908: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62d908u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62d90c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x62d90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x62d910: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x62d910u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62d914: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x62D914u;
    {
        const bool branch_taken_0x62d914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D914u;
        // 0x62d918: 0x26e50008  addiu       $a1, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d914) {
            ctx->pc = 0x62D964u;
            goto label_62d964;
        }
    }
    ctx->pc = 0x62D91Cu;
    // 0x62d91c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62d91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d920: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D920u;
    SET_GPR_U32(ctx, 31, 0x62D928u);
    ctx->pc = 0x62D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D920u;
    // 0x62d924: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D920u, 0x62D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D928u;
label_62d928:
    // 0x62d928: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d92c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D92Cu;
    SET_GPR_U32(ctx, 31, 0x62D934u);
    ctx->pc = 0x62D930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D92Cu;
    // 0x62d930: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D92Cu, 0x62D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D934u;
label_62d934:
    // 0x62d934: 0x8fc30018  lw          $v1, 0x18($fp)
    ctx->pc = 0x62d934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x62d938: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62d938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62d93c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x62d93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x62d940: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x62d940u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x62d944: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x62D944u;
    {
        const bool branch_taken_0x62d944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D944u;
        // 0x62d948: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d944) {
            ctx->pc = 0x62D968u;
            goto label_62d968;
        }
    }
    ctx->pc = 0x62D94Cu;
    // 0x62d94c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62d950: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x62d950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x62d954: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62d954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62d958: 0x0  nop
    ctx->pc = 0x62d958u;
    // NOP
    // 0x62d95c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62d95cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62d960: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x62d960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_62d964:
    // 0x62d964: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x62d964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_62d968:
    // 0x62d968: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x62d968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62d96c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x62d96cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62d970: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x62d970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62d974: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x62d974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62d978: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x62d978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62d97c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x62d97cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62d980: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x62d980u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62d984: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x62d984u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62d988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62d988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62d98c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x62d98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62d990: 0x3e00008  jr          $ra
    ctx->pc = 0x62D990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D990u;
        // 0x62d994: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62D990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62D998u;
}
