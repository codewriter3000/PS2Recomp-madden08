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

// Function: FUN_007595a8
// Address: 0x7595a8 - 0x759890
void FUN_007595a8_0x7595a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007595a8_0x7595a8");
#endif

    switch (ctx->pc) {
        case 0x75969cu: goto label_75969c;
        case 0x75972cu: goto label_75972c;
        case 0x759788u: goto label_759788;
        case 0x7597ccu: goto label_7597cc;
        case 0x759808u: goto label_759808;
        case 0x759868u: goto label_759868;
        default: break;
    }

    ctx->pc = 0x7595a8u;

    // 0x7595a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7595a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7595ac: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x7595acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x7595b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7595b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7595b4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7595b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7595b8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7595b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7595bc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7595bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7595c0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7595c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7595c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7595c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7595c8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7595c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7595cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7595ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7595d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7595d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7595d4: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x7595d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x7595d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7595d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7595dc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7595dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7595e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7595e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7595e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7595e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7595e8: 0xc4222d60  lwc1        $f2, 0x2D60($at)
    ctx->pc = 0x7595e8u;
    { uint32_t bits = FAST_READ32(0x912D60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7595ec: 0x8ca80014  lw          $t0, 0x14($a1)
    ctx->pc = 0x7595ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7595f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7595f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7595f4: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7595f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7595f8: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x7595f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7595fc: 0x44883000  mtc1        $t0, $f6
    ctx->pc = 0x7595fcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x759600: 0x0  nop
    ctx->pc = 0x759600u;
    // NOP
    // 0x759604: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x759604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x759608: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x759608u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x75960c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x75960cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x759610: 0x0  nop
    ctx->pc = 0x759610u;
    // NOP
    // 0x759614: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x759614u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x759618: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75961c: 0xc4202d64  lwc1        $f0, 0x2D64($at)
    ctx->pc = 0x75961cu;
    { uint32_t bits = FAST_READ32(0x912D64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x759620: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x759620u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x759624: 0x0  nop
    ctx->pc = 0x759624u;
    // NOP
    // 0x759628: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x759628u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x75962c: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x75962cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x759630: 0x0  nop
    ctx->pc = 0x759630u;
    // NOP
    // 0x759634: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x759634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x759638: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x759638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x75963c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x75963cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x759640: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x759640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x759644: 0x46022940  add.s       $f5, $f5, $f2
    ctx->pc = 0x759644u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x759648: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x759648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x75964c: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x75964cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x759650: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x759650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x759654: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x759654u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x759658: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x759658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x75965c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x75965cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x759660: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x759660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x759664: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x759664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x759668: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x759668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x75966c: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75966cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x759670: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x759670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x759674: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x759674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x759678: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x759678u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x75967c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x75967cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x759680: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x759680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x759684: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x759684u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x759688: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x759688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75968c: 0x46003024  .word       0x46003024                   # cvt.w.s     $f0, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75968cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x759690: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x759690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x759694: 0xc1d64a6  jal         func_759298
    ctx->pc = 0x759694u;
    SET_GPR_U32(ctx, 31, 0x75969Cu);
    ctx->pc = 0x759698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759694u;
    // 0x759698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759298u, 0x759694u, 0x75969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75969Cu;
label_75969c:
    // 0x75969c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75969cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7596a0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7596a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7596a4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7596a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7596a8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7596a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7596ac: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7596acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7596b0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7596b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7596b4: 0x3c0600a0  lui         $a2, 0xA0
    ctx->pc = 0x7596b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)160 << 16));
    // 0x7596b8: 0x34c631c0  ori         $a2, $a2, 0x31C0
    ctx->pc = 0x7596b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)12736);
    // 0x7596bc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7596bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7596c0: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x7596c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7596c4: 0x94cf8  dsll        $t1, $t1, 19
    ctx->pc = 0x7596c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 19);
    // 0x7596c8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7596c8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x7596cc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7596ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7596d0: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7596d0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x7596d4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7596d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7596d8: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x7596d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x7596dc: 0x24080047  addiu       $t0, $zero, 0x47
    ctx->pc = 0x7596dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7596e0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7596e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7596e4: 0x94632d6a  lhu         $v1, 0x2D6A($v1)
    ctx->pc = 0x7596e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x912D6Au));
    // 0x7596e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7596e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7596ec: 0x94422d68  lhu         $v0, 0x2D68($v0)
    ctx->pc = 0x7596ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912D68u));
    // 0x7596f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7596f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7596f4: 0x94842d6c  lhu         $a0, 0x2D6C($a0)
    ctx->pc = 0x7596f4u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x912D6Cu));
    // 0x7596f8: 0x31eb8  dsll        $v1, $v1, 26
    ctx->pc = 0x7596f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 26);
    // 0x7596fc: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7596fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x759700: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x759700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x759704: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x759704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x759708: 0x427b8  dsll        $a0, $a0, 30
    ctx->pc = 0x759708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 30);
    // 0x75970c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x75970cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x759710: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x759710u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x759714: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x759714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x759718: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x759718u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x75971c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x75971cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x759720: 0xfe070000  sd          $a3, 0x0($s0)
    ctx->pc = 0x759720u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 7));
    // 0x759724: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x759724u;
    SET_GPR_U32(ctx, 31, 0x75972Cu);
    ctx->pc = 0x759728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759724u;
    // 0x759728: 0xfe080008  sd          $t0, 0x8($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x759724u, 0x75972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75972Cu;
