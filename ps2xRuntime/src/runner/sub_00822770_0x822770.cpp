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

// Function: sub_00822770
// Address: 0x822770 - 0x822b98
void sub_00822770_0x822770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822770_0x822770");
#endif

    switch (ctx->pc) {
        case 0x82278cu: goto label_82278c;
        case 0x822794u: goto label_822794;
        case 0x8227a8u: goto label_8227a8;
        case 0x8227c4u: goto label_8227c4;
        case 0x82287cu: goto label_82287c;
        case 0x8228d0u: goto label_8228d0;
        case 0x822920u: goto label_822920;
        case 0x822988u: goto label_822988;
        case 0x8229e4u: goto label_8229e4;
        case 0x822b10u: goto label_822b10;
        case 0x822b4cu: goto label_822b4c;
        case 0x822b84u: goto label_822b84;
        default: break;
    }

    ctx->pc = 0x822770u;

    // 0x822770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x822770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x822774: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x822774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x822778: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x822778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82277c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82277cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822780: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x822780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x822784: 0xc208960  jal         func_822580
    ctx->pc = 0x822784u;
    SET_GPR_U32(ctx, 31, 0x82278Cu);
    ctx->pc = 0x822788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822784u;
    // 0x822788: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822580u, 0x822784u, 0x82278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82278Cu;
label_82278c:
    // 0x82278c: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x82278Cu;
    SET_GPR_U32(ctx, 31, 0x822794u);
    ctx->pc = 0x822790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82278Cu;
    // 0x822790: 0x8e24fd08  lw          $a0, -0x2F8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x82278Cu, 0x822794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822794u;
label_822794:
    // 0x822794: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x822794u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x822798: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x822798u;
    {
        const bool branch_taken_0x822798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822798u;
        // 0x82279c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822798) {
            ctx->pc = 0x8227B0u;
            goto label_8227b0;
        }
    }
    ctx->pc = 0x8227A0u;
    // 0x8227a0: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x8227A0u;
    SET_GPR_U32(ctx, 31, 0x8227A8u);
    ctx->pc = 0x8227A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8227A0u;
    // 0x8227a4: 0x8e24fd08  lw          $a0, -0x2F8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x8227A0u, 0x8227A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8227A8u;
label_8227a8:
    // 0x8227a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8227A8u;
    {
        const bool branch_taken_0x8227a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8227ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8227A8u;
        // 0x8227ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8227a8) {
            ctx->pc = 0x8227C8u;
            goto label_8227c8;
        }
    }
    ctx->pc = 0x8227B0u;
label_8227b0:
    // 0x8227b0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x8227b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x8227b4: 0x24428d40  addiu       $v0, $v0, -0x72C0
    ctx->pc = 0x8227b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937920));
    // 0x8227b8: 0x8e24fd08  lw          $a0, -0x2F8($s1)
    ctx->pc = 0x8227b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294966536)));
    // 0x8227bc: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x8227BCu;
    SET_GPR_U32(ctx, 31, 0x8227C4u);
    ctx->pc = 0x8227C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8227BCu;
    // 0x8227c0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x8227BCu, 0x8227C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8227C4u;
