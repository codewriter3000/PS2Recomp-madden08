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

// Function: FUN_007347a0
// Address: 0x7347a0 - 0x734f10
void FUN_007347a0_0x7347a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007347a0_0x7347a0");
#endif

    switch (ctx->pc) {
        case 0x7347e8u: goto label_7347e8;
        case 0x734804u: goto label_734804;
        case 0x734874u: goto label_734874;
        case 0x734884u: goto label_734884;
        case 0x73488cu: goto label_73488c;
        case 0x7349ecu: goto label_7349ec;
        case 0x734cccu: goto label_734ccc;
        case 0x734cdcu: goto label_734cdc;
        case 0x734d04u: goto label_734d04;
        case 0x734d30u: goto label_734d30;
        case 0x734d64u: goto label_734d64;
        case 0x734d9cu: goto label_734d9c;
        default: break;
    }

    ctx->pc = 0x7347a0u;

    // 0x7347a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7347a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7347a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7347a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7347a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7347a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7347ac: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x7347acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x7347b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7347b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7347b4: 0x24110101  addiu       $s1, $zero, 0x101
    ctx->pc = 0x7347b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x7347b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7347b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7347bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7347bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7347c0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7347c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7347c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7347c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7347c8: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x7347c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x7347cc: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x7347ccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7347d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7347d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7347d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7347d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7347d8: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x7347d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x7347dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7347dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7347e0: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x7347E0u;
    SET_GPR_U32(ctx, 31, 0x7347E8u);
    ctx->pc = 0x7347E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7347E0u;
    // 0x7347e4: 0x9255008c  lbu         $s5, 0x8C($s2) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x7347E0u, 0x7347E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7347E8u;
label_7347e8:
    // 0x7347e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7347e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7347ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7347ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7347f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7347f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7347f4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7347f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7347f8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7347f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7347fc: 0xc1a009e  jal         func_680278
    ctx->pc = 0x7347FCu;
    SET_GPR_U32(ctx, 31, 0x734804u);
    ctx->pc = 0x680278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680278u, 0x7347FCu, 0x734804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734804u;
label_734804:
    // 0x734804: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x734804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x734808: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x734808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73480c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73480Cu;
    {
        const bool branch_taken_0x73480c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73480Cu;
        // 0x734810: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73480c) {
            ctx->pc = 0x73481Cu;
            goto label_73481c;
        }
    }
    ctx->pc = 0x734814u;
    // 0x734814: 0x100001b2  b           . + 4 + (0x1B2 << 2)
    ctx->pc = 0x734814u;
    {
        const bool branch_taken_0x734814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734814u;
        // 0x734818: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734814) {
            ctx->pc = 0x734EE0u;
            goto label_734ee0;
        }
    }
    ctx->pc = 0x73481Cu;
label_73481c:
    // 0x73481c: 0x52a00003  beql        $s5, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x73481Cu;
    {
        const bool branch_taken_0x73481c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x73481c) {
            ctx->pc = 0x734820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73481Cu;
            // 0x734820: 0xc6410010  lwc1        $f1, 0x10($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73482Cu;
            goto label_73482c;
        }
    }
    ctx->pc = 0x734824u;
    // 0x734824: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x734824u;
    {
        const bool branch_taken_0x734824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734824u;
        // 0x734828: 0xc6540080  lwc1        $f20, 0x80($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x734824) {
            ctx->pc = 0x7348ACu;
            goto label_7348ac;
        }
    }
    ctx->pc = 0x73482Cu;
label_73482c:
    // 0x73482c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x73482cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x734830: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x734830u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x734834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734838: 0x0  nop
    ctx->pc = 0x734838u;
    // NOP
    // 0x73483c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73483cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734840: 0x0  nop
    ctx->pc = 0x734840u;
    // NOP
    // 0x734844: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x734844u;
    {
        const bool branch_taken_0x734844 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734844) {
            ctx->pc = 0x73486Cu;
            goto label_73486c;
        }
    }
    ctx->pc = 0x73484Cu;
    // 0x73484c: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x73484cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x734850: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x734850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x734854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734858: 0x0  nop
    ctx->pc = 0x734858u;
    // NOP
    // 0x73485c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73485cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734860: 0x0  nop
    ctx->pc = 0x734860u;
    // NOP
    // 0x734864: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734864u;
    {
        const bool branch_taken_0x734864 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734864) {
            ctx->pc = 0x734868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734864u;
            // 0x734868: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73486Cu;
            goto label_73486c;
        }
    }
    ctx->pc = 0x73486Cu;
label_73486c:
    // 0x73486c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x73486Cu;
    SET_GPR_U32(ctx, 31, 0x734874u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x73486Cu, 0x734874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734874u;
label_734874:
    // 0x734874: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x734874u;
    {
        const bool branch_taken_0x734874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734874u;
        // 0x734878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734874) {
            ctx->pc = 0x7348A8u;
            goto label_7348a8;
        }
    }
    ctx->pc = 0x73487Cu;
    // 0x73487c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x73487Cu;
    SET_GPR_U32(ctx, 31, 0x734884u);
    ctx->pc = 0x734880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73487Cu;
    // 0x734880: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x73487Cu, 0x734884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734884u;
