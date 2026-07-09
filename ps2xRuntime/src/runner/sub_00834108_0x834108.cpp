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

// Function: sub_00834108
// Address: 0x834108 - 0x8344a8
void sub_00834108_0x834108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00834108_0x834108");
#endif

    switch (ctx->pc) {
        case 0x8342c8u: goto label_8342c8;
        case 0x8343acu: goto label_8343ac;
        default: break;
    }

    ctx->pc = 0x834108u;

    // 0x834108: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x834108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83410c: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x83410cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x834110: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x834110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x834114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x834114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834118: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x834118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x83411c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x83411cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x834120: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x834120u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x834124: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x834124u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x834128: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x834128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x83412c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834130: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x834130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x834134: 0x2228024  and         $s0, $s1, $v0
    ctx->pc = 0x834134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x834138: 0x1603000b  bne         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x834138u;
    {
        const bool branch_taken_0x834138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x83413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834138u;
        // 0x83413c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x834138) {
            ctx->pc = 0x834168u;
            goto label_834168;
        }
    }
    ctx->pc = 0x834140u;
    // 0x834140: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x834140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x834144: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x834144u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x834148: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83414c: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x83414cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x834150: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x834150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x834154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834158: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x834158u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x83415c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x83415cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x834160: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x834160u;
    {
        const bool branch_taken_0x834160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834160u;
        // 0x834164: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834160) {
            ctx->pc = 0x834484u;
            goto label_834484;
        }
    }
    ctx->pc = 0x834168u;
label_834168:
    // 0x834168: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x834168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x83416c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83416Cu;
    {
        const bool branch_taken_0x83416c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83416Cu;
        // 0x834170: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83416c) {
            ctx->pc = 0x83418Cu;
            goto label_83418c;
        }
    }
    ctx->pc = 0x834174u;
    // 0x834174: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x834174u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x834178: 0x0  nop
    ctx->pc = 0x834178u;
    // NOP
    // 0x83417c: 0x0  nop
    ctx->pc = 0x83417cu;
    // NOP
    // 0x834180: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x834180u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
    // 0x834184: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x834184u;
    {
        const bool branch_taken_0x834184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834184u;
        // 0x834188: 0xdfb10010  ld          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834184) {
            ctx->pc = 0x83448Cu;
            goto label_83448c;
        }
    }
    ctx->pc = 0x83418Cu;
label_83418c:
    // 0x83418c: 0x3c023eff  lui         $v0, 0x3EFF
    ctx->pc = 0x83418cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
    // 0x834190: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834194: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x834194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x834198: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x834198u;
    {
        const bool branch_taken_0x834198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834198u;
        // 0x83419c: 0x3c0231ff  lui         $v0, 0x31FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12799 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834198) {
            ctx->pc = 0x8342C0u;
            goto label_8342c0;
        }
    }
    ctx->pc = 0x8341A0u;
    // 0x8341a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8341a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8341a4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8341a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8341a8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x8341A8u;
    {
        const bool branch_taken_0x8341a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8341a8) {
            ctx->pc = 0x8341ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8341A8u;
            // 0x8341ac: 0x460c6502  mul.s       $f20, $f12, $f12 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8341DCu;
            goto label_8341dc;
        }
    }
    ctx->pc = 0x8341B0u;
    // 0x8341b0: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x8341b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x8341b4: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x8341b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x8341b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8341b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8341bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8341bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8341c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8341c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8341c4: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x8341c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x8341c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x8341c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8341cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x8341CCu;
    {
        const bool branch_taken_0x8341cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x8341cc) {
            ctx->pc = 0x8341DCu;
            goto label_8341dc;
        }
    }
    ctx->pc = 0x8341D4u;
    // 0x8341d4: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x8341D4u;
    {
        const bool branch_taken_0x8341d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8341D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8341D4u;
        // 0x8341d8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8341d4) {
            ctx->pc = 0x834484u;
            goto label_834484;
        }
    }
    ctx->pc = 0x8341DCu;
