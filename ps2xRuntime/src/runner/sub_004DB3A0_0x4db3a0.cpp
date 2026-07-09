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

// Function: sub_004DB3A0
// Address: 0x4db3a0 - 0x4db460
void sub_004DB3A0_0x4db3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DB3A0_0x4db3a0");
#endif

    switch (ctx->pc) {
        case 0x4db3bcu: goto label_4db3bc;
        case 0x4db3c8u: goto label_4db3c8;
        default: break;
    }

    ctx->pc = 0x4db3a0u;

    // 0x4db3a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4db3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4db3a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4db3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4db3a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4db3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4db3ac: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4db3acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4db3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4db3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4db3b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DB3B4u;
    SET_GPR_U32(ctx, 31, 0x4DB3BCu);
    ctx->pc = 0x4DB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB3B4u;
    // 0x4db3b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DB3B4u, 0x4DB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB3BCu;
label_4db3bc:
    // 0x4db3bc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4db3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4db3c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DB3C0u;
    SET_GPR_U32(ctx, 31, 0x4DB3C8u);
    ctx->pc = 0x4DB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB3C0u;
    // 0x4db3c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DB3C0u, 0x4DB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB3C8u;
label_4db3c8:
    // 0x4db3c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4db3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4db3cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4db3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4db3d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4db3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4db3d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4db3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4db3d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4db3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4db3dc: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4db3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4db3e0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4db3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4db3e4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4db3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db3e8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4db3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db3ec: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4DB3ECu;
    {
        const bool branch_taken_0x4db3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB3ECu;
        // 0x4db3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db3ec) {
            ctx->pc = 0x4DB440u;
            goto label_4db440;
        }
    }
    ctx->pc = 0x4DB3F4u;
    // 0x4db3f4: 0x96250032  lhu         $a1, 0x32($s1)
    ctx->pc = 0x4db3f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x4db3f8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DB3F8u;
    {
        const bool branch_taken_0x4db3f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DB3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB3F8u;
        // 0x4db3fc: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db3f8) {
            ctx->pc = 0x4DB41Cu;
            goto label_4db41c;
        }
    }
    ctx->pc = 0x4DB400u;
    // 0x4db400: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4DB400u;
    {
        const bool branch_taken_0x4db400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db400) {
            ctx->pc = 0x4DB404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB400u;
            // 0x4db404: 0xc61401b0  lwc1        $f20, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB440u;
            goto label_4db440;
        }
    }
    ctx->pc = 0x4DB408u;
    // 0x4db408: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4db408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4db40c: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DB40Cu;
    {
        const bool branch_taken_0x4db40c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4db40c) {
            ctx->pc = 0x4DB410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB40Cu;
            // 0x4db410: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB430u;
            goto label_4db430;
        }
    }
    ctx->pc = 0x4DB414u;
    // 0x4db414: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4DB414u;
    {
        const bool branch_taken_0x4db414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB414u;
        // 0x4db418: 0xc61401b0  lwc1        $f20, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db414) {
            ctx->pc = 0x4DB440u;
            goto label_4db440;
        }
    }
    ctx->pc = 0x4DB41Cu;
label_4db41c:
    // 0x4db41c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4db41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4db420: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4db420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4db424: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db428: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB428u;
    {
        const bool branch_taken_0x4db428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB428u;
        // 0x4db42c: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db428) {
            ctx->pc = 0x4DB440u;
            goto label_4db440;
        }
    }
    ctx->pc = 0x4DB430u;
label_4db430:
    // 0x4db430: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4db430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4db434: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db434u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db438: 0x0  nop
    ctx->pc = 0x4db438u;
    // NOP
    // 0x4db43c: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x4db43cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4db440:
    // 0x4db440: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x4db440u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x4db444: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4db444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4db448: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4db448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4db44c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4db44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4db450: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4db450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4db454: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB454u;
        // 0x4db458: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB45Cu;
    // 0x4db45c: 0x0  nop
    ctx->pc = 0x4db45cu;
    // NOP
}
