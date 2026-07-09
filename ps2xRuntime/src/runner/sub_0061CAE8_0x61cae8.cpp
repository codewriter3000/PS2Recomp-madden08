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

// Function: sub_0061CAE8
// Address: 0x61cae8 - 0x61d568
void sub_0061CAE8_0x61cae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061CAE8_0x61cae8");
#endif

    switch (ctx->pc) {
        case 0x61cb3cu: goto label_61cb3c;
        case 0x61cb78u: goto label_61cb78;
        case 0x61cb88u: goto label_61cb88;
        case 0x61cbe4u: goto label_61cbe4;
        case 0x61cc08u: goto label_61cc08;
        case 0x61cc68u: goto label_61cc68;
        case 0x61cca4u: goto label_61cca4;
        case 0x61ccacu: goto label_61ccac;
        case 0x61ccf4u: goto label_61ccf4;
        case 0x61cd04u: goto label_61cd04;
        case 0x61cd44u: goto label_61cd44;
        case 0x61cd64u: goto label_61cd64;
        case 0x61cd78u: goto label_61cd78;
        case 0x61cd94u: goto label_61cd94;
        case 0x61cda4u: goto label_61cda4;
        case 0x61cdb8u: goto label_61cdb8;
        case 0x61cddcu: goto label_61cddc;
        case 0x61cdecu: goto label_61cdec;
        case 0x61ce34u: goto label_61ce34;
        case 0x61ceacu: goto label_61ceac;
        case 0x61d020u: goto label_61d020;
        case 0x61d084u: goto label_61d084;
        case 0x61d0b4u: goto label_61d0b4;
        case 0x61d1e4u: goto label_61d1e4;
        case 0x61d1ecu: goto label_61d1ec;
        case 0x61d300u: goto label_61d300;
        case 0x61d30cu: goto label_61d30c;
        case 0x61d324u: goto label_61d324;
        case 0x61d330u: goto label_61d330;
        case 0x61d360u: goto label_61d360;
        case 0x61d36cu: goto label_61d36c;
        case 0x61d384u: goto label_61d384;
        case 0x61d3c8u: goto label_61d3c8;
        default: break;
    }

    ctx->pc = 0x61cae8u;

    // 0x61cae8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x61cae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x61caec: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x61caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x61caf0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x61caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x61caf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61caf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61caf8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x61caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x61cafc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x61cafcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cb00: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x61cb00u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x61cb04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x61cb04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cb08: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x61cb08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x61cb0c: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x61cb0cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x61cb10: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x61cb10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x61cb14: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x61cb14u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x61cb18: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x61cb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x61cb1c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61cb1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61cb20: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x61cb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x61cb24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x61cb24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cb28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x61cb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x61cb2c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x61cb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x61cb30: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x61cb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x61cb34: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x61CB34u;
    SET_GPR_U32(ctx, 31, 0x61CB3Cu);
    ctx->pc = 0x61CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CB34u;
    // 0x61cb38: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61CB34u, 0x61CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CB3Cu;
label_61cb3c:
    // 0x61cb3c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61cb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61cb40: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x61cb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x61cb44: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61cb44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x61cb48: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x61cb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61cb4c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x61cb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x61cb50: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x61cb50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cb54: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x61cb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x61cb58: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x61cb58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x61cb5c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x61cb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x61cb60: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x61cb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x61cb64: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x61cb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61cb68: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x61cb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61cb6c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x61cb6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61cb70: 0xc186fcc  jal         func_61BF30
    ctx->pc = 0x61CB70u;
    SET_GPR_U32(ctx, 31, 0x61CB78u);
    ctx->pc = 0x61CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CB70u;
    // 0x61cb74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61BF30u, 0x61CB70u, 0x61CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CB78u;
label_61cb78:
    // 0x61cb78: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x61CB78u;
    {
        const bool branch_taken_0x61cb78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x61cb78) {
            ctx->pc = 0x61CB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61CB78u;
            // 0x61cb7c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61CBECu;
            goto label_61cbec;
        }
    }
    ctx->pc = 0x61CB80u;
    // 0x61cb80: 0xc187174  jal         func_61C5D0
    ctx->pc = 0x61CB80u;
    SET_GPR_U32(ctx, 31, 0x61CB88u);
    ctx->pc = 0x61CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CB80u;
    // 0x61cb84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C5D0u, 0x61CB80u, 0x61CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CB88u;
label_61cb88:
    // 0x61cb88: 0x86020baa  lh          $v0, 0xBAA($s0)
    ctx->pc = 0x61cb88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    // 0x61cb8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x61cb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cb90: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61cb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61cb94: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61cb94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61cb98: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61cb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61cb9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61cb9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cba0: 0x0  nop
    ctx->pc = 0x61cba0u;
    // NOP
    // 0x61cba4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61cba4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61cba8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61cba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61cbac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61cbacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61cbb0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61cbb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61cbb4: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x61cbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x61cbb8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61cbb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61cbbc: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x61cbbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61cbc0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61cbc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61cbc4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61cbc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61cbc8: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x61cbc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x61cbcc: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x61cbccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x61cbd0: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x61cbd0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x61cbd4: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x61cbd4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x61cbd8: 0x46001b06  mov.s       $f12, $f3
    ctx->pc = 0x61cbd8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[3]);
    // 0x61cbdc: 0xc12394a  jal         func_48E528
    ctx->pc = 0x61CBDCu;
    SET_GPR_U32(ctx, 31, 0x61CBE4u);
    ctx->pc = 0x61CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CBDCu;
    // 0x61cbe0: 0xe7a30040  swc1        $f3, 0x40($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E528u, 0x61CBDCu, 0x61CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CBE4u;
label_61cbe4:
    // 0x61cbe4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61cbe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61cbe8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x61cbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_61cbec:
    // 0x61cbec: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x61cbecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x61cbf0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61CBF0u;
    {
        const bool branch_taken_0x61cbf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CBF0u;
        // 0x61cbf4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cbf0) {
            ctx->pc = 0x61CC18u;
            goto label_61cc18;
        }
    }
    ctx->pc = 0x61CBF8u;
    // 0x61cbf8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61cbf8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61cbfc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x61cbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x61cc00: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61CC00u;
    SET_GPR_U32(ctx, 31, 0x61CC08u);
    ctx->pc = 0x61CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CC00u;
    // 0x61cc04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61CC00u, 0x61CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CC08u;
