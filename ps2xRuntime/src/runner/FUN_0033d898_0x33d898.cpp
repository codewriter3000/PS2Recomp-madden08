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

// Function: FUN_0033d898
// Address: 0x33d898 - 0x33d9a4
void FUN_0033d898_0x33d898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d898_0x33d898");
#endif

    switch (ctx->pc) {
        case 0x33d898u: goto label_33d898;
        case 0x33d89cu: goto label_33d89c;
        case 0x33d8a0u: goto label_33d8a0;
        case 0x33d8a4u: goto label_33d8a4;
        case 0x33d8a8u: goto label_33d8a8;
        case 0x33d8acu: goto label_33d8ac;
        case 0x33d8b0u: goto label_33d8b0;
        case 0x33d8b4u: goto label_33d8b4;
        case 0x33d8b8u: goto label_33d8b8;
        case 0x33d8bcu: goto label_33d8bc;
        case 0x33d8c0u: goto label_33d8c0;
        case 0x33d8c4u: goto label_33d8c4;
        case 0x33d8c8u: goto label_33d8c8;
        case 0x33d8ccu: goto label_33d8cc;
        case 0x33d8d0u: goto label_33d8d0;
        case 0x33d8d4u: goto label_33d8d4;
        case 0x33d8d8u: goto label_33d8d8;
        case 0x33d8dcu: goto label_33d8dc;
        case 0x33d8e0u: goto label_33d8e0;
        case 0x33d8e4u: goto label_33d8e4;
        case 0x33d8e8u: goto label_33d8e8;
        case 0x33d8ecu: goto label_33d8ec;
        case 0x33d8f0u: goto label_33d8f0;
        case 0x33d8f4u: goto label_33d8f4;
        case 0x33d8f8u: goto label_33d8f8;
        case 0x33d8fcu: goto label_33d8fc;
        case 0x33d900u: goto label_33d900;
        case 0x33d904u: goto label_33d904;
        case 0x33d908u: goto label_33d908;
        case 0x33d90cu: goto label_33d90c;
        case 0x33d910u: goto label_33d910;
        case 0x33d914u: goto label_33d914;
        case 0x33d918u: goto label_33d918;
        case 0x33d91cu: goto label_33d91c;
        case 0x33d920u: goto label_33d920;
        case 0x33d924u: goto label_33d924;
        case 0x33d928u: goto label_33d928;
        case 0x33d92cu: goto label_33d92c;
        case 0x33d930u: goto label_33d930;
        case 0x33d934u: goto label_33d934;
        case 0x33d938u: goto label_33d938;
        case 0x33d93cu: goto label_33d93c;
        case 0x33d940u: goto label_33d940;
        case 0x33d944u: goto label_33d944;
        case 0x33d948u: goto label_33d948;
        case 0x33d94cu: goto label_33d94c;
        case 0x33d950u: goto label_33d950;
        case 0x33d954u: goto label_33d954;
        case 0x33d958u: goto label_33d958;
        case 0x33d95cu: goto label_33d95c;
        case 0x33d960u: goto label_33d960;
        case 0x33d964u: goto label_33d964;
        case 0x33d968u: goto label_33d968;
        case 0x33d96cu: goto label_33d96c;
        case 0x33d970u: goto label_33d970;
        case 0x33d974u: goto label_33d974;
        case 0x33d978u: goto label_33d978;
        case 0x33d97cu: goto label_33d97c;
        case 0x33d980u: goto label_33d980;
        case 0x33d984u: goto label_33d984;
        case 0x33d988u: goto label_33d988;
        case 0x33d98cu: goto label_33d98c;
        case 0x33d990u: goto label_33d990;
        case 0x33d994u: goto label_33d994;
        case 0x33d998u: goto label_33d998;
        case 0x33d99cu: goto label_33d99c;
        case 0x33d9a0u: goto label_33d9a0;
        default: break;
    }

    ctx->pc = 0x33d898u;

label_33d898:
    // 0x33d898: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d89c:
    // 0x33d89c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d8a0:
    // 0x33d8a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d8a4:
    // 0x33d8a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d8a8:
    // 0x33d8a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d8ac:
    // 0x33d8ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d8b0:
    // 0x33d8b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d8b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d8b4:
    // 0x33d8b4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d8b8:
    // 0x33d8b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d8b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d8bc:
    // 0x33d8bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d8c0:
    // 0x33d8c0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d8c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d8c4:
    // 0x33d8c4: 0x263009bc  addiu       $s0, $s1, 0x9BC
    ctx->pc = 0x33d8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2492));
label_33d8c8:
    // 0x33d8c8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d8cc:
    // 0x33d8cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d8d0:
    // 0x33d8d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d8d4:
    // 0x33d8d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d8d8:
    // 0x33d8d8: 0x60f809  jalr        $v1