label_734884:
    // 0x734884: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x734884u;
    SET_GPR_U32(ctx, 31, 0x73488Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x734884u, 0x73488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73488Cu;
label_73488c:
    // 0x73488c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73488cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x734890: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x734890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x734894: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x734894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x734898: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x734898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x73489c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x73489cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7348a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7348A0u;
    {
        const bool branch_taken_0x7348a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7348A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7348A0u;
        // 0x7348a4: 0xc7b40024  lwc1        $f20, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7348a0) {
            ctx->pc = 0x7348ACu;
            goto label_7348ac;
        }
    }
    ctx->pc = 0x7348A8u;
label_7348a8:
    // 0x7348a8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7348a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7348ac:
    // 0x7348ac: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x7348acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7348b0: 0x4600a064  .word       0x4600A064                   # cvt.w.s     $f1, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7348b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7348b4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x7348b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7348b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7348b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7348bc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7348bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7348c0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x7348c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7348c4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x7348c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x7348c8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7348c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7348cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7348ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7348d0: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x7348D0u;
    {
        const bool branch_taken_0x7348d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7348D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7348D0u;
        // 0x7348d4: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7348d0) {
            ctx->pc = 0x734970u;
            goto label_734970;
        }
    }
    ctx->pc = 0x7348D8u;
    // 0x7348d8: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x7348d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x7348dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7348dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7348e0: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x7348e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x7348e4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7348e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7348e8: 0x0  nop
    ctx->pc = 0x7348e8u;
    // NOP
    // 0x7348ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7348ECu;
    {
        const bool branch_taken_0x7348ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7348F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7348ECu;
        // 0x7348f0: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7348ec) {
            ctx->pc = 0x7348FCu;
            goto label_7348fc;
        }
    }
    ctx->pc = 0x7348F4u;
    // 0x7348f4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7348F4u;
    {
        const bool branch_taken_0x7348f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7348F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7348F4u;
        // 0x7348f8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7348f4) {
            ctx->pc = 0x73496Cu;
            goto label_73496c;
        }
    }
    ctx->pc = 0x7348FCu;
label_7348fc:
    // 0x7348fc: 0x3c01c240  lui         $at, 0xC240
    ctx->pc = 0x7348fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49728 << 16));
    // 0x734900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734904: 0x0  nop
    ctx->pc = 0x734904u;
    // NOP
    // 0x734908: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x734908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73490c: 0x0  nop
    ctx->pc = 0x73490cu;
    // NOP
    // 0x734910: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x734910u;
    {
        const bool branch_taken_0x734910 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x734914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734910u;
        // 0x734914: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734910) {
            ctx->pc = 0x73496Cu;
            goto label_73496c;
        }
    }
    ctx->pc = 0x734918u;
    // 0x734918: 0x3c01c23c  lui         $at, 0xC23C
    ctx->pc = 0x734918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49724 << 16));
    // 0x73491c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73491cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734920: 0x0  nop
    ctx->pc = 0x734920u;
    // NOP
    // 0x734924: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x734924u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734928: 0x0  nop
    ctx->pc = 0x734928u;
    // NOP
    // 0x73492c: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x73492Cu;
    {
        const bool branch_taken_0x73492c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x734930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73492Cu;
        // 0x734930: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73492c) {
            ctx->pc = 0x73496Cu;
            goto label_73496c;
        }
    }
    ctx->pc = 0x734934u;
    // 0x734934: 0x3c01c238  lui         $at, 0xC238
    ctx->pc = 0x734934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49720 << 16));
    // 0x734938: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73493c: 0x0  nop
    ctx->pc = 0x73493cu;
    // NOP
    // 0x734940: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x734940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734944: 0x0  nop
    ctx->pc = 0x734944u;
    // NOP
    // 0x734948: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x734948u;
    {
        const bool branch_taken_0x734948 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x73494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734948u;
        // 0x73494c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734948) {
            ctx->pc = 0x73496Cu;
            goto label_73496c;
        }
    }
    ctx->pc = 0x734950u;
    // 0x734950: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x734950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x734954: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734958: 0x0  nop
    ctx->pc = 0x734958u;
    // NOP
    // 0x73495c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x73495cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734960: 0x0  nop
    ctx->pc = 0x734960u;
    // NOP
    // 0x734964: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734964u;
    {
        const bool branch_taken_0x734964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734964u;
        // 0x734968: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734964) {
            ctx->pc = 0x734970u;
            goto label_734970;
        }
    }
    ctx->pc = 0x73496Cu;