label_61cc08:
    // 0x61cc08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61CC08u;
    {
        const bool branch_taken_0x61cc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CC08u;
        // 0x61cc0c: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cc08) {
            ctx->pc = 0x61CC18u;
            goto label_61cc18;
        }
    }
    ctx->pc = 0x61CC10u;
    // 0x61cc10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61cc10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61cc14: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61cc14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_61cc18:
    // 0x61cc18: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x61cc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x61cc1c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x61cc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x61cc20: 0x10400197  beqz        $v0, . + 4 + (0x197 << 2)
    ctx->pc = 0x61CC20u;
    {
        const bool branch_taken_0x61cc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CC20u;
        // 0x61cc24: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cc20) {
            ctx->pc = 0x61D280u;
            goto label_61d280;
        }
    }
    ctx->pc = 0x61CC28u;
    // 0x61cc28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61cc28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61cc2c: 0x244212d0  addiu       $v0, $v0, 0x12D0
    ctx->pc = 0x61cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4816));
    // 0x61cc30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61cc34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61cc38: 0x800008  jr          $a0
    ctx->pc = 0x61CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61CC40u: goto label_61cc40;
            case 0x61D08Cu: goto label_61d08c;
            case 0x61D144u: goto label_61d144;
            case 0x61D190u: goto label_61d190;
            case 0x61D234u: goto label_61d234;
            case 0x61D280u: goto label_61d280;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61CC38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61CC40u;
label_61cc40:
    // 0x61cc40: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61cc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61cc44: 0x3c013ac4  lui         $at, 0x3AC4
    ctx->pc = 0x61cc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15044 << 16));
    // 0x61cc48: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x61cc48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x61cc4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61cc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cc50: 0x0  nop
    ctx->pc = 0x61cc50u;
    // NOP
    // 0x61cc54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61cc54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61cc58: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61CC58u;
    {
        const bool branch_taken_0x61cc58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CC58u;
        // 0x61cc5c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cc58) {
            ctx->pc = 0x61CC74u;
            goto label_61cc74;
        }
    }
    ctx->pc = 0x61CC60u;
    // 0x61cc60: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61CC60u;
    SET_GPR_U32(ctx, 31, 0x61CC68u);
    ctx->pc = 0x61CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CC60u;
    // 0x61cc64: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61CC60u, 0x61CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CC68u;
label_61cc68:
    // 0x61cc68: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61cc6c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x61CC6Cu;
    {
        const bool branch_taken_0x61cc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CC6Cu;
        // 0x61cc70: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cc6c) {
            ctx->pc = 0x61CC88u;
            goto label_61cc88;
        }
    }
    ctx->pc = 0x61CC74u;
label_61cc74:
    // 0x61cc74: 0x3c013ead  lui         $at, 0x3EAD
    ctx->pc = 0x61cc74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16045 << 16));
    // 0x61cc78: 0x34210e56  ori         $at, $at, 0xE56
    ctx->pc = 0x61cc78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3670);
    // 0x61cc7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61cc7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cc80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61CC80u;
    {
        const bool branch_taken_0x61cc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CC80u;
        // 0x61cc84: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cc80) {
            ctx->pc = 0x61CC94u;
            goto label_61cc94;
        }
    }
    ctx->pc = 0x61CC88u;
label_61cc88:
    // 0x61cc88: 0x3c013eaf  lui         $at, 0x3EAF
    ctx->pc = 0x61cc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16047 << 16));
    // 0x61cc8c: 0x34211aa0  ori         $at, $at, 0x1AA0
    ctx->pc = 0x61cc8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6816);
    // 0x61cc90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61cc90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_61cc94:
    // 0x61cc94: 0x0  nop
    ctx->pc = 0x61cc94u;
    // NOP
    // 0x61cc98: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61cc98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61cc9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61CC9Cu;
    SET_GPR_U32(ctx, 31, 0x61CCA4u);
    ctx->pc = 0x61CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CC9Cu;
    // 0x61cca0: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61CC9Cu, 0x61CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CCA4u;
label_61cca4:
    // 0x61cca4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61CCA4u;
    SET_GPR_U32(ctx, 31, 0x61CCACu);
    ctx->pc = 0x61CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CCA4u;
    // 0x61cca8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61CCA4u, 0x61CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CCACu;
label_61ccac:
    // 0x61ccac: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x61ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x61ccb0: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x61ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x61ccb4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61CCB4u;
    {
        const bool branch_taken_0x61ccb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CCB4u;
        // 0x61ccb8: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ccb4) {
            ctx->pc = 0x61CCD4u;
            goto label_61ccd4;
        }
    }
    ctx->pc = 0x61CCBCu;
    // 0x61ccbc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x61ccbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x61ccc0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ccc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ccc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ccc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ccc8: 0x0  nop
    ctx->pc = 0x61ccc8u;
    // NOP
    // 0x61cccc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61ccccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61ccd0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61ccd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_61ccd4:
    // 0x61ccd4: 0x120000cd  beqz        $s0, . + 4 + (0xCD << 2)
    ctx->pc = 0x61CCD4u;
    {
        const bool branch_taken_0x61ccd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CCD4u;
        // 0x61ccd8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ccd4) {
            ctx->pc = 0x61D00Cu;
            goto label_61d00c;
        }
    }
    ctx->pc = 0x61CCDCu;
    // 0x61ccdc: 0x166200cc  bne         $s3, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x61CCDCu;
    {
        const bool branch_taken_0x61ccdc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x61CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CCDCu;
        // 0x61cce0: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ccdc) {
            ctx->pc = 0x61D010u;
            goto label_61d010;
        }
    }
    ctx->pc = 0x61CCE4u;
    // 0x61cce4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61cce4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61cce8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x61cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x61ccec: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61CCECu;
    SET_GPR_U32(ctx, 31, 0x61CCF4u);
    ctx->pc = 0x61CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CCECu;
    // 0x61ccf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61CCECu, 0x61CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CCF4u;
label_61ccf4:
    // 0x61ccf4: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x61CCF4u;
    {
        const bool branch_taken_0x61ccf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ccf4) {
            ctx->pc = 0x61CCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61CCF4u;
            // 0x61ccf8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61CD6Cu;
            goto label_61cd6c;
        }
    }
    ctx->pc = 0x61CCFCu;
    // 0x61ccfc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61CCFCu;
    SET_GPR_U32(ctx, 31, 0x61CD04u);
    ctx->pc = 0x61CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CCFCu;
    // 0x61cd00: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61CCFCu, 0x61CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CD04u;
label_61cd04:
    // 0x61cd04: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61cd08: 0x3c013efb  lui         $at, 0x3EFB
    ctx->pc = 0x61cd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16123 << 16));
    // 0x61cd0c: 0x3421e76d  ori         $at, $at, 0xE76D
    ctx->pc = 0x61cd0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59245);
    // 0x61cd10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cd10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cd14: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x61CD14u;
    {
        const bool branch_taken_0x61cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x61cd14) {
            ctx->pc = 0x61CD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61CD14u;
            // 0x61cd18: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61CD30u;
            goto label_61cd30;
        }
    }
    ctx->pc = 0x61CD1Cu;
    // 0x61cd1c: 0x3c013ef9  lui         $at, 0x3EF9
    ctx->pc = 0x61cd1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16121 << 16));
    // 0x61cd20: 0x3421db23  ori         $at, $at, 0xDB23
    ctx->pc = 0x61cd20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56099);
    // 0x61cd24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cd24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cd28: 0x0  nop
    ctx->pc = 0x61cd28u;
    // NOP
    // 0x61cd2c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61cd2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_61cd30:
    // 0x61cd30: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61cd30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61cd34: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x61cd34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61cd38: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x61cd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x61cd3c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61CD3Cu;
    SET_GPR_U32(ctx, 31, 0x61CD44u);
    ctx->pc = 0x61CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CD3Cu;
    // 0x61cd40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61CD3Cu, 0x61CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CD44u;
