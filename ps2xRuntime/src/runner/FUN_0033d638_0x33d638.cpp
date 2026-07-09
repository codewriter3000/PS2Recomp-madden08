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

// Function: FUN_0033d638
// Address: 0x33d638 - 0x33d77c
void FUN_0033d638_0x33d638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d638_0x33d638");
#endif

    switch (ctx->pc) {
        case 0x33d638u: goto label_33d638;
        case 0x33d63cu: goto label_33d63c;
        case 0x33d640u: goto label_33d640;
        case 0x33d644u: goto label_33d644;
        case 0x33d648u: goto label_33d648;
        case 0x33d64cu: goto label_33d64c;
        case 0x33d650u: goto label_33d650;
        case 0x33d654u: goto label_33d654;
        case 0x33d658u: goto label_33d658;
        case 0x33d65cu: goto label_33d65c;
        case 0x33d660u: goto label_33d660;
        case 0x33d664u: goto label_33d664;
        case 0x33d668u: goto label_33d668;
        case 0x33d66cu: goto label_33d66c;
        case 0x33d670u: goto label_33d670;
        case 0x33d674u: goto label_33d674;
        case 0x33d678u: goto label_33d678;
        case 0x33d67cu: goto label_33d67c;
        case 0x33d680u: goto label_33d680;
        case 0x33d684u: goto label_33d684;
        case 0x33d688u: goto label_33d688;
        case 0x33d68cu: goto label_33d68c;
        case 0x33d690u: goto label_33d690;
        case 0x33d694u: goto label_33d694;
        case 0x33d698u: goto label_33d698;
        case 0x33d69cu: goto label_33d69c;
        case 0x33d6a0u: goto label_33d6a0;
        case 0x33d6a4u: goto label_33d6a4;
        case 0x33d6a8u: goto label_33d6a8;
        case 0x33d6acu: goto label_33d6ac;
        case 0x33d6b0u: goto label_33d6b0;
        case 0x33d6b4u: goto label_33d6b4;
        case 0x33d6b8u: goto label_33d6b8;
        case 0x33d6bcu: goto label_33d6bc;
        case 0x33d6c0u: goto label_33d6c0;
        case 0x33d6c4u: goto label_33d6c4;
        case 0x33d6c8u: goto label_33d6c8;
        case 0x33d6ccu: goto label_33d6cc;
        case 0x33d6d0u: goto label_33d6d0;
        case 0x33d6d4u: goto label_33d6d4;
        case 0x33d6d8u: goto label_33d6d8;
        case 0x33d6dcu: goto label_33d6dc;
        case 0x33d6e0u: goto label_33d6e0;
        case 0x33d6e4u: goto label_33d6e4;
        case 0x33d6e8u: goto label_33d6e8;
        case 0x33d6ecu: goto label_33d6ec;
        case 0x33d6f0u: goto label_33d6f0;
        case 0x33d6f4u: goto label_33d6f4;
        case 0x33d6f8u: goto label_33d6f8;
        case 0x33d6fcu: goto label_33d6fc;
        case 0x33d700u: goto label_33d700;
        case 0x33d704u: goto label_33d704;
        case 0x33d708u: goto label_33d708;
        case 0x33d70cu: goto label_33d70c;
        case 0x33d710u: goto label_33d710;
        case 0x33d714u: goto label_33d714;
        case 0x33d718u: goto label_33d718;
        case 0x33d71cu: goto label_33d71c;
        case 0x33d720u: goto label_33d720;
        case 0x33d724u: goto label_33d724;
        case 0x33d728u: goto label_33d728;
        case 0x33d72cu: goto label_33d72c;
        case 0x33d730u: goto label_33d730;
        case 0x33d734u: goto label_33d734;
        case 0x33d738u: goto label_33d738;
        case 0x33d73cu: goto label_33d73c;
        case 0x33d740u: goto label_33d740;
        case 0x33d744u: goto label_33d744;
        case 0x33d748u: goto label_33d748;
        case 0x33d74cu: goto label_33d74c;
        case 0x33d750u: goto label_33d750;
        case 0x33d754u: goto label_33d754;
        case 0x33d758u: goto label_33d758;
        case 0x33d75cu: goto label_33d75c;
        case 0x33d760u: goto label_33d760;
        case 0x33d764u: goto label_33d764;
        case 0x33d768u: goto label_33d768;
        case 0x33d76cu: goto label_33d76c;
        case 0x33d770u: goto label_33d770;
        case 0x33d774u: goto label_33d774;
        case 0x33d778u: goto label_33d778;
        default: break;
    }

    ctx->pc = 0x33d638u;