label_73496c:
    // 0x73496c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x73496cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_734970:
    // 0x734970: 0x2e740019  sltiu       $s4, $s3, 0x19
    ctx->pc = 0x734970u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x734974: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x734974u;
    {
        const bool branch_taken_0x734974 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x734978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734974u;
        // 0x734978: 0x2e620032  sltiu       $v0, $s3, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734974) {
            ctx->pc = 0x73499Cu;
            goto label_73499c;
        }
    }
    ctx->pc = 0x73497Cu;
    // 0x73497c: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x73497cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x734980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734984: 0x0  nop
    ctx->pc = 0x734984u;
    // NOP
    // 0x734988: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x734988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73498c: 0x0  nop
    ctx->pc = 0x73498cu;
    // NOP
    // 0x734990: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x734990u;
    {
        const bool branch_taken_0x734990 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734990) {
            ctx->pc = 0x734994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734990u;
            // 0x734994: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73499Cu;
            goto label_73499c;
        }
    }
    ctx->pc = 0x734998u;
    // 0x734998: 0x2e620032  sltiu       $v0, $s3, 0x32
    ctx->pc = 0x734998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_73499c:
    // 0x73499c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x73499Cu;
    {
        const bool branch_taken_0x73499c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73499c) {
            ctx->pc = 0x734A0Cu;
            goto label_734a0c;
        }
    }
    ctx->pc = 0x7349A4u;
    // 0x7349a4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x7349a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x7349a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7349a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7349ac: 0x0  nop
    ctx->pc = 0x7349acu;
    // NOP
    // 0x7349b0: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x7349b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7349b4: 0x0  nop
    ctx->pc = 0x7349b4u;
    // NOP
    // 0x7349b8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x7349B8u;
    {
        const bool branch_taken_0x7349b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7349b8) {
            ctx->pc = 0x734A0Cu;
            goto label_734a0c;
        }
    }
    ctx->pc = 0x7349C0u;
    // 0x7349c0: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x7349c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x7349c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7349c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7349c8: 0x0  nop
    ctx->pc = 0x7349c8u;
    // NOP
    // 0x7349cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7349ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7349d0: 0x0  nop
    ctx->pc = 0x7349d0u;
    // NOP
    // 0x7349d4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x7349D4u;
    {
        const bool branch_taken_0x7349d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7349d4) {
            ctx->pc = 0x734A0Cu;
            goto label_734a0c;
        }
    }
    ctx->pc = 0x7349DCu;
    // 0x7349dc: 0x56a0000b  bnel        $s5, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7349DCu;
    {
        const bool branch_taken_0x7349dc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x7349dc) {
            ctx->pc = 0x7349E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7349DCu;
            // 0x7349e0: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734A0Cu;
            goto label_734a0c;
        }
    }
    ctx->pc = 0x7349E4u;
    // 0x7349e4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7349E4u;
    SET_GPR_U32(ctx, 31, 0x7349ECu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7349E4u, 0x7349ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7349ECu;
label_7349ec:
    // 0x7349ec: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x7349ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7349f0: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x7349f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x7349f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7349f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7349f8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7349f8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7349fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7349fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734a00: 0x0  nop
    ctx->pc = 0x734a00u;
    // NOP
    // 0x734a04: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734A04u;
    {
        const bool branch_taken_0x734a04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734a04) {
            ctx->pc = 0x734A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734A04u;
            // 0x734a08: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734A0Cu;
            goto label_734a0c;
        }
    }
    ctx->pc = 0x734A0Cu;
label_734a0c:
    // 0x734a0c: 0x52800009  beql        $s4, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x734A0Cu;
    {
        const bool branch_taken_0x734a0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x734a0c) {
            ctx->pc = 0x734A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734A0Cu;
            // 0x734a10: 0x9242008c  lbu         $v0, 0x8C($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734A34u;
            goto label_734a34;
        }
    }
    ctx->pc = 0x734A14u;
    // 0x734a14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x734a14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734a18: 0x0  nop
    ctx->pc = 0x734a18u;
    // NOP
    // 0x734a1c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x734a1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734a20: 0x0  nop
    ctx->pc = 0x734a20u;
    // NOP
    // 0x734a24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734A24u;
    {
        const bool branch_taken_0x734a24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A24u;
        // 0x734a28: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a24) {
            ctx->pc = 0x734A30u;
            goto label_734a30;
        }
    }
    ctx->pc = 0x734A2Cu;
    // 0x734a2c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x734a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_734a30:
    // 0x734a30: 0x9242008c  lbu         $v0, 0x8C($s2)
    ctx->pc = 0x734a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 140)));
label_734a34:
    // 0x734a34: 0x104000d7  beqz        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x734A34u;
    {
        const bool branch_taken_0x734a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A34u;
        // 0x734a38: 0x2e62001e  sltiu       $v0, $s3, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a34) {
            ctx->pc = 0x734D94u;
            goto label_734d94;
        }
    }
    ctx->pc = 0x734A3Cu;
    // 0x734a3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734A3Cu;
    {
        const bool branch_taken_0x734a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A3Cu;
        // 0x734a40: 0x3c110008  lui         $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a3c) {
            ctx->pc = 0x734A4Cu;
            goto label_734a4c;
        }
    }
    ctx->pc = 0x734A44u;
    // 0x734a44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x734A44u;
    {
        const bool branch_taken_0x734a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A44u;
        // 0x734a48: 0x36310121  ori         $s1, $s1, 0x121 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a44) {
            ctx->pc = 0x734A60u;
            goto label_734a60;
        }
    }
    ctx->pc = 0x734A4Cu;