label_61cd44:
    // 0x61cd44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61CD44u;
    {
        const bool branch_taken_0x61cd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CD44u;
        // 0x61cd48: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cd44) {
            ctx->pc = 0x61CD54u;
            goto label_61cd54;
        }
    }
    ctx->pc = 0x61CD4Cu;
    // 0x61cd4c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61cd4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61cd50: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61cd50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_61cd54:
    // 0x61cd54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x61cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cd58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61cd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61cd5c: 0xc186f14  jal         func_61BC50
    ctx->pc = 0x61CD5Cu;
    SET_GPR_U32(ctx, 31, 0x61CD64u);
    ctx->pc = 0x61CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CD5Cu;
    // 0x61cd60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61BC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61BC50u, 0x61CD5Cu, 0x61CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CD64u;
label_61cd64:
    // 0x61cd64: 0x10000164  b           . + 4 + (0x164 << 2)
    ctx->pc = 0x61CD64u;
    {
        const bool branch_taken_0x61cd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61cd64) {
            ctx->pc = 0x61D2F8u;
            goto label_61d2f8;
        }
    }
    ctx->pc = 0x61CD6Cu;
label_61cd6c:
    // 0x61cd6c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x61cd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x61cd70: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61CD70u;
    SET_GPR_U32(ctx, 31, 0x61CD78u);
    ctx->pc = 0x61CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CD70u;
    // 0x61cd74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61CD70u, 0x61CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CD78u;
label_61cd78:
    // 0x61cd78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61CD78u;
    {
        const bool branch_taken_0x61cd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CD78u;
        // 0x61cd7c: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cd78) {
            ctx->pc = 0x61CD88u;
            goto label_61cd88;
        }
    }
    ctx->pc = 0x61CD80u;
    // 0x61cd80: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61cd80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61cd84: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61cd84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_61cd88:
    // 0x61cd88: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61cd88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61cd8c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61CD8Cu;
    SET_GPR_U32(ctx, 31, 0x61CD94u);
    ctx->pc = 0x61CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CD8Cu;
    // 0x61cd90: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61CD8Cu, 0x61CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CD94u;
label_61cd94:
    // 0x61cd94: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x61CD94u;
    {
        const bool branch_taken_0x61cd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x61cd94) {
            ctx->pc = 0x61CDA8u;
            goto label_61cda8;
        }
    }
    ctx->pc = 0x61CD9Cu;
    // 0x61cd9c: 0xc186d7c  jal         func_61B5F0
    ctx->pc = 0x61CD9Cu;
    SET_GPR_U32(ctx, 31, 0x61CDA4u);
    ctx->pc = 0x61B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5F0u, 0x61CD9Cu, 0x61CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CDA4u;
label_61cda4:
    // 0x61cda4: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x61cda4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_61cda8:
    // 0x61cda8: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x61CDA8u;
    {
        const bool branch_taken_0x61cda8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x61cda8) {
            ctx->pc = 0x61CDD4u;
            goto label_61cdd4;
        }
    }
    ctx->pc = 0x61CDB0u;
    // 0x61cdb0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61CDB0u;
    SET_GPR_U32(ctx, 31, 0x61CDB8u);
    ctx->pc = 0x61CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CDB0u;
    // 0x61cdb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61CDB0u, 0x61CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CDB8u;
label_61cdb8:
    // 0x61cdb8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61cdb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61cdbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61cdbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cdc0: 0x0  nop
    ctx->pc = 0x61cdc0u;
    // NOP
    // 0x61cdc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61cdc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61cdc8: 0x0  nop
    ctx->pc = 0x61cdc8u;
    // NOP
    // 0x61cdcc: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x61CDCCu;
    {
        const bool branch_taken_0x61cdcc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CDCCu;
        // 0x61cdd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cdcc) {
            ctx->pc = 0x61CE24u;
            goto label_61ce24;
        }
    }
    ctx->pc = 0x61CDD4u;
label_61cdd4:
    // 0x61cdd4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61CDD4u;
    SET_GPR_U32(ctx, 31, 0x61CDDCu);
    ctx->pc = 0x61CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CDD4u;
    // 0x61cdd8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61CDD4u, 0x61CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CDDCu;
label_61cddc:
    // 0x61cddc: 0x1451008b  bne         $v0, $s1, . + 4 + (0x8B << 2)
    ctx->pc = 0x61CDDCu;
    {
        const bool branch_taken_0x61cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x61CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CDDCu;
        // 0x61cde0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cddc) {
            ctx->pc = 0x61D00Cu;
            goto label_61d00c;
        }
    }
    ctx->pc = 0x61CDE4u;
    // 0x61cde4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61CDE4u;
    SET_GPR_U32(ctx, 31, 0x61CDECu);
    ctx->pc = 0x61CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CDE4u;
    // 0x61cde8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61CDE4u, 0x61CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CDECu;
label_61cdec:
    // 0x61cdec: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61cdecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61cdf0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61cdf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cdf4: 0x0  nop
    ctx->pc = 0x61cdf4u;
    // NOP
    // 0x61cdf8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61cdf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61cdfc: 0x0  nop
    ctx->pc = 0x61cdfcu;
    // NOP
    // 0x61ce00: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x61CE00u;
    {
        const bool branch_taken_0x61ce00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CE00u;
        // 0x61ce04: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ce00) {
            ctx->pc = 0x61D008u;
            goto label_61d008;
        }
    }
    ctx->pc = 0x61CE08u;
    // 0x61ce08: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x61ce08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x61ce0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ce0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ce10: 0x0  nop
    ctx->pc = 0x61ce10u;
    // NOP
    // 0x61ce14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61ce14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ce18: 0x0  nop
    ctx->pc = 0x61ce18u;
    // NOP
    // 0x61ce1c: 0x4500007a  bc1f        . + 4 + (0x7A << 2)
    ctx->pc = 0x61CE1Cu;
    {
        const bool branch_taken_0x61ce1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CE1Cu;
        // 0x61ce20: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ce1c) {
            ctx->pc = 0x61D008u;
            goto label_61d008;
        }
    }
    ctx->pc = 0x61CE24u;
label_61ce24:
    // 0x61ce24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61ce24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ce28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61ce28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ce2c: 0xc186f14  jal         func_61BC50
    ctx->pc = 0x61CE2Cu;
    SET_GPR_U32(ctx, 31, 0x61CE34u);
    ctx->pc = 0x61CE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CE2Cu;
    // 0x61ce30: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61BC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61BC50u, 0x61CE2Cu, 0x61CE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CE34u;
