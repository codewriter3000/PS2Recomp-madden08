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

// Function: sub_005FD340
// Address: 0x5fd340 - 0x5fe050
void sub_005FD340_0x5fd340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FD340_0x5fd340");
#endif

    switch (ctx->pc) {
        case 0x5fd4a8u: goto label_5fd4a8;
        case 0x5fd4b4u: goto label_5fd4b4;
        case 0x5fd50cu: goto label_5fd50c;
        case 0x5fd518u: goto label_5fd518;
        case 0x5fd570u: goto label_5fd570;
        case 0x5fd57cu: goto label_5fd57c;
        case 0x5fd5c8u: goto label_5fd5c8;
        case 0x5fd6d4u: goto label_5fd6d4;
        case 0x5fd6e0u: goto label_5fd6e0;
        case 0x5fd738u: goto label_5fd738;
        case 0x5fd744u: goto label_5fd744;
        case 0x5fd79cu: goto label_5fd79c;
        case 0x5fd7a8u: goto label_5fd7a8;
        case 0x5fd7f4u: goto label_5fd7f4;
        case 0x5fd800u: goto label_5fd800;
        case 0x5fd80cu: goto label_5fd80c;
        case 0x5fd814u: goto label_5fd814;
        case 0x5fd824u: goto label_5fd824;
        case 0x5fd85cu: goto label_5fd85c;
        case 0x5fd890u: goto label_5fd890;
        case 0x5fd8b0u: goto label_5fd8b0;
        case 0x5fd8d8u: goto label_5fd8d8;
        case 0x5fd8e8u: goto label_5fd8e8;
        case 0x5fd8f8u: goto label_5fd8f8;
        case 0x5fd900u: goto label_5fd900;
        case 0x5fd940u: goto label_5fd940;
        case 0x5fd990u: goto label_5fd990;
        case 0x5fd9a0u: goto label_5fd9a0;
        case 0x5fd9b0u: goto label_5fd9b0;
        case 0x5fd9c4u: goto label_5fd9c4;
        case 0x5fd9d8u: goto label_5fd9d8;
        case 0x5fda4cu: goto label_5fda4c;
        case 0x5fda5cu: goto label_5fda5c;
        case 0x5fdaecu: goto label_5fdaec;
        case 0x5fdaf8u: goto label_5fdaf8;
        case 0x5fdb14u: goto label_5fdb14;
        case 0x5fdb30u: goto label_5fdb30;
        case 0x5fdb88u: goto label_5fdb88;
        case 0x5fdba4u: goto label_5fdba4;
        case 0x5fdbc8u: goto label_5fdbc8;
        case 0x5fdc3cu: goto label_5fdc3c;
        case 0x5fdc54u: goto label_5fdc54;
        case 0x5fdc6cu: goto label_5fdc6c;
        case 0x5fdc88u: goto label_5fdc88;
        case 0x5fdc90u: goto label_5fdc90;
        case 0x5fdcc0u: goto label_5fdcc0;
        case 0x5fdcd0u: goto label_5fdcd0;
        case 0x5fdd3cu: goto label_5fdd3c;
        case 0x5fdd48u: goto label_5fdd48;
        case 0x5fdd54u: goto label_5fdd54;
        case 0x5fddb0u: goto label_5fddb0;
        case 0x5fddd4u: goto label_5fddd4;
        case 0x5fde84u: goto label_5fde84;
        case 0x5fde94u: goto label_5fde94;
        case 0x5fdea0u: goto label_5fdea0;
        case 0x5fdea8u: goto label_5fdea8;
        case 0x5fdeb8u: goto label_5fdeb8;
        case 0x5fdee4u: goto label_5fdee4;
        case 0x5fdef4u: goto label_5fdef4;
        case 0x5fdf08u: goto label_5fdf08;
        case 0x5fdf18u: goto label_5fdf18;
        case 0x5fdf28u: goto label_5fdf28;
        case 0x5fdf3cu: goto label_5fdf3c;
        case 0x5fdf50u: goto label_5fdf50;
        case 0x5fdf98u: goto label_5fdf98;
        case 0x5fdfe0u: goto label_5fdfe0;
        default: break;
    }

    ctx->pc = 0x5fd340u;

    // 0x5fd340: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5fd340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5fd344: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5fd344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5fd348: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5fd348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5fd34c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5fd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5fd350: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5fd350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5fd354: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5fd354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5fd358: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5fd358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd35c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5fd35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5fd360: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5fd360u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd364: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5fd364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5fd368: 0x26710428  addiu       $s1, $s3, 0x428
    ctx->pc = 0x5fd368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1064));
    // 0x5fd36c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5fd36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5fd370: 0x26650b98  addiu       $a1, $s3, 0xB98
    ctx->pc = 0x5fd370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
    // 0x5fd374: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5fd374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5fd378: 0x26770400  addiu       $s7, $s3, 0x400
    ctx->pc = 0x5fd378u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x5fd37c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5fd37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5fd380: 0x26640b14  addiu       $a0, $s3, 0xB14
    ctx->pc = 0x5fd380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2836));
    // 0x5fd384: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x5fd384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5fd388: 0x26920428  addiu       $s2, $s4, 0x428
    ctx->pc = 0x5fd388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 1064));
    // 0x5fd38c: 0x26900b98  addiu       $s0, $s4, 0xB98
    ctx->pc = 0x5fd38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 2968));
    // 0x5fd390: 0x26960b14  addiu       $s6, $s4, 0xB14
    ctx->pc = 0x5fd390u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x5fd394: 0x8e620414  lw          $v0, 0x414($s3)
    ctx->pc = 0x5fd394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x5fd398: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x5fd398u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd39c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5fd39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5fd3a0: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x5fd3a0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5fd3a4: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FD3A4u;
    {
        const bool branch_taken_0x5fd3a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD3A4u;
        // 0x5fd3a8: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd3a4) {
            ctx->pc = 0x5FD3B4u;
            goto label_5fd3b4;
        }
    }
    ctx->pc = 0x5FD3ACu;
    // 0x5fd3ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FD3ACu;
    {
        const bool branch_taken_0x5fd3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD3ACu;
        // 0x5fd3b0: 0x84a2001a  lh          $v0, 0x1A($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd3ac) {
            ctx->pc = 0x5FD3B8u;
            goto label_5fd3b8;
        }
    }
    ctx->pc = 0x5FD3B4u;
label_5fd3b4:
    // 0x5fd3b4: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x5fd3b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
label_5fd3b8:
    // 0x5fd3b8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fd3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fd3bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fd3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd3c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fd3c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd3c4: 0x0  nop
    ctx->pc = 0x5fd3c4u;
    // NOP
    // 0x5fd3c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd3c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd3cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fd3ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fd3d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fd3d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5fd3d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5fd3d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5fd3d8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5fd3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5fd3dc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x5fd3dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5fd3e0: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x5fd3e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5fd3e4: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x5fd3e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5fd3e8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x5fd3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fd3ec: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5fd3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5fd3f0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fd3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fd3f4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fd3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fd3f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5fd3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fd3fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x5fd3fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd400: 0x0  nop
    ctx->pc = 0x5fd400u;
    // NOP
    // 0x5fd404: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5fd404u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5fd408: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd40c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd40cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd410: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fd410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd414: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5fd414u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5fd418: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x5fd418u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5fd41c: 0xe62c0010  swc1        $f12, 0x10($s1)
    ctx->pc = 0x5fd41cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fd420: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x5fd420u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x5fd424: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x5fd424u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5fd428: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x5fd428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5fd42c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x5fd42cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd430: 0x0  nop
    ctx->pc = 0x5fd430u;
    // NOP
    // 0x5fd434: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd438: 0x84a40002  lh          $a0, 0x2($a1)
    ctx->pc = 0x5fd438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5fd43c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5fd43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5fd440: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fd440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd444: 0x0  nop
    ctx->pc = 0x5fd444u;
    // NOP
    // 0x5fd448: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd448u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd44c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5fd44cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd450: 0x0  nop
    ctx->pc = 0x5fd450u;
    // NOP
    // 0x5fd454: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd458: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5fd458u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5fd45c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5fd45cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5fd460: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5fd460u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5fd464: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fd464u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fd468: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x5fd468u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fd46c: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x5fd46cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5fd470: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x5fd470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5fd474: 0x84a40000  lh          $a0, 0x0($a1)
    ctx->pc = 0x5fd474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5fd478: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5fd478u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd47c: 0x0  nop
    ctx->pc = 0x5fd47cu;
    // NOP
    // 0x5fd480: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd484: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5fd484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5fd488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5fd488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5fd48c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5fd48cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x5fd490: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fd490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd494: 0x0  nop
    ctx->pc = 0x5fd494u;
    // NOP
    // 0x5fd498: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd49c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5fd49cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fd4a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD4A0u;
    SET_GPR_U32(ctx, 31, 0x5FD4A8u);
    ctx->pc = 0x5FD4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD4A0u;
    // 0x5fd4a4: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD4A0u, 0x5FD4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD4A8u;