label_734a4c:
    // 0x734a4c: 0x2e62002e  sltiu       $v0, $s3, 0x2E
    ctx->pc = 0x734a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x734a50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734A50u;
    {
        const bool branch_taken_0x734a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x734A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A50u;
        // 0x734a54: 0x36310141  ori         $s1, $s1, 0x141 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)321);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a50) {
            ctx->pc = 0x734A60u;
            goto label_734a60;
        }
    }
    ctx->pc = 0x734A58u;
    // 0x734a58: 0x3c110008  lui         $s1, 0x8
    ctx->pc = 0x734a58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
    // 0x734a5c: 0x36310181  ori         $s1, $s1, 0x181
    ctx->pc = 0x734a5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)385);
label_734a60:
    // 0x734a60: 0x9242008d  lbu         $v0, 0x8D($s2)
    ctx->pc = 0x734a60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 141)));
    // 0x734a64: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x734A64u;
    {
        const bool branch_taken_0x734a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734a64) {
            ctx->pc = 0x734A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734A64u;
            // 0x734a68: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734A94u;
            goto label_734a94;
        }
    }
    ctx->pc = 0x734A6Cu;
    // 0x734a6c: 0xc6400080  lwc1        $f0, 0x80($s2)
    ctx->pc = 0x734a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734a70: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x734a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x734a74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734a78: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734a78u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734a7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x734a7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734a80: 0x0  nop
    ctx->pc = 0x734a80u;
    // NOP
    // 0x734a84: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734A84u;
    {
        const bool branch_taken_0x734a84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A84u;
        // 0x734a88: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a84) {
            ctx->pc = 0x734A90u;
            goto label_734a90;
        }
    }
    ctx->pc = 0x734A8Cu;
    // 0x734a8c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734a8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734a90:
    // 0x734a90: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x734a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_734a94:
    // 0x734a94: 0x1080008b  beqz        $a0, . + 4 + (0x8B << 2)
    ctx->pc = 0x734A94u;
    {
        const bool branch_taken_0x734a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x734A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734A94u;
        // 0x734a98: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734a94) {
            ctx->pc = 0x734CC4u;
            goto label_734cc4;
        }
    }
    ctx->pc = 0x734A9Cu;
    // 0x734a9c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x734a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x734aa0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734AA0u;
    {
        const bool branch_taken_0x734aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x734AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734AA0u;
        // 0x734aa4: 0xc6400010  lwc1        $f0, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x734aa0) {
            ctx->pc = 0x734AB0u;
            goto label_734ab0;
        }
    }
    ctx->pc = 0x734AA8u;
    // 0x734aa8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x734aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x734aac: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734aacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734ab0:
    // 0x734ab0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x734ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x734ab4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734ab8: 0x0  nop
    ctx->pc = 0x734ab8u;
    // NOP
    // 0x734abc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x734abcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734ac0: 0x0  nop
    ctx->pc = 0x734ac0u;
    // NOP
    // 0x734ac4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x734AC4u;
    {
        const bool branch_taken_0x734ac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734AC4u;
        // 0x734ac8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734ac4) {
            ctx->pc = 0x734AECu;
            goto label_734aec;
        }
    }
    ctx->pc = 0x734ACCu;
    // 0x734acc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x734accu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734ad0: 0x0  nop
    ctx->pc = 0x734ad0u;
    // NOP
    // 0x734ad4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x734ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734ad8: 0x0  nop
    ctx->pc = 0x734ad8u;
    // NOP
    // 0x734adc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734ADCu;
    {
        const bool branch_taken_0x734adc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734adc) {
            ctx->pc = 0x734AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734ADCu;
            // 0x734ae0: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734AE4u;
            goto label_734ae4;
        }
    }
    ctx->pc = 0x734AE4u;
