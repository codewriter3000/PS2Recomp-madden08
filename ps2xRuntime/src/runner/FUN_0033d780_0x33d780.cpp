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

// Function: FUN_0033d780
// Address: 0x33d780 - 0x33d894
void FUN_0033d780_0x33d780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d780_0x33d780");
#endif

    switch (ctx->pc) {
        case 0x33d780u: goto label_33d780;
        case 0x33d784u: goto label_33d784;
        case 0x33d788u: goto label_33d788;
        case 0x33d78cu: goto label_33d78c;
        case 0x33d790u: goto label_33d790;
        case 0x33d794u: goto label_33d794;
        case 0x33d798u: goto label_33d798;
        case 0x33d79cu: goto label_33d79c;
        case 0x33d7a0u: goto label_33d7a0;
        case 0x33d7a4u: goto label_33d7a4;
        case 0x33d7a8u: goto label_33d7a8;
        case 0x33d7acu: goto label_33d7ac;
        case 0x33d7b0u: goto label_33d7b0;
        case 0x33d7b4u: goto label_33d7b4;
        case 0x33d7b8u: goto label_33d7b8;
        case 0x33d7bcu: goto label_33d7bc;
        case 0x33d7c0u: goto label_33d7c0;
        case 0x33d7c4u: goto label_33d7c4;
        case 0x33d7c8u: goto label_33d7c8;
        case 0x33d7ccu: goto label_33d7cc;
        case 0x33d7d0u: goto label_33d7d0;
        case 0x33d7d4u: goto label_33d7d4;
        case 0x33d7d8u: goto label_33d7d8;
        case 0x33d7dcu: goto label_33d7dc;
        case 0x33d7e0u: goto label_33d7e0;
        case 0x33d7e4u: goto label_33d7e4;
        case 0x33d7e8u: goto label_33d7e8;
        case 0x33d7ecu: goto label_33d7ec;
        case 0x33d7f0u: goto label_33d7f0;
        case 0x33d7f4u: goto label_33d7f4;
        case 0x33d7f8u: goto label_33d7f8;
        case 0x33d7fcu: goto label_33d7fc;
        case 0x33d800u: goto label_33d800;
        case 0x33d804u: goto label_33d804;
        case 0x33d808u: goto label_33d808;
        case 0x33d80cu: goto label_33d80c;
        case 0x33d810u: goto label_33d810;
        case 0x33d814u: goto label_33d814;
        case 0x33d818u: goto label_33d818;
        case 0x33d81cu: goto label_33d81c;
        case 0x33d820u: goto label_33d820;
        case 0x33d824u: goto label_33d824;
        case 0x33d828u: goto label_33d828;
        case 0x33d82cu: goto label_33d82c;
        case 0x33d830u: goto label_33d830;
        case 0x33d834u: goto label_33d834;
        case 0x33d838u: goto label_33d838;
        case 0x33d83cu: goto label_33d83c;
        case 0x33d840u: goto label_33d840;
        case 0x33d844u: goto label_33d844;
        case 0x33d848u: goto label_33d848;
        case 0x33d84cu: goto label_33d84c;
        case 0x33d850u: goto label_33d850;
        case 0x33d854u: goto label_33d854;
        case 0x33d858u: goto label_33d858;
        case 0x33d85cu: goto label_33d85c;
        case 0x33d860u: goto label_33d860;
        case 0x33d864u: goto label_33d864;
        case 0x33d868u: goto label_33d868;
        case 0x33d86cu: goto label_33d86c;
        case 0x33d870u: goto label_33d870;
        case 0x33d874u: goto label_33d874;
        case 0x33d878u: goto label_33d878;
        case 0x33d87cu: goto label_33d87c;
        case 0x33d880u: goto label_33d880;
        case 0x33d884u: goto label_33d884;
        case 0x33d888u: goto label_33d888;
        case 0x33d88cu: goto label_33d88c;
        case 0x33d890u: goto label_33d890;
        default: break;
    }

    ctx->pc = 0x33d780u;

label_33d780:
    // 0x33d780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_33d784:
    // 0x33d784: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33d784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_33d788:
    // 0x33d788: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33d788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_33d78c:
    // 0x33d78c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33d78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_33d790:
    // 0x33d790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d794:
    // 0x33d794: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33d794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33d798:
    // 0x33d798: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d79c:
    // 0x33d79c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_33d7a0:
    // 0x33d7a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d7a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d7a4:
    // 0x33d7a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33d7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_33d7a8:
    // 0x33d7a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d7a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d7ac:
    // 0x33d7ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d7b0:
    // 0x33d7b0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x33d7b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_33d7b4:
    // 0x33d7b4: 0x2630094c  addiu       $s0, $s1, 0x94C
    ctx->pc = 0x33d7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2380));
label_33d7b8:
    // 0x33d7b8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d7bc:
    // 0x33d7bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d7c0:
    // 0x33d7c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d7c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d7c4:
    // 0x33d7c4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d7c8:
    // 0x33d7c8: 0x60f809  jalr        $v1