label_61ce34:
    // 0x61ce34: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61ce34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61ce38: 0x3c013f5e  lui         $at, 0x3F5E
    ctx->pc = 0x61ce38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16222 << 16));
    // 0x61ce3c: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x61ce3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x61ce40: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ce40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ce44: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x61ce44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61ce48: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61ce48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61ce4c: 0xc7819ca8  lwc1        $f1, -0x6358($gp)
    ctx->pc = 0x61ce4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ce50: 0x46151834  c.lt.s      $f3, $f21
    ctx->pc = 0x61ce50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ce54: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61ce54u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61ce58: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x61CE58u;
    {
        const bool branch_taken_0x61ce58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CE58u;
        // 0x61ce5c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ce58) {
            ctx->pc = 0x61CE84u;
            goto label_61ce84;
        }
    }
    ctx->pc = 0x61CE60u;
    // 0x61ce60: 0x3c0149aa  lui         $at, 0x49AA
    ctx->pc = 0x61ce60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18858 << 16));
    // 0x61ce64: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61ce64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61ce68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ce68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ce6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x61ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ce70: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x61ce70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61ce74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61ce74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61ce78: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61ce78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61ce7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61CE7Cu;
    {
        const bool branch_taken_0x61ce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CE7Cu;
        // 0x61ce80: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ce7c) {
            ctx->pc = 0x61CEA4u;
            goto label_61cea4;
        }
    }
    ctx->pc = 0x61CE84u;
label_61ce84:
    // 0x61ce84: 0x3c0149aa  lui         $at, 0x49AA
    ctx->pc = 0x61ce84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18858 << 16));
    // 0x61ce88: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61ce88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61ce8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ce8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ce90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x61ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ce94: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x61ce94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61ce98: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61ce98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61ce9c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61ce9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61cea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_61cea4:
    // 0x61cea4: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x61CEA4u;
    SET_GPR_U32(ctx, 31, 0x61CEACu);
    ctx->pc = 0x61CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61CEA4u;
    // 0x61cea8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x61CEA4u, 0x61CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CEACu;
label_61ceac:
    // 0x61ceac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x61CEACu;
    {
        const bool branch_taken_0x61ceac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ceac) {
            ctx->pc = 0x61CEF8u;
            goto label_61cef8;
        }
    }
    ctx->pc = 0x61CEB4u;
    // 0x61ceb4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61ceb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61ceb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61ceb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61cebc: 0x3c01489f  lui         $at, 0x489F
    ctx->pc = 0x61cebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18591 << 16));
    // 0x61cec0: 0x34214a00  ori         $at, $at, 0x4A00
    ctx->pc = 0x61cec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18944);
    // 0x61cec4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cec8: 0x0  nop
    ctx->pc = 0x61cec8u;
    // NOP
    // 0x61cecc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61ceccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61ced0: 0x0  nop
    ctx->pc = 0x61ced0u;
    // NOP
    // 0x61ced4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61CED4u;
    {
        const bool branch_taken_0x61ced4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CED4u;
        // 0x61ced8: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ced4) {
            ctx->pc = 0x61CEF0u;
            goto label_61cef0;
        }
    }
    ctx->pc = 0x61CEDCu;
    // 0x61cedc: 0x3c0149d2  lui         $at, 0x49D2
    ctx->pc = 0x61cedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18898 << 16));
    // 0x61cee0: 0x34217d20  ori         $at, $at, 0x7D20
    ctx->pc = 0x61cee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32032);
    // 0x61cee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cee8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x61CEE8u;
    {
        const bool branch_taken_0x61cee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CEE8u;
        // 0x61ceec: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cee8) {
            ctx->pc = 0x61CF34u;
            goto label_61cf34;
        }
    }
    ctx->pc = 0x61CEF0u;
label_61cef0:
    // 0x61cef0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x61CEF0u;
    {
        const bool branch_taken_0x61cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CEF0u;
        // 0x61cef4: 0x3442fa50  ori         $v0, $v0, 0xFA50 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64080);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cef0) {
            ctx->pc = 0x61CF48u;
            goto label_61cf48;
        }
    }
    ctx->pc = 0x61CEF8u;
label_61cef8:
    // 0x61cef8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61cef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61cefc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61cefcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61cf00: 0x3c0149c7  lui         $at, 0x49C7
    ctx->pc = 0x61cf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18887 << 16));
    // 0x61cf04: 0x34211c78  ori         $at, $at, 0x1C78
    ctx->pc = 0x61cf04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7288);
    // 0x61cf08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cf0c: 0x0  nop
    ctx->pc = 0x61cf0cu;
    // NOP
    // 0x61cf10: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61cf10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61cf14: 0x0  nop
    ctx->pc = 0x61cf14u;
    // NOP
    // 0x61cf18: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x61CF18u;
    {
        const bool branch_taken_0x61cf18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CF18u;
        // 0x61cf1c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cf18) {
            ctx->pc = 0x61CF44u;
            goto label_61cf44;
        }
    }
    ctx->pc = 0x61CF20u;
    // 0x61cf20: 0x3c014a38  lui         $at, 0x4A38
    ctx->pc = 0x61cf20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19000 << 16));
    // 0x61cf24: 0x3421e38c  ori         $at, $at, 0xE38C
    ctx->pc = 0x61cf24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58252);
    // 0x61cf28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cf28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cf2c: 0x0  nop
    ctx->pc = 0x61cf2cu;
    // NOP
    // 0x61cf30: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61cf30u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_61cf34:
    // 0x61cf34: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61cf34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61cf38: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x61cf38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61cf3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61CF3Cu;
    {
        const bool branch_taken_0x61cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CF3Cu;
        // 0x61cf40: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cf3c) {
            ctx->pc = 0x61CF4Cu;
            goto label_61cf4c;
        }
    }
    ctx->pc = 0x61CF44u;
label_61cf44:
    // 0x61cf44: 0x3442e38f  ori         $v0, $v0, 0xE38F
    ctx->pc = 0x61cf44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
label_61cf48:
    // 0x61cf48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x61cf48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_61cf4c:
    // 0x61cf4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61cf4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cf50: 0x0  nop
    ctx->pc = 0x61cf50u;
    // NOP
    // 0x61cf54: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x61cf54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61cf58: 0x0  nop
    ctx->pc = 0x61cf58u;
    // NOP
    // 0x61cf5c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x61CF5Cu;
    {
        const bool branch_taken_0x61cf5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CF5Cu;
        // 0x61cf60: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cf5c) {
            ctx->pc = 0x61CF88u;
            goto label_61cf88;
        }
    }
    ctx->pc = 0x61CF64u;
    // 0x61cf64: 0x3c014a47  lui         $at, 0x4A47
    ctx->pc = 0x61cf64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19015 << 16));
    // 0x61cf68: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61cf68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61cf6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cf6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cf70: 0x0  nop
    ctx->pc = 0x61cf70u;
    // NOP
    // 0x61cf74: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x61cf74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61cf78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61cf78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61cf7c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61cf7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61cf80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61CF80u;
    {
        const bool branch_taken_0x61cf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CF80u;
        // 0x61cf84: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cf80) {
            ctx->pc = 0x61CFA8u;
            goto label_61cfa8;
        }
    }
    ctx->pc = 0x61CF88u;