label_734ae4:
    // 0x734ae4: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x734ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x734ae8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734ae8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734aec:
    // 0x734aec: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x734aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x734af0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734af4: 0x0  nop
    ctx->pc = 0x734af4u;
    // NOP
    // 0x734af8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734af8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734afc: 0x0  nop
    ctx->pc = 0x734afcu;
    // NOP
    // 0x734b00: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x734B00u;
    {
        const bool branch_taken_0x734b00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734B00u;
        // 0x734b04: 0xc6430080  lwc1        $f3, 0x80($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x734b00) {
            ctx->pc = 0x734B48u;
            goto label_734b48;
        }
    }
    ctx->pc = 0x734B08u;
    // 0x734b08: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x734b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x734b0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734b10: 0x0  nop
    ctx->pc = 0x734b10u;
    // NOP
    // 0x734b14: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x734b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734b18: 0x0  nop
    ctx->pc = 0x734b18u;
    // NOP
    // 0x734b1c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x734B1Cu;
    {
        const bool branch_taken_0x734b1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734b1c) {
            ctx->pc = 0x734B50u;
            goto label_734b50;
        }
    }
    ctx->pc = 0x734B24u;
    // 0x734b24: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x734b24u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x734b28: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x734b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x734b2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734b2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734b30: 0x0  nop
    ctx->pc = 0x734b30u;
    // NOP
    // 0x734b34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x734b34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734b38: 0x0  nop
    ctx->pc = 0x734b38u;
    // NOP
    // 0x734b3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734B3Cu;
    {
        const bool branch_taken_0x734b3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734B3Cu;
        // 0x734b40: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734b3c) {
            ctx->pc = 0x734B48u;
            goto label_734b48;
        }
    }
    ctx->pc = 0x734B44u;
    // 0x734b44: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734b44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734b48:
    // 0x734b48: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x734b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x734b4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_734b50:
    // 0x734b50: 0x0  nop
    ctx->pc = 0x734b50u;
    // NOP
    // 0x734b54: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734b54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734b58: 0x0  nop
    ctx->pc = 0x734b58u;
    // NOP
    // 0x734b5c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x734B5Cu;
    {
        const bool branch_taken_0x734b5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734b5c) {
            ctx->pc = 0x734B80u;
            goto label_734b80;
        }
    }
    ctx->pc = 0x734B64u;
    // 0x734b64: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x734b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x734b68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734b68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734b6c: 0x0  nop
    ctx->pc = 0x734b6cu;
    // NOP
    // 0x734b70: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x734b70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734b74: 0x0  nop
    ctx->pc = 0x734b74u;
    // NOP
    // 0x734b78: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734B78u;
    {
        const bool branch_taken_0x734b78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734b78) {
            ctx->pc = 0x734B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734B78u;
            // 0x734b7c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734B80u;
            goto label_734b80;
        }
    }
    ctx->pc = 0x734B80u;
label_734b80:
    // 0x734b80: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x734b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x734b84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734b88: 0x0  nop
    ctx->pc = 0x734b88u;
    // NOP
    // 0x734b8c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734b8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734b90: 0x0  nop
    ctx->pc = 0x734b90u;
    // NOP
    // 0x734b94: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x734B94u;
    {
        const bool branch_taken_0x734b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734b94) {
            ctx->pc = 0x734BBCu;
            goto label_734bbc;
        }
    }
    ctx->pc = 0x734B9Cu;
    // 0x734b9c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x734b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x734ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734ba4: 0x0  nop
    ctx->pc = 0x734ba4u;
    // NOP
    // 0x734ba8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x734ba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734bac: 0x0  nop
    ctx->pc = 0x734bacu;
    // NOP
    // 0x734bb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734BB0u;
    {
        const bool branch_taken_0x734bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734BB0u;
        // 0x734bb4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734bb0) {
            ctx->pc = 0x734BBCu;
            goto label_734bbc;
        }
    }
    ctx->pc = 0x734BB8u;
    // 0x734bb8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734bb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734bbc:
    // 0x734bbc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x734bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x734bc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734bc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734bc4: 0x0  nop
    ctx->pc = 0x734bc4u;
    // NOP
    // 0x734bc8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734bc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734bcc: 0x0  nop
    ctx->pc = 0x734bccu;
    // NOP
    // 0x734bd0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x734BD0u;
    {
        const bool branch_taken_0x734bd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734bd0) {
            ctx->pc = 0x734C04u;
            goto label_734c04;
        }
    }
    ctx->pc = 0x734BD8u;
    // 0x734bd8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x734bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x734bdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734be0: 0x0  nop
    ctx->pc = 0x734be0u;
    // NOP
    // 0x734be4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x734be4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734be8: 0x0  nop
    ctx->pc = 0x734be8u;
    // NOP
    // 0x734bec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734BECu;
    {
        const bool branch_taken_0x734bec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734bec) {
            ctx->pc = 0x734BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734BECu;
            // 0x734bf0: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734BF4u;
            goto label_734bf4;
        }
    }
    ctx->pc = 0x734BF4u;