label_8227c4:
    // 0x8227c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8227c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8227c8:
    // 0x8227c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8227c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8227cc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8227ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8227d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8227d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8227d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8227D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8227D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8227D4u;
        // 0x8227d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8227D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8227DCu;
    // 0x8227dc: 0x0  nop
    ctx->pc = 0x8227dcu;
    // NOP
    // 0x8227e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8227e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8227e4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8227e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8227e8: 0x8c43fd00  lw          $v1, -0x300($v0)
    ctx->pc = 0x8227e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88FD00u));
    // 0x8227ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8227ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8227f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8227f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8227f4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8227F4u;
    {
        const bool branch_taken_0x8227f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8227F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8227F4u;
        // 0x8227f8: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8227f4) {
            ctx->pc = 0x822800u;
            goto label_822800;
        }
    }
    ctx->pc = 0x8227FCu;
    // 0x8227fc: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x8227fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_822800:
    // 0x822800: 0x24030440  addiu       $v1, $zero, 0x440
    ctx->pc = 0x822800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x822804: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x822804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x822808: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x822808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82280c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x82280cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x822810: 0xac45fcf8  sw          $a1, -0x308($v0)
    ctx->pc = 0x822810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294966520), GPR_U32(ctx, 5));
    // 0x822814: 0x248484c0  addiu       $a0, $a0, -0x7B40
    ctx->pc = 0x822814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935744));
    // 0x822818: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x822818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x82281c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x82281cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x822820: 0x658025  or          $s0, $v1, $a1
    ctx->pc = 0x822820u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x822824: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x822824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x822828: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x822828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x82282c: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x82282cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822830: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x822830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822834: 0x8a060007  lwl         $a2, 0x7($s0)
    ctx->pc = 0x822834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x822838: 0x9a060004  lwr         $a2, 0x4($s0)
    ctx->pc = 0x822838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x82283c: 0xaba60007  swl         $a2, 0x7($sp)
    ctx->pc = 0x82283cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822840: 0xbba60004  swr         $a2, 0x4($sp)
    ctx->pc = 0x822840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822844: 0x8a03000b  lwl         $v1, 0xB($s0)
    ctx->pc = 0x822844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x822848: 0x9a030008  lwr         $v1, 0x8($s0)
    ctx->pc = 0x822848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x82284c: 0xaba3000b  swl         $v1, 0xB($sp)
    ctx->pc = 0x82284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822850: 0xbba30008  swr         $v1, 0x8($sp)
    ctx->pc = 0x822850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822854: 0x8a07000f  lwl         $a3, 0xF($s0)
    ctx->pc = 0x822854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x822858: 0x9a07000c  lwr         $a3, 0xC($s0)
    ctx->pc = 0x822858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x82285c: 0xaba7000f  swl         $a3, 0xF($sp)
    ctx->pc = 0x82285cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822860: 0xbba7000c  swr         $a3, 0xC($sp)
    ctx->pc = 0x822860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822864: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x822864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x822868: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x822868u;
    {
        const bool branch_taken_0x822868 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x82286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822868u;
        // 0x82286c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822868) {
            ctx->pc = 0x82287Cu;
            goto label_82287c;
        }
    }
    ctx->pc = 0x822870u;
    // 0x822870: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x822870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x822874: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x822874u;
    SET_GPR_U32(ctx, 31, 0x82287Cu);
    ctx->pc = 0x822878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822874u;
    // 0x822878: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x822874u, 0x82287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82287Cu;
label_82287c:
    // 0x82287c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x82287cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x822880: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x822880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x822884: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x822884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x822888: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x822888u;
    {
        const bool branch_taken_0x822888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822888u;
        // 0x82288c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822888) {
            ctx->pc = 0x822B10u;
            goto label_822b10;
        }
    }
    ctx->pc = 0x822890u;
    // 0x822890: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x822890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x822894: 0x24422720  addiu       $v0, $v0, 0x2720
    ctx->pc = 0x822894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10016));
    // 0x822898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x822898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82289c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x82289cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8228a0: 0x800008  jr          $a0
    ctx->pc = 0x8228A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8228A8u: goto label_8228a8;
            case 0x822950u: goto label_822950;
            case 0x822A2Cu: goto label_822a2c;
            case 0x822AC8u: goto label_822ac8;
            case 0x822B10u: goto label_822b10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8228A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8228A8u;
label_8228a8:
    // 0x8228a8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x8228a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x8228ac: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x8228ACu;
    {
        const bool branch_taken_0x8228ac = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x8228B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8228ACu;
        // 0x8228b0: 0x26070014  addiu       $a3, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8228ac) {
            ctx->pc = 0x8228F8u;
            goto label_8228f8;
        }
    }
    ctx->pc = 0x8228B4u;
    // 0x8228b4: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x8228b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x8228b8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x8228b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x8228bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8228bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8228c0: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x8228C0u;
    {
        const bool branch_taken_0x8228c0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x8228C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8228C0u;
        // 0x8228c4: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8228c0) {
            ctx->pc = 0x8228F8u;
            goto label_8228f8;
        }
    }
    ctx->pc = 0x8228C8u;
    // 0x8228c8: 0x26090024  addiu       $t1, $s0, 0x24
    ctx->pc = 0x8228c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x8228cc: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x8228ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_8228d0:
    // 0x8228d0: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x8228d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x8228d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x8228d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8228d8: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x8228d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x8228dc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8228dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8228e0: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x8228e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x8228e4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x8228e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x8228e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x8228e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8228ec: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x8228ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8228f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8228F0u;
    {
        const bool branch_taken_0x8228f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8228F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8228F0u;
        // 0x8228f4: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8228f0) {
            ctx->pc = 0x8228D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8228d0;
        }
    }
    ctx->pc = 0x8228F8u;
