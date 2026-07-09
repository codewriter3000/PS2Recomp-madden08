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

// Function: sub_0076D1D8
// Address: 0x76d1d8 - 0x76d418
void sub_0076D1D8_0x76d1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076D1D8_0x76d1d8");
#endif

    switch (ctx->pc) {
        case 0x76d228u: goto label_76d228;
        case 0x76d234u: goto label_76d234;
        case 0x76d23cu: goto label_76d23c;
        case 0x76d248u: goto label_76d248;
        case 0x76d254u: goto label_76d254;
        case 0x76d288u: goto label_76d288;
        case 0x76d340u: goto label_76d340;
        case 0x76d34cu: goto label_76d34c;
        case 0x76d354u: goto label_76d354;
        case 0x76d364u: goto label_76d364;
        case 0x76d374u: goto label_76d374;
        case 0x76d3a8u: goto label_76d3a8;
        default: break;
    }

    ctx->pc = 0x76d1d8u;

    // 0x76d1d8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x76d1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x76d1dc: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x76d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x76d1e0: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x76d1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x76d1e4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x76d1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d1e8: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x76d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x76d1ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76d1ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d1f0: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    ctx->pc = 0x76d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23));
    // 0x76d1f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x76d1f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d1f8: 0xe7b40230  swc1        $f20, 0x230($sp)
    ctx->pc = 0x76d1f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x76d1fc: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x76d1fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d200: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x76d200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x76d204: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x76d204u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x76d208: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    ctx->pc = 0x76d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30));
    // 0x76d20c: 0xafa60180  sw          $a2, 0x180($sp)
    ctx->pc = 0x76d20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 6));
    // 0x76d210: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x76d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x76d214: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x76d214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x76d218: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x76d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x76d21c: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x76d21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x76d220: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76D220u;
    SET_GPR_U32(ctx, 31, 0x76D228u);
    ctx->pc = 0x76D224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D220u;
    // 0x76d224: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76D220u, 0x76D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D228u;
label_76d228:
    // 0x76d228: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x76d228u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d22c: 0xc20544a  jal         func_815128
    ctx->pc = 0x76D22Cu;
    SET_GPR_U32(ctx, 31, 0x76D234u);
    ctx->pc = 0x76D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D22Cu;
    // 0x76d230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x76D22Cu, 0x76D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D234u;
label_76d234:
    // 0x76d234: 0xc205470  jal         func_8151C0
    ctx->pc = 0x76D234u;
    SET_GPR_U32(ctx, 31, 0x76D23Cu);
    ctx->pc = 0x76D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D234u;
    // 0x76d238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x76D234u, 0x76D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D23Cu;
label_76d23c:
    // 0x76d23c: 0x32050001  andi        $a1, $s0, 0x1
    ctx->pc = 0x76d23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x76d240: 0xc205468  jal         func_8151A0
    ctx->pc = 0x76D240u;
    SET_GPR_U32(ctx, 31, 0x76D248u);
    ctx->pc = 0x76D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D240u;
    // 0x76d244: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x76D240u, 0x76D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D248u;
label_76d248:
    // 0x76d248: 0xc68c0018  lwc1        $f12, 0x18($s4)
    ctx->pc = 0x76d248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76d24c: 0xc2054c6  jal         func_815318
    ctx->pc = 0x76D24Cu;
    SET_GPR_U32(ctx, 31, 0x76D254u);
    ctx->pc = 0x76D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D24Cu;
    // 0x76d250: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x76D24Cu, 0x76D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D254u;
label_76d254:
    // 0x76d254: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x76d254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x76d258: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x76d258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x76d25c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x76d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x76d260: 0x3c070007  lui         $a3, 0x7
    ctx->pc = 0x76d260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)7 << 16));
    // 0x76d264: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x76d264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76d268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76d268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d26c: 0xffa30118  sd          $v1, 0x118($sp)
    ctx->pc = 0x76d26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 3));
    // 0x76d270: 0xffa20138  sd          $v0, 0x138($sp)
    ctx->pc = 0x76d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 2));
    // 0x76d274: 0xffa60130  sd          $a2, 0x130($sp)
    ctx->pc = 0x76d274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 6));
    // 0x76d278: 0xffa50148  sd          $a1, 0x148($sp)
    ctx->pc = 0x76d278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 5));
    // 0x76d27c: 0xffa70140  sd          $a3, 0x140($sp)
    ctx->pc = 0x76d27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 7));
    // 0x76d280: 0xc2065d0  jal         func_819740
    ctx->pc = 0x76D280u;
    SET_GPR_U32(ctx, 31, 0x76D288u);
    ctx->pc = 0x76D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D280u;
    // 0x76d284: 0xffa00110  sd          $zero, 0x110($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x76D280u, 0x76D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D288u;