label_734bf4:
    // 0x734bf4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x734bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x734bf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734bfc: 0x0  nop
    ctx->pc = 0x734bfcu;
    // NOP
    // 0x734c00: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734c00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_734c04:
    // 0x734c04: 0x0  nop
    ctx->pc = 0x734c04u;
    // NOP
    // 0x734c08: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x734C08u;
    {
        const bool branch_taken_0x734c08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734c08) {
            ctx->pc = 0x734C30u;
            goto label_734c30;
        }
    }
    ctx->pc = 0x734C10u;
    // 0x734c10: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x734c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x734c14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734c18: 0x0  nop
    ctx->pc = 0x734c18u;
    // NOP
    // 0x734c1c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x734c1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734c20: 0x0  nop
    ctx->pc = 0x734c20u;
    // NOP
    // 0x734c24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734C24u;
    {
        const bool branch_taken_0x734c24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734C24u;
        // 0x734c28: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734c24) {
            ctx->pc = 0x734C30u;
            goto label_734c30;
        }
    }
    ctx->pc = 0x734C2Cu;
    // 0x734c2c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734c2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734c30:
    // 0x734c30: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x734c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x734c34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734c38: 0x0  nop
    ctx->pc = 0x734c38u;
    // NOP
    // 0x734c3c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734c3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734c40: 0x0  nop
    ctx->pc = 0x734c40u;
    // NOP
    // 0x734c44: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734C44u;
    {
        const bool branch_taken_0x734c44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734c44) {
            ctx->pc = 0x734C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734C44u;
            // 0x734c48: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734C4Cu;
            goto label_734c4c;
        }
    }
    ctx->pc = 0x734C4Cu;
label_734c4c:
    // 0x734c4c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x734c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x734c50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734c54: 0x0  nop
    ctx->pc = 0x734c54u;
    // NOP
    // 0x734c58: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x734c58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734c5c: 0x0  nop
    ctx->pc = 0x734c5cu;
    // NOP
    // 0x734c60: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x734C60u;
    {
        const bool branch_taken_0x734c60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734C60u;
        // 0x734c64: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734c60) {
            ctx->pc = 0x734C6Cu;
            goto label_734c6c;
        }
    }
    ctx->pc = 0x734C68u;
    // 0x734c68: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x734c68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_734c6c:
    // 0x734c6c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x734c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x734c70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734C70u;
    {
        const bool branch_taken_0x734c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x734C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734C70u;
        // 0x734c74: 0xc6400078  lwc1        $f0, 0x78($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x734c70) {
            ctx->pc = 0x734C80u;
            goto label_734c80;
        }
    }
    ctx->pc = 0x734C78u;
    // 0x734c78: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x734c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x734c7c: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x734c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
label_734c80:
    // 0x734c80: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x734c80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x734c84: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734c84u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734c88: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x734c88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734c8c: 0x0  nop
    ctx->pc = 0x734c8cu;
    // NOP
    // 0x734c90: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734C90u;
    {
        const bool branch_taken_0x734c90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734c90) {
            ctx->pc = 0x734C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734C90u;
            // 0x734c94: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734C98u;
            goto label_734c98;
        }
    }
    ctx->pc = 0x734C98u;
