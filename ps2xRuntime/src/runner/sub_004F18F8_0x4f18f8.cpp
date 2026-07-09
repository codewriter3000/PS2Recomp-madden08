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

// Function: sub_004F18F8
// Address: 0x4f18f8 - 0x4f1a08
void sub_004F18F8_0x4f18f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F18F8_0x4f18f8");
#endif

    switch (ctx->pc) {
        case 0x4f1950u: goto label_4f1950;
        case 0x4f19a0u: goto label_4f19a0;
        case 0x4f19c4u: goto label_4f19c4;
        default: break;
    }

    ctx->pc = 0x4f18f8u;

    // 0x4f18f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f18f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f18fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4f18fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4f1900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4f1900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4f1904: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4f1904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1908: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4f1908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4f190c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4f190cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1910: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x4f1910u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4f1914: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f1914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1918: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x4f1918u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4f191c: 0x460075c6  mov.s       $f23, $f14
    ctx->pc = 0x4f191cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[14]);
    // 0x4f1920: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4f1920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4f1924: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x4f1924u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x4f1928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f1928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f192c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x4f192cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x4f1930: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x4F1930u;
    {
        const bool branch_taken_0x4f1930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1930u;
        // 0x4f1934: 0xe7b50048  swc1        $f21, 0x48($sp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1930) {
            ctx->pc = 0x4F19DCu;
            goto label_4f19dc;
        }
    }
    ctx->pc = 0x4F1938u;
    // 0x4f1938: 0x52000029  beql        $s0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x4F1938u;
    {
        const bool branch_taken_0x4f1938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f1938) {
            ctx->pc = 0x4F193Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1938u;
            // 0x4f193c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F19E0u;
            goto label_4f19e0;
        }
    }
    ctx->pc = 0x4F1940u;
    // 0x4f1940: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1944: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f1944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f1948: 0xc13c5c0  jal         func_4F1700
    ctx->pc = 0x4F1948u;
    SET_GPR_U32(ctx, 31, 0x4F1950u);
    ctx->pc = 0x4F1700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1700u, 0x4F1948u, 0x4F1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1950u;
label_4f1950:
    // 0x4f1950: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4f1950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4f1954: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4f1954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4f1958: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f1958u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f195c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f195cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1960: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4f1960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4f1964: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1964u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1968: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f1968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f196c: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x4f196cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x4f1970: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4f1970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4f1974: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1974u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1978: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f197c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f197cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f1980: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x4f1980u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x4f1984: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4f1984u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4f1988: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x4f1988u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x4f198c: 0x4601b580  add.s       $f22, $f22, $f1
    ctx->pc = 0x4f198cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x4f1990: 0x4616bb02  mul.s       $f12, $f23, $f22
    ctx->pc = 0x4f1990u;
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x4f1994: 0xe60c0000  swc1        $f12, 0x0($s0)
    ctx->pc = 0x4f1994u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f1998: 0xc1239c4  jal         func_48E710
    ctx->pc = 0x4F1998u;
    SET_GPR_U32(ctx, 31, 0x4F19A0u);
    ctx->pc = 0x4F199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1998u;
    // 0x4f199c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E710u, 0x4F1998u, 0x4F19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F19A0u;
label_4f19a0:
    // 0x4f19a0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f19a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f19a4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f19a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f19a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f19a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f19ac: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4f19acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4f19b0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4f19b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f19b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f19b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f19b8: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x4f19b8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    // 0x4f19bc: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F19BCu;
    SET_GPR_U32(ctx, 31, 0x4F19C4u);
    ctx->pc = 0x4F19C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F19BCu;
    // 0x4f19c0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F19BCu, 0x4F19C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F19C4u;
label_4f19c4:
    // 0x4f19c4: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x4f19c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f19c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f19c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f19cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f19ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f19d0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x4f19d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f19d4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4f19d4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4f19d8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f19d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_4f19dc:
    // 0x4f19dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4f19dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4f19e0:
    // 0x4f19e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4f19e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f19e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4f19e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f19e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f19e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f19ec: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x4f19ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f19f0: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x4f19f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f19f4: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x4f19f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f19f8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4f19f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f19fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4F19FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F19FCu;
        // 0x4f1a00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F19FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1A04u;
    // 0x4f1a04: 0x0  nop
    ctx->pc = 0x4f1a04u;
    // NOP
}