label_61cf88:
    // 0x61cf88: 0x3c014a47  lui         $at, 0x4A47
    ctx->pc = 0x61cf88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19015 << 16));
    // 0x61cf8c: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61cf8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61cf90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cf90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cf94: 0x0  nop
    ctx->pc = 0x61cf94u;
    // NOP
    // 0x61cf98: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x61cf98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61cf9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61cf9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61cfa0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61cfa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61cfa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_61cfa8:
    // 0x61cfa8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x61cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x61cfac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x61cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x61cfb0: 0x3c01c9c7  lui         $at, 0xC9C7
    ctx->pc = 0x61cfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51655 << 16));
    // 0x61cfb4: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61cfb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61cfb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cfb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cfbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61cfbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61cfc0: 0x0  nop
    ctx->pc = 0x61cfc0u;
    // NOP
    // 0x61cfc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61cfc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61cfc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61cfc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61cfcc: 0x0  nop
    ctx->pc = 0x61cfccu;
    // NOP
    // 0x61cfd0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x61CFD0u;
    {
        const bool branch_taken_0x61cfd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61cfd0) {
            ctx->pc = 0x61CFFCu;
            goto label_61cffc;
        }
    }
    ctx->pc = 0x61CFD8u;
    // 0x61cfd8: 0x3c0149c7  lui         $at, 0x49C7
    ctx->pc = 0x61cfd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18887 << 16));
    // 0x61cfdc: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61cfdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61cfe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61cfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61cfe4: 0x0  nop
    ctx->pc = 0x61cfe4u;
    // NOP
    // 0x61cfe8: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61cfe8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x61cfec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61cfecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61cff0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x61cff0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61cff4: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x61CFF4u;
    {
        const bool branch_taken_0x61cff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CFF4u;
        // 0x61cff8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61cff4) {
            ctx->pc = 0x61D2F8u;
            goto label_61d2f8;
        }
    }
    ctx->pc = 0x61CFFCu;
label_61cffc:
    // 0x61cffc: 0x3c02ffe7  lui         $v0, 0xFFE7
    ctx->pc = 0x61cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65511 << 16));
    // 0x61d000: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x61D000u;
    {
        const bool branch_taken_0x61d000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D000u;
        // 0x61d004: 0x34421c72  ori         $v0, $v0, 0x1C72 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d000) {
            ctx->pc = 0x61D084u;
            goto label_61d084;
        }
    }
    ctx->pc = 0x61D008u;
label_61d008:
    // 0x61d008: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x61d008u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61d00c:
    // 0x61d00c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_61d010:
    // 0x61d010: 0xc7819ca8  lwc1        $f1, -0x6358($gp)
    ctx->pc = 0x61d010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d014: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61d014u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61d018: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x61D018u;
    SET_GPR_U32(ctx, 31, 0x61D020u);
    ctx->pc = 0x61D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D018u;
    // 0x61d01c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x61D018u, 0x61D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D020u;
label_61d020:
    // 0x61d020: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61D020u;
    {
        const bool branch_taken_0x61d020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D020u;
        // 0x61d024: 0x3c03000f  lui         $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d020) {
            ctx->pc = 0x61D03Cu;
            goto label_61d03c;
        }
    }
    ctx->pc = 0x61D028u;
    // 0x61d028: 0x3c01497a  lui         $at, 0x497A
    ctx->pc = 0x61d028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18810 << 16));
    // 0x61d02c: 0x34214fa0  ori         $at, $at, 0x4FA0
    ctx->pc = 0x61d02cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20384);
    // 0x61d030: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d034: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61D034u;
    {
        const bool branch_taken_0x61d034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D034u;
        // 0x61d038: 0x3463a4fa  ori         $v1, $v1, 0xA4FA (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42234);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d034) {
            ctx->pc = 0x61D050u;
            goto label_61d050;
        }
    }
    ctx->pc = 0x61D03Cu;
label_61d03c:
    // 0x61d03c: 0x3c01492a  lui         $at, 0x492A
    ctx->pc = 0x61d03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18730 << 16));
    // 0x61d040: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61d040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61d044: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d048: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x61d048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x61d04c: 0x34638e39  ori         $v1, $v1, 0x8E39
    ctx->pc = 0x61d04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36409);
label_61d050:
    // 0x61d050: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x61d050u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61d054: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d058: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x61d058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d05c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61d060: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x61d060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x61d064: 0x3c0149c7  lui         $at, 0x49C7
    ctx->pc = 0x61d064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18887 << 16));
    // 0x61d068: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61d068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61d06c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d06cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d070: 0x0  nop
    ctx->pc = 0x61d070u;
    // NOP
    // 0x61d074: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x61d074u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61d078: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d07c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x61d07cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d080: 0x21023  negu        $v0, $v0
    ctx->pc = 0x61d080u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_61d084:
    // 0x61d084: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x61D084u;
    {
        const bool branch_taken_0x61d084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D084u;
        // 0x61d088: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d084) {
            ctx->pc = 0x61D2F8u;
            goto label_61d2f8;
        }
    }
    ctx->pc = 0x61D08Cu;
label_61d08c:
    // 0x61d08c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d090: 0x3c013ac4  lui         $at, 0x3AC4
    ctx->pc = 0x61d090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15044 << 16));
    // 0x61d094: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x61d094u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x61d098: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d09c: 0x0  nop
    ctx->pc = 0x61d09cu;
    // NOP
    // 0x61d0a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61d0a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61d0a4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61D0A4u;
    {
        const bool branch_taken_0x61d0a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D0A4u;
        // 0x61d0a8: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d0a4) {
            ctx->pc = 0x61D0C0u;
            goto label_61d0c0;
        }
    }
    ctx->pc = 0x61D0ACu;
    // 0x61d0ac: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61D0ACu;
    SET_GPR_U32(ctx, 31, 0x61D0B4u);
    ctx->pc = 0x61D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D0ACu;
    // 0x61d0b0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61D0ACu, 0x61D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D0B4u;
label_61d0b4:
    // 0x61d0b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61d0b8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x61D0B8u;
    {
        const bool branch_taken_0x61d0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D0B8u;
        // 0x61d0bc: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d0b8) {
            ctx->pc = 0x61D0D4u;
            goto label_61d0d4;
        }
    }
    ctx->pc = 0x61D0C0u;
label_61d0c0:
    // 0x61d0c0: 0x3c013ead  lui         $at, 0x3EAD
    ctx->pc = 0x61d0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16045 << 16));
    // 0x61d0c4: 0x34210e56  ori         $at, $at, 0xE56
    ctx->pc = 0x61d0c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3670);
    // 0x61d0c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d0cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61D0CCu;
    {
        const bool branch_taken_0x61d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D0CCu;
        // 0x61d0d0: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d0cc) {
            ctx->pc = 0x61D0E0u;
            goto label_61d0e0;
        }
    }
    ctx->pc = 0x61D0D4u;