label_734c98:
    // 0x734c98: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x734c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x734c9c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x734c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x734ca0: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x734CA0u;
    {
        const bool branch_taken_0x734ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734CA0u;
        // 0x734ca4: 0x41202  srl         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734ca0) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734CA8u;
    // 0x734ca8: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x734ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x734cac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x734cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x734cb0: 0x50620074  beql        $v1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x734CB0u;
    {
        const bool branch_taken_0x734cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x734cb0) {
            ctx->pc = 0x734CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734CB0u;
            // 0x734cb4: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E84u;
            goto label_734e84;
        }
    }
    ctx->pc = 0x734CB8u;
    // 0x734cb8: 0x24100080  addiu       $s0, $zero, 0x80
    ctx->pc = 0x734cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x734cbc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x734CBCu;
    {
        const bool branch_taken_0x734cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734CBCu;
        // 0x734cc0: 0x3c110006  lui         $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734cbc) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734CC4u;
label_734cc4:
    // 0x734cc4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x734CC4u;
    SET_GPR_U32(ctx, 31, 0x734CCCu);
    ctx->pc = 0x734CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734CC4u;
    // 0x734cc8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x734CC4u, 0x734CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734CCCu;
label_734ccc:
    // 0x734ccc: 0x5040006d  beql        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x734CCCu;
    {
        const bool branch_taken_0x734ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734ccc) {
            ctx->pc = 0x734CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734CCCu;
            // 0x734cd0: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E84u;
            goto label_734e84;
        }
    }
    ctx->pc = 0x734CD4u;
    // 0x734cd4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734CD4u;
    SET_GPR_U32(ctx, 31, 0x734CDCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734CD4u, 0x734CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734CDCu;
label_734cdc:
    // 0x734cdc: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x734cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734ce0: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x734ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x734ce4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734ce8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734ce8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734cec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x734cecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734cf0: 0x0  nop
    ctx->pc = 0x734cf0u;
    // NOP
    // 0x734cf4: 0x45020063  bc1fl       . + 4 + (0x63 << 2)
    ctx->pc = 0x734CF4u;
    {
        const bool branch_taken_0x734cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734cf4) {
            ctx->pc = 0x734CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734CF4u;
            // 0x734cf8: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E84u;
            goto label_734e84;
        }
    }
    ctx->pc = 0x734CFCu;
    // 0x734cfc: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734CFCu;
    SET_GPR_U32(ctx, 31, 0x734D04u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734CFCu, 0x734D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734D04u;
label_734d04:
    // 0x734d04: 0xc440006c  lwc1        $f0, 0x6C($v0)
    ctx->pc = 0x734d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734d08: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x734d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x734d0c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x734d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x734d10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734d14: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734d14u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734d18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x734d18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734d1c: 0x0  nop
    ctx->pc = 0x734d1cu;
    // NOP
    // 0x734d20: 0x45020058  bc1fl       . + 4 + (0x58 << 2)
    ctx->pc = 0x734D20u;
    {
        const bool branch_taken_0x734d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734d20) {
            ctx->pc = 0x734D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734D20u;
            // 0x734d24: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E84u;
            goto label_734e84;
        }
    }
    ctx->pc = 0x734D28u;
    // 0x734d28: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734D28u;
    SET_GPR_U32(ctx, 31, 0x734D30u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734D28u, 0x734D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734D30u;
label_734d30:
    // 0x734d30: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x734d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734d34: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x734d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x734d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734d3c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734d3cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734d40: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x734d40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734d44: 0x0  nop
    ctx->pc = 0x734d44u;
    // NOP
    // 0x734d48: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x734D48u;
    {
        const bool branch_taken_0x734d48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734d48) {
            ctx->pc = 0x734D5Cu;
            goto label_734d5c;
        }
    }
    ctx->pc = 0x734D50u;
    // 0x734d50: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x734d50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x734d54: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x734D54u;
    {
        const bool branch_taken_0x734d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734D54u;
        // 0x734d58: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734d54) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734D5Cu;
label_734d5c:
    // 0x734d5c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734D5Cu;
    SET_GPR_U32(ctx, 31, 0x734D64u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734D5Cu, 0x734D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734D64u;
label_734d64:
    // 0x734d64: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x734d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734d68: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x734d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x734d6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734d70: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x734d70u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x734d74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x734d74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734d78: 0x0  nop
    ctx->pc = 0x734d78u;
    // NOP
    // 0x734d7c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x734D7Cu;
    {
        const bool branch_taken_0x734d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734D7Cu;
        // 0x734d80: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734d7c) {
            ctx->pc = 0x734D8Cu;
            goto label_734d8c;
        }
    }
    ctx->pc = 0x734D84u;
    // 0x734d84: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x734D84u;
    {
        const bool branch_taken_0x734d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734D84u;
        // 0x734d88: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734d84) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734D8Cu;
label_734d8c:
    // 0x734d8c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x734D8Cu;
    {
        const bool branch_taken_0x734d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734D8Cu;
        // 0x734d90: 0x36312000  ori         $s1, $s1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734d8c) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734D94u;
label_734d94:
    // 0x734d94: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x734D94u;
    SET_GPR_U32(ctx, 31, 0x734D9Cu);
    ctx->pc = 0x734D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734D94u;
    // 0x734d98: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x734D94u, 0x734D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734D9Cu;
label_734d9c:
    // 0x734d9c: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x734D9Cu;
    {
        const bool branch_taken_0x734d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734d9c) {
            ctx->pc = 0x734DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734D9Cu;
            // 0x734da0: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E84u;
            goto label_734e84;
        }
    }
    ctx->pc = 0x734DA4u;
    // 0x734da4: 0xc6400088  lwc1        $f0, 0x88($s2)
    ctx->pc = 0x734da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734da8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x734da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x734dac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x734dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x734db0: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x734db0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x734db4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x734db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734db8: 0x0  nop
    ctx->pc = 0x734db8u;
    // NOP
    // 0x734dbc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x734DBCu;
    {
        const bool branch_taken_0x734dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734dbc) {
            ctx->pc = 0x734DD4u;
            goto label_734dd4;
        }
    }
    ctx->pc = 0x734DC4u;
    // 0x734dc4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x734dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x734dc8: 0x36100800  ori         $s0, $s0, 0x800
    ctx->pc = 0x734dc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x734dcc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x734DCCu;
    {
        const bool branch_taken_0x734dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734DCCu;
        // 0x734dd0: 0x36310101  ori         $s1, $s1, 0x101 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)257);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734dcc) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734DD4u;
label_734dd4:
    // 0x734dd4: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x734dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x734dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734ddc: 0x0  nop
    ctx->pc = 0x734ddcu;
    // NOP
    // 0x734de0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734de0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734de4: 0x0  nop
    ctx->pc = 0x734de4u;
    // NOP
    // 0x734de8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x734DE8u;
    {
        const bool branch_taken_0x734de8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x734DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734DE8u;
        // 0x734dec: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734de8) {
            ctx->pc = 0x734DF8u;
            goto label_734df8;
        }
    }
    ctx->pc = 0x734DF0u;
    // 0x734df0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x734DF0u;
    {
        const bool branch_taken_0x734df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734DF0u;
        // 0x734df4: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734df0) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734DF8u;
label_734df8:
    // 0x734df8: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x734df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x734dfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734e00: 0x0  nop
    ctx->pc = 0x734e00u;
    // NOP
    // 0x734e04: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734e08: 0x0  nop
    ctx->pc = 0x734e08u;
    // NOP
    // 0x734e0c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x734E0Cu;
    {
        const bool branch_taken_0x734e0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734e0c) {
            ctx->pc = 0x734E1Cu;
            goto label_734e1c;
        }
    }
    ctx->pc = 0x734E14u;
    // 0x734e14: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x734E14u;
    {
        const bool branch_taken_0x734e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734E14u;
        // 0x734e18: 0x36108000  ori         $s0, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734e14) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734E1Cu;
label_734e1c:
    // 0x734e1c: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x734e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x734e20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734e24: 0x0  nop
    ctx->pc = 0x734e24u;
    // NOP
    // 0x734e28: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734e28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734e2c: 0x0  nop
    ctx->pc = 0x734e2cu;
    // NOP
    // 0x734e30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x734E30u;
    {
        const bool branch_taken_0x734e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734e30) {
            ctx->pc = 0x734E40u;
            goto label_734e40;
        }
    }
    ctx->pc = 0x734E38u;
    // 0x734e38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x734E38u;
    {
        const bool branch_taken_0x734e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734E38u;
        // 0x734e3c: 0x36104000  ori         $s0, $s0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734e38) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734E40u;
label_734e40:
    // 0x734e40: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x734e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
    // 0x734e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734e48: 0x0  nop
    ctx->pc = 0x734e48u;
    // NOP
    // 0x734e4c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734e50: 0x0  nop
    ctx->pc = 0x734e50u;
    // NOP
    // 0x734e54: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x734E54u;
    {
        const bool branch_taken_0x734e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x734e54) {
            ctx->pc = 0x734E64u;
            goto label_734e64;
        }
    }
    ctx->pc = 0x734E5Cu;
    // 0x734e5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x734E5Cu;
    {
        const bool branch_taken_0x734e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734E5Cu;
        // 0x734e60: 0x36102000  ori         $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734e5c) {
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734E64u;
label_734e64:
    // 0x734e64: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x734e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x734e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x734e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x734e6c: 0x0  nop
    ctx->pc = 0x734e6cu;
    // NOP
    // 0x734e70: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x734e70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x734e74: 0x0  nop
    ctx->pc = 0x734e74u;
    // NOP
    // 0x734e78: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x734E78u;
    {
        const bool branch_taken_0x734e78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x734e78) {
            ctx->pc = 0x734E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x734E78u;
            // 0x734e7c: 0x36101000  ori         $s0, $s0, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
            ctx->in_delay_slot = false;
            ctx->pc = 0x734E80u;
            goto label_734e80;
        }
    }
    ctx->pc = 0x734E80u;
label_734e80:
    // 0x734e80: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x734e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_734e84:
    // 0x734e84: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x734e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x734e88: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x734e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x734e8c: 0x9246008e  lbu         $a2, 0x8E($s2)
    ctx->pc = 0x734e8cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 142)));
    // 0x734e90: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x734e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x734e94: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x734e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x734e98: 0xa3880b  movn        $s1, $a1, $v1
    ctx->pc = 0x734e98u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x734e9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x734e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x734ea0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x734ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x734ea4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x734ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x734ea8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734EA8u;
    {
        const bool branch_taken_0x734ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x734EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734EA8u;
        // 0x734eac: 0x46880b  movn        $s1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734ea8) {
            ctx->pc = 0x734EB8u;
            goto label_734eb8;
        }
    }
    ctx->pc = 0x734EB0u;
    // 0x734eb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x734eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x734eb4: 0x3c110080  lui         $s1, 0x80
    ctx->pc = 0x734eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
label_734eb8:
    // 0x734eb8: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x734eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x734ebc: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x734ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x734ec0: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x734ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x734ec4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x734EC4u;
    {
        const bool branch_taken_0x734ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x734EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734EC4u;
        // 0x734ec8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734ec4) {
            ctx->pc = 0x734EDCu;
            goto label_734edc;
        }
    }
    ctx->pc = 0x734ECCu;
    // 0x734ecc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x734eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x734ed0: 0x3442f8ff  ori         $v0, $v0, 0xF8FF
    ctx->pc = 0x734ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63743);
    // 0x734ed4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x734ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x734ed8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x734ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_734edc:
    // 0x734edc: 0x236100b  movn        $v0, $s1, $s6
    ctx->pc = 0x734edcu;
    if (GPR_U64(ctx, 22) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_734ee0:
    // 0x734ee0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x734ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x734ee4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x734ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x734ee8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x734ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x734eec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x734eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x734ef0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x734ef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x734ef4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x734ef4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x734ef8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x734ef8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x734efc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x734efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x734f00: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x734f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x734f04: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x734f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x734f08: 0x3e00008  jr          $ra
    ctx->pc = 0x734F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x734F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734F08u;
        // 0x734f0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x734F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x734F10u;
}
