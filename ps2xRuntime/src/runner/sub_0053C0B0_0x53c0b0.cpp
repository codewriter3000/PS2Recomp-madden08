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

// Function: sub_0053C0B0
// Address: 0x53c0b0 - 0x53c1e0
void sub_0053C0B0_0x53c0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C0B0_0x53c0b0");
#endif

    switch (ctx->pc) {
        case 0x53c0d4u: goto label_53c0d4;
        case 0x53c0e8u: goto label_53c0e8;
        case 0x53c184u: goto label_53c184;
        case 0x53c1c4u: goto label_53c1c4;
        default: break;
    }

    ctx->pc = 0x53c0b0u;

    // 0x53c0b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x53c0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x53c0b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x53c0b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x53c0bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53c0bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c0c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x53c0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53c0c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x53c0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c0c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x53c0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x53c0cc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x53C0CCu;
    SET_GPR_U32(ctx, 31, 0x53C0D4u);
    ctx->pc = 0x53C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C0CCu;
    // 0x53c0d0: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x53C0CCu, 0x53C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C0D4u;
label_53c0d4:
    // 0x53c0d4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x53C0D4u;
    {
        const bool branch_taken_0x53c0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C0D4u;
        // 0x53c0d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c0d4) {
            ctx->pc = 0x53C154u;
            goto label_53c154;
        }
    }
    ctx->pc = 0x53C0DCu;
    // 0x53c0dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x53c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53c0e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53C0E0u;
    SET_GPR_U32(ctx, 31, 0x53C0E8u);
    ctx->pc = 0x53C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C0E0u;
    // 0x53c0e4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53C0E0u, 0x53C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C0E8u;
label_53c0e8:
    // 0x53c0e8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x53c0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c0ec: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x53c0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x53c0f0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x53c0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c0f4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x53c0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53c0f8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x53c0f8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x53c0fc: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x53c0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53c100: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x53c100u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x53c104: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53c104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53c108: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x53c108u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x53c10c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x53c10cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53c110: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x53c110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x53c114: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x53c114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53c118: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x53c118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53c11c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x53c11cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x53c120: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x53c120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53c124: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x53c124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53c128: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x53c128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x53c12c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x53c12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c130: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x53c130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c134: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x53c134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53c138: 0xe64001b0  swc1        $f0, 0x1B0($s2)
    ctx->pc = 0x53c138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 432), bits); }
    // 0x53c13c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x53c13cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x53c140: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x53c140u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x53c144: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53c148: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x53c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53c14c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x53C14Cu;
    {
        const bool branch_taken_0x53c14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C14Cu;
        // 0x53c150: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c14c) {
            ctx->pc = 0x53C170u;
            goto label_53c170;
        }
    }
    ctx->pc = 0x53C154u;
label_53c154:
    // 0x53c154: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x53c154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c158: 0xe64001b0  swc1        $f0, 0x1B0($s2)
    ctx->pc = 0x53c158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 432), bits); }
    // 0x53c15c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x53c15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c160: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x53c160u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x53c164: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x53c164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c168: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x53c168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x53c16c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_53c170:
    // 0x53c170: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x53c170u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x53c174: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x53c174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x53c178: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x53c178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x53c17c: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x53C17Cu;
    SET_GPR_U32(ctx, 31, 0x53C184u);
    ctx->pc = 0x53C180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C17Cu;
    // 0x53c180: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x53C17Cu, 0x53C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C184u;
label_53c184:
    // 0x53c184: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x53c184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53c188: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x53c188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x53c18c: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x53c18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x53c190: 0x3c013e57  lui         $at, 0x3E57
    ctx->pc = 0x53c190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15959 << 16));
    // 0x53c194: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x53c194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x53c198: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x53c198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x53c19c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x53c19cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c1a0: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x53c1a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x53c1a4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x53c1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c1a8: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x53c1a8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x53c1ac: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x53c1acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x53c1b0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x53c1b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x53c1b4: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x53c1b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x53c1b8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x53c1b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x53c1bc: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53C1BCu;
    SET_GPR_U32(ctx, 31, 0x53C1C4u);
    ctx->pc = 0x53C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C1BCu;
    // 0x53c1c0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53C1BCu, 0x53C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C1C4u;
label_53c1c4:
    // 0x53c1c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x53c1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53c1c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x53c1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c1cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53c1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c1d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x53c1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x53C1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C1D4u;
        // 0x53c1d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C1DCu;
    // 0x53c1dc: 0x0  nop
    ctx->pc = 0x53c1dcu;
    // NOP
}