label_61d0d4:
    // 0x61d0d4: 0x3c013eaf  lui         $at, 0x3EAF
    ctx->pc = 0x61d0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16047 << 16));
    // 0x61d0d8: 0x34211aa0  ori         $at, $at, 0x1AA0
    ctx->pc = 0x61d0d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6816);
    // 0x61d0dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d0dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_61d0e0:
    // 0x61d0e0: 0x0  nop
    ctx->pc = 0x61d0e0u;
    // NOP
    // 0x61d0e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61d0e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61d0e8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61d0e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61d0ec: 0x3c01492a  lui         $at, 0x492A
    ctx->pc = 0x61d0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18730 << 16));
    // 0x61d0f0: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61d0f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61d0f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d0f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d0f8: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x61d0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x61d0fc: 0x3c0149c7  lui         $at, 0x49C7
    ctx->pc = 0x61d0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18887 << 16));
    // 0x61d100: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x61d100u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x61d104: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d108: 0x34848e39  ori         $a0, $a0, 0x8E39
    ctx->pc = 0x61d108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36409);
    // 0x61d10c: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x61d10cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x61d110: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d114: 0xc7819ca8  lwc1        $f1, -0x6358($gp)
    ctx->pc = 0x61d114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d118: 0x4603b0c2  mul.s       $f3, $f22, $f3
    ctx->pc = 0x61d118u;
    ctx->f[3] = FPU_MUL_S(ctx->f[22], ctx->f[3]);
    // 0x61d11c: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d11cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61d120: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x61d120u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61d124: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61d124u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61d128: 0x46001864  .word       0x46001864                   # cvt.w.s     $f1, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d12c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x61d12cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d130: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61d130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61d134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x61d134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x61d138: 0x21023  negu        $v0, $v0
    ctx->pc = 0x61d138u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x61d13c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x61D13Cu;
    {
        const bool branch_taken_0x61d13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D13Cu;
        // 0x61d140: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d13c) {
            ctx->pc = 0x61D084u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d084;
        }
    }
    ctx->pc = 0x61D144u;
label_61d144:
    // 0x61d144: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d148: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x61d148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x61d14c: 0x3c013b10  lui         $at, 0x3B10
    ctx->pc = 0x61d14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15120 << 16));
    // 0x61d150: 0x34212de0  ori         $at, $at, 0x2DE0
    ctx->pc = 0x61d150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11744);
    // 0x61d154: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d158: 0x3c01492a  lui         $at, 0x492A
    ctx->pc = 0x61d158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18730 << 16));
    // 0x61d15c: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61d15cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61d160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d164: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d164u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d168: 0x3c014963  lui         $at, 0x4963
    ctx->pc = 0x61d168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18787 << 16));
    // 0x61d16c: 0x34218e30  ori         $at, $at, 0x8E30
    ctx->pc = 0x61d16cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36400);
    // 0x61d170: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d174: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x61d174u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x61d178: 0x3c013e36  lui         $at, 0x3E36
    ctx->pc = 0x61d178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15926 << 16));
    // 0x61d17c: 0x342145a2  ori         $at, $at, 0x45A2
    ctx->pc = 0x61d17cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)17826);
    // 0x61d180: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61d180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61d184: 0x4602b082  mul.s       $f2, $f22, $f2
    ctx->pc = 0x61d184u;
    ctx->f[2] = FPU_MUL_S(ctx->f[22], ctx->f[2]);
    // 0x61d188: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x61D188u;
    {
        const bool branch_taken_0x61d188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D188u;
        // 0x61d18c: 0xc7839ca0  lwc1        $f3, -0x6360($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d188) {
            ctx->pc = 0x61D2CCu;
            goto label_61d2cc;
        }
    }
    ctx->pc = 0x61D190u;
label_61d190:
    // 0x61d190: 0x3c0148e3  lui         $at, 0x48E3
    ctx->pc = 0x61d190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18659 << 16));
    // 0x61d194: 0x34218e20  ori         $at, $at, 0x8E20
    ctx->pc = 0x61d194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36384);
    // 0x61d198: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d19c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x61d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x61d1a0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d1a4: 0x34638888  ori         $v1, $v1, 0x8888
    ctx->pc = 0x61d1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34952);
    // 0x61d1a8: 0x3c013aeb  lui         $at, 0x3AEB
    ctx->pc = 0x61d1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15083 << 16));
    // 0x61d1ac: 0x3421edfb  ori         $at, $at, 0xEDFB
    ctx->pc = 0x61d1acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60923);
    // 0x61d1b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d1b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d1b4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x61d1b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x61d1b8: 0x3c013e85  lui         $at, 0x3E85
    ctx->pc = 0x61d1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16005 << 16));
    // 0x61d1bc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x61d1bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x61d1c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d1c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d1c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61d1c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61d1c8: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d1c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x61d1cc: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x61d1ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d1d0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x61d1d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x61d1d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x61d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61d1d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x61d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x61d1dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61D1DCu;
    SET_GPR_U32(ctx, 31, 0x61D1E4u);
    ctx->pc = 0x61D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D1DCu;
    // 0x61d1e0: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61D1DCu, 0x61D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D1E4u;
label_61d1e4:
    // 0x61d1e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61D1E4u;
    SET_GPR_U32(ctx, 31, 0x61D1ECu);
    ctx->pc = 0x61D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D1E4u;
    // 0x61d1e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61D1E4u, 0x61D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D1ECu;
label_61d1ec:
    // 0x61d1ec: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x61d1ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x61d1f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x61D1F0u;
    {
        const bool branch_taken_0x61d1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61d1f0) {
            ctx->pc = 0x61D204u;
            goto label_61d204;
        }
    }
    ctx->pc = 0x61D1F8u;
    // 0x61d1f8: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x61d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x61d1fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61D1FCu;
    {
        const bool branch_taken_0x61d1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D1FCu;
        // 0x61d200: 0x344271c7  ori         $v0, $v0, 0x71C7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d1fc) {
            ctx->pc = 0x61D20Cu;
            goto label_61d20c;
        }
    }
    ctx->pc = 0x61D204u;
label_61d204:
    // 0x61d204: 0x3c02ffe3  lui         $v0, 0xFFE3
    ctx->pc = 0x61d204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65507 << 16));
    // 0x61d208: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x61d208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
label_61d20c:
    // 0x61d20c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x61d20cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x61d210: 0x3c01498e  lui         $at, 0x498E
    ctx->pc = 0x61d210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18830 << 16));
    // 0x61d214: 0x342138e0  ori         $at, $at, 0x38E0
    ctx->pc = 0x61d214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14560);
    // 0x61d218: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d21c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x61d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x61d220: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x61d220u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61d224: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d224u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d228: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61d228u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61d22c: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x61D22Cu;
    {
        const bool branch_taken_0x61d22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D22Cu;
        // 0x61d230: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d22c) {
            ctx->pc = 0x61D084u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d084;
        }
    }
    ctx->pc = 0x61D234u;