label_33d7cc:
    if (ctx->pc == 0x33D7CCu) {
        ctx->pc = 0x33D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D7C8u;
        // 0x33d7cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D7D0u;
        goto label_33d7d0;
    }
    ctx->pc = 0x33D7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D7D0u);
        ctx->pc = 0x33D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D7C8u;
        // 0x33d7cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D7C8u, 0x33D7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D7D0u;
label_33d7d0:
    // 0x33d7d0: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d7d4:
    // 0x33d7d4: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d7d8:
    // 0x33d7d8: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d7dc:
    // 0x33d7dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d7e0:
    // 0x33d7e0: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d7e4:
    // 0x33d7e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d7e8:
    // 0x33d7e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d7ec:
    // 0x33d7ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d7f0:
    // 0x33d7f0: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d7f4:
    // 0x33d7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d7f8:
    // 0x33d7f8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d7fc:
    // 0x33d7fc: 0x26240970  addiu       $a0, $s1, 0x970
    ctx->pc = 0x33d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2416));
label_33d800:
    // 0x33d800: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d804:
    // 0x33d804: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d808:
    // 0x33d808: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d80c:
    // 0x33d80c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d810:
    // 0x33d810: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d814:
    // 0x33d814: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d818:
    // 0x33d818: 0xaa220963  swl         $v0, 0x963($s1)
    ctx->pc = 0x33d818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2403); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d81c:
    // 0x33d81c: 0xba220960  swr         $v0, 0x960($s1)
    ctx->pc = 0x33d81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2400); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d820:
    // 0x33d820: 0xc1eb8e2  jal         func_7AE388
label_33d824:
    if (ctx->pc == 0x33D824u) {
        ctx->pc = 0x33D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D820u;
        // 0x33d824: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D828u;
        goto label_33d828;
    }
    ctx->pc = 0x33D820u;
    SET_GPR_U32(ctx, 31, 0x33D828u);
    ctx->pc = 0x33D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D820u;
    // 0x33d824: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D820u, 0x33D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D828u;
label_33d828:
    // 0x33d828: 0x26240994  addiu       $a0, $s1, 0x994
    ctx->pc = 0x33d828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2452));
label_33d82c:
    // 0x33d82c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33d82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33d830:
    // 0x33d830: 0xc1eb8e2  jal         func_7AE388
label_33d834:
    if (ctx->pc == 0x33D834u) {
        ctx->pc = 0x33D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D830u;
        // 0x33d834: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D838u;
        goto label_33d838;
    }
    ctx->pc = 0x33D830u;
    SET_GPR_U32(ctx, 31, 0x33D838u);
    ctx->pc = 0x33D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D830u;
    // 0x33d834: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D830u, 0x33D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D838u;
label_33d838:
    // 0x33d838: 0xae15006c  sw          $s5, 0x6C($s0)
    ctx->pc = 0x33d838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 21));
label_33d83c:
    // 0x33d83c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d840:
    // 0x33d840: 0x8e26094c  lw          $a2, 0x94C($s1)
    ctx->pc = 0x33d840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_33d844:
    // 0x33d844: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d848:
    // 0x33d848: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d84c:
    // 0x33d84c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d850:
    // 0x33d850: 0x60f809  jalr        $v1
label_33d854:
    if (ctx->pc == 0x33D854u) {
        ctx->pc = 0x33D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D850u;
        // 0x33d854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D858u;
        goto label_33d858;
    }
    ctx->pc = 0x33D850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D858u);
        ctx->pc = 0x33D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D850u;
        // 0x33d854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D850u, 0x33D858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D858u;
label_33d858:
    // 0x33d858: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d85c:
    // 0x33d85c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d860:
    // 0x33d860: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d864:
    // 0x33d864: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d868:
    // 0x33d868: 0x60f809  jalr        $v1
label_33d86c:
    if (ctx->pc == 0x33D86Cu) {
        ctx->pc = 0x33D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D868u;
        // 0x33d86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D870u;
        goto label_33d870;
    }
    ctx->pc = 0x33D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D870u);
        ctx->pc = 0x33D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D868u;
        // 0x33d86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D868u, 0x33D870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D870u;
label_33d870:
    // 0x33d870: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33d870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33d874:
    // 0x33d874: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33d874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d878:
    // 0x33d878: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33d878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d87c:
    // 0x33d87c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33d87cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d880:
    // 0x33d880: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33d880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d884:
    // 0x33d884: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33d884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d888:
    // 0x33d888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d88c:
    // 0x33d88c: 0x3e00008  jr          $ra
label_33d890:
    if (ctx->pc == 0x33D890u) {
        ctx->pc = 0x33D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D88Cu;
        // 0x33d890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D894u;
        goto label_fallthrough_0x33d88c;
    }
    ctx->pc = 0x33D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D88Cu;
        // 0x33d890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d88c:
    ctx->pc = 0x33D894u;
}