label_33d638:
    // 0x33d638: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33d638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_33d63c:
    // 0x33d63c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33d63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_33d640:
    // 0x33d640: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_33d644:
    // 0x33d644: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x33d644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d648:
    // 0x33d648: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_33d64c:
    // 0x33d64c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x33d64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d650:
    // 0x33d650: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33d654:
    // 0x33d654: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_33d658:
    // 0x33d658: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33d658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d65c:
    // 0x33d65c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_33d660:
    // 0x33d660: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33d660u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d664:
    // 0x33d664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d668:
    // 0x33d668: 0x26920814  addiu       $s2, $s4, 0x814
    ctx->pc = 0x33d668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2068));
label_33d66c:
    // 0x33d66c: 0x26950838  addiu       $s5, $s4, 0x838
    ctx->pc = 0x33d66cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
label_33d670:
    // 0x33d670: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33d670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33d674:
    // 0x33d674: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d678:
    // 0x33d678: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d67c:
    // 0x33d67c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d680:
    // 0x33d680: 0x60f809  jalr        $v1
label_33d684:
    if (ctx->pc == 0x33D684u) {
        ctx->pc = 0x33D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D680u;
        // 0x33d684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D688u;
        goto label_33d688;
    }
    ctx->pc = 0x33D680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D688u);
        ctx->pc = 0x33D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D680u;
        // 0x33d684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D680u, 0x33D688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D688u;
label_33d688:
    // 0x33d688: 0x8a060003  lwl         $a2, 0x3($s0)
    ctx->pc = 0x33d688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33d68c:
    // 0x33d68c: 0x9a060000  lwr         $a2, 0x0($s0)
    ctx->pc = 0x33d68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33d690:
    // 0x33d690: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33d690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d694:
    // 0x33d694: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d698:
    // 0x33d698: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33d698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d69c:
    // 0x33d69c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d6a0:
    // 0x33d6a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d6a4:
    // 0x33d6a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d6a8:
    // 0x33d6a8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33d6ac:
    // 0x33d6ac: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x33d6acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
label_33d6b0:
    // 0x33d6b0: 0x2470dc08  addiu       $s0, $v1, -0x23F8
    ctx->pc = 0x33d6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958088));
label_33d6b4:
    // 0x33d6b4: 0xae450020  sw          $a1, 0x20($s2)
    ctx->pc = 0x33d6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 5));
label_33d6b8:
    // 0x33d6b8: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x33d6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_33d6bc:
    // 0x33d6bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x33d6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33d6c0:
    // 0x33d6c0: 0xa6400014  sh          $zero, 0x14($s2)
    ctx->pc = 0x33d6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d6c4:
    // 0x33d6c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33d6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33d6c8:
    // 0x33d6c8: 0xa6400016  sh          $zero, 0x16($s2)
    ctx->pc = 0x33d6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d6cc:
    // 0x33d6cc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x33d6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_33d6d0:
    // 0x33d6d0: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d6d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d6d4:
    // 0x33d6d4: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d6d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d6d8:
    // 0x33d6d8: 0xaa82082b  swl         $v0, 0x82B($s4)
    ctx->pc = 0x33d6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 2091); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d6dc:
    // 0x33d6dc: 0xba820828  swr         $v0, 0x828($s4)
    ctx->pc = 0x33d6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 2088); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d6e0:
    // 0x33d6e0: 0xc1eb8be  jal         func_7AE2F8
label_33d6e4:
    if (ctx->pc == 0x33D6E4u) {
        ctx->pc = 0x33D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E0u;
        // 0x33d6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6E8u;
        goto label_33d6e8;
    }
    ctx->pc = 0x33D6E0u;
    SET_GPR_U32(ctx, 31, 0x33D6E8u);
    ctx->pc = 0x33D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6E0u;
    // 0x33d6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D6E0u, 0x33D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D6E8u;
label_33d6e8:
    // 0x33d6e8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_33d6ec:
    if (ctx->pc == 0x33D6ECu) {
        ctx->pc = 0x33D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E8u;
        // 0x33d6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6F0u;
        goto label_33d6f0;
    }
    ctx->pc = 0x33D6E8u;
    {
        const bool branch_taken_0x33d6e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E8u;
        // 0x33d6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d6e8) {
            ctx->pc = 0x33D720u;
            goto label_33d720;
        }
    }
    ctx->pc = 0x33D6F0u;