label_5fd4a8:
    // 0x5fd4a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd4ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD4ACu;
    SET_GPR_U32(ctx, 31, 0x5FD4B4u);
    ctx->pc = 0x5FD4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD4ACu;
    // 0x5fd4b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD4ACu, 0x5FD4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD4B4u;
label_5fd4b4:
    // 0x5fd4b4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD4B4u;
    {
        const bool branch_taken_0x5fd4b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD4B4u;
        // 0x5fd4b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd4b4) {
            ctx->pc = 0x5FD4D0u;
            goto label_5fd4d0;
        }
    }
    ctx->pc = 0x5FD4BCu;
    // 0x5fd4bc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd4bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd4c0: 0x0  nop
    ctx->pc = 0x5fd4c0u;
    // NOP
    // 0x5fd4c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd4c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD4C8u;
    {
        const bool branch_taken_0x5fd4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD4C8u;
        // 0x5fd4cc: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd4c8) {
            ctx->pc = 0x5FD4ECu;
            goto label_5fd4ec;
        }
    }
    ctx->pc = 0x5FD4D0u;
label_5fd4d0:
    // 0x5fd4d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd4d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd4d8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd4d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd4dc: 0x0  nop
    ctx->pc = 0x5fd4dcu;
    // NOP
    // 0x5fd4e0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd4e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd4e4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd4e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd4e8: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5fd4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd4ec:
    // 0x5fd4ec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5fd4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd4f0: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd4f4: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd4f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd4f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fd4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd4fc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5fd4fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5fd500: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x5fd500u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x5fd504: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD504u;
    SET_GPR_U32(ctx, 31, 0x5FD50Cu);
    ctx->pc = 0x5FD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD504u;
    // 0x5fd508: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD504u, 0x5FD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD50Cu;
label_5fd50c:
    // 0x5fd50c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd510: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD510u;
    SET_GPR_U32(ctx, 31, 0x5FD518u);
    ctx->pc = 0x5FD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD510u;
    // 0x5fd514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD510u, 0x5FD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD518u;
label_5fd518:
    // 0x5fd518: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD518u;
    {
        const bool branch_taken_0x5fd518 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD518u;
        // 0x5fd51c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd518) {
            ctx->pc = 0x5FD534u;
            goto label_5fd534;
        }
    }
    ctx->pc = 0x5FD520u;
    // 0x5fd520: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd520u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd524: 0x0  nop
    ctx->pc = 0x5fd524u;
    // NOP
    // 0x5fd528: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd52c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD52Cu;
    {
        const bool branch_taken_0x5fd52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD52Cu;
        // 0x5fd530: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd52c) {
            ctx->pc = 0x5FD550u;
            goto label_5fd550;
        }
    }
    ctx->pc = 0x5FD534u;
label_5fd534:
    // 0x5fd534: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd538: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd53c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd53cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd540: 0x0  nop
    ctx->pc = 0x5fd540u;
    // NOP
    // 0x5fd544: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd544u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd548: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd548u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd54c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5fd54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd550:
    // 0x5fd550: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fd550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd554: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd558: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd558u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd55c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fd55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd560: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5fd560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5fd564: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x5fd564u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x5fd568: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD568u;
    SET_GPR_U32(ctx, 31, 0x5FD570u);
    ctx->pc = 0x5FD56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD568u;
    // 0x5fd56c: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD568u, 0x5FD570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD570u;
label_5fd570:
    // 0x5fd570: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd574: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD574u;
    SET_GPR_U32(ctx, 31, 0x5FD57Cu);
    ctx->pc = 0x5FD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD574u;
    // 0x5fd578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD574u, 0x5FD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD57Cu;
label_5fd57c:
    // 0x5fd57c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD57Cu;
    {
        const bool branch_taken_0x5fd57c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD57Cu;
        // 0x5fd580: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd57c) {
            ctx->pc = 0x5FD598u;
            goto label_5fd598;
        }
    }
    ctx->pc = 0x5FD584u;
    // 0x5fd584: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fd584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd588: 0x0  nop
    ctx->pc = 0x5fd588u;
    // NOP
    // 0x5fd58c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd58cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd590: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD590u;
    {
        const bool branch_taken_0x5fd590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD590u;
        // 0x5fd594: 0xc6200018  lwc1        $f0, 0x18($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd590) {
            ctx->pc = 0x5FD5B4u;
            goto label_5fd5b4;
        }
    }
    ctx->pc = 0x5FD598u;
label_5fd598:
    // 0x5fd598: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd59c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd5a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fd5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd5a4: 0x0  nop
    ctx->pc = 0x5fd5a4u;
    // NOP
    // 0x5fd5a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd5a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd5ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fd5acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5fd5b0: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x5fd5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd5b4:
    // 0x5fd5b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5fd5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd5b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5fd5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd5bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5fd5bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fd5c0: 0xc17e924  jal         func_5FA490
    ctx->pc = 0x5FD5C0u;
    SET_GPR_U32(ctx, 31, 0x5FD5C8u);
    ctx->pc = 0x5FD5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD5C0u;
    // 0x5fd5c4: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FA490u, 0x5FD5C0u, 0x5FD5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD5C8u;
label_5fd5c8:
    // 0x5fd5c8: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x5fd5c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5fd5cc: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x5fd5ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fd5d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x5fd5d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd5d4: 0x0  nop
    ctx->pc = 0x5fd5d4u;
    // NOP
    // 0x5fd5d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5fd5d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5fd5dc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fd5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fd5e0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5fd5e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5fd5e4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5fd5e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd5e8: 0x0  nop
    ctx->pc = 0x5fd5e8u;
    // NOP
    // 0x5fd5ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd5ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd5f0: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x5fd5f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5fd5f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fd5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fd5f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5fd5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5fd5fc: 0x46056302  mul.s       $f12, $f12, $f5
    ctx->pc = 0x5fd5fcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x5fd600: 0xc6c20004  lwc1        $f2, 0x4($s6)
    ctx->pc = 0x5fd600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fd604: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x5fd604u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x5fd608: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd60c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd60cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd610: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fd610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fd614: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x5fd614u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x5fd618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fd618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd61c: 0x0  nop
    ctx->pc = 0x5fd61cu;
    // NOP
    // 0x5fd620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd624: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x5fd624u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x5fd628: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5fd628u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5fd62c: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x5fd62cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x5fd630: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x5fd630u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5fd634: 0xe64c0010  swc1        $f12, 0x10($s2)
    ctx->pc = 0x5fd634u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fd638: 0x46036302  mul.s       $f12, $f12, $f3
    ctx->pc = 0x5fd638u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x5fd63c: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x5fd63cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5fd640: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x5fd640u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fd644: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x5fd644u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5fd648: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5fd648u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd64c: 0x0  nop
    ctx->pc = 0x5fd64cu;
    // NOP
    // 0x5fd650: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd654: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x5fd654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5fd658: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5fd658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5fd65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5fd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5fd660: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x5fd660u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x5fd664: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fd664u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd668: 0x0  nop
    ctx->pc = 0x5fd668u;
    // NOP
    // 0x5fd66c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd66cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd670: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5fd670u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fd674: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x5fd674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fd678: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x5fd678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5fd67c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x5fd67cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fd680: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fd680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd684: 0x0  nop
    ctx->pc = 0x5fd684u;
    // NOP
    // 0x5fd688: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fd688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fd68c: 0x86040018  lh          $a0, 0x18($s0)
    ctx->pc = 0x5fd68cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5fd690: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x5fd690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fd694: 0x0  nop
    ctx->pc = 0x5fd694u;
    // NOP
    // 0x5fd698: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5fd698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5fd69c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x5fd69cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5fd6a0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5fd6a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd6a4: 0x0  nop
    ctx->pc = 0x5fd6a4u;
    // NOP
    // 0x5fd6a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd6a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd6ac: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x5fd6acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x5fd6b0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd6b4: 0x0  nop
    ctx->pc = 0x5fd6b4u;
    // NOP
    // 0x5fd6b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd6b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd6bc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x5fd6bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x5fd6c0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5fd6c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5fd6c4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5fd6c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5fd6c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5fd6c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fd6cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD6CCu;
    SET_GPR_U32(ctx, 31, 0x5FD6D4u);
    ctx->pc = 0x5FD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD6CCu;
    // 0x5fd6d0: 0xe6400018  swc1        $f0, 0x18($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD6CCu, 0x5FD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD6D4u;
