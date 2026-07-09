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

// Function: sub_007CE330
// Address: 0x7ce330 - 0x7ce498
void sub_007CE330_0x7ce330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE330_0x7ce330");
#endif

    switch (ctx->pc) {
        case 0x7ce364u: goto label_7ce364;
        case 0x7ce388u: goto label_7ce388;
        case 0x7ce3b4u: goto label_7ce3b4;
        case 0x7ce3dcu: goto label_7ce3dc;
        case 0x7ce450u: goto label_7ce450;
        default: break;
    }

    ctx->pc = 0x7ce330u;

    // 0x7ce330: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ce330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ce334: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ce334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ce338: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x7ce338u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ce33c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ce33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce340: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ce340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ce344: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7ce344u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7ce348: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ce348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ce34c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ce34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ce350: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7ce350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce358: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x7ce358u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7ce35c: 0xc1f42f8  jal         func_7D0BE0
    ctx->pc = 0x7CE35Cu;
    SET_GPR_U32(ctx, 31, 0x7CE364u);
    ctx->pc = 0x7CE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE35Cu;
    // 0x7ce360: 0xe7b50058  swc1        $f21, 0x58($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0BE0u, 0x7CE35Cu, 0x7CE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE364u;
label_7ce364:
    // 0x7ce364: 0x8e2203bc  lw          $v0, 0x3BC($s1)
    ctx->pc = 0x7ce364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 956)));
    // 0x7ce368: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7CE368u;
    {
        const bool branch_taken_0x7ce368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE368u;
        // 0x7ce36c: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce368) {
            ctx->pc = 0x7CE46Cu;
            goto label_7ce46c;
        }
    }
    ctx->pc = 0x7CE370u;
    // 0x7ce370: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x7ce370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7ce374: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ce374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ce378: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x7ce378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7ce37c: 0x24538c10  addiu       $s3, $v0, -0x73F0
    ctx->pc = 0x7ce37cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937616));
    // 0x7ce380: 0x8e2203c4  lw          $v0, 0x3C4($s1)
    ctx->pc = 0x7ce380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 964)));
    // 0x7ce384: 0x0  nop
    ctx->pc = 0x7ce384u;
    // NOP
label_7ce388:
    // 0x7ce388: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7ce388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7ce38c: 0x8e240204  lw          $a0, 0x204($s1)
    ctx->pc = 0x7ce38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x7ce390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ce390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ce394: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CE394u;
    {
        const bool branch_taken_0x7ce394 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE394u;
        // 0x7ce398: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce394) {
            ctx->pc = 0x7CE3A8u;
            goto label_7ce3a8;
        }
    }
    ctx->pc = 0x7CE39Cu;
    // 0x7ce39c: 0x922202b7  lbu         $v0, 0x2B7($s1)
    ctx->pc = 0x7ce39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 695)));
    // 0x7ce3a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CE3A0u;
    {
        const bool branch_taken_0x7ce3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce3a0) {
            ctx->pc = 0x7CE3B4u;
            goto label_7ce3b4;
        }
    }
    ctx->pc = 0x7CE3A8u;
label_7ce3a8:
    // 0x7ce3a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ce3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce3ac: 0xc1f430a  jal         func_7D0C28
    ctx->pc = 0x7CE3ACu;
    SET_GPR_U32(ctx, 31, 0x7CE3B4u);
    ctx->pc = 0x7CE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE3ACu;
    // 0x7ce3b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0C28u, 0x7CE3ACu, 0x7CE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE3B4u;
label_7ce3b4:
    // 0x7ce3b4: 0x6a020013  ldl         $v0, 0x13($s0)
    ctx->pc = 0x7ce3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7ce3b8: 0x6e02000c  ldr         $v0, 0xC($s0)
    ctx->pc = 0x7ce3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7ce3bc: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7ce3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7ce3c0: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x7ce3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce3c4: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x7ce3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce3c8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7ce3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x7ce3cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7ce3ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7ce3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ce3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce3d4: 0xc1f3926  jal         func_7CE498
    ctx->pc = 0x7CE3D4u;
    SET_GPR_U32(ctx, 31, 0x7CE3DCu);
    ctx->pc = 0x7CE3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE3D4u;
    // 0x7ce3d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE498u, 0x7CE3D4u, 0x7CE3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE3DCu;
