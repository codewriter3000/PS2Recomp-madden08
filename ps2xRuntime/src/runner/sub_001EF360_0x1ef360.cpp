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

// Function: sub_001EF360
// Address: 0x1ef360 - 0x1ef4c8
void sub_001EF360_0x1ef360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF360_0x1ef360");
#endif

    switch (ctx->pc) {
        case 0x1ef3e8u: goto label_1ef3e8;
        case 0x1ef410u: goto label_1ef410;
        case 0x1ef424u: goto label_1ef424;
        case 0x1ef454u: goto label_1ef454;
        case 0x1ef468u: goto label_1ef468;
        case 0x1ef47cu: goto label_1ef47c;
        default: break;
    }

    ctx->pc = 0x1ef360u;

    // 0x1ef360: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ef360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ef364: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ef364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ef368: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ef368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ef36c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ef36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef370: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1ef370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1ef374: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ef374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef378: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1ef378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1ef37c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ef37cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef380: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1ef380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1ef384: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef388: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1ef388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1ef38c: 0x24a5eae0  addiu       $a1, $a1, -0x1520
    ctx->pc = 0x1ef38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961888));
    // 0x1ef390: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1ef390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1ef394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef398: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1ef398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1ef39c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ef39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ef3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ef3a4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ef3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ef3a8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1ef3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1ef3ac: 0x244aef50  addiu       $t2, $v0, -0x10B0
    ctx->pc = 0x1ef3acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x1ef3b0: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x1ef3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1ef3b4: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x1ef3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1ef3b8: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x1ef3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1ef3bc: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x1ef3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1ef3c0: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x1ef3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1ef3c4: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x1ef3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1ef3c8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x1ef3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3cc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x1ef3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3d0: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x1ef3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3d4: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x1ef3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3d8: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x1ef3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3dc: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x1ef3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1ef3e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF3E0u;
    SET_GPR_U32(ctx, 31, 0x1EF3E8u);
    ctx->pc = 0x1EF3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF3E0u;
    // 0x1ef3e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF3E0u, 0x1EF3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF3E8u;
label_1ef3e8:
    // 0x1ef3e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef3e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef3ec: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1EF3ECu;
    {
        const bool branch_taken_0x1ef3ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF3ECu;
        // 0x1ef3f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef3ec) {
            ctx->pc = 0x1EF49Cu;
            goto label_1ef49c;
        }
    }
    ctx->pc = 0x1EF3F4u;
    // 0x1ef3f4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ef3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ef3f8: 0x27b10024  addiu       $s1, $sp, 0x24
    ctx->pc = 0x1ef3f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ef3fc: 0x2454ef68  addiu       $s4, $v0, -0x1098
    ctx->pc = 0x1ef3fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963048));
    // 0x1ef400: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x1ef400u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef404: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x1ef404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef408: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1ef408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef40c: 0x0  nop
    ctx->pc = 0x1ef40cu;
    // NOP
label_1ef410:
    // 0x1ef410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef414: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ef414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef418: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ef418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF41Cu;
    SET_GPR_U32(ctx, 31, 0x1EF424u);
    ctx->pc = 0x1EF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF41Cu;
    // 0x1ef420: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF41Cu, 0x1EF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF424u;
label_1ef424:
    // 0x1ef424: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef428: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF428u;
    {
        const bool branch_taken_0x1ef428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef428) {
            ctx->pc = 0x1EF42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF428u;
            // 0x1ef42c: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF440u;
            goto label_1ef440;
        }
    }
    ctx->pc = 0x1EF430u;
    // 0x1ef430: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1ef430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef434: 0x14560008  bne         $v0, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF434u;
    {
        const bool branch_taken_0x1ef434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1ef434) {
            ctx->pc = 0x1EF458u;
            goto label_1ef458;
        }
    }
    ctx->pc = 0x1EF43Cu;
    // 0x1ef43c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1ef43cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ef440:
    // 0x1ef440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef444: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ef444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef448: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ef448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef44c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF44Cu;
    SET_GPR_U32(ctx, 31, 0x1EF454u);
    ctx->pc = 0x1EF450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF44Cu;
    // 0x1ef450: 0x2407007f  addiu       $a3, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF44Cu, 0x1EF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF454u;
label_1ef454:
    // 0x1ef454: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ef458:
    // 0x1ef458: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF458u;
    {
        const bool branch_taken_0x1ef458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef458) {
            ctx->pc = 0x1EF45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF458u;
            // 0x1ef45c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF484u;
            goto label_1ef484;
        }
    }
    ctx->pc = 0x1EF460u;
    // 0x1ef460: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF460u;
    SET_GPR_U32(ctx, 31, 0x1EF468u);
    ctx->pc = 0x1EF464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF460u;
    // 0x1ef464: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF460u, 0x1EF468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF468u;
label_1ef468:
    // 0x1ef468: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1ef468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1ef46c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ef46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef470: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef474: 0xc07b81c  jal         func_1EE070
    ctx->pc = 0x1EF474u;
    SET_GPR_U32(ctx, 31, 0x1EF47Cu);
    ctx->pc = 0x1EF478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF474u;
    // 0x1ef478: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE070u, 0x1EF474u, 0x1EF47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF47Cu;
label_1ef47c:
    // 0x1ef47c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef47cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef480: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ef480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ef484:
    // 0x1ef484: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x1ef484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ef488: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF488u;
    {
        const bool branch_taken_0x1ef488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF488u;
        // 0x1ef48c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef488) {
            ctx->pc = 0x1EF498u;
            goto label_1ef498;
        }
    }
    ctx->pc = 0x1EF490u;
    // 0x1ef490: 0x5060ffdf  beql        $v1, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1EF490u;
    {
        const bool branch_taken_0x1ef490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef490) {
            ctx->pc = 0x1EF494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF490u;
            // 0x1ef494: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ef410;
        }
    }
    ctx->pc = 0x1EF498u;
label_1ef498:
    // 0x1ef498: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1ef498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1ef49c:
    // 0x1ef49c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ef49cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef4a0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1ef4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ef4a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1ef4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ef4a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1ef4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ef4ac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1ef4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef4b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ef4b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef4b4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1ef4b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef4b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ef4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF4BCu;
        // 0x1ef4c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF4C4u;
    // 0x1ef4c4: 0x0  nop
    ctx->pc = 0x1ef4c4u;
    // NOP
}