label_5fd6d4:
    // 0x5fd6d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd6d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD6D8u;
    SET_GPR_U32(ctx, 31, 0x5FD6E0u);
    ctx->pc = 0x5FD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD6D8u;
    // 0x5fd6dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD6D8u, 0x5FD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD6E0u;
label_5fd6e0:
    // 0x5fd6e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD6E0u;
    {
        const bool branch_taken_0x5fd6e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD6E0u;
        // 0x5fd6e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd6e0) {
            ctx->pc = 0x5FD6FCu;
            goto label_5fd6fc;
        }
    }
    ctx->pc = 0x5FD6E8u;
    // 0x5fd6e8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd6ec: 0x0  nop
    ctx->pc = 0x5fd6ecu;
    // NOP
    // 0x5fd6f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd6f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd6f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD6F4u;
    {
        const bool branch_taken_0x5fd6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD6F4u;
        // 0x5fd6f8: 0xc6400010  lwc1        $f0, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd6f4) {
            ctx->pc = 0x5FD718u;
            goto label_5fd718;
        }
    }
    ctx->pc = 0x5FD6FCu;
label_5fd6fc:
    // 0x5fd6fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd700: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd704: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd708: 0x0  nop
    ctx->pc = 0x5fd708u;
    // NOP
    // 0x5fd70c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd70cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd710: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd710u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd714: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fd714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd718:
    // 0x5fd718: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5fd718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd71c: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd720: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd724: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fd724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd728: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5fd728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5fd72c: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x5fd72cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x5fd730: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD730u;
    SET_GPR_U32(ctx, 31, 0x5FD738u);
    ctx->pc = 0x5FD734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD730u;
    // 0x5fd734: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD730u, 0x5FD738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD738u;
label_5fd738:
    // 0x5fd738: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd73c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD73Cu;
    SET_GPR_U32(ctx, 31, 0x5FD744u);
    ctx->pc = 0x5FD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD73Cu;
    // 0x5fd740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD73Cu, 0x5FD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD744u;
label_5fd744:
    // 0x5fd744: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD744u;
    {
        const bool branch_taken_0x5fd744 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD744u;
        // 0x5fd748: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd744) {
            ctx->pc = 0x5FD760u;
            goto label_5fd760;
        }
    }
    ctx->pc = 0x5FD74Cu;
    // 0x5fd74c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd750: 0x0  nop
    ctx->pc = 0x5fd750u;
    // NOP
    // 0x5fd754: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd758: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD758u;
    {
        const bool branch_taken_0x5fd758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD758u;
        // 0x5fd75c: 0xc6400014  lwc1        $f0, 0x14($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd758) {
            ctx->pc = 0x5FD77Cu;
            goto label_5fd77c;
        }
    }
    ctx->pc = 0x5FD760u;
label_5fd760:
    // 0x5fd760: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd764: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd768: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5fd768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd76c: 0x0  nop
    ctx->pc = 0x5fd76cu;
    // NOP
    // 0x5fd770: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5fd770u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5fd774: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd774u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd778: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x5fd778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd77c:
    // 0x5fd77c: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x5fd77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd780: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x5fd780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x5fd784: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5fd784u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5fd788: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fd788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fd78c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5fd78cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5fd790: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x5fd790u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x5fd794: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FD794u;
    SET_GPR_U32(ctx, 31, 0x5FD79Cu);
    ctx->pc = 0x5FD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD794u;
    // 0x5fd798: 0xe6400014  swc1        $f0, 0x14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FD794u, 0x5FD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD79Cu;
label_5fd79c:
    // 0x5fd79c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5fd79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd7a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FD7A0u;
    SET_GPR_U32(ctx, 31, 0x5FD7A8u);
    ctx->pc = 0x5FD7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD7A0u;
    // 0x5fd7a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FD7A0u, 0x5FD7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD7A8u;
label_5fd7a8:
    // 0x5fd7a8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD7A8u;
    {
        const bool branch_taken_0x5fd7a8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD7A8u;
        // 0x5fd7ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd7a8) {
            ctx->pc = 0x5FD7C4u;
            goto label_5fd7c4;
        }
    }
    ctx->pc = 0x5FD7B0u;
    // 0x5fd7b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fd7b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd7b4: 0x0  nop
    ctx->pc = 0x5fd7b4u;
    // NOP
    // 0x5fd7b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd7b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd7bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD7BCu;
    {
        const bool branch_taken_0x5fd7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD7BCu;
        // 0x5fd7c0: 0xc6400018  lwc1        $f0, 0x18($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd7bc) {
            ctx->pc = 0x5FD7E0u;
            goto label_5fd7e0;
        }
    }
    ctx->pc = 0x5FD7C4u;
label_5fd7c4:
    // 0x5fd7c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fd7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fd7c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fd7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fd7cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fd7ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fd7d0: 0x0  nop
    ctx->pc = 0x5fd7d0u;
    // NOP
    // 0x5fd7d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fd7d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fd7d8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fd7d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5fd7dc: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x5fd7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fd7e0:
    // 0x5fd7e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fd7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd7e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5fd7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd7e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5fd7e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fd7ec: 0xc17e924  jal         func_5FA490
    ctx->pc = 0x5FD7ECu;
    SET_GPR_U32(ctx, 31, 0x5FD7F4u);
    ctx->pc = 0x5FD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD7ECu;
    // 0x5fd7f0: 0xe6400018  swc1        $f0, 0x18($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FA490u, 0x5FD7ECu, 0x5FD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD7F4u;
label_5fd7f4:
    // 0x5fd7f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fd7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd7f8: 0xc17e960  jal         func_5FA580
    ctx->pc = 0x5FD7F8u;
    SET_GPR_U32(ctx, 31, 0x5FD800u);
    ctx->pc = 0x5FD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD7F8u;
    // 0x5fd7fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FA580u, 0x5FD7F8u, 0x5FD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD800u;
label_5fd800:
    // 0x5fd800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fd800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd804: 0xc17e9cc  jal         func_5FA730
    ctx->pc = 0x5FD804u;
    SET_GPR_U32(ctx, 31, 0x5FD80Cu);
    ctx->pc = 0x5FD808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD804u;
    // 0x5fd808: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FA730u, 0x5FD804u, 0x5FD80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD80Cu;
label_5fd80c:
    // 0x5fd80c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x5FD80Cu;
    SET_GPR_U32(ctx, 31, 0x5FD814u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x5FD80Cu, 0x5FD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD814u;
label_5fd814:
    // 0x5fd814: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5FD814u;
    {
        const bool branch_taken_0x5fd814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fd814) {
            ctx->pc = 0x5FD8C8u;
            goto label_5fd8c8;
        }
    }
    ctx->pc = 0x5FD81Cu;
    // 0x5fd81c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5FD81Cu;
    SET_GPR_U32(ctx, 31, 0x5FD824u);
    ctx->pc = 0x5FD820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD81Cu;
    // 0x5fd820: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5FD81Cu, 0x5FD824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD824u;
label_5fd824:
    // 0x5fd824: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5FD824u;
    {
        const bool branch_taken_0x5fd824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd824) {
            ctx->pc = 0x5FD854u;
            goto label_5fd854;
        }
    }
    ctx->pc = 0x5FD82Cu;
    // 0x5fd82c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5fd82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fd830: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5fd830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd834: 0xc6220018  lwc1        $f2, 0x18($s1)
    ctx->pc = 0x5fd834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fd838: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5fd838u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5fd83c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fd83cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5fd840: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd840u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd844: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x5fd844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fd848: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x5fd848u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fd84c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5FD84Cu;
    {
        const bool branch_taken_0x5fd84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD84Cu;
        // 0x5fd850: 0xe6220018  swc1        $f2, 0x18($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd84c) {
            ctx->pc = 0x5FD888u;
            goto label_5fd888;
        }
    }
    ctx->pc = 0x5FD854u;
label_5fd854:
    // 0x5fd854: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5FD854u;
    SET_GPR_U32(ctx, 31, 0x5FD85Cu);
    ctx->pc = 0x5FD858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD854u;
    // 0x5fd858: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5FD854u, 0x5FD85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD85Cu;