label_61d234:
    // 0x61d234: 0x3c01492a  lui         $at, 0x492A
    ctx->pc = 0x61d234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18730 << 16));
    // 0x61d238: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61d238u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61d23c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d23cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d240: 0x3c04000c  lui         $a0, 0xC
    ctx->pc = 0x61d240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12 << 16));
    // 0x61d244: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61d244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61d248: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d24c: 0x348416c1  ori         $a0, $a0, 0x16C1
    ctx->pc = 0x61d24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5825);
    // 0x61d250: 0x4600b042  mul.s       $f1, $f22, $f0
    ctx->pc = 0x61d250u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61d254: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x61d254u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61d258: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x61d258u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61d25c: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d25cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x61d260: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x61d260u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d264: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d264u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d268: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61d268u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61d26c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x61d26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x61d270: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x61d270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x61d274: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x61d274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x61d278: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x61D278u;
    {
        const bool branch_taken_0x61d278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D278u;
        // 0x61d27c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d278) {
            ctx->pc = 0x61D2F8u;
            goto label_61d2f8;
        }
    }
    ctx->pc = 0x61D280u;
label_61d280:
    // 0x61d280: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x61d280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d284: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x61d284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x61d288: 0x3c013ad1  lui         $at, 0x3AD1
    ctx->pc = 0x61d288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15057 << 16));
    // 0x61d28c: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x61d28cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x61d290: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d294: 0x34848e39  ori         $a0, $a0, 0x8E39
    ctx->pc = 0x61d294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36409);
    // 0x61d298: 0x3c01492a  lui         $at, 0x492A
    ctx->pc = 0x61d298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18730 << 16));
    // 0x61d29c: 0x3421aaa0  ori         $at, $at, 0xAAA0
    ctx->pc = 0x61d29cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43680);
    // 0x61d2a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d2a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d2a4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d2a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d2a8: 0x3c01498e  lui         $at, 0x498E
    ctx->pc = 0x61d2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18830 << 16));
    // 0x61d2ac: 0x342138e0  ori         $at, $at, 0x38E0
    ctx->pc = 0x61d2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14560);
    // 0x61d2b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d2b4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x61d2b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x61d2b8: 0x3c013e91  lui         $at, 0x3E91
    ctx->pc = 0x61d2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16017 << 16));
    // 0x61d2bc: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x61d2bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x61d2c0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61d2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61d2c4: 0x4602b082  mul.s       $f2, $f22, $f2
    ctx->pc = 0x61d2c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[22], ctx->f[2]);
    // 0x61d2c8: 0xc7839ca4  lwc1        $f3, -0x635C($gp)
    ctx->pc = 0x61d2c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_61d2cc:
    // 0x61d2cc: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x61d2ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x61d2d0: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d2d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61d2d4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61d2d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61d2d8: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61d2d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x61d2dc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x61d2dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x61d2e0: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x61d2e0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x61d2e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x61d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x61d2e8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x61d2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61d2ec: 0x31823  negu        $v1, $v1
    ctx->pc = 0x61d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x61d2f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x61d2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x61d2f4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x61d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_61d2f8:
    // 0x61d2f8: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61D2F8u;
    SET_GPR_U32(ctx, 31, 0x61D300u);
    ctx->pc = 0x61D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D2F8u;
    // 0x61d2fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61D2F8u, 0x61D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D300u;
label_61d300:
    // 0x61d300: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x61d300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x61d304: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61D304u;
    SET_GPR_U32(ctx, 31, 0x61D30Cu);
    ctx->pc = 0x61D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D304u;
    // 0x61d308: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61D304u, 0x61D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D30Cu;
label_61d30c:
    // 0x61d30c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x61d30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d310: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x61d310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61d314: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x61d314u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x61d318: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61d318u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61d31c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61D31Cu;
    SET_GPR_U32(ctx, 31, 0x61D324u);
    ctx->pc = 0x61D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D31Cu;
    // 0x61d320: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61D31Cu, 0x61D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D324u;
label_61d324:
    // 0x61d324: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x61d324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x61d328: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61D328u;
    SET_GPR_U32(ctx, 31, 0x61D330u);
    ctx->pc = 0x61D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D328u;
    // 0x61d32c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61D328u, 0x61D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D330u;
label_61d330:
    // 0x61d330: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x61d330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d334: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x61d334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x61d338: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61d338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61d33c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d340: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x61d340u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x61d344: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61d344u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61d348: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61d348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61d34c: 0x0  nop
    ctx->pc = 0x61d34cu;
    // NOP
    // 0x61d350: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x61D350u;
    {
        const bool branch_taken_0x61d350 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61d350) {
            ctx->pc = 0x61D354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D350u;
            // 0x61d354: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D378u;
            goto label_61d378;
        }
    }
    ctx->pc = 0x61D358u;
    // 0x61d358: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61D358u;
    SET_GPR_U32(ctx, 31, 0x61D360u);
    ctx->pc = 0x61D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D358u;
    // 0x61d35c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61D358u, 0x61D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D360u;
label_61d360:
    // 0x61d360: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x61d360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x61d364: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x61D364u;
    SET_GPR_U32(ctx, 31, 0x61D36Cu);
    ctx->pc = 0x61D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D364u;
    // 0x61d368: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x61D364u, 0x61D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D36Cu;
label_61d36c:
    // 0x61d36c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x61d36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d370: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x61d370u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x61d374: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61d374u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_61d378:
    // 0x61d378: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x61d378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61d37c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x61D37Cu;
    SET_GPR_U32(ctx, 31, 0x61D384u);
    ctx->pc = 0x61D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D37Cu;
    // 0x61d380: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x61D37Cu, 0x61D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D384u;
label_61d384:
    // 0x61d384: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x61d384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d388: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61d388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61d38c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61d38cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61d390: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61D390u;
    {
        const bool branch_taken_0x61d390 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x61D394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D390u;
        // 0x61d394: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d390) {
            ctx->pc = 0x61D3C0u;
            goto label_61d3c0;
        }
    }
    ctx->pc = 0x61D398u;
    // 0x61d398: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x61d398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x61d39c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61D39Cu;
    {
        const bool branch_taken_0x61d39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D39Cu;
        // 0x61d3a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d39c) {
            ctx->pc = 0x61D3B4u;
            goto label_61d3b4;
        }
    }
    ctx->pc = 0x61D3A4u;
    // 0x61d3a4: 0x1262004d  beq         $s3, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x61D3A4u;
    {
        const bool branch_taken_0x61d3a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x61d3a4) {
            ctx->pc = 0x61D4DCu;
            goto label_61d4dc;
        }
    }
    ctx->pc = 0x61D3ACu;
    // 0x61d3ac: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x61D3ACu;
    {
        const bool branch_taken_0x61d3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D3ACu;
        // 0x61d3b0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d3ac) {
            ctx->pc = 0x61D534u;
            goto label_61d534;
        }
    }
    ctx->pc = 0x61D3B4u;
