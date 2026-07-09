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

// Function: sub_0062A0E8
// Address: 0x62a0e8 - 0x62a288
void sub_0062A0E8_0x62a0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062A0E8_0x62a0e8");
#endif

    switch (ctx->pc) {
        case 0x62a130u: goto label_62a130;
        case 0x62a13cu: goto label_62a13c;
        case 0x62a20cu: goto label_62a20c;
        case 0x62a218u: goto label_62a218;
        case 0x62a248u: goto label_62a248;
        default: break;
    }

    ctx->pc = 0x62a0e8u;

    // 0x62a0e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x62a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x62a0ec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x62a0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a0f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x62a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x62a0f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x62a0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a0f8: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x62a0f8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x62a0fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x62a0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a100: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x62a100u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x62a104: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x62a104u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x62a108: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x62a108u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x62a10c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x62a10cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x62a110: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x62a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x62a114: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x62a114u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x62a118: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x62a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x62a11c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62a120: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x62a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x62a124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62a124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62a128: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62A128u;
    SET_GPR_U32(ctx, 31, 0x62A130u);
    ctx->pc = 0x62A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A128u;
    // 0x62a12c: 0xe7b70078  swc1        $f23, 0x78($sp) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62A128u, 0x62A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A130u;
label_62a130:
    // 0x62a130: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62a130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62a134: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A134u;
    SET_GPR_U32(ctx, 31, 0x62A13Cu);
    ctx->pc = 0x62A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A134u;
    // 0x62a138: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A134u, 0x62A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A13Cu;
label_62a13c:
    // 0x62a13c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x62a13cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x62a140: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62a144: 0x0  nop
    ctx->pc = 0x62a144u;
    // NOP
    // 0x62a148: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x62a148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a14c: 0x0  nop
    ctx->pc = 0x62a14cu;
    // NOP
    // 0x62a150: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x62A150u;
    {
        const bool branch_taken_0x62a150 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A150u;
        // 0x62a154: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a150) {
            ctx->pc = 0x62A19Cu;
            goto label_62a19c;
        }
    }
    ctx->pc = 0x62A158u;
    // 0x62a158: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x62a158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x62a15c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x62a15cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62a160: 0x3c013c91  lui         $at, 0x3C91
    ctx->pc = 0x62a160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15505 << 16));
    // 0x62a164: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x62a164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x62a168: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62a168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62a16c: 0x0  nop
    ctx->pc = 0x62a16cu;
    // NOP
    // 0x62a170: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62a170u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62a174: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62a174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a178: 0x0  nop
    ctx->pc = 0x62a178u;
    // NOP
    // 0x62a17c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x62A17Cu;
    {
        const bool branch_taken_0x62a17c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A17Cu;
        // 0x62a180: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a17c) {
            ctx->pc = 0x62A1A0u;
            goto label_62a1a0;
        }
    }
    ctx->pc = 0x62A184u;
    // 0x62a184: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x62a184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62a188: 0x0  nop
    ctx->pc = 0x62a188u;
    // NOP
    // 0x62a18c: 0x4617a832  c.eq.s      $f21, $f23
    ctx->pc = 0x62a18cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a190: 0x0  nop
    ctx->pc = 0x62a190u;
    // NOP
    // 0x62a194: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x62A194u;
    {
        const bool branch_taken_0x62a194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A194u;
        // 0x62a198: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a194) {
            ctx->pc = 0x62A1B4u;
            goto label_62a1b4;
        }
    }
    ctx->pc = 0x62A19Cu;
label_62a19c:
    // 0x62a19c: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x62a19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
label_62a1a0:
    // 0x62a1a0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x62a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x62a1a4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x62a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x62a1a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x62a1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x62a1ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x62A1ACu;
    {
        const bool branch_taken_0x62a1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A1ACu;
        // 0x62a1b0: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a1ac) {
            ctx->pc = 0x62A258u;
            goto label_62a258;
        }
    }
    ctx->pc = 0x62A1B4u;