label_76d288:
    // 0x76d288: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x76d288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x76d28c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x76d28cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x76d290: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76d290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76d294: 0xc6800f24  lwc1        $f0, 0xF24($s4)
    ctx->pc = 0x76d294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 3876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d298: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x76d298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76d29c: 0x0  nop
    ctx->pc = 0x76d29cu;
    // NOP
    // 0x76d2a0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x76D2A0u;
    {
        const bool branch_taken_0x76d2a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x76D2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D2A0u;
        // 0x76d2a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d2a0) {
            ctx->pc = 0x76D2B8u;
            goto label_76d2b8;
        }
    }
    ctx->pc = 0x76D2A8u;
    // 0x76d2a8: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x76d2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76d2ac: 0x0  nop
    ctx->pc = 0x76d2acu;
    // NOP
    // 0x76d2b0: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x76D2B0u;
    {
        const bool branch_taken_0x76d2b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x76D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D2B0u;
        // 0x76d2b4: 0x4103c  dsll32      $v0, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d2b0) {
            ctx->pc = 0x76D31Cu;
            goto label_76d31c;
        }
    }
    ctx->pc = 0x76D2B8u;
label_76d2b8:
    // 0x76d2b8: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x76d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x76d2bc: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76D2BCu;
    {
        const bool branch_taken_0x76d2bc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x76d2bc) {
            ctx->pc = 0x76D2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76D2BCu;
            // 0x76d2c0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76D2D8u;
            goto label_76d2d8;
        }
    }
    ctx->pc = 0x76D2C4u;
    // 0x76d2c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x76d2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76d2c8: 0x0  nop
    ctx->pc = 0x76d2c8u;
    // NOP
    // 0x76d2cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x76d2ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x76d2d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x76D2D0u;
    {
        const bool branch_taken_0x76d2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D2D0u;
        // 0x76d2d4: 0xc6800f24  lwc1        $f0, 0xF24($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 3876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d2d0) {
            ctx->pc = 0x76D2F4u;
            goto label_76d2f4;
        }
    }
    ctx->pc = 0x76D2D8u;
label_76d2d8:
    // 0x76d2d8: 0x41e42  srl         $v1, $a0, 25
    ctx->pc = 0x76d2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 25));
    // 0x76d2dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x76d2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x76d2e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x76d2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76d2e4: 0x0  nop
    ctx->pc = 0x76d2e4u;
    // NOP
    // 0x76d2e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x76d2e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x76d2ec: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x76d2ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x76d2f0: 0xc6800f24  lwc1        $f0, 0xF24($s4)
    ctx->pc = 0x76d2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 3876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76d2f4:
    // 0x76d2f4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x76d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x76d2f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76d2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76d2fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x76d2fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x76d300: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x76d300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x76d304: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x76d304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x76d308: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76d308u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x76d30c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x76d30cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x76d310: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x76d310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x76d314: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x76d314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x76d318: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x76d318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
label_76d31c:
    // 0x76d31c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76d320: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x76d320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x76d324: 0xffa30158  sd          $v1, 0x158($sp)
    ctx->pc = 0x76d324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 3));
    // 0x76d328: 0xffa20150  sd          $v0, 0x150($sp)
    ctx->pc = 0x76d328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 2));
    // 0x76d32c: 0x12c0002b  beqz        $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x76D32Cu;
    {
        const bool branch_taken_0x76d32c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D32Cu;
        // 0x76d330: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d32c) {
            ctx->pc = 0x76D3DCu;
            goto label_76d3dc;
        }
    }
    ctx->pc = 0x76D334u;
    // 0x76d334: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x76d334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x76d338: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x76d338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d33c: 0x24556570  addiu       $s5, $v0, 0x6570
    ctx->pc = 0x76d33cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 25968));
label_76d340:
    // 0x76d340: 0xc6ac0000  lwc1        $f12, 0x0($s5)
    ctx->pc = 0x76d340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76d344: 0xc2054f0  jal         func_8153C0
    ctx->pc = 0x76D344u;
    SET_GPR_U32(ctx, 31, 0x76D34Cu);
    ctx->pc = 0x76D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D344u;
    // 0x76d348: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153C0u, 0x76D344u, 0x76D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D34Cu;
