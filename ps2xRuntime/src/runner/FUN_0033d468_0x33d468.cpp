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

// Function: FUN_0033d468
// Address: 0x33d468 - 0x33d580
void FUN_0033d468_0x33d468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d468_0x33d468");
#endif

    switch (ctx->pc) {
        case 0x33d468u: goto label_33d468;
        case 0x33d46cu: goto label_33d46c;
        case 0x33d470u: goto label_33d470;
        case 0x33d474u: goto label_33d474;
        case 0x33d478u: goto label_33d478;
        case 0x33d47cu: goto label_33d47c;
        case 0x33d480u: goto label_33d480;
        case 0x33d484u: goto label_33d484;
        case 0x33d488u: goto label_33d488;
        case 0x33d48cu: goto label_33d48c;
        case 0x33d490u: goto label_33d490;
        case 0x33d494u: goto label_33d494;
        case 0x33d498u: goto label_33d498;
        case 0x33d49cu: goto label_33d49c;
        case 0x33d4a0u: goto label_33d4a0;
        case 0x33d4a4u: goto label_33d4a4;
        case 0x33d4a8u: goto label_33d4a8;
        case 0x33d4acu: goto label_33d4ac;
        case 0x33d4b0u: goto label_33d4b0;
        case 0x33d4b4u: goto label_33d4b4;
        case 0x33d4b8u: goto label_33d4b8;
        case 0x33d4bcu: goto label_33d4bc;
        case 0x33d4c0u: goto label_33d4c0;
        case 0x33d4c4u: goto label_33d4c4;
        case 0x33d4c8u: goto label_33d4c8;
        case 0x33d4ccu: goto label_33d4cc;
        case 0x33d4d0u: goto label_33d4d0;
        case 0x33d4d4u: goto label_33d4d4;
        case 0x33d4d8u: goto label_33d4d8;
        case 0x33d4dcu: goto label_33d4dc;
        case 0x33d4e0u: goto label_33d4e0;
        case 0x33d4e4u: goto label_33d4e4;
        case 0x33d4e8u: goto label_33d4e8;
        case 0x33d4ecu: goto label_33d4ec;
        case 0x33d4f0u: goto label_33d4f0;
        case 0x33d4f4u: goto label_33d4f4;
        case 0x33d4f8u: goto label_33d4f8;
        case 0x33d4fcu: goto label_33d4fc;
        case 0x33d500u: goto label_33d500;
        case 0x33d504u: goto label_33d504;
        case 0x33d508u: goto label_33d508;
        case 0x33d50cu: goto label_33d50c;
        case 0x33d510u: goto label_33d510;
        case 0x33d514u: goto label_33d514;
        case 0x33d518u: goto label_33d518;
        case 0x33d51cu: goto label_33d51c;
        case 0x33d520u: goto label_33d520;
        case 0x33d524u: goto label_33d524;
        case 0x33d528u: goto label_33d528;
        case 0x33d52cu: goto label_33d52c;
        case 0x33d530u: goto label_33d530;
        case 0x33d534u: goto label_33d534;
        case 0x33d538u: goto label_33d538;
        case 0x33d53cu: goto label_33d53c;
        case 0x33d540u: goto label_33d540;
        case 0x33d544u: goto label_33d544;
        case 0x33d548u: goto label_33d548;
        case 0x33d54cu: goto label_33d54c;
        case 0x33d550u: goto label_33d550;
        case 0x33d554u: goto label_33d554;
        case 0x33d558u: goto label_33d558;
        case 0x33d55cu: goto label_33d55c;
        case 0x33d560u: goto label_33d560;
        case 0x33d564u: goto label_33d564;
        case 0x33d568u: goto label_33d568;
        case 0x33d56cu: goto label_33d56c;
        case 0x33d570u: goto label_33d570;
        case 0x33d574u: goto label_33d574;
        case 0x33d578u: goto label_33d578;
        case 0x33d57cu: goto label_33d57c;
        default: break;
    }

    ctx->pc = 0x33d468u;

label_33d468:
    // 0x33d468: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d46c:
    // 0x33d46c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d470:
    // 0x33d470: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d474:
    // 0x33d474: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d478:
    // 0x33d478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d47c:
    // 0x33d47c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d480:
    // 0x33d480: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33d480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d484:
    // 0x33d484: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d488:
    // 0x33d488: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33d488u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d48c:
    // 0x33d48c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d490:
    // 0x33d490: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d494:
    // 0x33d494: 0x26300774  addiu       $s0, $s1, 0x774
    ctx->pc = 0x33d494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1908));
label_33d498:
    // 0x33d498: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d49c:
    // 0x33d49c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d4a0:
    // 0x33d4a0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d4a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d4a4:
    // 0x33d4a4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d4a8:
    // 0x33d4a8: 0x60f809  jalr        $v1
label_33d4ac:
    if (ctx->pc == 0x33D4ACu) {
        ctx->pc = 0x33D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D4A8u;
        // 0x33d4ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D4B0u;
        goto label_33d4b0;
    }
    ctx->pc = 0x33D4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D4B0u);
        ctx->pc = 0x33D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D4A8u;
        // 0x33d4ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D4A8u, 0x33D4B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D4B0u;