label_75972c:
    // 0x75972c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x75972cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x759730: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x759730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x759734: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x759734u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x759738: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x759738u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x75973c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759740: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x759740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x759744: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x759744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x759748: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x759748u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x75974c: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x75974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x759750: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x759750u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x759754: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x759754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x759758: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x759758u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x75975c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x75975cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x759760: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x759760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x759764: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x759764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x759768: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x759768u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75976c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x75976cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x759770: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x759770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x759774: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x759774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x759778: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x759778u;
    {
        const bool branch_taken_0x759778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759778u;
        // 0x75977c: 0x645825  or          $t3, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759778) {
            ctx->pc = 0x7597E8u;
            goto label_7597e8;
        }
    }
    ctx->pc = 0x759780u;
    // 0x759780: 0x24150068  addiu       $s5, $zero, 0x68
    ctx->pc = 0x759780u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x759784: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x759784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_759788:
    // 0x759788: 0xc620fffc  lwc1        $f0, -0x4($s1)
    ctx->pc = 0x759788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75978c: 0x3c078080  lui         $a3, 0x8080
    ctx->pc = 0x75978cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32896 << 16));
    // 0x759790: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x759790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x759794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x759794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759798: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x759798u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x75979c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75979cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7597a0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x7597a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x7597a4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7597a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7597a8: 0x34e78080  ori         $a3, $a3, 0x8080
    ctx->pc = 0x7597a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32896);
    // 0x7597ac: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x7597acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7597b0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7597b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x7597b4: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x7597b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x7597b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7597b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7597bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7597bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7597c0: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x7597c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x7597c4: 0xc1d6432  jal         func_7590C8
    ctx->pc = 0x7597C4u;
    SET_GPR_U32(ctx, 31, 0x7597CCu);
    ctx->pc = 0x7597C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7597C4u;
    // 0x7597c8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7590C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7590C8u, 0x7597C4u, 0x7597CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7597CCu;
label_7597cc:
    // 0x7597cc: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x7597ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7597d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7597d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7597d4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7597d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7597d8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7597d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7597dc: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7597dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7597e0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7597E0u;
    {
        const bool branch_taken_0x7597e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7597E0u;
        // 0x7597e4: 0x755825  or          $t3, $v1, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7597e0) {
            ctx->pc = 0x759788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_759788;
        }
    }
    ctx->pc = 0x7597E8u;
label_7597e8:
    // 0x7597e8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7597e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7597ec: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7597ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7597f0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7597f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7597f4: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7597f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7597f8: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7597f8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x7597fc: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7597fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x759800: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x759800u;
    SET_GPR_U32(ctx, 31, 0x759808u);
    ctx->pc = 0x759804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759800u;
    // 0x759804: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x759800u, 0x759808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759808u;
label_759808:
    // 0x759808: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x759808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x75980c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x75980cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x759810: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x759810u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x759814: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x759814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x759818: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x759818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x75981c: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x75981cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x759820: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x759820u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x759824: 0x2141823  subu        $v1, $s0, $s4
    ctx->pc = 0x759824u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x759828: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x759828u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x75982c: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x75982cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x759830: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x759830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x759834: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x759834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x759838: 0x663025  or          $a2, $v1, $a2
    ctx->pc = 0x759838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x75983c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x75983cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x759840: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x759840u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x759844: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x759844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x759848: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x759848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x75984c: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x75984cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x759850: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x759850u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x759854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x759854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759858: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x759858u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x75985c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75985cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x759860: 0xc1d64a6  jal         func_759298
    ctx->pc = 0x759860u;
    SET_GPR_U32(ctx, 31, 0x759868u);
    ctx->pc = 0x759864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759860u;
    // 0x759864: 0xfe860000  sd          $a2, 0x0($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759298u, 0x759860u, 0x759868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759868u;
label_759868:
    // 0x759868: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x759868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75986c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x75986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x759870: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x759870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x759874: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x759874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x759878: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x759878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75987c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x75987cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x759880: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x759880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x759884: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x759884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x759888: 0x3e00008  jr          $ra
    ctx->pc = 0x759888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759888u;
        // 0x75988c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759890u;
}