label_8341dc:
    // 0x8341dc: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x8341dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x8341e0: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x8341e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x8341e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8341e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8341e8: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x8341e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x8341ec: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x8341ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x8341f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8341f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8341f4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x8341f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x8341f8: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x8341f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x8341fc: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x8341fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x834200: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x834200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x834204: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x834204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x834208: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x834208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x83420c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83420cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834210: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x834210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x834214: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x834214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x834218: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x834218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x83421c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x83421cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x834220: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x834220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x834224: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x834224u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x834228: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x834228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x83422c: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x83422cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834230: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x834230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x834234: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x834234u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x834238: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x83423c: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x83423cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x834240: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x834240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x834244: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x834244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x834248: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x834248u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83424c: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x83424cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x834250: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x834250u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x834254: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x834254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x834258: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x834258u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x83425c: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x83425cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x834260: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x834260u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x834264: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x834264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x834268: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x834268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x83426c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x83426cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x834270: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x834270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x834274: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834274u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834278: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x834278u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83427c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x83427cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x834280: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x834280u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x834284: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834284u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834288: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x834288u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83428c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x83428cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x834290: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x834290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x834294: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834294u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834298: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x834298u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83429c: 0x46030d80  add.s       $f22, $f1, $f3
    ctx->pc = 0x83429cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x8342a0: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x8342a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x8342a4: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x8342a4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x8342a8: 0x0  nop
    ctx->pc = 0x8342a8u;
    // NOP
    // 0x8342ac: 0x0  nop
    ctx->pc = 0x8342acu;
    // NOP
    // 0x8342b0: 0x4616aa03  div.s       $f8, $f21, $f22
    ctx->pc = 0x8342b0u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[8] = ctx->f[21] / ctx->f[22];
    // 0x8342b4: 0x46086002  mul.s       $f0, $f12, $f8
    ctx->pc = 0x8342b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[8]);
    // 0x8342b8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x8342B8u;
    {
        const bool branch_taken_0x8342b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8342BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8342B8u;
        // 0x8342bc: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8342b8) {
            ctx->pc = 0x834484u;
            goto label_834484;
        }
    }
    ctx->pc = 0x8342C0u;
label_8342c0:
    // 0x8342c0: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x8342C0u;
    SET_GPR_U32(ctx, 31, 0x8342C8u);
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x8342C0u, 0x8342C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8342C8u;
label_8342c8:
    // 0x8342c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8342c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8342cc: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x8342ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x8342d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x8342d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x8342d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8342d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8342d8: 0x46005201  sub.s       $f8, $f10, $f0
    ctx->pc = 0x8342d8u;
    ctx->f[8] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
    // 0x8342dc: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x8342dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x8342e0: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x8342e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x8342e4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x8342e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x8342e8: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x8342e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x8342ec: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x8342ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x8342f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8342f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8342f4: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x8342f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x8342f8: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x8342f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x8342fc: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x8342fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x834300: 0x46024502  mul.s       $f20, $f8, $f2
    ctx->pc = 0x834300u;
    ctx->f[20] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
    // 0x834304: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x834304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x834308: 0x3421c62e  ori         $at, $at, 0xC62E
    ctx->pc = 0x834308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50734);
    // 0x83430c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83430cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834310: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x834310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x834314: 0x34213361  ori         $at, $at, 0x3361
    ctx->pc = 0x834314u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13153);
    // 0x834318: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x83431c: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x83431cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x834320: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x834320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x834324: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x834324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x834328: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x834328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x83432c: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x83432cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x834330: 0x3421572d  ori         $at, $at, 0x572D
    ctx->pc = 0x834330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22317);
    // 0x834334: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x834334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x834338: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834338u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x83433c: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x83433cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x834340: 0x3421b090  ori         $at, $at, 0xB090
    ctx->pc = 0x834340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45200);
    // 0x834344: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x834344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x834348: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x834348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x83434c: 0x3421d139  ori         $at, $at, 0xD139
    ctx->pc = 0x83434cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53561);
    // 0x834350: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x834350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x834354: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x834354u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x834358: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x834358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x83435c: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x83435cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x834360: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x834360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x834364: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x834364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x834368: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x834368u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x83436c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x83436cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x834370: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834370u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834374: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x834374u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x834378: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x834378u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x83437c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x83437cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x834380: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834380u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834384: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x834384u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x834388: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x834388u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x83438c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x83438cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x834390: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x834390u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x834394: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x834394u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x834398: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x834398u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x83439c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x83439cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x8343a0: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x8343a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x8343a4: 0xc1e2320  jal         func_788C80
    ctx->pc = 0x8343A4u;
    SET_GPR_U32(ctx, 31, 0x8343ACu);
    ctx->pc = 0x8343A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8343A4u;
    // 0x8343a8: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788C80u, 0x8343A4u, 0x8343ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8343ACu;