label_33d6f0:
    // 0x33d6f0: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x33d6f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_33d6f4:
    // 0x33d6f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_33d6f8:
    if (ctx->pc == 0x33D6F8u) {
        ctx->pc = 0x33D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6F4u;
        // 0x33d6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6FCu;
        goto label_33d6fc;
    }
    ctx->pc = 0x33D6F4u;
    {
        const bool branch_taken_0x33d6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6F4u;
        // 0x33d6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d6f4) {
            ctx->pc = 0x33D720u;
            goto label_33d720;
        }
    }
    ctx->pc = 0x33D6FCu;
label_33d6fc:
    // 0x33d6fc: 0xc1eb99e  jal         func_7AE678
label_33d700:
    if (ctx->pc == 0x33D700u) {
        ctx->pc = 0x33D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6FCu;
        // 0x33d700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D704u;
        goto label_33d704;
    }
    ctx->pc = 0x33D6FCu;
    SET_GPR_U32(ctx, 31, 0x33D704u);
    ctx->pc = 0x33D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6FCu;
    // 0x33d700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x33D6FCu, 0x33D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D704u;
label_33d704:
    // 0x33d704: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x33d704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_33d708:
    // 0x33d708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d70c:
    // 0x33d70c: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x33d70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_33d710:
    // 0x33d710: 0xc1eb8be  jal         func_7AE2F8
label_33d714:
    if (ctx->pc == 0x33D714u) {
        ctx->pc = 0x33D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D710u;
        // 0x33d714: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D718u;
        goto label_33d718;
    }
    ctx->pc = 0x33D710u;
    SET_GPR_U32(ctx, 31, 0x33D718u);
    ctx->pc = 0x33D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D710u;
    // 0x33d714: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D710u, 0x33D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D718u;
label_33d718:
    // 0x33d718: 0x10000002  b           . + 4 + (0x2 << 2)
label_33d71c:
    if (ctx->pc == 0x33D71Cu) {
        ctx->pc = 0x33D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D718u;
        // 0x33d71c: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D720u;
        goto label_33d720;
    }
    ctx->pc = 0x33D718u;
    {
        const bool branch_taken_0x33d718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D718u;
        // 0x33d71c: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d718) {
            ctx->pc = 0x33D724u;
            goto label_33d724;
        }
    }
    ctx->pc = 0x33D720u;
label_33d720:
    // 0x33d720: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x33d720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
label_33d724:
    // 0x33d724: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x33d724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33d728:
    // 0x33d728: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33d728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d72c:
    // 0x33d72c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d730:
    // 0x33d730: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d734:
    // 0x33d734: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d738:
    // 0x33d738: 0x60f809  jalr        $v1
label_33d73c:
    if (ctx->pc == 0x33D73Cu) {
        ctx->pc = 0x33D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D738u;
        // 0x33d73c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D740u;
        goto label_33d740;
    }
    ctx->pc = 0x33D738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D740u);
        ctx->pc = 0x33D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D738u;
        // 0x33d73c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D738u, 0x33D740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D740u;
label_33d740:
    // 0x33d740: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33d740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33d744:
    // 0x33d744: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d748:
    // 0x33d748: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d74c:
    // 0x33d74c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d750:
    // 0x33d750: 0x60f809  jalr        $v1
label_33d754:
    if (ctx->pc == 0x33D754u) {
        ctx->pc = 0x33D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D750u;
        // 0x33d754: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D758u;
        goto label_33d758;
    }
    ctx->pc = 0x33D750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D758u);
        ctx->pc = 0x33D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D750u;
        // 0x33d754: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D750u, 0x33D758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D758u;
label_33d758:
    // 0x33d758: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33d758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33d75c:
    // 0x33d75c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33d75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d760:
    // 0x33d760: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33d760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d764:
    // 0x33d764: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33d764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d768:
    // 0x33d768: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33d768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d76c:
    // 0x33d76c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33d76cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d770:
    // 0x33d770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d774:
    // 0x33d774: 0x3e00008  jr          $ra
label_33d778:
    if (ctx->pc == 0x33D778u) {
        ctx->pc = 0x33D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D774u;
        // 0x33d778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D77Cu;
        goto label_fallthrough_0x33d774;
    }
    ctx->pc = 0x33D774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D774u;
        // 0x33d778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d774:
    ctx->pc = 0x33D77Cu;
}