label_8228f8:
    // 0x8228f8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8228f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8228fc: 0x18600084  blez        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x8228FCu;
    {
        const bool branch_taken_0x8228fc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x822900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8228FCu;
        // 0x822900: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8228fc) {
            ctx->pc = 0x822B10u;
            goto label_822b10;
        }
    }
    ctx->pc = 0x822904u;
    // 0x822904: 0x8ce8000c  lw          $t0, 0xC($a3)
    ctx->pc = 0x822904u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x822908: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x822908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82290c: 0x18600080  blez        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x82290Cu;
    {
        const bool branch_taken_0x82290c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x822910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82290Cu;
        // 0x822910: 0x1025025  or          $t2, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82290c) {
            ctx->pc = 0x822B10u;
            goto label_822b10;
        }
    }
    ctx->pc = 0x822914u;
    // 0x822914: 0x24e90050  addiu       $t1, $a3, 0x50
    ctx->pc = 0x822914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
    // 0x822918: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x822918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x82291c: 0x0  nop
    ctx->pc = 0x82291cu;
    // NOP
label_822920:
    // 0x822920: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x822920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x822924: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x822924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x822928: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x822928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x82292c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x82292cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x822930: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x822930u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x822934: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x822934u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x822938: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x822938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x82293c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x82293cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x822940: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x822940u;
    {
        const bool branch_taken_0x822940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x822944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822940u;
        // 0x822944: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822940) {
            ctx->pc = 0x822920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_822920;
        }
    }
    ctx->pc = 0x822948u;
    // 0x822948: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x822948u;
    {
        const bool branch_taken_0x822948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822948u;
        // 0x82294c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822948) {
            ctx->pc = 0x822B14u;
            goto label_822b14;
        }
    }
    ctx->pc = 0x822950u;
label_822950:
    // 0x822950: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x822950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x822954: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x822954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x822958: 0x1860006e  blez        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x822958u;
    {
        const bool branch_taken_0x822958 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x82295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822958u;
        // 0x82295c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822958) {
            ctx->pc = 0x822B14u;
            goto label_822b14;
        }
    }
    ctx->pc = 0x822960u;
    // 0x822960: 0x8a040017  lwl         $a0, 0x17($s0)
    ctx->pc = 0x822960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x822964: 0x9a040014  lwr         $a0, 0x14($s0)
    ctx->pc = 0x822964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x822968: 0xaba40013  swl         $a0, 0x13($sp)
    ctx->pc = 0x822968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x82296c: 0xbba40010  swr         $a0, 0x10($sp)
    ctx->pc = 0x82296cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822970: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x822970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x822974: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x822974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x822978: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x822978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x82297c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x82297cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x822980: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x822980u;
    {
        const bool branch_taken_0x822980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x822984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822980u;
        // 0x822984: 0x26020158  addiu       $v0, $s0, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822980) {
            ctx->pc = 0x8229E4u;
            goto label_8229e4;
        }
    }
    ctx->pc = 0x822988u;
label_822988:
    // 0x822988: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x822988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x82298c: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x82298cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x822990: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x822990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x822994: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x822994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x822998: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x822998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x82299c: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x82299cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x8229a0: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x8229a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x8229a4: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x8229a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x8229a8: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x8229a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229ac: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x8229acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229b0: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x8229b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229b4: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x8229b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229b8: 0xb0c50017  sdl         $a1, 0x17($a2)
    ctx->pc = 0x8229b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229bc: 0xb4c50010  sdr         $a1, 0x10($a2)
    ctx->pc = 0x8229bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229c0: 0xb0c7001f  sdl         $a3, 0x1F($a2)
    ctx->pc = 0x8229c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229c4: 0xb4c70018  sdr         $a3, 0x18($a2)
    ctx->pc = 0x8229c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8229c8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x8229c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x8229cc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x8229ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x8229d0: 0x0  nop
    ctx->pc = 0x8229d0u;
    // NOP
    // 0x8229d4: 0x1482ffec  bne         $a0, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8229D4u;
    {
        const bool branch_taken_0x8229d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x8229d4) {
            ctx->pc = 0x822988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_822988;
        }
    }
    ctx->pc = 0x8229DCu;
    // 0x8229dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8229DCu;
    {
        const bool branch_taken_0x8229dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8229dc) {
            ctx->pc = 0x822A18u;
            goto label_822a18;
        }
    }
    ctx->pc = 0x8229E4u;
label_8229e4:
    // 0x8229e4: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x8229e4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8229e8: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x8229e8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8229ec: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x8229ecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8229f0: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x8229f0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8229f4: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x8229f4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
    // 0x8229f8: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x8229f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x8229fc: 0xfcc50010  sd          $a1, 0x10($a2)
    ctx->pc = 0x8229fcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 5));
    // 0x822a00: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x822a00u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
    // 0x822a04: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x822a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x822a08: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x822a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x822a0c: 0x0  nop
    ctx->pc = 0x822a0cu;
    // NOP
    // 0x822a10: 0x1482fff4  bne         $a0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x822A10u;
    {
        const bool branch_taken_0x822a10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x822a10) {
            ctx->pc = 0x8229E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8229e4;
        }
    }
    ctx->pc = 0x822A18u;
