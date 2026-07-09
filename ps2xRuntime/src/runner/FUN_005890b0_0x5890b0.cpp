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

// Function: FUN_005890b0
// Address: 0x5890b0 - 0x589278
void FUN_005890b0_0x5890b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005890b0_0x5890b0");
#endif

    switch (ctx->pc) {
        case 0x589180u: goto label_589180;
        case 0x5891c8u: goto label_5891c8;
        case 0x5891f8u: goto label_5891f8;
        case 0x589228u: goto label_589228;
        default: break;
    }

    ctx->pc = 0x5890b0u;

    // 0x5890b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5890b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5890b4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x5890b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5890b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5890b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5890bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5890bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5890c0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5890c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5890c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5890c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5890c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5890c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5890cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5890ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5890d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5890d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5890d4: 0xe7bb0078  swc1        $f27, 0x78($sp)
    ctx->pc = 0x5890d4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5890d8: 0xe7ba0070  swc1        $f26, 0x70($sp)
    ctx->pc = 0x5890d8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5890dc: 0xe7b90068  swc1        $f25, 0x68($sp)
    ctx->pc = 0x5890dcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5890e0: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x5890e0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5890e4: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x5890e4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5890e8: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5890e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5890ec: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5890ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5890f0: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5890F0u;
    {
        const bool branch_taken_0x5890f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5890F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5890F0u;
        // 0x5890f4: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5890f0) {
            ctx->pc = 0x589230u;
            goto label_589230;
        }
    }
    ctx->pc = 0x5890F8u;
    // 0x5890f8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x5890f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5890fc: 0x5440004d  bnel        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x5890FCu;
    {
        const bool branch_taken_0x5890fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5890fc) {
            ctx->pc = 0x589100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5890FCu;
            // 0x589100: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x589234u;
            goto label_589234;
        }
    }
    ctx->pc = 0x589104u;
    // 0x589104: 0x860200b0  lh          $v0, 0xB0($s0)
    ctx->pc = 0x589104u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x589108: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x589108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x58910c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58910cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x589110: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x589110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x589114: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x589114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x589118: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x589118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58911c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x58911cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x589120: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x589120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x589124: 0x0  nop
    ctx->pc = 0x589124u;
    // NOP
    // 0x589128: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x589128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58912c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x58912cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x589130: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x589130u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x589134: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x589134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x589138: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x589138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x58913c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58913cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x589140: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x589140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x589144: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x589144u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x589148: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x589148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x58914c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58914cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x589150: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x589150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x589154: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x589154u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x589158: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x589158u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x58915c: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x58915cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x589160: 0x3c014226  lui         $at, 0x4226
    ctx->pc = 0x589160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16934 << 16));
    // 0x589164: 0x3421b127  ori         $at, $at, 0xB127
    ctx->pc = 0x589164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45351);
    // 0x589168: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x589168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x58916c: 0x3c01be19  lui         $at, 0xBE19
    ctx->pc = 0x58916cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48665 << 16));
    // 0x589170: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x589170u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x589174: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x589174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x589178: 0xc1609c2  jal         func_582708
    ctx->pc = 0x589178u;
    SET_GPR_U32(ctx, 31, 0x589180u);
    ctx->pc = 0x58917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589178u;
    // 0x58917c: 0x4600bc06  mov.s       $f16, $f23 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x589178u, 0x589180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589180u;
label_589180:
    // 0x589180: 0x3c01c226  lui         $at, 0xC226
    ctx->pc = 0x589180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49702 << 16));
    // 0x589184: 0x3421b127  ori         $at, $at, 0xB127
    ctx->pc = 0x589184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45351);
    // 0x589188: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x589188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x58918c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x58918cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x589190: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x589190u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x589194: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x589194u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x589198: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x589198u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x58919c: 0x860200aa  lh          $v0, 0xAA($s0)
    ctx->pc = 0x58919cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 170)));
    // 0x5891a0: 0x4600bc06  mov.s       $f16, $f23
    ctx->pc = 0x5891a0u;
    ctx->f[16] = FPU_MOV_S(ctx->f[23]);
    // 0x5891a4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5891a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5891a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5891a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5891ac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5891acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5891b0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5891b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5891b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x5891b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5891b8: 0x0  nop
    ctx->pc = 0x5891b8u;
    // NOP
    // 0x5891bc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5891bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5891c0: 0xc1609c2  jal         func_582708
    ctx->pc = 0x5891C0u;
    SET_GPR_U32(ctx, 31, 0x5891C8u);
    ctx->pc = 0x5891C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5891C0u;
    // 0x5891c4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x5891C0u, 0x5891C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5891C8u;
label_5891c8:
    // 0x5891c8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5891c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5891cc: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x5891ccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x5891d0: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x5891d0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x5891d4: 0x4600cbc6  mov.s       $f15, $f25
    ctx->pc = 0x5891d4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[25]);
    // 0x5891d8: 0x860200ae  lh          $v0, 0xAE($s0)
    ctx->pc = 0x5891d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 174)));
    // 0x5891dc: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x5891dcu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x5891e0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5891e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5891e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x5891e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5891e8: 0x0  nop
    ctx->pc = 0x5891e8u;
    // NOP
    // 0x5891ec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5891ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5891f0: 0xc1609c2  jal         func_582708
    ctx->pc = 0x5891F0u;
    SET_GPR_U32(ctx, 31, 0x5891F8u);
    ctx->pc = 0x5891F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5891F0u;
    // 0x5891f4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x5891F0u, 0x5891F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5891F8u;
label_5891f8:
    // 0x5891f8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5891f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5891fc: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x5891fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x589200: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x589200u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x589204: 0x4600cbc6  mov.s       $f15, $f25
    ctx->pc = 0x589204u;
    ctx->f[15] = FPU_MOV_S(ctx->f[25]);
    // 0x589208: 0x860200a8  lh          $v0, 0xA8($s0)
    ctx->pc = 0x589208u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x58920c: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x58920cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x589210: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x589210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x589214: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x589214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x589218: 0x0  nop
    ctx->pc = 0x589218u;
    // NOP
    // 0x58921c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58921cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x589220: 0xc1609c2  jal         func_582708
    ctx->pc = 0x589220u;
    SET_GPR_U32(ctx, 31, 0x589228u);
    ctx->pc = 0x589224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589220u;
    // 0x589224: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x582708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582708u, 0x589220u, 0x589228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589228u;
label_589228:
    // 0x589228: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x589228u;
    {
        const bool branch_taken_0x589228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589228u;
        // 0x58922c: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x589228) {
            ctx->pc = 0x589240u;
            goto label_589240;
        }
    }
    ctx->pc = 0x589230u;
label_589230:
    // 0x589230: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x589230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_589234:
    // 0x589234: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x589234u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x589238: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x589238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x58923c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x58923cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_589240:
    // 0x589240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x589240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x589244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x589244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x589248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x589248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58924c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589250: 0xc7bb0078  lwc1        $f27, 0x78($sp)
    ctx->pc = 0x589250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x589254: 0xc7ba0070  lwc1        $f26, 0x70($sp)
    ctx->pc = 0x589254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x589258: 0xc7b90068  lwc1        $f25, 0x68($sp)
    ctx->pc = 0x589258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x58925c: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x58925cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x589260: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x589260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x589264: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x589264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x589268: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x589268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58926c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x58926cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x589270: 0x3e00008  jr          $ra
    ctx->pc = 0x589270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589270u;
        // 0x589274: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589278u;
}
