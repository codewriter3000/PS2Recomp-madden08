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

// Function: FUN_0053c718
// Address: 0x53c718 - 0x53c800
void FUN_0053c718_0x53c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053c718_0x53c718");
#endif

    switch (ctx->pc) {
        case 0x53c73cu: goto label_53c73c;
        case 0x53c750u: goto label_53c750;
        case 0x53c7e8u: goto label_53c7e8;
        default: break;
    }

    ctx->pc = 0x53c718u;

    // 0x53c718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53c718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53c71c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53c71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53c720: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53c724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c728: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53c72c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x53c72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x53c730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53c734: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x53C734u;
    SET_GPR_U32(ctx, 31, 0x53C73Cu);
    ctx->pc = 0x53C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C734u;
    // 0x53c738: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x53C734u, 0x53C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C73Cu;
label_53c73c:
    // 0x53c73c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x53C73Cu;
    {
        const bool branch_taken_0x53c73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C73Cu;
        // 0x53c740: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c73c) {
            ctx->pc = 0x53C7BCu;
            goto label_53c7bc;
        }
    }
    ctx->pc = 0x53C744u;
    // 0x53c744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53c744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c748: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53C748u;
    SET_GPR_U32(ctx, 31, 0x53C750u);
    ctx->pc = 0x53C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C748u;
    // 0x53c74c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53C748u, 0x53C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C750u;
label_53c750:
    // 0x53c750: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x53c750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c754: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x53c754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x53c758: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x53c758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c75c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x53c75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53c760: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x53c760u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x53c764: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x53c764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53c768: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x53c768u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x53c76c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53c76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53c770: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x53c770u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x53c774: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x53c774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53c778: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x53c778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x53c77c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x53c77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53c780: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x53c780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53c784: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x53c784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x53c788: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x53c788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53c78c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x53c78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53c790: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x53c790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x53c794: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x53c794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c798: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x53c798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53c79c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x53c79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c7a0: 0xe62101b0  swc1        $f1, 0x1B0($s1)
    ctx->pc = 0x53c7a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x53c7a4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x53c7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x53c7a8: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x53c7a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x53c7ac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53c7b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x53c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x53c7b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x53C7B4u;
    {
        const bool branch_taken_0x53c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C7B4u;
        // 0x53c7b8: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c7b4) {
            ctx->pc = 0x53C7D8u;
            goto label_53c7d8;
        }
    }
    ctx->pc = 0x53C7BCu;
label_53c7bc:
    // 0x53c7bc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x53c7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c7c0: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x53c7c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x53c7c4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x53c7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53c7c8: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x53c7c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x53c7cc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x53c7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53c7d0: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x53c7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x53c7d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_53c7d8:
    // 0x53c7d8: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x53c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x53c7dc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x53c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x53c7e0: 0xc16068e  jal         func_581A38
    ctx->pc = 0x53C7E0u;
    SET_GPR_U32(ctx, 31, 0x53C7E8u);
    ctx->pc = 0x53C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C7E0u;
    // 0x53c7e4: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x53C7E0u, 0x53C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C7E8u;
label_53c7e8:
    // 0x53c7e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53c7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53c7ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53c7ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c7f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53c7f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c7f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x53c7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53c7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x53C7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C7F8u;
        // 0x53c7fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C800u;
}