label_822a18:
    // 0x822a18: 0x88880003  lwl         $t0, 0x3($a0)
    ctx->pc = 0x822a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x822a1c: 0x98880000  lwr         $t0, 0x0($a0)
    ctx->pc = 0x822a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x822a20: 0xa8c80003  swl         $t0, 0x3($a2)
    ctx->pc = 0x822a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822a24: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x822A24u;
    {
        const bool branch_taken_0x822a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x822A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822A24u;
        // 0x822a28: 0xb8c80000  swr         $t0, 0x0($a2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x822a24) {
            ctx->pc = 0x822B10u;
            goto label_822b10;
        }
    }
    ctx->pc = 0x822A2Cu;
label_822a2c:
    // 0x822a2c: 0x8a060017  lwl         $a2, 0x17($s0)
    ctx->pc = 0x822a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x822a30: 0x9a060014  lwr         $a2, 0x14($s0)
    ctx->pc = 0x822a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x822a34: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x822a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822a38: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x822a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822a3c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x822a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x822a40: 0x6a03001f  ldl         $v1, 0x1F($s0)
    ctx->pc = 0x822a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x822a44: 0x6e030018  ldr         $v1, 0x18($s0)
    ctx->pc = 0x822a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x822a48: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x822a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x822a4c: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x822a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x822a50: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x822a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x822a54: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x822a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x822a58: 0x6a060037  ldl         $a2, 0x37($s0)
    ctx->pc = 0x822a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x822a5c: 0x6e060030  ldr         $a2, 0x30($s0)
    ctx->pc = 0x822a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x822a60: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x822a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a64: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x822a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a68: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x822a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a6c: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x822a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a70: 0xb0450017  sdl         $a1, 0x17($v0)
    ctx->pc = 0x822a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a74: 0xb4450010  sdr         $a1, 0x10($v0)
    ctx->pc = 0x822a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a78: 0xb046001f  sdl         $a2, 0x1F($v0)
    ctx->pc = 0x822a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a7c: 0xb4460018  sdr         $a2, 0x18($v0)
    ctx->pc = 0x822a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822a80: 0x6a03003f  ldl         $v1, 0x3F($s0)
    ctx->pc = 0x822a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x822a84: 0x6e030038  ldr         $v1, 0x38($s0)
    ctx->pc = 0x822a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x822a88: 0x6a040047  ldl         $a0, 0x47($s0)
    ctx->pc = 0x822a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x822a8c: 0x6e040040  ldr         $a0, 0x40($s0)
    ctx->pc = 0x822a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x822a90: 0x6a05004f  ldl         $a1, 0x4F($s0)
    ctx->pc = 0x822a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x822a94: 0x6e050048  ldr         $a1, 0x48($s0)
    ctx->pc = 0x822a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x822a98: 0x6a060057  ldl         $a2, 0x57($s0)
    ctx->pc = 0x822a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x822a9c: 0x6e060050  ldr         $a2, 0x50($s0)
    ctx->pc = 0x822a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x822aa0: 0xb0430027  sdl         $v1, 0x27($v0)
    ctx->pc = 0x822aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822aa4: 0xb4430020  sdr         $v1, 0x20($v0)
    ctx->pc = 0x822aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822aa8: 0xb044002f  sdl         $a0, 0x2F($v0)
    ctx->pc = 0x822aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822aac: 0xb4440028  sdr         $a0, 0x28($v0)
    ctx->pc = 0x822aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822ab0: 0xb0450037  sdl         $a1, 0x37($v0)
    ctx->pc = 0x822ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822ab4: 0xb4450030  sdr         $a1, 0x30($v0)
    ctx->pc = 0x822ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822ab8: 0xb046003f  sdl         $a2, 0x3F($v0)
    ctx->pc = 0x822ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822abc: 0xb4460038  sdr         $a2, 0x38($v0)
    ctx->pc = 0x822abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x822ac0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x822AC0u;
    {
        const bool branch_taken_0x822ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x822AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822AC0u;
        // 0x822ac4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822ac0) {
            ctx->pc = 0x822B14u;
            goto label_822b14;
        }
    }
    ctx->pc = 0x822AC8u;