label_61d3b4:
    // 0x61d3b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x61d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61d3b8: 0x5662005e  bnel        $s3, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x61D3B8u;
    {
        const bool branch_taken_0x61d3b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x61d3b8) {
            ctx->pc = 0x61D3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D3B8u;
            // 0x61d3bc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D534u;
            goto label_61d534;
        }
    }
    ctx->pc = 0x61D3C0u;
label_61d3c0:
    // 0x61d3c0: 0xc184cfc  jal         func_6133F0
    ctx->pc = 0x61D3C0u;
    SET_GPR_U32(ctx, 31, 0x61D3C8u);
    ctx->pc = 0x61D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D3C0u;
    // 0x61d3c4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6133F0u, 0x61D3C0u, 0x61D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D3C8u;
label_61d3c8:
    // 0x61d3c8: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x61d3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d3cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x61d3ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d3d0: 0x0  nop
    ctx->pc = 0x61d3d0u;
    // NOP
    // 0x61d3d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x61d3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61d3d8: 0x0  nop
    ctx->pc = 0x61d3d8u;
    // NOP
    // 0x61d3dc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x61D3DCu;
    {
        const bool branch_taken_0x61d3dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61d3dc) {
            ctx->pc = 0x61D3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D3DCu;
            // 0x61d3e0: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D3ECu;
            goto label_61d3ec;
        }
    }
    ctx->pc = 0x61D3E4u;
    // 0x61d3e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61D3E4u;
    {
        const bool branch_taken_0x61d3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D3E4u;
        // 0x61d3e8: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d3e4) {
            ctx->pc = 0x61D3F0u;
            goto label_61d3f0;
        }
    }
    ctx->pc = 0x61D3ECu;
label_61d3ec:
    // 0x61d3ec: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x61d3ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_61d3f0:
    // 0x61d3f0: 0x16c00032  bnez        $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x61D3F0u;
    {
        const bool branch_taken_0x61d3f0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x61D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D3F0u;
        // 0x61d3f4: 0xc7839cb0  lwc1        $f3, -0x6350($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d3f0) {
            ctx->pc = 0x61D4BCu;
            goto label_61d4bc;
        }
    }
    ctx->pc = 0x61D3F8u;
    // 0x61d3f8: 0x16800031  bnez        $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x61D3F8u;
    {
        const bool branch_taken_0x61d3f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x61D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D3F8u;
        // 0x61d3fc: 0xc7a20034  lwc1        $f2, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d3f8) {
            ctx->pc = 0x61D4C0u;
            goto label_61d4c0;
        }
    }
    ctx->pc = 0x61D400u;
    // 0x61d400: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x61d400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d404: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x61d404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x61d408: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61d408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61d40c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d40cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d410: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x61d410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x61d414: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x61d414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x61d418: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d41c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61d41cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61d420: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61d420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61d424: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61d424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61d428: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d42c: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x61d42cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x61d430: 0x46040801  sub.s       $f0, $f1, $f4
    ctx->pc = 0x61d430u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x61d434: 0xe6440008  swc1        $f4, 0x8($s2)
    ctx->pc = 0x61d434u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x61d438: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d438u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d43c: 0x46000940  add.s       $f5, $f1, $f0
    ctx->pc = 0x61d43cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x61d440: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x61D440u;
    {
        const bool branch_taken_0x61d440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D440u;
        // 0x61d444: 0xe6450004  swc1        $f5, 0x4($s2) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d440) {
            ctx->pc = 0x61D4B8u;
            goto label_61d4b8;
        }
    }
    ctx->pc = 0x61D448u;
    // 0x61d448: 0x86020baa  lh          $v0, 0xBAA($s0)
    ctx->pc = 0x61d448u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    // 0x61d44c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61d44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61d450: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61d450u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61d454: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d458: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61d458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d45c: 0x0  nop
    ctx->pc = 0x61d45cu;
    // NOP
    // 0x61d460: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61d460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61d464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61d464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61d468: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d46c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61d46cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61d470: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61d470u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61d474: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d478: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d478u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d47c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x61d47cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x61d480: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61d480u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61d484: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x61d484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x61d488: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x61d488u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x61d48c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x61d48cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x61d490: 0x86020baa  lh          $v0, 0xBAA($s0)
    ctx->pc = 0x61d490u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    // 0x61d494: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61d494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d498: 0x0  nop
    ctx->pc = 0x61d498u;
    // NOP
    // 0x61d49c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61d49cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61d4a0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d4a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d4a4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x61d4a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x61d4a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61d4a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61d4ac: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x61d4acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x61d4b0: 0x46012041  sub.s       $f1, $f4, $f1
    ctx->pc = 0x61d4b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x61d4b4: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x61d4b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_61d4b8:
    // 0x61d4b8: 0xc7839cb0  lwc1        $f3, -0x6350($gp)
    ctx->pc = 0x61d4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_61d4bc:
    // 0x61d4bc: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x61d4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_61d4c0:
    // 0x61d4c0: 0xc7819cac  lwc1        $f1, -0x6354($gp)
    ctx->pc = 0x61d4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d4c4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x61d4c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x61d4c8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x61d4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d4cc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x61d4ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x61d4d0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61d4d0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x61d4d4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x61D4D4u;
    {
        const bool branch_taken_0x61d4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D4D4u;
        // 0x61d4d8: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d4d4) {
            ctx->pc = 0x61D530u;
            goto label_61d530;
        }
    }
    ctx->pc = 0x61D4DCu;
label_61d4dc:
    // 0x61d4dc: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x61D4DCu;
    {
        const bool branch_taken_0x61d4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x61d4dc) {
            ctx->pc = 0x61D4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D4DCu;
            // 0x61d4e0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D534u;
            goto label_61d534;
        }
    }
    ctx->pc = 0x61D4E4u;
    // 0x61d4e4: 0x86020baa  lh          $v0, 0xBAA($s0)
    ctx->pc = 0x61d4e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    // 0x61d4e8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61d4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61d4ec: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61d4ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61d4f0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61d4f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61d4f4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x61d4f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d4f8: 0x0  nop
    ctx->pc = 0x61d4f8u;
    // NOP
    // 0x61d4fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x61d4fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x61d500: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61d500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61d504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d508: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61d508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61d50c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61d50cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61d510: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61d510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61d514: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x61d514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d518: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x61d518u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x61d51c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61d51cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x61d520: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x61d520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x61d524: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x61d524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61d528: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x61d528u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x61d52c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x61d52cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_61d530:
    // 0x61d530: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x61d530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_61d534:
    // 0x61d534: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x61d534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x61d538: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x61d538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x61d53c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x61d53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61d540: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x61d540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61d544: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x61d544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61d548: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x61d548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61d54c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x61d54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61d550: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x61d550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61d554: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x61d554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61d558: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x61d558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61d55c: 0x3e00008  jr          $ra
    ctx->pc = 0x61D55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D55Cu;
        // 0x61d560: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61D564u;
    // 0x61d564: 0x0  nop
    ctx->pc = 0x61d564u;
    // NOP
}
