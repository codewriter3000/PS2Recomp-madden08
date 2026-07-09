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

// Function: FUN_006bb3a8
// Address: 0x6bb3a8 - 0x6bb540
void FUN_006bb3a8_0x6bb3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bb3a8_0x6bb3a8");
#endif

    switch (ctx->pc) {
        case 0x6bb450u: goto label_6bb450;
        case 0x6bb468u: goto label_6bb468;
        case 0x6bb498u: goto label_6bb498;
        case 0x6bb4a8u: goto label_6bb4a8;
        case 0x6bb4b8u: goto label_6bb4b8;
        case 0x6bb4d8u: goto label_6bb4d8;
        case 0x6bb4e8u: goto label_6bb4e8;
        default: break;
    }

    ctx->pc = 0x6bb3a8u;

    // 0x6bb3a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6bb3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6bb3ac: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6bb3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6bb3b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6bb3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6bb3b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bb3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bb3b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6bb3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6bb3bc: 0x244291b0  addiu       $v0, $v0, -0x6E50
    ctx->pc = 0x6bb3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939056));
    // 0x6bb3c0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6bb3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6bb3c4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6bb3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6bb3c8: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6bb3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb3cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6bb3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6bb3d0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6bb3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6bb3d4: 0x261101d8  addiu       $s1, $s0, 0x1D8
    ctx->pc = 0x6bb3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x6bb3d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6bb3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6bb3dc: 0x261201fc  addiu       $s2, $s0, 0x1FC
    ctx->pc = 0x6bb3dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 508));
    // 0x6bb3e0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6bb3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6bb3e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6bb3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6bb3e8: 0x24675438  addiu       $a3, $v1, 0x5438
    ctx->pc = 0x6bb3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 21560));
    // 0x6bb3ec: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6bb3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6bb3f0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6bb3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6bb3f4: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6bb3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8E5440u));
    // 0x6bb3f8: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6bb3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb3fc: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6bb3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb400: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6bb400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6bb404: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bb404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bb408: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6bb408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bb40c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6bb40cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6bb410: 0xae0201c0  sw          $v0, 0x1C0($s0)
    ctx->pc = 0x6bb410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 2));
    // 0x6bb414: 0x260401d4  addiu       $a0, $s0, 0x1D4
    ctx->pc = 0x6bb414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 468));
    // 0x6bb418: 0xae0001bc  sw          $zero, 0x1BC($s0)
    ctx->pc = 0x6bb418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 0));
    // 0x6bb41c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x6bb41cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x6bb420: 0x24e391b8  addiu       $v1, $a3, -0x6E48
    ctx->pc = 0x6bb420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939064));
    // 0x6bb424: 0x88680003  lwl         $t0, 0x3($v1)
    ctx->pc = 0x6bb424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x6bb428: 0x98680000  lwr         $t0, 0x0($v1)
    ctx->pc = 0x6bb428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x6bb42c: 0x80690004  lb          $t1, 0x4($v1)
    ctx->pc = 0x6bb42cu;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x9091BCu));
    // 0x6bb430: 0x80620005  lb          $v0, 0x5($v1)
    ctx->pc = 0x6bb430u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x9091BDu));
    // 0x6bb434: 0xaa0801c7  swl         $t0, 0x1C7($s0)
    ctx->pc = 0x6bb434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 455); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bb438: 0xba0801c4  swr         $t0, 0x1C4($s0)
    ctx->pc = 0x6bb438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 452); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bb43c: 0xa20901c8  sb          $t1, 0x1C8($s0)
    ctx->pc = 0x6bb43cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 456), (uint8_t)GPR_U32(ctx, 9));
    // 0x6bb440: 0xa20201c9  sb          $v0, 0x1C9($s0)
    ctx->pc = 0x6bb440u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 457), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bb444: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6bb444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb448: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BB448u;
    SET_GPR_U32(ctx, 31, 0x6BB450u);
    ctx->pc = 0x6BB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB448u;
    // 0x6bb44c: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BB448u, 0x6BB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB450u;