label_5fd85c:
    // 0x5fd85c: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5FD85Cu;
    {
        const bool branch_taken_0x5fd85c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd85c) {
            ctx->pc = 0x5FD888u;
            goto label_5fd888;
        }
    }
    ctx->pc = 0x5FD864u;
    // 0x5fd864: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fd864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fd868: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5fd868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd86c: 0xc6420018  lwc1        $f2, 0x18($s2)
    ctx->pc = 0x5fd86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fd870: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5fd870u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5fd874: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fd874u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5fd878: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5fd878u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x5fd87c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5fd87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fd880: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5fd880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fd884: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x5fd884u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
label_5fd888:
    // 0x5fd888: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5FD888u;
    SET_GPR_U32(ctx, 31, 0x5FD890u);
    ctx->pc = 0x5FD88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD888u;
    // 0x5fd88c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5FD888u, 0x5FD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD890u;
label_5fd890:
    // 0x5fd890: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FD890u;
    {
        const bool branch_taken_0x5fd890 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd890) {
            ctx->pc = 0x5FD8A8u;
            goto label_5fd8a8;
        }
    }
    ctx->pc = 0x5FD898u;
    // 0x5fd898: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5fd898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5fd89c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fd89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd8a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5FD8A0u;
    {
        const bool branch_taken_0x5fd8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD8A0u;
        // 0x5fd8a4: 0xc6210010  lwc1        $f1, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd8a0) {
            ctx->pc = 0x5FD914u;
            goto label_5fd914;
        }
    }
    ctx->pc = 0x5FD8A8u;
label_5fd8a8:
    // 0x5fd8a8: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5FD8A8u;
    SET_GPR_U32(ctx, 31, 0x5FD8B0u);
    ctx->pc = 0x5FD8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD8A8u;
    // 0x5fd8ac: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5FD8A8u, 0x5FD8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD8B0u;
label_5fd8b0:
    // 0x5fd8b0: 0x16020062  bne         $s0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x5FD8B0u;
    {
        const bool branch_taken_0x5fd8b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd8b0) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD8B8u;
    // 0x5fd8b8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5fd8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5fd8bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fd8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd8c0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5FD8C0u;
    {
        const bool branch_taken_0x5fd8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD8C0u;
        // 0x5fd8c4: 0xc6410010  lwc1        $f1, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd8c0) {
            ctx->pc = 0x5FD954u;
            goto label_5fd954;
        }
    }
    ctx->pc = 0x5FD8C8u;
label_5fd8c8:
    // 0x5fd8c8: 0x16a0002b  bnez        $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x5FD8C8u;
    {
        const bool branch_taken_0x5fd8c8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD8C8u;
        // 0x5fd8cc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd8c8) {
            ctx->pc = 0x5FD978u;
            goto label_5fd978;
        }
    }
    ctx->pc = 0x5FD8D0u;
    // 0x5fd8d0: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5FD8D0u;
    SET_GPR_U32(ctx, 31, 0x5FD8D8u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5FD8D0u, 0x5FD8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD8D8u;
label_5fd8d8:
    // 0x5fd8d8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5FD8D8u;
    {
        const bool branch_taken_0x5fd8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD8D8u;
        // 0x5fd8dc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd8d8) {
            ctx->pc = 0x5FD978u;
            goto label_5fd978;
        }
    }
    ctx->pc = 0x5FD8E0u;
    // 0x5fd8e0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5FD8E0u;
    SET_GPR_U32(ctx, 31, 0x5FD8E8u);
    ctx->pc = 0x5FD8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD8E0u;
    // 0x5fd8e4: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5FD8E0u, 0x5FD8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD8E8u;
label_5fd8e8:
    // 0x5fd8e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FD8E8u;
    {
        const bool branch_taken_0x5fd8e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5fd8e8) {
            ctx->pc = 0x5FD8F8u;
            goto label_5fd8f8;
        }
    }
    ctx->pc = 0x5FD8F0u;
    // 0x5fd8f0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5FD8F0u;
    SET_GPR_U32(ctx, 31, 0x5FD8F8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5FD8F0u, 0x5FD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD8F8u;
label_5fd8f8:
    // 0x5fd8f8: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5FD8F8u;
    SET_GPR_U32(ctx, 31, 0x5FD900u);
    ctx->pc = 0x5FD8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD8F8u;
    // 0x5fd8fc: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5FD8F8u, 0x5FD900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD900u;
label_5fd900:
    // 0x5fd900: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FD900u;
    {
        const bool branch_taken_0x5fd900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd900) {
            ctx->pc = 0x5FD938u;
            goto label_5fd938;
        }
    }
    ctx->pc = 0x5FD908u;
    // 0x5fd908: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x5fd908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x5fd90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fd90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd910: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5fd910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fd914:
    // 0x5fd914: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x5fd914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fd918: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x5fd918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fd91c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fd91cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fd920: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fd920u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fd924: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fd924u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fd928: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x5fd928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fd92c: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x5fd92cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fd930: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x5FD930u;
    {
        const bool branch_taken_0x5fd930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD930u;
        // 0x5fd934: 0xe6230018  swc1        $f3, 0x18($s1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd930) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD938u;
label_5fd938:
    // 0x5fd938: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5FD938u;
    SET_GPR_U32(ctx, 31, 0x5FD940u);
    ctx->pc = 0x5FD93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD938u;
    // 0x5fd93c: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5FD938u, 0x5FD940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD940u;
label_5fd940:
    // 0x5fd940: 0x1602003e  bne         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5FD940u;
    {
        const bool branch_taken_0x5fd940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fd940) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD948u;
    // 0x5fd948: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x5fd948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x5fd94c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fd94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fd950: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x5fd950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fd954:
    // 0x5fd954: 0xc6420014  lwc1        $f2, 0x14($s2)
    ctx->pc = 0x5fd954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fd958: 0xc6430018  lwc1        $f3, 0x18($s2)
    ctx->pc = 0x5fd958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fd95c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fd95cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fd960: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fd960u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fd964: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fd964u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fd968: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x5fd968u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fd96c: 0xe6420014  swc1        $f2, 0x14($s2)
    ctx->pc = 0x5fd96cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fd970: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x5FD970u;
    {
        const bool branch_taken_0x5fd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD970u;
        // 0x5fd974: 0xe6430018  swc1        $f3, 0x18($s2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd970) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD978u;
label_5fd978:
    // 0x5fd978: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5fd978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5fd97c: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x5fd97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5fd980: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5FD980u;
    {
        const bool branch_taken_0x5fd980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fd980) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD988u;
    // 0x5fd988: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5FD988u;
    SET_GPR_U32(ctx, 31, 0x5FD990u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5FD988u, 0x5FD990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD990u;
label_5fd990:
    // 0x5fd990: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FD990u;
    {
        const bool branch_taken_0x5fd990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD990u;
        // 0x5fd994: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd990) {
            ctx->pc = 0x5FD9E4u;
            goto label_5fd9e4;
        }
    }
    ctx->pc = 0x5FD998u;
    // 0x5fd998: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FD998u;
    SET_GPR_U32(ctx, 31, 0x5FD9A0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FD998u, 0x5FD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD9A0u;
label_5fd9a0:
    // 0x5fd9a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FD9A0u;
    {
        const bool branch_taken_0x5fd9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD9A0u;
        // 0x5fd9a4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd9a0) {
            ctx->pc = 0x5FD9E4u;
            goto label_5fd9e4;
        }
    }
    ctx->pc = 0x5FD9A8u;
    // 0x5fd9a8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FD9A8u;
    SET_GPR_U32(ctx, 31, 0x5FD9B0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FD9A8u, 0x5FD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD9B0u;
label_5fd9b0:
    // 0x5fd9b0: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5fd9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5fd9b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fd9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd9b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5fd9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fd9bc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FD9BCu;
    SET_GPR_U32(ctx, 31, 0x5FD9C4u);
    ctx->pc = 0x5FD9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD9BCu;
    // 0x5fd9c0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FD9BCu, 0x5FD9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD9C4u;
label_5fd9c4:
    // 0x5fd9c4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5fd9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fd9c8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD9C8u;
    {
        const bool branch_taken_0x5fd9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD9C8u;
        // 0x5fd9cc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd9c8) {
            ctx->pc = 0x5FD9E4u;
            goto label_5fd9e4;
        }
    }
    ctx->pc = 0x5FD9D0u;
    // 0x5fd9d0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FD9D0u;
    SET_GPR_U32(ctx, 31, 0x5FD9D8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FD9D0u, 0x5FD9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD9D8u;
label_5fd9d8:
    // 0x5fd9d8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5fd9d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5fd9dc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5FD9DCu;
    {
        const bool branch_taken_0x5fd9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD9DCu;
        // 0x5fd9e0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd9dc) {
            ctx->pc = 0x5FDA3Cu;
            goto label_5fda3c;
        }
    }
    ctx->pc = 0x5FD9E4u;
label_5fd9e4:
    // 0x5fd9e4: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x5fd9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x5fd9e8: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x5fd9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x5fd9ec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5fd9ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5fd9f0: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x5fd9f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5fd9f4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x5fd9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fd9f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fd9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fd9fc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5fd9fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5fda00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5fda00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fda04: 0xc6230010  lwc1        $f3, 0x10($s1)
    ctx->pc = 0x5fda04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fda08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fda08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fda0c: 0x0  nop
    ctx->pc = 0x5fda0cu;
    // NOP
    // 0x5fda10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fda10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fda14: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x5fda14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fda18: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fda18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fda1c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x5fda1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x5fda20: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x5fda20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x5fda24: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fda24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fda28: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fda28u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fda2c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fda2cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fda30: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x5fda30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x5fda34: 0xe6230010  swc1        $f3, 0x10($s1)
    ctx->pc = 0x5fda34u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fda38: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x5fda38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_5fda3c:
    // 0x5fda3c: 0x12a00044  beqz        $s5, . + 4 + (0x44 << 2)
    ctx->pc = 0x5FDA3Cu;
    {
        const bool branch_taken_0x5fda3c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDA3Cu;
        // 0x5fda40: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fda3c) {
            ctx->pc = 0x5FDB50u;
            goto label_5fdb50;
        }
    }
    ctx->pc = 0x5FDA44u;
    // 0x5fda44: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FDA44u;
    SET_GPR_U32(ctx, 31, 0x5FDA4Cu);
    ctx->pc = 0x5FDA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDA44u;
    // 0x5fda48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FDA44u, 0x5FDA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDA4Cu;
label_5fda4c:
    // 0x5fda4c: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5FDA4Cu;
    {
        const bool branch_taken_0x5fda4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDA4Cu;
        // 0x5fda50: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fda4c) {
            ctx->pc = 0x5FDB50u;
            goto label_5fdb50;
        }
    }
    ctx->pc = 0x5FDA54u;
    // 0x5fda54: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDA54u;
    SET_GPR_U32(ctx, 31, 0x5FDA5Cu);
    ctx->pc = 0x5FDA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDA54u;
    // 0x5fda58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDA54u, 0x5FDA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDA5Cu;
