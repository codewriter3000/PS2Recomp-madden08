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

// Function: FUN_001bb3a8
// Address: 0x1bb3a8 - 0x1bb528
void FUN_001bb3a8_0x1bb3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bb3a8_0x1bb3a8");
#endif

    switch (ctx->pc) {
        case 0x1bb3bcu: goto label_1bb3bc;
        case 0x1bb3c4u: goto label_1bb3c4;
        case 0x1bb408u: goto label_1bb408;
        case 0x1bb428u: goto label_1bb428;
        case 0x1bb438u: goto label_1bb438;
        case 0x1bb498u: goto label_1bb498;
        case 0x1bb4a8u: goto label_1bb4a8;
        case 0x1bb500u: goto label_1bb500;
        case 0x1bb508u: goto label_1bb508;
        case 0x1bb514u: goto label_1bb514;
        default: break;
    }

    ctx->pc = 0x1bb3a8u;

    // 0x1bb3a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bb3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bb3ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bb3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1bb3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bb3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bb3b4: 0xc06eb76  jal         func_1BADD8
    ctx->pc = 0x1BB3B4u;
    SET_GPR_U32(ctx, 31, 0x1BB3BCu);
    ctx->pc = 0x1BB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3B4u;
    // 0x1bb3b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADD8u, 0x1BB3B4u, 0x1BB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3BCu;
label_1bb3bc:
    // 0x1bb3bc: 0xc06ebc6  jal         func_1BAF18
    ctx->pc = 0x1BB3BCu;
    SET_GPR_U32(ctx, 31, 0x1BB3C4u);
    ctx->pc = 0x1BB3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3BCu;
    // 0x1bb3c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF18u, 0x1BB3BCu, 0x1BB3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3C4u;
label_1bb3c4:
    // 0x1bb3c4: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1bb3c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb3c8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1bb3c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bb3cc: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1bb3ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb3d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bb3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb3d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bb3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bb3d8: 0x97a80004  lhu         $t0, 0x4($sp)
    ctx->pc = 0x1bb3d8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bb3dc: 0xa7a20016  sh          $v0, 0x16($sp)
    ctx->pc = 0x1bb3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bb3e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bb3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3e4: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x1bb3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bb3e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bb3e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3ec: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1bb3ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bb3f0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1bb3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb3f4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x1bb3f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1bb3f8: 0xa90018  mult        $zero, $a1, $t1
    ctx->pc = 0x1bb3f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1bb3fc: 0x2812  mflo        $a1
    ctx->pc = 0x1bb3fcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1bb400: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1BB400u;
    SET_GPR_U32(ctx, 31, 0x1BB408u);
    ctx->pc = 0x1BB404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB400u;
    // 0x1bb404: 0xa7a80014  sh          $t0, 0x14($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1BB400u, 0x1BB408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB408u;
label_1bb408:
    // 0x1bb408: 0x97a30006  lhu         $v1, 0x6($sp)
    ctx->pc = 0x1bb408u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb40c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1bb40cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bb410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1bb410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb414: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1bb414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1bb418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb41c: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BB41Cu;
    {
        const bool branch_taken_0x1bb41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB41Cu;
        // 0x1bb420: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb41c) {
            ctx->pc = 0x1BB480u;
            goto label_1bb480;
        }
    }
    ctx->pc = 0x1BB424u;
    // 0x1bb424: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x1bb424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1bb428:
    // 0x1bb428: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x1bb428u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb42c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BB42Cu;
    {
        const bool branch_taken_0x1bb42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB42Cu;
        // 0x1bb430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb42c) {
            ctx->pc = 0x1BB46Cu;
            goto label_1bb46c;
        }
    }
    ctx->pc = 0x1BB434u;
    // 0x1bb434: 0x0  nop
    ctx->pc = 0x1bb434u;
    // NOP