label_33d4b0:
    // 0x33d4b0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x33d4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33d4b4:
    // 0x33d4b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33d4b8:
    // 0x33d4b8: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33d4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d4bc:
    // 0x33d4bc: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33d4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d4c0:
    // 0x33d4c0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33d4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d4c4:
    // 0x33d4c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33d4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33d4c8:
    // 0x33d4c8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33d4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d4cc:
    // 0x33d4cc: 0x8e530000  lw          $s3, 0x0($s2)
    ctx->pc = 0x33d4ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33d4d0:
    // 0x33d4d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d4d4:
    // 0x33d4d4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x33d4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_33d4d8:
    // 0x33d4d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33d4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d4dc:
    // 0x33d4dc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x33d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_33d4e0:
    // 0x33d4e0: 0x26240798  addiu       $a0, $s1, 0x798
    ctx->pc = 0x33d4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1944));
label_33d4e4:
    // 0x33d4e4: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x33d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_33d4e8:
    // 0x33d4e8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x33d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_33d4ec:
    // 0x33d4ec: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d4f0:
    // 0x33d4f0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d4f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d4f4:
    // 0x33d4f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d4f8:
    // 0x33d4f8: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x33d4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33d4fc:
    // 0x33d4fc: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x33d4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33d500:
    // 0x33d500: 0xaa28078b  swl         $t0, 0x78B($s1)
    ctx->pc = 0x33d500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1931); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d504:
    // 0x33d504: 0xba280788  swr         $t0, 0x788($s1)
    ctx->pc = 0x33d504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1928); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d508:
    // 0x33d508: 0xc1eb8e2  jal         func_7AE388
label_33d50c:
    if (ctx->pc == 0x33D50Cu) {
        ctx->pc = 0x33D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D508u;
        // 0x33d50c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D510u;
        goto label_33d510;
    }
    ctx->pc = 0x33D508u;
    SET_GPR_U32(ctx, 31, 0x33D510u);
    ctx->pc = 0x33D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D508u;
    // 0x33d50c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D508u, 0x33D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D510u;
label_33d510:
    // 0x33d510: 0x262407bc  addiu       $a0, $s1, 0x7BC
    ctx->pc = 0x33d510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1980));
label_33d514:
    // 0x33d514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d518:
    // 0x33d518: 0xc1eb8e2  jal         func_7AE388
label_33d51c:
    if (ctx->pc == 0x33D51Cu) {
        ctx->pc = 0x33D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D518u;
        // 0x33d51c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D520u;
        goto label_33d520;
    }
    ctx->pc = 0x33D518u;
    SET_GPR_U32(ctx, 31, 0x33D520u);
    ctx->pc = 0x33D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D518u;
    // 0x33d51c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D518u, 0x33D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D520u;
label_33d520:
    // 0x33d520: 0xae14006c  sw          $s4, 0x6C($s0)
    ctx->pc = 0x33d520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 20));
label_33d524:
    // 0x33d524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d528:
    // 0x33d528: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x33d528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_33d52c:
    // 0x33d52c: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x33d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_33d530:
    // 0x33d530: 0x8e260774  lw          $a2, 0x774($s1)
    ctx->pc = 0x33d530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1908)));
label_33d534:
    // 0x33d534: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d538:
    // 0x33d538: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d53c:
    // 0x33d53c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d540:
    // 0x33d540: 0x60f809  jalr        $v1
label_33d544:
    if (ctx->pc == 0x33D544u) {
        ctx->pc = 0x33D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D540u;
        // 0x33d544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D548u;
        goto label_33d548;
    }
    ctx->pc = 0x33D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D548u);
        ctx->pc = 0x33D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D540u;
        // 0x33d544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D540u, 0x33D548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D548u;
label_33d548:
    // 0x33d548: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d54c:
    // 0x33d54c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d550:
    // 0x33d550: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d554:
    // 0x33d554: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d558:
    // 0x33d558: 0x60f809  jalr        $v1
label_33d55c:
    if (ctx->pc == 0x33D55Cu) {
        ctx->pc = 0x33D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D558u;
        // 0x33d55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D560u;
        goto label_33d560;
    }
    ctx->pc = 0x33D558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D560u);
        ctx->pc = 0x33D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D558u;
        // 0x33d55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D558u, 0x33D560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D560u;
label_33d560:
    // 0x33d560: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d564:
    // 0x33d564: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d568:
    // 0x33d568: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d56c:
    // 0x33d56c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d56cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d570:
    // 0x33d570: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d574:
    // 0x33d574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d578:
    // 0x33d578: 0x3e00008  jr          $ra
label_33d57c:
    if (ctx->pc == 0x33D57Cu) {
        ctx->pc = 0x33D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D578u;
        // 0x33d57c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D580u;
        goto label_fallthrough_0x33d578;
    }
    ctx->pc = 0x33D578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D578u;
        // 0x33d57c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d578:
    ctx->pc = 0x33D580u;
}