label_8343ac:
    // 0x8343ac: 0x3c023f79  lui         $v0, 0x3F79
    ctx->pc = 0x8343acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16249 << 16));
    // 0x8343b0: 0x34429999  ori         $v0, $v0, 0x9999
    ctx->pc = 0x8343b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39321);
    // 0x8343b4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x8343b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8343b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x8343B8u;
    {
        const bool branch_taken_0x8343b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8343BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8343B8u;
        // 0x8343bc: 0x460001c6  mov.s       $f7, $f0 (Delay Slot)
        ctx->f[7] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8343b8) {
            ctx->pc = 0x8343FCu;
            goto label_8343fc;
        }
    }
    ctx->pc = 0x8343C0u;
    // 0x8343c0: 0x0  nop
    ctx->pc = 0x8343c0u;
    // NOP
    // 0x8343c4: 0x0  nop
    ctx->pc = 0x8343c4u;
    // NOP
    // 0x8343c8: 0x4616aa03  div.s       $f8, $f21, $f22
    ctx->pc = 0x8343c8u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[8] = ctx->f[21] / ctx->f[22];
    // 0x8343cc: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x8343ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x8343d0: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x8343d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x8343d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8343d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8343d8: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x8343d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x8343dc: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x8343dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x8343e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8343e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8343e4: 0x46083842  mul.s       $f1, $f7, $f8
    ctx->pc = 0x8343e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x8343e8: 0x46013840  add.s       $f1, $f7, $f1
    ctx->pc = 0x8343e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x8343ec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x8343ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x8343f0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x8343f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x8343f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x8343F4u;
    {
        const bool branch_taken_0x8343f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8343F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8343F4u;
        // 0x8343f8: 0x46011501  sub.s       $f20, $f2, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8343f4) {
            ctx->pc = 0x834478u;
            goto label_834478;
        }
    }
    ctx->pc = 0x8343FCu;
label_8343fc:
    // 0x8343fc: 0x44023800  mfc1        $v0, $f7
    ctx->pc = 0x8343fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x834400: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x834400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834404: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x834404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x834408: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x834408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x83440c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x83440cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x834410: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x834410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x834414: 0x46084002  mul.s       $f0, $f8, $f8
    ctx->pc = 0x834414u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[8]);
    // 0x834418: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x834418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x83441c: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x83441cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x834420: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x834420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x834424: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x834424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x834428: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x834428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x83442c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x83442cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x834430: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x834430u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x834434: 0x46083900  add.s       $f4, $f7, $f8
    ctx->pc = 0x834434u;
    ctx->f[4] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
    // 0x834438: 0x0  nop
    ctx->pc = 0x834438u;
    // NOP
    // 0x83443c: 0x0  nop
    ctx->pc = 0x83443cu;
    // NOP
    // 0x834440: 0x4616a943  div.s       $f5, $f21, $f22
    ctx->pc = 0x834440u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[5] = ctx->f[21] / ctx->f[22];
    // 0x834444: 0x46073840  add.s       $f1, $f7, $f7
    ctx->pc = 0x834444u;
    ctx->f[1] = FPU_ADD_S(ctx->f[7], ctx->f[7]);
    // 0x834448: 0x0  nop
    ctx->pc = 0x834448u;
    // NOP
    // 0x83444c: 0x0  nop
    ctx->pc = 0x83444cu;
    // NOP
    // 0x834450: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x834450u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x834454: 0x46084080  add.s       $f2, $f8, $f8
    ctx->pc = 0x834454u;
    ctx->f[2] = FPU_ADD_S(ctx->f[8], ctx->f[8]);
    // 0x834458: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x834458u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x83445c: 0x46023581  sub.s       $f22, $f6, $f2
    ctx->pc = 0x83445cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x834460: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x834460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x834464: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x834464u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x834468: 0x46030d41  sub.s       $f21, $f1, $f3
    ctx->pc = 0x834468u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x83446c: 0x4616a801  sub.s       $f0, $f21, $f22
    ctx->pc = 0x83446cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x834470: 0x46003501  sub.s       $f20, $f6, $f0
    ctx->pc = 0x834470u;
    ctx->f[20] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x834474: 0x0  nop
    ctx->pc = 0x834474u;
    // NOP
label_834478:
    // 0x834478: 0x1e200002  bgtz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x834478u;
    {
        const bool branch_taken_0x834478 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x83447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834478u;
        // 0x83447c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834478) {
            ctx->pc = 0x834484u;
            goto label_834484;
        }
    }
    ctx->pc = 0x834480u;
    // 0x834480: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x834480u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
label_834484:
    // 0x834484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x834484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x834488: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x834488u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_83448c:
    // 0x83448c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x83448cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x834490: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x834490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x834494: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x834494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x834498: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x834498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x83449c: 0x3e00008  jr          $ra
    ctx->pc = 0x83449Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8344A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83449Cu;
        // 0x8344a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83449Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8344A4u;
    // 0x8344a4: 0x0  nop
    ctx->pc = 0x8344a4u;
    // NOP
}