label_33d8dc:
    if (ctx->pc == 0x33D8DCu) {
        ctx->pc = 0x33D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8D8u;
        // 0x33d8dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D8E0u;
        goto label_33d8e0;
    }
    ctx->pc = 0x33D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D8E0u);
        ctx->pc = 0x33D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8D8u;
        // 0x33d8dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D8D8u, 0x33D8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D8E0u;
label_33d8e0:
    // 0x33d8e0: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d8e4:
    // 0x33d8e4: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d8e8:
    // 0x33d8e8: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d8ec:
    // 0x33d8ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d8f0:
    // 0x33d8f0: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d8f4:
    // 0x33d8f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d8f8:
    // 0x33d8f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d8fc:
    // 0x33d8fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d900:
    // 0x33d900: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d904:
    // 0x33d904: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d908:
    // 0x33d908: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d90c:
    // 0x33d90c: 0x262409e0  addiu       $a0, $s1, 0x9E0
    ctx->pc = 0x33d90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2528));
label_33d910:
    // 0x33d910: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d914:
    // 0x33d914: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d918:
    // 0x33d918: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d91c:
    // 0x33d91c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d920:
    // 0x33d920: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d924:
    // 0x33d924: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d928:
    // 0x33d928: 0xaa2209d3  swl         $v0, 0x9D3($s1)
    ctx->pc = 0x33d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2515); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d92c:
    // 0x33d92c: 0xba2209d0  swr         $v0, 0x9D0($s1)
    ctx->pc = 0x33d92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2512); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d930:
    // 0x33d930: 0xc1eb8e2  jal         func_7AE388
label_33d934:
    if (ctx->pc == 0x33D934u) {
        ctx->pc = 0x33D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D930u;
        // 0x33d934: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D938u;
        goto label_33d938;
    }
    ctx->pc = 0x33D930u;
    SET_GPR_U32(ctx, 31, 0x33D938u);
    ctx->pc = 0x33D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D930u;
    // 0x33d934: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D930u, 0x33D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D938u;
label_33d938:
    // 0x33d938: 0x26240a04  addiu       $a0, $s1, 0xA04
    ctx->pc = 0x33d938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2564));
label_33d93c:
    // 0x33d93c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33d93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33d940:
    // 0x33d940: 0xc1eb8e2  jal         func_7AE388
label_33d944:
    if (ctx->pc == 0x33D944u) {
        ctx->pc = 0x33D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D940u;
        // 0x33d944: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D948u;
        goto label_33d948;
    }
    ctx->pc = 0x33D940u;
    SET_GPR_U32(ctx, 31, 0x33D948u);
    ctx->pc = 0x33D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D940u;
    // 0x33d944: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D940u, 0x33D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D948u;
label_33d948:
    // 0x33d948: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x33d948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
label_33d94c:
    // 0x33d94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d950:
    // 0x33d950: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x33d950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
label_33d954:
    // 0x33d954: 0x8e2609bc  lw          $a2, 0x9BC($s1)
    ctx->pc = 0x33d954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2492)));
label_33d958:
    // 0x33d958: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d95c:
    // 0x33d95c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d960:
    // 0x33d960: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d964:
    // 0x33d964: 0x60f809  jalr        $v1
label_33d968:
    if (ctx->pc == 0x33D968u) {
        ctx->pc = 0x33D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D964u;
        // 0x33d968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D96Cu;
        goto label_33d96c;
    }
    ctx->pc = 0x33D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D96Cu);
        ctx->pc = 0x33D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D964u;
        // 0x33d968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D964u, 0x33D96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D96Cu;
label_33d96c:
    // 0x33d96c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d970:
    // 0x33d970: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d974:
    // 0x33d974: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d978:
    // 0x33d978: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d97c:
    // 0x33d97c: 0x60f809  jalr        $v1
label_33d980:
    if (ctx->pc == 0x33D980u) {
        ctx->pc = 0x33D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D97Cu;
        // 0x33d980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D984u;
        goto label_33d984;
    }
    ctx->pc = 0x33D97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D984u);
        ctx->pc = 0x33D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D97Cu;
        // 0x33d980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D97Cu, 0x33D984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D984u;
label_33d984:
    // 0x33d984: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d988:
    // 0x33d988: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d98c:
    // 0x33d98c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d990:
    // 0x33d990: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d994:
    // 0x33d994: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d998:
    // 0x33d998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d99c:
    // 0x33d99c: 0x3e00008  jr          $ra
label_33d9a0:
    if (ctx->pc == 0x33D9A0u) {
        ctx->pc = 0x33D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D99Cu;
        // 0x33d9a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D9A4u;
        goto label_fallthrough_0x33d99c;
    }
    ctx->pc = 0x33D99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D99Cu;
        // 0x33d9a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d99c:
    ctx->pc = 0x33D9A4u;
}