label_1bb438:
    // 0x1bb438: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x1bb438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x1bb43c: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x1bb43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x1bb440: 0x84a30004  lh          $v1, 0x4($a1)
    ctx->pc = 0x1bb440u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bb444: 0xa8c20003  swl         $v0, 0x3($a2)
    ctx->pc = 0x1bb444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1bb448: 0xb8c20000  swr         $v0, 0x0($a2)
    ctx->pc = 0x1bb448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1bb44c: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x1bb44cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bb450: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1bb450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bb454: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x1bb454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x1bb458: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1bb458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bb45c: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x1bb45cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb460: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1bb460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb464: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1BB464u;
    {
        const bool branch_taken_0x1bb464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB464u;
        // 0x1bb468: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb464) {
            ctx->pc = 0x1BB438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb438;
        }
    }
    ctx->pc = 0x1BB46Cu;
label_1bb46c:
    // 0x1bb46c: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1bb46cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb470: 0x30e4ffff  andi        $a0, $a3, 0xFFFF
    ctx->pc = 0x1bb470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1bb474: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1bb474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb478: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1BB478u;
    {
        const bool branch_taken_0x1bb478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB478u;
        // 0x1bb47c: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb478) {
            ctx->pc = 0x1BB428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb428;
        }
    }
    ctx->pc = 0x1BB480u;
label_1bb480:
    // 0x1bb480: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1bb480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb488: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BB488u;
    {
        const bool branch_taken_0x1bb488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB488u;
        // 0x1bb48c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb488) {
            ctx->pc = 0x1BB4F8u;
            goto label_1bb4f8;
        }
    }
    ctx->pc = 0x1BB490u;
    // 0x1bb490: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x1bb490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bb494: 0x0  nop
    ctx->pc = 0x1bb494u;
    // NOP
label_1bb498:
    // 0x1bb498: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x1bb498u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb49c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BB49Cu;
    {
        const bool branch_taken_0x1bb49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB49Cu;
        // 0x1bb4a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb49c) {
            ctx->pc = 0x1BB4E4u;
            goto label_1bb4e4;
        }
    }
    ctx->pc = 0x1BB4A4u;
    // 0x1bb4a4: 0x0  nop
    ctx->pc = 0x1bb4a4u;
    // NOP
label_1bb4a8:
    // 0x1bb4a8: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x1bb4a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1bb4ac: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1bb4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bb4b0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1bb4b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bb4b4: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1bb4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bb4b8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1bb4b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bb4bc: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x1bb4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bb4c0: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x1bb4c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bb4c4: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1bb4c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb4c8: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x1bb4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x1bb4cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bb4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bb4d0: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x1bb4d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bb4d4: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x1bb4d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb4d8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1bb4d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb4dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1BB4DCu;
    {
        const bool branch_taken_0x1bb4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4DCu;
        // 0x1bb4e0: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4dc) {
            ctx->pc = 0x1BB4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb4a8;
        }
    }
    ctx->pc = 0x1BB4E4u;
label_1bb4e4:
    // 0x1bb4e4: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1bb4e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1bb4e8: 0x30e4ffff  andi        $a0, $a3, 0xFFFF
    ctx->pc = 0x1bb4e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1bb4ec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1bb4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb4f0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1BB4F0u;
    {
        const bool branch_taken_0x1bb4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4F0u;
        // 0x1bb4f4: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4f0) {
            ctx->pc = 0x1BB498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb498;
        }
    }
    ctx->pc = 0x1BB4F8u;
label_1bb4f8:
    // 0x1bb4f8: 0xc06eb86  jal         func_1BAE18
    ctx->pc = 0x1BB4F8u;
    SET_GPR_U32(ctx, 31, 0x1BB500u);
    ctx->pc = 0x1BB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB4F8u;
    // 0x1bb4fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE18u, 0x1BB4F8u, 0x1BB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB500u;
label_1bb500:
    // 0x1bb500: 0xc06ec00  jal         func_1BB000
    ctx->pc = 0x1BB500u;
    SET_GPR_U32(ctx, 31, 0x1BB508u);
    ctx->pc = 0x1BB504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB500u;
    // 0x1bb504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB000u, 0x1BB500u, 0x1BB508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB508u;
label_1bb508:
    // 0x1bb508: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1bb508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb50c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1BB50Cu;
    SET_GPR_U32(ctx, 31, 0x1BB514u);
    ctx->pc = 0x1BB510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB50Cu;
    // 0x1bb510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1BB50Cu, 0x1BB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB514u;
label_1bb514:
    // 0x1bb514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bb514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bb518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb51c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1bb51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb520: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB520u;
        // 0x1bb524: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB528u;
}
