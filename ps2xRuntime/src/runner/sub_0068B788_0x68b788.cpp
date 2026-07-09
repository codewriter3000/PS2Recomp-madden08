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

// Function: sub_0068B788
// Address: 0x68b788 - 0x68b900
void sub_0068B788_0x68b788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B788_0x68b788");
#endif

    ctx->pc = 0x68b788u;

    // 0x68b788: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x68b788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x68b78c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x68B78Cu;
    {
        const bool branch_taken_0x68b78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B78Cu;
        // 0x68b790: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b78c) {
            ctx->pc = 0x68B8C4u;
            goto label_68b8c4;
        }
    }
    ctx->pc = 0x68B794u;
    // 0x68b794: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x68b794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68b798: 0x2442c830  addiu       $v0, $v0, -0x37D0
    ctx->pc = 0x68b798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953008));
    // 0x68b79c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68b7a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68b7a4: 0x800008  jr          $a0
    ctx->pc = 0x68B7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68B7ACu: goto label_68b7ac;
            case 0x68B7E4u: goto label_68b7e4;
            case 0x68B81Cu: goto label_68b81c;
            case 0x68B854u: goto label_68b854;
            case 0x68B88Cu: goto label_68b88c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B7A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68B7ACu;
label_68b7ac:
    // 0x68b7ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b7b0: 0x24478608  addiu       $a3, $v0, -0x79F8
    ctx->pc = 0x68b7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936072));
    // 0x68b7b4: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x68b7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b7b8: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x68b7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b7bc: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x68b7bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90860Cu));
    // 0x68b7c0: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x68b7c0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90860Du));
    // 0x68b7c4: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x68b7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b7c8: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x68b7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b7cc: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x68b7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b7d0: 0xa0a60005  sb          $a2, 0x5($a1)
    ctx->pc = 0x68b7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b7d4: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x68b7d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90860Eu));
    // 0x68b7d8: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x68b7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x68B7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B7E4u;
label_68b7e4:
    // 0x68b7e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b7e8: 0x24478610  addiu       $a3, $v0, -0x79F0
    ctx->pc = 0x68b7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936080));
    // 0x68b7ec: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x68b7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b7f0: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x68b7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b7f4: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x68b7f4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908614u));
    // 0x68b7f8: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x68b7f8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x908615u));
    // 0x68b7fc: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x68b7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b800: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x68b800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b804: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x68b804u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b808: 0xa0a60005  sb          $a2, 0x5($a1)
    ctx->pc = 0x68b808u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b80c: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x68b80cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908616u));
    // 0x68b810: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x68b810u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b814: 0x3e00008  jr          $ra
    ctx->pc = 0x68B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B81Cu;
label_68b81c:
    // 0x68b81c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b820: 0x24478618  addiu       $a3, $v0, -0x79E8
    ctx->pc = 0x68b820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936088));
    // 0x68b824: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x68b824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b828: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x68b828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b82c: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x68b82cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90861Cu));
    // 0x68b830: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x68b830u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90861Du));
    // 0x68b834: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x68b834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b838: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x68b838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b83c: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x68b83cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b840: 0xa0a60005  sb          $a2, 0x5($a1)
    ctx->pc = 0x68b840u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b844: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x68b844u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90861Eu));
    // 0x68b848: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x68b848u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b84c: 0x3e00008  jr          $ra
    ctx->pc = 0x68B84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B854u;
label_68b854:
    // 0x68b854: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b858: 0x24478620  addiu       $a3, $v0, -0x79E0
    ctx->pc = 0x68b858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936096));
    // 0x68b85c: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x68b85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b860: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x68b860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b864: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x68b864u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908624u));
    // 0x68b868: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x68b868u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x908625u));
    // 0x68b86c: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x68b86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b870: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x68b870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b874: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x68b874u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b878: 0xa0a60005  sb          $a2, 0x5($a1)
    ctx->pc = 0x68b878u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b87c: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x68b87cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908626u));
    // 0x68b880: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x68b880u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b884: 0x3e00008  jr          $ra
    ctx->pc = 0x68B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B88Cu;
label_68b88c:
    // 0x68b88c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68b88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68b890: 0x24478628  addiu       $a3, $v0, -0x79D8
    ctx->pc = 0x68b890u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936104));
    // 0x68b894: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x68b894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x68b898: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x68b898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x68b89c: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x68b89cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90862Cu));
    // 0x68b8a0: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x68b8a0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90862Du));
    // 0x68b8a4: 0xa8a30003  swl         $v1, 0x3($a1)
    ctx->pc = 0x68b8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b8a8: 0xb8a30000  swr         $v1, 0x0($a1)
    ctx->pc = 0x68b8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b8ac: 0xa0a40004  sb          $a0, 0x4($a1)
    ctx->pc = 0x68b8acu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x68b8b0: 0xa0a60005  sb          $a2, 0x5($a1)
    ctx->pc = 0x68b8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b8b4: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x68b8b4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90862Eu));
    // 0x68b8b8: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x68b8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x68b8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x68B8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B8C4u;
label_68b8c4:
    // 0x68b8c4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68b8c8: 0x2447c820  addiu       $a3, $v0, -0x37E0
    ctx->pc = 0x68b8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952992));
    // 0x68b8cc: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x68b8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68b8d0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x68b8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68b8d4: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x68b8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x68b8d8: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x68b8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x68b8dc: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x68b8dcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8DC82Cu));
    // 0x68b8e0: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x68b8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b8e4: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x68b8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68b8e8: 0xa8a4000b  swl         $a0, 0xB($a1)
    ctx->pc = 0x68b8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b8ec: 0xb8a40008  swr         $a0, 0x8($a1)
    ctx->pc = 0x68b8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x68b8f0: 0xa0a6000c  sb          $a2, 0xC($a1)
    ctx->pc = 0x68b8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x68b8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x68B8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B8FCu;
    // 0x68b8fc: 0x0  nop
    ctx->pc = 0x68b8fcu;
    // NOP
}