label_5fda5c:
    // 0x5fda5c: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x5fda5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fda60: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5fda60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5fda64: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fda64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fda68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fda68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fda6c: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x5fda6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x5fda70: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x5fda70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fda74: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fda74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fda78: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5fda78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5fda7c: 0xe6410018  swc1        $f1, 0x18($s2)
    ctx->pc = 0x5fda7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x5fda80: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x5fda80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x5fda84: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FDA84u;
    {
        const bool branch_taken_0x5fda84 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDA84u;
        // 0x5fda88: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fda84) {
            ctx->pc = 0x5FDAA0u;
            goto label_5fdaa0;
        }
    }
    ctx->pc = 0x5FDA8Cu;
    // 0x5fda8c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5fda8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fda90: 0x0  nop
    ctx->pc = 0x5fda90u;
    // NOP
    // 0x5fda94: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5fda94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5fda98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FDA98u;
    {
        const bool branch_taken_0x5fda98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fda98) {
            ctx->pc = 0x5FDAB8u;
            goto label_5fdab8;
        }
    }
    ctx->pc = 0x5FDAA0u;
label_5fdaa0:
    // 0x5fdaa0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fdaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fdaa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fdaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fdaa8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5fdaa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fdaac: 0x0  nop
    ctx->pc = 0x5fdaacu;
    // NOP
    // 0x5fdab0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5fdab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5fdab4: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x5fdab4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_5fdab8:
    // 0x5fdab8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x5fdab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x5fdabc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fdabcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fdac0: 0x3c013bb6  lui         $at, 0x3BB6
    ctx->pc = 0x5fdac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15286 << 16));
    // 0x5fdac4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x5fdac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x5fdac8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdacc: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x5fdaccu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x5fdad0: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x5fdad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x5fdad4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5fdad4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5fdad8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5fdad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5fdadc: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x5fdadcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x5fdae0: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x5fdae0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5fdae4: 0xc1867f2  jal         func_619FC8
    ctx->pc = 0x5FDAE4u;
    SET_GPR_U32(ctx, 31, 0x5FDAECu);
    ctx->pc = 0x5FDAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDAE4u;
    // 0x5fdae8: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619FC8u, 0x5FDAE4u, 0x5FDAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDAECu;
label_5fdaec:
    // 0x5fdaec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5fdaecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5fdaf0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDAF0u;
    SET_GPR_U32(ctx, 31, 0x5FDAF8u);
    ctx->pc = 0x5FDAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDAF0u;
    // 0x5fdaf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDAF0u, 0x5FDAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDAF8u;
label_5fdaf8:
    // 0x5fdaf8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdaf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdafc: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5fdafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdb00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdb04: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5fdb04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdb08: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5fdb08u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fdb0c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDB0Cu;
    SET_GPR_U32(ctx, 31, 0x5FDB14u);
    ctx->pc = 0x5FDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDB0Cu;
    // 0x5fdb10: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDB0Cu, 0x5FDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDB14u;
label_5fdb14:
    // 0x5fdb14: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdb14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdb18: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5fdb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdb20: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5fdb20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdb24: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5fdb24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fdb28: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDB28u;
    SET_GPR_U32(ctx, 31, 0x5FDB30u);
    ctx->pc = 0x5FDB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDB28u;
    // 0x5fdb2c: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDB28u, 0x5FDB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDB30u;
label_5fdb30:
    // 0x5fdb30: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5fdb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5fdb34: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fdb34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fdb38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fdb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fdb3c: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fdb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdb40: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5fdb40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5fdb44: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdb44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdb48: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5FDB48u;
    {
        const bool branch_taken_0x5fdb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDB48u;
        // 0x5fdb4c: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdb48) {
            ctx->pc = 0x5FDC74u;
            goto label_5fdc74;
        }
    }
    ctx->pc = 0x5FDB50u;
label_5fdb50:
    // 0x5fdb50: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x5fdb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x5fdb54: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x5fdb54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x5fdb58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdb5c: 0xc66201cc  lwc1        $f2, 0x1CC($s3)
    ctx->pc = 0x5fdb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fdb60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fdb60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fdb64: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5fdb64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fdb68: 0x0  nop
    ctx->pc = 0x5fdb68u;
    // NOP
    // 0x5fdb6c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5FDB6Cu;
    {
        const bool branch_taken_0x5fdb6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fdb6c) {
            ctx->pc = 0x5FDBB8u;
            goto label_5fdbb8;
        }
    }
    ctx->pc = 0x5FDB74u;
    // 0x5fdb74: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5fdb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5fdb78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5fdb78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5fdb7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5fdb7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fdb80: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDB80u;
    SET_GPR_U32(ctx, 31, 0x5FDB88u);
    ctx->pc = 0x5FDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDB80u;
    // 0x5fdb84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDB80u, 0x5FDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDB88u;
label_5fdb88:
    // 0x5fdb88: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x5fdb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fdb8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdb90: 0x46141042  mul.s       $f1, $f2, $f20
    ctx->pc = 0x5fdb90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x5fdb94: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fdb94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdb98: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x5fdb98u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x5fdb9c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDB9Cu;
    SET_GPR_U32(ctx, 31, 0x5FDBA4u);
    ctx->pc = 0x5FDBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDB9Cu;
    // 0x5fdba0: 0xe6220010  swc1        $f2, 0x10($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDB9Cu, 0x5FDBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDBA4u;