label_7ce3dc:
    // 0x7ce3dc: 0xe615002c  swc1        $f21, 0x2C($s0)
    ctx->pc = 0x7ce3dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x7ce3e0: 0xe6150028  swc1        $f21, 0x28($s0)
    ctx->pc = 0x7ce3e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x7ce3e4: 0xe6150024  swc1        $f21, 0x24($s0)
    ctx->pc = 0x7ce3e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x7ce3e8: 0x92220041  lbu         $v0, 0x41($s1)
    ctx->pc = 0x7ce3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 65)));
    // 0x7ce3ec: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CE3ECu;
    {
        const bool branch_taken_0x7ce3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce3ec) {
            ctx->pc = 0x7CE3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE3ECu;
            // 0x7ce3f0: 0xc6020044  lwc1        $f2, 0x44($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE414u;
            goto label_7ce414;
        }
    }
    ctx->pc = 0x7CE3F4u;
    // 0x7ce3f4: 0xc62000e4  lwc1        $f0, 0xE4($s1)
    ctx->pc = 0x7ce3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce3f8: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x7ce3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce3fc: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x7ce3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce400: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7ce400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7ce404: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x7ce404u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x7ce408: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7ce408u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7ce40c: 0xe601004c  swc1        $f1, 0x4C($s0)
    ctx->pc = 0x7ce40cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x7ce410: 0xc6020044  lwc1        $f2, 0x44($s0)
    ctx->pc = 0x7ce410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7ce414:
    // 0x7ce414: 0xc603003c  lwc1        $f3, 0x3C($s0)
    ctx->pc = 0x7ce414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7ce418: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x7ce418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce41c: 0x46141100  add.s       $f4, $f2, $f20
    ctx->pc = 0x7ce41cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x7ce420: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x7ce420u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[3];
    // 0x7ce424: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x7ce424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce428: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7ce428u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7ce42c: 0xe6040044  swc1        $f4, 0x44($s0)
    ctx->pc = 0x7ce42cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x7ce430: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7ce430u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7ce434: 0xe6020048  swc1        $f2, 0x48($s0)
    ctx->pc = 0x7ce434u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x7ce438: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x7ce438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x7ce43c: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x7ce43cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7ce440: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7ce440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7ce444: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7ce444u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7ce448: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7CE448u;
    SET_GPR_U32(ctx, 31, 0x7CE450u);
    ctx->pc = 0x7CE44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE448u;
    // 0x7ce44c: 0x460c2302  mul.s       $f12, $f4, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[4], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7CE448u, 0x7CE450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE450u;
label_7ce450:
    // 0x7ce450: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x7ce450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x7ce454: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x7ce454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7ce458: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x7ce458u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7ce45c: 0x8e2203bc  lw          $v0, 0x3BC($s1)
    ctx->pc = 0x7ce45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 956)));
    // 0x7ce460: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7ce460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce464: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
    ctx->pc = 0x7CE464u;
    {
        const bool branch_taken_0x7ce464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce464) {
            ctx->pc = 0x7CE468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE464u;
            // 0x7ce468: 0x8e2203c4  lw          $v0, 0x3C4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ce388;
        }
    }
    ctx->pc = 0x7CE46Cu;
label_7ce46c:
    // 0x7ce46c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ce46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ce470: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ce470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ce474: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ce474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ce478: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ce478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ce47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ce480: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x7ce480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7ce484: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x7ce484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7ce488: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x7ce488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ce48c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE48Cu;
        // 0x7ce490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE494u;
    // 0x7ce494: 0x0  nop
    ctx->pc = 0x7ce494u;
    // NOP
}