label_6bb450:
    // 0x6bb450: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6bb450u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bb454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bb454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb458: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x6bb458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x6bb45c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bb45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb460: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BB460u;
    SET_GPR_U32(ctx, 31, 0x6BB468u);
    ctx->pc = 0x6BB464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB460u;
    // 0x6bb464: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BB460u, 0x6BB468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB468u;
label_6bb468:
    // 0x6bb468: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb46c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6bb46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb470: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x6bb470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
    // 0x6bb474: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6bb474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bb478: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bb478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bb47c: 0x14850025  bne         $a0, $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x6BB47Cu;
    {
        const bool branch_taken_0x6bb47c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x6BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB47Cu;
        // 0x6bb480: 0xac6201bc  sw          $v0, 0x1BC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 444), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb47c) {
            ctx->pc = 0x6BB514u;
            goto label_6bb514;
        }
    }
    ctx->pc = 0x6BB484u;
    // 0x6bb484: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6bb484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb488: 0x3c16008e  lui         $s6, 0x8E
    ctx->pc = 0x6bb488u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
    // 0x6bb48c: 0x24150092  addiu       $s5, $zero, 0x92
    ctx->pc = 0x6bb48cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x6bb490: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6bb490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb494: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6bb494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6bb498:
    // 0x6bb498: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x6bb498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6bb49c: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x6bb49cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x6bb4a0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6BB4A0u;
    SET_GPR_U32(ctx, 31, 0x6BB4A8u);
    ctx->pc = 0x6BB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB4A0u;
    // 0x6bb4a4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6BB4A0u, 0x6BB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB4A8u;
label_6bb4a8:
    // 0x6bb4a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6bb4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb4ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6bb4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb4b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6BB4B0u;
    SET_GPR_U32(ctx, 31, 0x6BB4B8u);
    ctx->pc = 0x6BB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB4B0u;
    // 0x6bb4b4: 0x26c55448  addiu       $a1, $s6, 0x5448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 21576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6BB4B0u, 0x6BB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB4B8u;
label_6bb4b8:
    // 0x6bb4b8: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x6bb4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6bb4bc: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x6bb4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x6bb4c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6bb4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6bb4c4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6bb4c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6bb4c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6bb4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb4cc: 0x3c0600c0  lui         $a2, 0xC0
    ctx->pc = 0x6bb4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)192 << 16));
    // 0x6bb4d0: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BB4D0u;
    SET_GPR_U32(ctx, 31, 0x6BB4D8u);
    ctx->pc = 0x6BB4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB4D0u;
    // 0x6bb4d4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BB4D0u, 0x6BB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB4D8u;
label_6bb4d8:
    // 0x6bb4d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bb4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bb4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb4e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BB4E0u;
    SET_GPR_U32(ctx, 31, 0x6BB4E8u);
    ctx->pc = 0x6BB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB4E0u;
    // 0x6bb4e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BB4E0u, 0x6BB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB4E8u;
label_6bb4e8:
    // 0x6bb4e8: 0xa2550014  sb          $s5, 0x14($s2)
    ctx->pc = 0x6bb4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 21));
    // 0x6bb4ec: 0x2e640003  sltiu       $a0, $s3, 0x3
    ctx->pc = 0x6bb4ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6bb4f0: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x6bb4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bb4f4: 0x26520038  addiu       $s2, $s2, 0x38
    ctx->pc = 0x6bb4f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x6bb4f8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb4fc: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bb4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bb500: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x6bb500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6bb504: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bb504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bb508: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bb508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bb50c: 0x1480ffe2  bnez        $a0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6BB50Cu;
    {
        const bool branch_taken_0x6bb50c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB50Cu;
        // 0x6bb510: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb50c) {
            ctx->pc = 0x6BB498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bb498;
        }
    }
    ctx->pc = 0x6BB514u;
label_6bb514:
    // 0x6bb514: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6bb514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bb518: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bb518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb51c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6bb51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bb520: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6bb520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bb524: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6bb524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bb528: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6bb528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bb52c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6bb52cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bb530: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6bb530u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bb534: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bb534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb538: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB538u;
        // 0x6bb53c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB540u;
}