label_5fdba4:
    // 0x5fdba4: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fdba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdba8: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x5fdba8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5fdbac: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5fdbacu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdbb0: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x5fdbb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x5fdbb4: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x5fdbb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_5fdbb8:
    // 0x5fdbb8: 0x52a00031  beql        $s5, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x5FDBB8u;
    {
        const bool branch_taken_0x5fdbb8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdbb8) {
            ctx->pc = 0x5FDBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDBB8u;
            // 0x5fdbbc: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDC80u;
            goto label_5fdc80;
        }
    }
    ctx->pc = 0x5FDBC0u;
    // 0x5fdbc0: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5FDBC0u;
    SET_GPR_U32(ctx, 31, 0x5FDBC8u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5FDBC0u, 0x5FDBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDBC8u;
label_5fdbc8:
    // 0x5fdbc8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5FDBC8u;
    {
        const bool branch_taken_0x5fdbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDBC8u;
        // 0x5fdbcc: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdbc8) {
            ctx->pc = 0x5FDC7Cu;
            goto label_5fdc7c;
        }
    }
    ctx->pc = 0x5FDBD0u;
    // 0x5fdbd0: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x5fdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x5fdbd4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FDBD4u;
    {
        const bool branch_taken_0x5fdbd4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5FDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDBD4u;
        // 0x5fdbd8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdbd4) {
            ctx->pc = 0x5FDBF0u;
            goto label_5fdbf0;
        }
    }
    ctx->pc = 0x5FDBDCu;
    // 0x5fdbdc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5fdbdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fdbe0: 0x0  nop
    ctx->pc = 0x5fdbe0u;
    // NOP
    // 0x5fdbe4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5fdbe4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5fdbe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FDBE8u;
    {
        const bool branch_taken_0x5fdbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdbe8) {
            ctx->pc = 0x5FDC08u;
            goto label_5fdc08;
        }
    }
    ctx->pc = 0x5FDBF0u;
label_5fdbf0:
    // 0x5fdbf0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5fdbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5fdbf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fdbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fdbf8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5fdbf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fdbfc: 0x0  nop
    ctx->pc = 0x5fdbfcu;
    // NOP
    // 0x5fdc00: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5fdc00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5fdc04: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x5fdc04u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_5fdc08:
    // 0x5fdc08: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x5fdc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x5fdc0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fdc0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fdc10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdc14: 0x3c013b5a  lui         $at, 0x3B5A
    ctx->pc = 0x5fdc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15194 << 16));
    // 0x5fdc18: 0x3421740e  ori         $at, $at, 0x740E
    ctx->pc = 0x5fdc18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29710);
    // 0x5fdc1c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fdc1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fdc20: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x5fdc20u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x5fdc24: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x5fdc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x5fdc28: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5fdc28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5fdc2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdc2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdc30: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x5fdc30u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x5fdc34: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDC34u;
    SET_GPR_U32(ctx, 31, 0x5FDC3Cu);
    ctx->pc = 0x5FDC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDC34u;
    // 0x5fdc38: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDC34u, 0x5FDC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDC3Cu;
label_5fdc3c:
    // 0x5fdc3c: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x5fdc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdc40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdc44: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdc44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdc48: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5fdc48u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fdc4c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDC4Cu;
    SET_GPR_U32(ctx, 31, 0x5FDC54u);
    ctx->pc = 0x5FDC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDC4Cu;
    // 0x5fdc50: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDC4Cu, 0x5FDC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDC54u;
label_5fdc54:
    // 0x5fdc54: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdc54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdc58: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5fdc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdc5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdc60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5fdc60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fdc64: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FDC64u;
    SET_GPR_U32(ctx, 31, 0x5FDC6Cu);
    ctx->pc = 0x5FDC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDC64u;
    // 0x5fdc68: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FDC64u, 0x5FDC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDC6Cu;
label_5fdc6c:
    // 0x5fdc6c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5fdc6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5fdc70: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fdc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fdc74:
    // 0x5fdc74: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5fdc74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fdc78: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x5fdc78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_5fdc7c:
    // 0x5fdc7c: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5fdc7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_5fdc80:
    // 0x5fdc80: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FDC80u;
    SET_GPR_U32(ctx, 31, 0x5FDC88u);
    ctx->pc = 0x5FDC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDC80u;
    // 0x5fdc84: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FDC80u, 0x5FDC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDC88u;
label_5fdc88:
    // 0x5fdc88: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FDC88u;
    SET_GPR_U32(ctx, 31, 0x5FDC90u);
    ctx->pc = 0x5FDC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDC88u;
    // 0x5fdc8c: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FDC88u, 0x5FDC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDC90u;
label_5fdc90:
    // 0x5fdc90: 0x54500021  bnel        $v0, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5FDC90u;
    {
        const bool branch_taken_0x5fdc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5fdc90) {
            ctx->pc = 0x5FDC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDC90u;
            // 0x5fdc94: 0x92820008  lbu         $v0, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDD18u;
            goto label_5fdd18;
        }
    }
    ctx->pc = 0x5FDC98u;
    // 0x5fdc98: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fdc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fdc9c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5fdc9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5fdca0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fdca0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fdca4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdca8: 0x0  nop
    ctx->pc = 0x5fdca8u;
    // NOP
    // 0x5fdcac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fdcacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fdcb0: 0x16a0003d  bnez        $s5, . + 4 + (0x3D << 2)
    ctx->pc = 0x5FDCB0u;
    {
        const bool branch_taken_0x5fdcb0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDCB0u;
        // 0x5fdcb4: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdcb0) {
            ctx->pc = 0x5FDDA8u;
            goto label_5fdda8;
        }
    }
    ctx->pc = 0x5FDCB8u;
    // 0x5fdcb8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FDCB8u;
    SET_GPR_U32(ctx, 31, 0x5FDCC0u);
    ctx->pc = 0x5FDCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDCB8u;
    // 0x5fdcbc: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FDCB8u, 0x5FDCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDCC0u;
label_5fdcc0:
    // 0x5fdcc0: 0x10500037  beq         $v0, $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5FDCC0u;
    {
        const bool branch_taken_0x5fdcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5fdcc0) {
            ctx->pc = 0x5FDDA0u;
            goto label_5fdda0;
        }
    }
    ctx->pc = 0x5FDCC8u;
    // 0x5fdcc8: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x5FDCC8u;
    SET_GPR_U32(ctx, 31, 0x5FDCD0u);
    ctx->pc = 0x5FDCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDCC8u;
    // 0x5fdccc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x5FDCC8u, 0x5FDCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDCD0u;
label_5fdcd0:
    // 0x5fdcd0: 0xc6460010  lwc1        $f6, 0x10($s2)
    ctx->pc = 0x5fdcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5fdcd4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5fdcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5fdcd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdcdc: 0xc6440014  lwc1        $f4, 0x14($s2)
    ctx->pc = 0x5fdcdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5fdce0: 0xc6450018  lwc1        $f5, 0x18($s2)
    ctx->pc = 0x5fdce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5fdce4: 0x46013082  mul.s       $f2, $f6, $f1
    ctx->pc = 0x5fdce4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x5fdce8: 0x460120c2  mul.s       $f3, $f4, $f1
    ctx->pc = 0x5fdce8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x5fdcec: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x5fdcecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x5fdcf0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fdcf0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fdcf4: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fdcf4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fdcf8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fdcf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdcfc: 0x46023180  add.s       $f6, $f6, $f2
    ctx->pc = 0x5fdcfcu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x5fdd00: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x5fdd00u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x5fdd04: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x5fdd04u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x5fdd08: 0xe6460010  swc1        $f6, 0x10($s2)
    ctx->pc = 0x5fdd08u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fdd0c: 0xe6440014  swc1        $f4, 0x14($s2)
    ctx->pc = 0x5fdd0cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fdd10: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5FDD10u;
    {
        const bool branch_taken_0x5fdd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDD10u;
        // 0x5fdd14: 0xe6450018  swc1        $f5, 0x18($s2) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdd10) {
            ctx->pc = 0x5FDDA0u;
            goto label_5fdda0;
        }
    }
    ctx->pc = 0x5FDD18u;
label_5fdd18:
    // 0x5fdd18: 0x10500021  beq         $v0, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5FDD18u;
    {
        const bool branch_taken_0x5fdd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5fdd18) {
            ctx->pc = 0x5FDDA0u;
            goto label_5fdda0;
        }
    }
    ctx->pc = 0x5FDD20u;
    // 0x5fdd20: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x5fdd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5fdd24: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5fdd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5fdd28: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FDD28u;
    {
        const bool branch_taken_0x5fdd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDD28u;
        // 0x5fdd2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdd28) {
            ctx->pc = 0x5FDDA0u;
            goto label_5fdda0;
        }
    }
    ctx->pc = 0x5FDD30u;
    // 0x5fdd30: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x5fdd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5fdd34: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FDD34u;
    SET_GPR_U32(ctx, 31, 0x5FDD3Cu);
    ctx->pc = 0x5FDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDD34u;
    // 0x5fdd38: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FDD34u, 0x5FDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDD3Cu;