label_62a1b4:
    // 0x62a1b4: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x62a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x62a1b8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x62a1b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x62a1bc: 0x4614a800  add.s       $f0, $f21, $f20
    ctx->pc = 0x62a1bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x62a1c0: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62a1c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62a1c4: 0x4614b082  mul.s       $f2, $f22, $f20
    ctx->pc = 0x62a1c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x62a1c8: 0x4615b042  mul.s       $f1, $f22, $f21
    ctx->pc = 0x62a1c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x62a1cc: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x62a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x62a1d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x62a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x62a1d4: 0x3c130080  lui         $s3, 0x80
    ctx->pc = 0x62a1d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
    // 0x62a1d8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x62a1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x62a1dc: 0x0  nop
    ctx->pc = 0x62a1dcu;
    // NOP
    // 0x62a1e0: 0x0  nop
    ctx->pc = 0x62a1e0u;
    // NOP
    // 0x62a1e4: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x62a1e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[0];
    // 0x62a1e8: 0x0  nop
    ctx->pc = 0x62a1e8u;
    // NOP
    // 0x62a1ec: 0x0  nop
    ctx->pc = 0x62a1ecu;
    // NOP
    // 0x62a1f0: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x62a1f0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[0];
    // 0x62a1f4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x62a1f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62a1f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62A1F8u;
    {
        const bool branch_taken_0x62a1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A1F8u;
        // 0x62a1fc: 0x2701023  subu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a1f8) {
            ctx->pc = 0x62A204u;
            goto label_62a204;
        }
    }
    ctx->pc = 0x62A200u;
    // 0x62a200: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x62a200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_62a204:
    // 0x62a204: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x62A204u;
    SET_GPR_U32(ctx, 31, 0x62A20Cu);
    ctx->pc = 0x62A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A204u;
    // 0x62a208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x62A204u, 0x62A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A20Cu;
label_62a20c:
    // 0x62a20c: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x62a20cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x62a210: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62A210u;
    SET_GPR_U32(ctx, 31, 0x62A218u);
    ctx->pc = 0x62A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A210u;
    // 0x62a214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62A210u, 0x62A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A218u;
label_62a218:
    // 0x62a218: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x62a218u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a21c: 0x0  nop
    ctx->pc = 0x62a21cu;
    // NOP
    // 0x62a220: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x62A220u;
    {
        const bool branch_taken_0x62a220 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62a220) {
            ctx->pc = 0x62A234u;
            goto label_62a234;
        }
    }
    ctx->pc = 0x62A228u;
    // 0x62a228: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x62a228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
    // 0x62a22c: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x62a22cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x62a230: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62a230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_62a234:
    // 0x62a234: 0x0  nop
    ctx->pc = 0x62a234u;
    // NOP
    // 0x62a238: 0x0  nop
    ctx->pc = 0x62a238u;
    // NOP
    // 0x62a23c: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x62a23cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x62a240: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62A240u;
    SET_GPR_U32(ctx, 31, 0x62A248u);
    ctx->pc = 0x62A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62A240u;
    // 0x62a244: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62A240u, 0x62A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A248u;
label_62a248:
    // 0x62a248: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x62a248u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x62a24c: 0x719024  and         $s2, $v1, $s1
    ctx->pc = 0x62a24cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x62a250: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x62a250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x62a254: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x62a254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_62a258:
    // 0x62a258: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x62a258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62a25c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x62a25cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62a260: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x62a260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62a264: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x62a264u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62a268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62a268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62a26c: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x62a26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62a270: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x62a270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62a274: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x62a274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62a278: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x62a278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62a27c: 0x3e00008  jr          $ra
    ctx->pc = 0x62A27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A27Cu;
        // 0x62a280: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62A27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62A284u;
    // 0x62a284: 0x0  nop
    ctx->pc = 0x62a284u;
    // NOP
}
