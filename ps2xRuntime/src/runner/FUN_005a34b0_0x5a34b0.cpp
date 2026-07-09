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

// Function: FUN_005a34b0
// Address: 0x5a34b0 - 0x5a3610
void FUN_005a34b0_0x5a34b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a34b0_0x5a34b0");
#endif

    switch (ctx->pc) {
        case 0x5a3518u: goto label_5a3518;
        case 0x5a3574u: goto label_5a3574;
        default: break;
    }

    ctx->pc = 0x5a34b0u;

    // 0x5a34b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a34b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a34b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5a34b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5a34b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5a34b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5a34bc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x5a34bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5a34c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5a34c4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x5a34c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5a34c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5a34cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a34ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5a34d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5a34d4: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x5a34d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5a34d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5a34dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5a34dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34e0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5a34e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5a34e4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x5a34e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a34e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a34ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a34ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a34f0: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x5a34f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a34f4: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x5a34f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5a34f8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5a34f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a34fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5a34fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3500: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5a3500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3504: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5a3504u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5a3508: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x5a3508u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x5a350c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5a350cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a3510: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x5A3510u;
    SET_GPR_U32(ctx, 31, 0x5A3518u);
    ctx->pc = 0x5A3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A3510u;
    // 0x5a3514: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x5A3510u, 0x5A3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3518u;
label_5a3518:
    // 0x5a3518: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x5a3518u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a351c: 0x0  nop
    ctx->pc = 0x5a351cu;
    // NOP
    // 0x5a3520: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5a3520u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5a3524: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5a3524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5a3528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a3528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a352c: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5A352Cu;
    {
        const bool branch_taken_0x5a352c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A352Cu;
        // 0x5a3530: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a352c) {
            ctx->pc = 0x5A357Cu;
            goto label_5a357c;
        }
    }
    ctx->pc = 0x5A3534u;
    // 0x5a3534: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A3534u;
    {
        const bool branch_taken_0x5a3534 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3534u;
        // 0x5a3538: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3534) {
            ctx->pc = 0x5A357Cu;
            goto label_5a357c;
        }
    }
    ctx->pc = 0x5A353Cu;
    // 0x5a353c: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x5a353cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5a3540: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x5a3540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3544: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5a3544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3548: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5a3548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a354c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a354cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3550: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x5a3550u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x5a3554: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a3554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a3558: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5a3558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5a355c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5a355cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5a3560: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5a3560u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5a3564: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5a3564u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5a3568: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x5a3568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5a356c: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x5A356Cu;
    SET_GPR_U32(ctx, 31, 0x5A3574u);
    ctx->pc = 0x5A3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A356Cu;
    // 0x5a3570: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x5A356Cu, 0x5A3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3574u;
label_5a3574:
    // 0x5a3574: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A3574u;
    {
        const bool branch_taken_0x5a3574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3574u;
        // 0x5a3578: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a3574) {
            ctx->pc = 0x5A3590u;
            goto label_5a3590;
        }
    }
    ctx->pc = 0x5A357Cu;
label_5a357c:
    // 0x5a357c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a357cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a3580: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5a3580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a3584: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5a3584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5a3588: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5a3588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5a358c: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5a358cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5a3590:
    // 0x5a3590: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5a3590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5a3594: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x5a3594u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x5a3598: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5a3598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a359c: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x5a359cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x5a35a0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5a35a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5a35a4: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x5a35a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5a35a8: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x5a35a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5a35ac: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x5a35acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5a35b0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5a35b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a35b4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5a35b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5a35b8: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x5a35b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x5a35bc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5a35bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a35c0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5a35c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5a35c4: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x5a35c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x5a35c8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5a35c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a35cc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x5a35ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x5a35d0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A35D0u;
    {
        const bool branch_taken_0x5a35d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A35D0u;
        // 0x5a35d4: 0xe6a00004  swc1        $f0, 0x4($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a35d0) {
            ctx->pc = 0x5A35E8u;
            goto label_5a35e8;
        }
    }
    ctx->pc = 0x5A35D8u;
    // 0x5a35d8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a35d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a35dc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5a35dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a35e0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5a35e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5a35e4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x5a35e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_5a35e8:
    // 0x5a35e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5a35e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a35ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5a35ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a35f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5a35f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a35f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5a35f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a35f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5a35f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a35fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5a35fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a3600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a3600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a3604: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5a3604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a3608: 0x3e00008  jr          $ra
    ctx->pc = 0x5A3608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A3608u;
        // 0x5a360c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A3608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A3610u;
}