label_5fdd3c:
    // 0x5fdd3c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5fdd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5fdd40: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FDD40u;
    SET_GPR_U32(ctx, 31, 0x5FDD48u);
    ctx->pc = 0x5FDD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDD40u;
    // 0x5fdd44: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FDD40u, 0x5FDD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDD48u;
label_5fdd48:
    // 0x5fdd48: 0x8e85020c  lw          $a1, 0x20C($s4)
    ctx->pc = 0x5fdd48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 524)));
    // 0x5fdd4c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FDD4Cu;
    SET_GPR_U32(ctx, 31, 0x5FDD54u);
    ctx->pc = 0x5FDD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDD4Cu;
    // 0x5fdd50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FDD4Cu, 0x5FDD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDD54u;
label_5fdd54:
    // 0x5fdd54: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5fdd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5fdd58: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x5fdd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x5fdd5c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fdd5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fdd60: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FDD60u;
    {
        const bool branch_taken_0x5fdd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fdd60) {
            ctx->pc = 0x5FDD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDD60u;
            // 0x5fdd64: 0xc6400014  lwc1        $f0, 0x14($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDD88u;
            goto label_5fdd88;
        }
    }
    ctx->pc = 0x5FDD68u;
    // 0x5fdd68: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fdd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fdd6c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5fdd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5fdd70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fdd70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fdd74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdd74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdd78: 0x0  nop
    ctx->pc = 0x5fdd78u;
    // NOP
    // 0x5fdd7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fdd7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fdd80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FDD80u;
    {
        const bool branch_taken_0x5fdd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDD80u;
        // 0x5fdd84: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdd80) {
            ctx->pc = 0x5FDDA0u;
            goto label_5fdda0;
        }
    }
    ctx->pc = 0x5FDD88u;
label_5fdd88:
    // 0x5fdd88: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5fdd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5fdd8c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fdd8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fdd90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdd94: 0x0  nop
    ctx->pc = 0x5fdd94u;
    // NOP
    // 0x5fdd98: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fdd98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fdd9c: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x5fdd9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
label_5fdda0:
    // 0x5fdda0: 0x52a0001d  beql        $s5, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x5FDDA0u;
    {
        const bool branch_taken_0x5fdda0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdda0) {
            ctx->pc = 0x5FDDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDDA0u;
            // 0x5fdda4: 0xc6220010  lwc1        $f2, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDE18u;
            goto label_5fde18;
        }
    }
    ctx->pc = 0x5FDDA8u;
label_5fdda8:
    // 0x5fdda8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FDDA8u;
    SET_GPR_U32(ctx, 31, 0x5FDDB0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FDDA8u, 0x5FDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDDB0u;
label_5fddb0:
    // 0x5fddb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5fddb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fddb4: 0x50800018  beql        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FDDB4u;
    {
        const bool branch_taken_0x5fddb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fddb4) {
            ctx->pc = 0x5FDDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDDB4u;
            // 0x5fddb8: 0xc6220010  lwc1        $f2, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDE18u;
            goto label_5fde18;
        }
    }
    ctx->pc = 0x5FDDBCu;
    // 0x5fddbc: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x5fddbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x5fddc0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x5fddc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5fddc4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FDDC4u;
    {
        const bool branch_taken_0x5fddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fddc4) {
            ctx->pc = 0x5FDDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDDC4u;
            // 0x5fddc8: 0xc6220010  lwc1        $f2, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDDDCu;
            goto label_5fdddc;
        }
    }
    ctx->pc = 0x5FDDCCu;
    // 0x5fddcc: 0xc184246  jal         func_610918
    ctx->pc = 0x5FDDCCu;
    SET_GPR_U32(ctx, 31, 0x5FDDD4u);
    ctx->pc = 0x610918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610918u, 0x5FDDCCu, 0x5FDDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDDD4u;
label_5fddd4:
    // 0x5fddd4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FDDD4u;
    {
        const bool branch_taken_0x5fddd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDDD4u;
        // 0x5fddd8: 0xc6220010  lwc1        $f2, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fddd4) {
            ctx->pc = 0x5FDE18u;
            goto label_5fde18;
        }
    }
    ctx->pc = 0x5FDDDCu;
label_5fdddc:
    // 0x5fdddc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5fdddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fdde0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fdde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fdde4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fdde4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fdde8: 0x0  nop
    ctx->pc = 0x5fdde8u;
    // NOP
    // 0x5fddec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fddecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fddf0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x5fddf0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5fddf4: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x5fddf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fddf8: 0xe6220010  swc1        $f2, 0x10($s1)
    ctx->pc = 0x5fddf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fddfc: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fddfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fde00: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5fde00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fde04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5fde04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x5fde08: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fde08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x5fde0c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5fde0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fde10: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5fde10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fde14: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x5fde14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5fde18:
    // 0x5fde18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5fde18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fde1c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x5fde1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fde20: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x5fde20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fde24: 0xc623001c  lwc1        $f3, 0x1C($s1)
    ctx->pc = 0x5fde24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fde28: 0xc6240020  lwc1        $f4, 0x20($s1)
    ctx->pc = 0x5fde28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5fde2c: 0xc6250024  lwc1        $f5, 0x24($s1)
    ctx->pc = 0x5fde2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5fde30: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5fde30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5fde34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5fde34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5fde38: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x5fde38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x5fde3c: 0xe6220010  swc1        $f2, 0x10($s1)
    ctx->pc = 0x5fde3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fde40: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x5fde40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fde44: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x5fde44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x5fde48: 0xc643001c  lwc1        $f3, 0x1C($s2)
    ctx->pc = 0x5fde48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fde4c: 0xc6440020  lwc1        $f4, 0x20($s2)
    ctx->pc = 0x5fde4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5fde50: 0xc6450024  lwc1        $f5, 0x24($s2)
    ctx->pc = 0x5fde50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5fde54: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5fde54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fde58: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5fde58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fde5c: 0xc6420018  lwc1        $f2, 0x18($s2)
    ctx->pc = 0x5fde5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fde60: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5fde60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5fde64: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x5fde64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x5fde68: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x5fde68u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x5fde6c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5fde6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fde70: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5fde70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fde74: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x5fde74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x5fde78: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5fde78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5fde7c: 0xc186788  jal         func_619E20
    ctx->pc = 0x5FDE7Cu;
    SET_GPR_U32(ctx, 31, 0x5FDE84u);
    ctx->pc = 0x5FDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDE7Cu;
    // 0x5fde80: 0x8ee60014  lw          $a2, 0x14($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619E20u, 0x5FDE7Cu, 0x5FDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDE84u;
label_5fde84:
    // 0x5fde84: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x5fde84u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5fde88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5fde88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fde8c: 0xc186788  jal         func_619E20
    ctx->pc = 0x5FDE8Cu;
    SET_GPR_U32(ctx, 31, 0x5FDE94u);
    ctx->pc = 0x5FDE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDE8Cu;
    // 0x5fde90: 0x8ee60014  lw          $a2, 0x14($s7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619E20u, 0x5FDE8Cu, 0x5FDE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDE94u;
label_5fde94:
    // 0x5fde94: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5fde94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5fde98: 0xc12381a  jal         func_48E068
    ctx->pc = 0x5FDE98u;
    SET_GPR_U32(ctx, 31, 0x5FDEA0u);
    ctx->pc = 0x5FDE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDE98u;
    // 0x5fde9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E068u, 0x5FDE98u, 0x5FDEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDEA0u;
label_5fdea0:
    // 0x5fdea0: 0xc1506b8  jal         func_541AE0
    ctx->pc = 0x5FDEA0u;
    SET_GPR_U32(ctx, 31, 0x5FDEA8u);
    ctx->pc = 0x5FDEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDEA0u;
    // 0x5fdea4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541AE0u, 0x5FDEA0u, 0x5FDEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDEA8u;
label_5fdea8:
    // 0x5fdea8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5FDEA8u;
    {
        const bool branch_taken_0x5fdea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fdea8) {
            ctx->pc = 0x5FDEDCu;
            goto label_5fdedc;
        }
    }
    ctx->pc = 0x5FDEB0u;
    // 0x5fdeb0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FDEB0u;
    SET_GPR_U32(ctx, 31, 0x5FDEB8u);
    ctx->pc = 0x5FDEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDEB0u;
    // 0x5fdeb4: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FDEB0u, 0x5FDEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDEB8u;
