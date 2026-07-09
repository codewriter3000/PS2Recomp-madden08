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

// Function: sub_00506F00
// Address: 0x506f00 - 0x507108
void sub_00506F00_0x506f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00506F00_0x506f00");
#endif

    switch (ctx->pc) {
        case 0x506f34u: goto label_506f34;
        case 0x506f5cu: goto label_506f5c;
        case 0x507024u: goto label_507024;
        case 0x50707cu: goto label_50707c;
        case 0x507090u: goto label_507090;
        case 0x5070b4u: goto label_5070b4;
        default: break;
    }

    ctx->pc = 0x506f00u;

    // 0x506f00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x506f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x506f04: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x506f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x506f08: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x506f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x506f0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x506f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f10: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x506f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x506f14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x506f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x506f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x506f1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x506f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x506f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x506f24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x506f24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x506f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x506f2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x506F2Cu;
    SET_GPR_U32(ctx, 31, 0x506F34u);
    ctx->pc = 0x506F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506F2Cu;
    // 0x506f30: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x506F2Cu, 0x506F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506F34u;
label_506f34:
    // 0x506f34: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x506f34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x506f38: 0x3c080023  lui         $t0, 0x23
    ctx->pc = 0x506f38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x506f3c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x506f3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x506f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x506f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x506f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f4c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x506f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x506f50: 0x35088e39  ori         $t0, $t0, 0x8E39
    ctx->pc = 0x506f50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)36409);
    // 0x506f54: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x506F54u;
    SET_GPR_U32(ctx, 31, 0x506F5Cu);
    ctx->pc = 0x506F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506F54u;
    // 0x506f58: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x506F54u, 0x506F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506F5Cu;
label_506f5c:
    // 0x506f5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x506f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506f60: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x506F60u;
    {
        const bool branch_taken_0x506f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x506F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506F60u;
        // 0x506f64: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506f60) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x506F68u;
    // 0x506f68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x506f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506f6c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x506f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x506f70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x506f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x506f74: 0x0  nop
    ctx->pc = 0x506f74u;
    // NOP
    // 0x506f78: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x506f78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506f7c: 0x0  nop
    ctx->pc = 0x506f7cu;
    // NOP
    // 0x506f80: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x506F80u;
    {
        const bool branch_taken_0x506f80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x506f80) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x506F88u;
    // 0x506f88: 0xc46001b4  lwc1        $f0, 0x1B4($v1)
    ctx->pc = 0x506f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506f8c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x506f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x506f90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x506f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x506f94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506f98: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x506f98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x506f9c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x506f9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506fa0: 0x0  nop
    ctx->pc = 0x506fa0u;
    // NOP
    // 0x506fa4: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x506FA4u;
    {
        const bool branch_taken_0x506fa4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x506fa4) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x506FACu;
    // 0x506fac: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x506facu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x506fb0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x506fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x506fb4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x506fb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x506fb8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506fbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x506fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506fc0: 0x0  nop
    ctx->pc = 0x506fc0u;
    // NOP
    // 0x506fc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x506fc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506fc8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x506fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x506fcc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506fccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506fd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506fd4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x506fd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x506fd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x506fd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506fdc: 0x0  nop
    ctx->pc = 0x506fdcu;
    // NOP
    // 0x506fe0: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x506FE0u;
    {
        const bool branch_taken_0x506fe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506FE0u;
        // 0x506fe4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x506fe0) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x506FE8u;
    // 0x506fe8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x506fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x506fec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x506fecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x506ff0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506ff4: 0xc46001cc  lwc1        $f0, 0x1CC($v1)
    ctx->pc = 0x506ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506ff8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x506ff8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x506ffc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x506ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x507000: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x507000u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x507004: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x507004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x507008: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x507008u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50700c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x50700cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507010: 0x0  nop
    ctx->pc = 0x507010u;
    // NOP
    // 0x507014: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x507014u;
    {
        const bool branch_taken_0x507014 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507014) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x50701Cu;
    // 0x50701c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50701Cu;
    SET_GPR_U32(ctx, 31, 0x507024u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50701Cu, 0x507024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507024u;
label_507024:
    // 0x507024: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507028: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x507028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50702c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50702cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507030: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507034: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x507034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x507038: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x507038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x50703c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50703cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507040: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x507040u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x507044: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x507044u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507048: 0x0  nop
    ctx->pc = 0x507048u;
    // NOP
    // 0x50704c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x50704Cu;
    {
        const bool branch_taken_0x50704c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50704c) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x507054u;
    // 0x507054: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x507054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507058: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x507058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50705c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50705cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x507060: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x507060u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x507064: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x507064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507068: 0x0  nop
    ctx->pc = 0x507068u;
    // NOP
    // 0x50706c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x50706Cu;
    {
        const bool branch_taken_0x50706c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50706c) {
            ctx->pc = 0x507080u;
            goto label_507080;
        }
    }
    ctx->pc = 0x507074u;
    // 0x507074: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x507074u;
    SET_GPR_U32(ctx, 31, 0x50707Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x507074u, 0x50707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50707Cu;
label_50707c:
    // 0x50707c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x50707cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_507080:
    // 0x507080: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x507080u;
    {
        const bool branch_taken_0x507080 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x507084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507080u;
        // 0x507084: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507080) {
            ctx->pc = 0x5070E0u;
            goto label_5070e0;
        }
    }
    ctx->pc = 0x507088u;
    // 0x507088: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x507088u;
    SET_GPR_U32(ctx, 31, 0x507090u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x507088u, 0x507090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507090u;
label_507090:
    // 0x507090: 0x3c080023  lui         $t0, 0x23
    ctx->pc = 0x507090u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x507094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x507094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x507098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50709c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x50709cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5070a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5070a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5070a4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5070a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5070a8: 0x35088e39  ori         $t0, $t0, 0x8E39
    ctx->pc = 0x5070a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)36409);
    // 0x5070ac: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x5070ACu;
    SET_GPR_U32(ctx, 31, 0x5070B4u);
    ctx->pc = 0x5070B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5070ACu;
    // 0x5070b0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x5070ACu, 0x5070B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5070B4u;
label_5070b4:
    // 0x5070b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5070B4u;
    {
        const bool branch_taken_0x5070b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5070B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5070B4u;
        // 0x5070b8: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5070b4) {
            ctx->pc = 0x5070D8u;
            goto label_5070d8;
        }
    }
    ctx->pc = 0x5070BCu;
    // 0x5070bc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5070bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5070c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5070c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5070c4: 0x0  nop
    ctx->pc = 0x5070c4u;
    // NOP
    // 0x5070c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5070c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5070cc: 0x0  nop
    ctx->pc = 0x5070ccu;
    // NOP
    // 0x5070d0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5070D0u;
    {
        const bool branch_taken_0x5070d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5070D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5070D0u;
        // 0x5070d4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5070d0) {
            ctx->pc = 0x5070E0u;
            goto label_5070e0;
        }
    }
    ctx->pc = 0x5070D8u;
label_5070d8:
    // 0x5070d8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5070d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5070dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5070dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5070e0:
    // 0x5070e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5070e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5070e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5070e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5070e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5070e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5070ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5070ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5070f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5070f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5070f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5070f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5070f8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5070f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5070fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5070FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x507100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5070FCu;
        // 0x507100: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5070FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x507104u;
    // 0x507104: 0x0  nop
    ctx->pc = 0x507104u;
    // NOP
}