label_822ac8:
    // 0x822ac8: 0x8a070017  lwl         $a3, 0x17($s0)
    ctx->pc = 0x822ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x822acc: 0x9a070014  lwr         $a3, 0x14($s0)
    ctx->pc = 0x822accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x822ad0: 0xaba70013  swl         $a3, 0x13($sp)
    ctx->pc = 0x822ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822ad4: 0xbba70010  swr         $a3, 0x10($sp)
    ctx->pc = 0x822ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822ad8: 0x8a04001b  lwl         $a0, 0x1B($s0)
    ctx->pc = 0x822ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x822adc: 0x9a040018  lwr         $a0, 0x18($s0)
    ctx->pc = 0x822adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x822ae0: 0xaba40017  swl         $a0, 0x17($sp)
    ctx->pc = 0x822ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822ae4: 0xbba40014  swr         $a0, 0x14($sp)
    ctx->pc = 0x822ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x822ae8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x822ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x822aec: 0x2cc20401  sltiu       $v0, $a2, 0x401
    ctx->pc = 0x822aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x822af0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x822AF0u;
    {
        const bool branch_taken_0x822af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x822AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822AF0u;
        // 0x822af4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822af0) {
            ctx->pc = 0x822B08u;
            goto label_822b08;
        }
    }
    ctx->pc = 0x822AF8u;
    // 0x822af8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x822af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x822afc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x822afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x822b00: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x822b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x822b04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x822b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_822b08:
    // 0x822b08: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x822B08u;
    SET_GPR_U32(ctx, 31, 0x822B10u);
    ctx->pc = 0x822B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822B08u;
    // 0x822b0c: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x822B08u, 0x822B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822B10u;
label_822b10:
    // 0x822b10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x822b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_822b14:
    // 0x822b14: 0x4810019  bgez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x822B14u;
    {
        const bool branch_taken_0x822b14 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x822B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B14u;
        // 0x822b18: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b14) {
            ctx->pc = 0x822B7Cu;
            goto label_822b7c;
        }
    }
    ctx->pc = 0x822B1Cu;
    // 0x822b1c: 0x41023  negu        $v0, $a0
    ctx->pc = 0x822b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x822b20: 0x8ce3fc78  lw          $v1, -0x388($a3)
    ctx->pc = 0x822b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966392)));
    // 0x822b24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x822b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822b28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x822b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x822b2c: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x822B2Cu;
    {
        const bool branch_taken_0x822b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x822B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B2Cu;
        // 0x822b30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b2c) {
            ctx->pc = 0x822B48u;
            goto label_822b48;
        }
    }
    ctx->pc = 0x822B34u;
    // 0x822b34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x822b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x822b38: 0xace2fc78  sw          $v0, -0x388($a3)
    ctx->pc = 0x822b38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294966392), GPR_U32(ctx, 2));
    // 0x822b3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x822B3Cu;
    {
        const bool branch_taken_0x822b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x822B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B3Cu;
        // 0x822b40: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b3c) {
            ctx->pc = 0x822B88u;
            goto label_822b88;
        }
    }
    ctx->pc = 0x822B44u;
    // 0x822b44: 0x0  nop
    ctx->pc = 0x822b44u;
    // NOP
label_822b48:
    // 0x822b48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x822b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_822b4c:
    // 0x822b4c: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x822b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x822b50: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x822B50u;
    {
        const bool branch_taken_0x822b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x822B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B50u;
        // 0x822b54: 0x24e2fc78  addiu       $v0, $a3, -0x388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b50) {
            ctx->pc = 0x822B84u;
            goto label_822b84;
        }
    }
    ctx->pc = 0x822B58u;
    // 0x822b58: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x822b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x822b5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x822b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x822b60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x822b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x822b64: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x822B64u;
    {
        const bool branch_taken_0x822b64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x822B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B64u;
        // 0x822b68: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b64) {
            ctx->pc = 0x822B4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_822b4c;
        }
    }
    ctx->pc = 0x822B6Cu;
    // 0x822b6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x822b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x822b70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x822b70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x822b74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x822B74u;
    {
        const bool branch_taken_0x822b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x822B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B74u;
        // 0x822b78: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822b74) {
            ctx->pc = 0x822B88u;
            goto label_822b88;
        }
    }
    ctx->pc = 0x822B7Cu;
label_822b7c:
    // 0x822b7c: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x822B7Cu;
    SET_GPR_U32(ctx, 31, 0x822B84u);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x822B7Cu, 0x822B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822B84u;
label_822b84:
    // 0x822b84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x822b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_822b88:
    // 0x822b88: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x822b88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x822b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x822B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x822B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822B8Cu;
        // 0x822b90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x822B94u;
    // 0x822b94: 0x0  nop
    ctx->pc = 0x822b94u;
    // NOP
}