label_5fdeb8:
    // 0x5fdeb8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5fdeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5fdebc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FDEBCu;
    {
        const bool branch_taken_0x5fdebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fdebc) {
            ctx->pc = 0x5FDEDCu;
            goto label_5fdedc;
        }
    }
    ctx->pc = 0x5FDEC4u;
    // 0x5fdec4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fdec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fdec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fdec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fdecc: 0x0  nop
    ctx->pc = 0x5fdeccu;
    // NOP
    // 0x5fded0: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x5fded0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x5fded4: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x5fded4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fded8: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x5fded8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_5fdedc:
    // 0x5fdedc: 0xc1506b8  jal         func_541AE0
    ctx->pc = 0x5FDEDCu;
    SET_GPR_U32(ctx, 31, 0x5FDEE4u);
    ctx->pc = 0x5FDEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDEDCu;
    // 0x5fdee0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541AE0u, 0x5FDEDCu, 0x5FDEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDEE4u;
label_5fdee4:
    // 0x5fdee4: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x5FDEE4u;
    {
        const bool branch_taken_0x5fdee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fdee4) {
            ctx->pc = 0x5FDEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDEE4u;
            // 0x5fdee8: 0x8ee30014  lw          $v1, 0x14($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDF78u;
            goto label_5fdf78;
        }
    }
    ctx->pc = 0x5FDEECu;
    // 0x5fdeec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FDEECu;
    SET_GPR_U32(ctx, 31, 0x5FDEF4u);
    ctx->pc = 0x5FDEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDEECu;
    // 0x5fdef0: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FDEECu, 0x5FDEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDEF4u;
label_5fdef4:
    // 0x5fdef4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5fdef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5fdef8: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5FDEF8u;
    {
        const bool branch_taken_0x5fdef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fdef8) {
            ctx->pc = 0x5FDEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDEF8u;
            // 0x5fdefc: 0x8ee30014  lw          $v1, 0x14($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDF78u;
            goto label_5fdf78;
        }
    }
    ctx->pc = 0x5FDF00u;
    // 0x5fdf00: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5FDF00u;
    SET_GPR_U32(ctx, 31, 0x5FDF08u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5FDF00u, 0x5FDF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF08u;
label_5fdf08:
    // 0x5fdf08: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FDF08u;
    {
        const bool branch_taken_0x5fdf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdf08) {
            ctx->pc = 0x5FDF5Cu;
            goto label_5fdf5c;
        }
    }
    ctx->pc = 0x5FDF10u;
    // 0x5fdf10: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FDF10u;
    SET_GPR_U32(ctx, 31, 0x5FDF18u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FDF10u, 0x5FDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF18u;
label_5fdf18:
    // 0x5fdf18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FDF18u;
    {
        const bool branch_taken_0x5fdf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdf18) {
            ctx->pc = 0x5FDF5Cu;
            goto label_5fdf5c;
        }
    }
    ctx->pc = 0x5FDF20u;
    // 0x5fdf20: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FDF20u;
    SET_GPR_U32(ctx, 31, 0x5FDF28u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FDF20u, 0x5FDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF28u;
label_5fdf28:
    // 0x5fdf28: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5fdf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5fdf2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fdf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdf30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5fdf30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fdf34: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FDF34u;
    SET_GPR_U32(ctx, 31, 0x5FDF3Cu);
    ctx->pc = 0x5FDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDF34u;
    // 0x5fdf38: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FDF34u, 0x5FDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF3Cu;
label_5fdf3c:
    // 0x5fdf3c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5fdf3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fdf40: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FDF40u;
    {
        const bool branch_taken_0x5fdf40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fdf40) {
            ctx->pc = 0x5FDF5Cu;
            goto label_5fdf5c;
        }
    }
    ctx->pc = 0x5FDF48u;
    // 0x5fdf48: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FDF48u;
    SET_GPR_U32(ctx, 31, 0x5FDF50u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FDF48u, 0x5FDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF50u;
label_5fdf50:
    // 0x5fdf50: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5fdf50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5fdf54: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FDF54u;
    {
        const bool branch_taken_0x5fdf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fdf54) {
            ctx->pc = 0x5FDF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FDF54u;
            // 0x5fdf58: 0x8ee30014  lw          $v1, 0x14($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FDF78u;
            goto label_5fdf78;
        }
    }
    ctx->pc = 0x5FDF5Cu;
label_5fdf5c:
    // 0x5fdf5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5fdf5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5fdf60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fdf60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fdf64: 0x0  nop
    ctx->pc = 0x5fdf64u;
    // NOP
    // 0x5fdf68: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x5fdf68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x5fdf6c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x5fdf6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fdf70: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x5fdf70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fdf74: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x5fdf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_5fdf78:
    // 0x5fdf78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fdf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fdf7c: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5FDF7Cu;
    {
        const bool branch_taken_0x5fdf7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDF7Cu;
        // 0x5fdf80: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdf7c) {
            ctx->pc = 0x5FE01Cu;
            goto label_5fe01c;
        }
    }
    ctx->pc = 0x5FDF84u;
    // 0x5fdf84: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5fdf84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5fdf88: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x5fdf88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5fdf8c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x5fdf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5fdf90: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5FDF90u;
    SET_GPR_U32(ctx, 31, 0x5FDF98u);
    ctx->pc = 0x5FDF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDF90u;
    // 0x5fdf94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5FDF90u, 0x5FDF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDF98u;
label_5fdf98:
    // 0x5fdf98: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FDF98u;
    {
        const bool branch_taken_0x5fdf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDF98u;
        // 0x5fdf9c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdf98) {
            ctx->pc = 0x5FDFD0u;
            goto label_5fdfd0;
        }
    }
    ctx->pc = 0x5FDFA0u;
    // 0x5fdfa0: 0xc6430010  lwc1        $f3, 0x10($s2)
    ctx->pc = 0x5fdfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fdfa4: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x5fdfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdfa8: 0xc6420018  lwc1        $f2, 0x18($s2)
    ctx->pc = 0x5fdfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fdfac: 0x46001902  mul.s       $f4, $f3, $f0
    ctx->pc = 0x5fdfacu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fdfb0: 0x46000942  mul.s       $f5, $f1, $f0
    ctx->pc = 0x5fdfb0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdfb4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5fdfb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fdfb8: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x5fdfb8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x5fdfbc: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x5fdfbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x5fdfc0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5fdfc0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5fdfc4: 0xe6430010  swc1        $f3, 0x10($s2)
    ctx->pc = 0x5fdfc4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5fdfc8: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x5fdfc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x5fdfcc: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x5fdfccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
label_5fdfd0:
    // 0x5fdfd0: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5fdfd0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5fdfd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5fdfd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fdfd8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5FDFD8u;
    SET_GPR_U32(ctx, 31, 0x5FDFE0u);
    ctx->pc = 0x5FDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FDFD8u;
    // 0x5fdfdc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5FDFD8u, 0x5FDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FDFE0u;
label_5fdfe0:
    // 0x5fdfe0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5FDFE0u;
    {
        const bool branch_taken_0x5fdfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FDFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FDFE0u;
        // 0x5fdfe4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fdfe0) {
            ctx->pc = 0x5FE018u;
            goto label_5fe018;
        }
    }
    ctx->pc = 0x5FDFE8u;
    // 0x5fdfe8: 0xc6230010  lwc1        $f3, 0x10($s1)
    ctx->pc = 0x5fdfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fdfec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x5fdfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fdff0: 0xc6220018  lwc1        $f2, 0x18($s1)
    ctx->pc = 0x5fdff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fdff4: 0x46001902  mul.s       $f4, $f3, $f0
    ctx->pc = 0x5fdff4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fdff8: 0x46000942  mul.s       $f5, $f1, $f0
    ctx->pc = 0x5fdff8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fdffc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5fdffcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fe000: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x5fe000u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x5fe004: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x5fe004u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x5fe008: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5fe008u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5fe00c: 0xe6230010  swc1        $f3, 0x10($s1)
    ctx->pc = 0x5fe00cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5fe010: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x5fe010u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5fe014: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x5fe014u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_5fe018:
    // 0x5fe018: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5fe018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5fe01c:
    // 0x5fe01c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5fe01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5fe020: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5fe020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5fe024: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5fe024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5fe028: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5fe028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5fe02c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5fe02cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fe030: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5fe030u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fe034: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5fe034u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fe038: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5fe038u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fe03c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5fe03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fe040: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x5fe040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fe044: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE044u;
        // 0x5fe048: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE04Cu;
    // 0x5fe04c: 0x0  nop
    ctx->pc = 0x5fe04cu;
    // NOP
}