label_76d34c:
    // 0x76d34c: 0xc2065ca  jal         func_819728
    ctx->pc = 0x76D34Cu;
    SET_GPR_U32(ctx, 31, 0x76D354u);
    ctx->pc = 0x76D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D34Cu;
    // 0x76d350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x76D34Cu, 0x76D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D354u;
label_76d354:
    // 0x76d354: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76d354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d358: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76d358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d35c: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x76D35Cu;
    SET_GPR_U32(ctx, 31, 0x76D364u);
    ctx->pc = 0x76D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D35Cu;
    // 0x76d360: 0x26850170  addiu       $a1, $s4, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x76D35Cu, 0x76D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D364u;
label_76d364:
    // 0x76d364: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x76D364u;
    {
        const bool branch_taken_0x76d364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x76D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D364u;
        // 0x76d368: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d364) {
            ctx->pc = 0x76D390u;
            goto label_76d390;
        }
    }
    ctx->pc = 0x76D36Cu;
    // 0x76d36c: 0xc2054da  jal         func_815368
    ctx->pc = 0x76D36Cu;
    SET_GPR_U32(ctx, 31, 0x76D374u);
    ctx->pc = 0x76D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D36Cu;
    // 0x76d370: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x76D36Cu, 0x76D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D374u;
label_76d374:
    // 0x76d374: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x76d374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x76d378: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x76d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76d37c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x76d37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x76d380: 0xffa30128  sd          $v1, 0x128($sp)
    ctx->pc = 0x76d380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 3));
    // 0x76d384: 0x3c2f025  or          $fp, $fp, $v0
    ctx->pc = 0x76d384u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    // 0x76d388: 0xffbe0120  sd          $fp, 0x120($sp)
    ctx->pc = 0x76d388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 30));
    // 0x76d38c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x76d38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_76d390:
    // 0x76d390: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x76d390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76d394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76d394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d398: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76d398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d39c: 0x268702b8  addiu       $a3, $s4, 0x2B8
    ctx->pc = 0x76d39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 696));
    // 0x76d3a0: 0xc205642  jal         func_815908
    ctx->pc = 0x76D3A0u;
    SET_GPR_U32(ctx, 31, 0x76D3A8u);
    ctx->pc = 0x76D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D3A0u;
    // 0x76d3a4: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x76D3A0u, 0x76D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D3A8u;
label_76d3a8:
    // 0x76d3a8: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x76D3A8u;
    {
        const bool branch_taken_0x76d3a8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x76D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D3A8u;
        // 0x76d3ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d3a8) {
            ctx->pc = 0x76D3C8u;
            goto label_76d3c8;
        }
    }
    ctx->pc = 0x76D3B0u;
    // 0x76d3b0: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x76d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x76d3b4: 0x3c026000  lui         $v0, 0x6000
    ctx->pc = 0x76d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24576 << 16));
    // 0x76d3b8: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x76d3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x76d3bc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x76d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x76d3c0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x76d3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x76d3c4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x76d3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_76d3c8:
    // 0x76d3c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x76d3c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x76d3cc: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x76d3ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x76d3d0: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x76d3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x76d3d4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x76D3D4u;
    {
        const bool branch_taken_0x76d3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D3D4u;
        // 0x76d3d8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76d3d4) {
            ctx->pc = 0x76D340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76d340;
        }
    }
    ctx->pc = 0x76D3DCu;
label_76d3dc:
    // 0x76d3dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x76d3dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d3e0: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x76d3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x76d3e4: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x76d3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x76d3e8: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x76d3e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x76d3ec: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x76d3ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x76d3f0: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x76d3f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x76d3f4: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x76d3f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x76d3f8: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x76d3f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x76d3fc: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    ctx->pc = 0x76d3fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x76d400: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    ctx->pc = 0x76d400u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x76d404: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x76d404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x76d408: 0xc7b40230  lwc1        $f20, 0x230($sp)
    ctx->pc = 0x76d408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76d40c: 0x3e00008  jr          $ra
    ctx->pc = 0x76D40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D40Cu;
        // 0x76d410: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76D40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76D414u;
    // 0x76d414: 0x0  nop
    ctx->pc = 0x76d414u;
    // NOP
}
