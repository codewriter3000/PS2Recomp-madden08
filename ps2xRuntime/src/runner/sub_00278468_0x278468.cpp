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

// Function: sub_00278468
// Address: 0x278468 - 0x278640
void sub_00278468_0x278468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278468_0x278468");
#endif

    switch (ctx->pc) {
        case 0x2784e8u: goto label_2784e8;
        case 0x278504u: goto label_278504;
        case 0x27852cu: goto label_27852c;
        case 0x27853cu: goto label_27853c;
        case 0x278560u: goto label_278560;
        case 0x278570u: goto label_278570;
        case 0x278598u: goto label_278598;
        case 0x2785a8u: goto label_2785a8;
        case 0x2785bcu: goto label_2785bc;
        case 0x2785c8u: goto label_2785c8;
        case 0x2785d8u: goto label_2785d8;
        case 0x278604u: goto label_278604;
        case 0x278614u: goto label_278614;
        case 0x27861cu: goto label_27861c;
        default: break;
    }

    ctx->pc = 0x278468u;

    // 0x278468: 0x27bdf360  addiu       $sp, $sp, -0xCA0
    ctx->pc = 0x278468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964064));
    // 0x27846c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27846cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x278470: 0x7fb00c90  sq          $s0, 0xC90($sp)
    ctx->pc = 0x278470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3216), GPR_VEC(ctx, 16));
    // 0x278474: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x278474u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x278478: 0x7fb30c60  sq          $s3, 0xC60($sp)
    ctx->pc = 0x278478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3168), GPR_VEC(ctx, 19));
    // 0x27847c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x27847cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278480: 0x7fb40c50  sq          $s4, 0xC50($sp)
    ctx->pc = 0x278480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3152), GPR_VEC(ctx, 20));
    // 0x278484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x278484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278488: 0x7fb10c80  sq          $s1, 0xC80($sp)
    ctx->pc = 0x278488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3200), GPR_VEC(ctx, 17));
    // 0x27848c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x27848cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278490: 0x7fb20c70  sq          $s2, 0xC70($sp)
    ctx->pc = 0x278490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3184), GPR_VEC(ctx, 18));
    // 0x278494: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278498: 0xffbf0c40  sd          $ra, 0xC40($sp)
    ctx->pc = 0x278498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3136), GPR_U64(ctx, 31));
    // 0x27849c: 0x24a5ffe0  addiu       $a1, $a1, -0x20
    ctx->pc = 0x27849cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x2784a0: 0x244cffd0  addiu       $t4, $v0, -0x30
    ctx->pc = 0x2784a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x2784a4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x2784a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2784a8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x2784a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2784ac: 0x8d8a0008  lw          $t2, 0x8($t4)
    ctx->pc = 0x2784acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2784b0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x2784b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2784b4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x2784b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2784b8: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x2784b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x2784bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2784bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2784c0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2784c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x2784c4: 0x3a91021  addu        $v0, $sp, $t1
    ctx->pc = 0x2784c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
    // 0x2784c8: 0x27a70c20  addiu       $a3, $sp, 0xC20
    ctx->pc = 0x2784c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 3104));
    // 0x2784cc: 0x27a90c28  addiu       $t1, $sp, 0xC28
    ctx->pc = 0x2784ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 3112));
    // 0x2784d0: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x2784d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2784d4: 0x27aa0c2c  addiu       $t2, $sp, 0xC2C
    ctx->pc = 0x2784d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 3116));
    // 0x2784d8: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x2784d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x2784dc: 0x27ab0c30  addiu       $t3, $sp, 0xC30
    ctx->pc = 0x2784dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 3120));
    // 0x2784e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2784E0u;
    SET_GPR_U32(ctx, 31, 0x2784E8u);
    ctx->pc = 0x2784E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2784E0u;
    // 0x2784e4: 0x27a80c24  addiu       $t0, $sp, 0xC24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 3108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2784E0u, 0x2784E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2784E8u;
label_2784e8:
    // 0x2784e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2784E8u;
    {
        const bool branch_taken_0x2784e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2784ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2784E8u;
        // 0x2784ec: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2784e8) {
            ctx->pc = 0x27850Cu;
            goto label_27850c;
        }
    }
    ctx->pc = 0x2784F0u;
    // 0x2784f0: 0x27b00620  addiu       $s0, $sp, 0x620
    ctx->pc = 0x2784f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1568));
    // 0x2784f4: 0x24050401  addiu       $a1, $zero, 0x401
    ctx->pc = 0x2784f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
    // 0x2784f8: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x2784f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x2784fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2784FCu;
    SET_GPR_U32(ctx, 31, 0x278504u);
    ctx->pc = 0x278500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2784FCu;
    // 0x278500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2784FCu, 0x278504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278504u;
label_278504:
    // 0x278504: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x278504u;
    {
        const bool branch_taken_0x278504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278504u;
        // 0x278508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278504) {
            ctx->pc = 0x278608u;
            goto label_278608;
        }
    }
    ctx->pc = 0x27850Cu;
label_27850c:
    // 0x27850c: 0x8fa30c20  lw          $v1, 0xC20($sp)
    ctx->pc = 0x27850cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x278510: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x278510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x278514: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278514u;
    {
        const bool branch_taken_0x278514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x278518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278514u;
        // 0x278518: 0x24050401  addiu       $a1, $zero, 0x401 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278514) {
            ctx->pc = 0x278534u;
            goto label_278534;
        }
    }
    ctx->pc = 0x27851Cu;
    // 0x27851c: 0x27b00620  addiu       $s0, $sp, 0x620
    ctx->pc = 0x27851cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1568));
    // 0x278520: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x278520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x278524: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x278524u;
    SET_GPR_U32(ctx, 31, 0x27852Cu);
    ctx->pc = 0x278528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278524u;
    // 0x278528: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x278524u, 0x27852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27852Cu;
label_27852c:
    // 0x27852c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x27852Cu;
    {
        const bool branch_taken_0x27852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27852Cu;
        // 0x278530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27852c) {
            ctx->pc = 0x278608u;
            goto label_278608;
        }
    }
    ctx->pc = 0x278534u;
label_278534:
    // 0x278534: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x278534u;
    SET_GPR_U32(ctx, 31, 0x27853Cu);
    ctx->pc = 0x278538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278534u;
    // 0x278538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x278534u, 0x27853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27853Cu;
label_27853c:
    // 0x27853c: 0x8fa50c20  lw          $a1, 0xC20($sp)
    ctx->pc = 0x27853cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x278540: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x278540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x278544: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x278544u;
    {
        const bool branch_taken_0x278544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278544u;
        // 0x278548: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278544) {
            ctx->pc = 0x278568u;
            goto label_278568;
        }
    }
    ctx->pc = 0x27854Cu;
    // 0x27854c: 0x27b00620  addiu       $s0, $sp, 0x620
    ctx->pc = 0x27854cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1568));
    // 0x278550: 0x24050401  addiu       $a1, $zero, 0x401
    ctx->pc = 0x278550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
    // 0x278554: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x278554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x278558: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x278558u;
    SET_GPR_U32(ctx, 31, 0x278560u);
    ctx->pc = 0x27855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278558u;
    // 0x27855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x278558u, 0x278560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278560u;
label_278560:
    // 0x278560: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x278560u;
    {
        const bool branch_taken_0x278560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278560u;
        // 0x278564: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278560) {
            ctx->pc = 0x278608u;
            goto label_278608;
        }
    }
    ctx->pc = 0x278568u;
label_278568:
    // 0x278568: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x278568u;
    SET_GPR_U32(ctx, 31, 0x278570u);
    ctx->pc = 0x27856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278568u;
    // 0x27856c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x278568u, 0x278570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278570u;
label_278570:
    // 0x278570: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x278570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278574: 0x2e420601  sltiu       $v0, $s2, 0x601
    ctx->pc = 0x278574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1537) ? 1 : 0);
    // 0x278578: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x278578u;
    {
        const bool branch_taken_0x278578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278578u;
        // 0x27857c: 0x8fa50c20  lw          $a1, 0xC20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278578) {
            ctx->pc = 0x2785A0u;
            goto label_2785a0;
        }
    }
    ctx->pc = 0x278580u;
    // 0x278580: 0x27b00620  addiu       $s0, $sp, 0x620
    ctx->pc = 0x278580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1568));
    // 0x278584: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x278584u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x278588: 0x24050401  addiu       $a1, $zero, 0x401
    ctx->pc = 0x278588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
    // 0x27858c: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x27858cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x278590: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x278590u;
    SET_GPR_U32(ctx, 31, 0x278598u);
    ctx->pc = 0x278594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278590u;
    // 0x278594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x278590u, 0x278598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278598u;
label_278598:
    // 0x278598: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x278598u;
    {
        const bool branch_taken_0x278598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278598u;
        // 0x27859c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278598) {
            ctx->pc = 0x278608u;
            goto label_278608;
        }
    }
    ctx->pc = 0x2785A0u;
label_2785a0:
    // 0x2785a0: 0xc09d9de  jal         func_276778
    ctx->pc = 0x2785A0u;
    SET_GPR_U32(ctx, 31, 0x2785A8u);
    ctx->pc = 0x2785A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785A0u;
    // 0x2785a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276778u, 0x2785A0u, 0x2785A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2785A8u;
label_2785a8:
    // 0x2785a8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2785a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2785ac: 0x8fa50c20  lw          $a1, 0xC20($sp)
    ctx->pc = 0x2785acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x2785b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2785b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2785b4: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x2785B4u;
    SET_GPR_U32(ctx, 31, 0x2785BCu);
    ctx->pc = 0x2785B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785B4u;
    // 0x2785b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x2785B4u, 0x2785BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2785BCu;
label_2785bc:
    // 0x2785bc: 0x8fa50c20  lw          $a1, 0xC20($sp)
    ctx->pc = 0x2785bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x2785c0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x2785C0u;
    SET_GPR_U32(ctx, 31, 0x2785C8u);
    ctx->pc = 0x2785C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785C0u;
    // 0x2785c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x2785C0u, 0x2785C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2785C8u;
label_2785c8:
    // 0x2785c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2785C8u;
    {
        const bool branch_taken_0x2785c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2785CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2785C8u;
        // 0x2785cc: 0x8fa50c20  lw          $a1, 0xC20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2785c8) {
            ctx->pc = 0x2785D8u;
            goto label_2785d8;
        }
    }
    ctx->pc = 0x2785D0u;
    // 0x2785d0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x2785D0u;
    SET_GPR_U32(ctx, 31, 0x2785D8u);
    ctx->pc = 0x2785D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785D0u;
    // 0x2785d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x2785D0u, 0x2785D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2785D8u;
label_2785d8:
    // 0x2785d8: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x2785d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2785dc: 0x27b00620  addiu       $s0, $sp, 0x620
    ctx->pc = 0x2785dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1568));
    // 0x2785e0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2785e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2785e4: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x2785e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2785e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2785e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2785ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2785ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2785f0: 0x8fa70c24  lw          $a3, 0xC24($sp)
    ctx->pc = 0x2785f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3108)));
    // 0x2785f4: 0x8fa80c28  lw          $t0, 0xC28($sp)
    ctx->pc = 0x2785f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3112)));
    // 0x2785f8: 0x8fa90c2c  lw          $t1, 0xC2C($sp)
    ctx->pc = 0x2785f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3116)));
    // 0x2785fc: 0xc19789c  jal         func_65E270
    ctx->pc = 0x2785FCu;
    SET_GPR_U32(ctx, 31, 0x278604u);
    ctx->pc = 0x278600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2785FCu;
    // 0x278600: 0x8faa0c30  lw          $t2, 0xC30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x2785FCu, 0x278604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278604u;
label_278604:
    // 0x278604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x278604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_278608:
    // 0x278608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x278608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27860c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27860Cu;
    SET_GPR_U32(ctx, 31, 0x278614u);
    ctx->pc = 0x278610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27860Cu;
    // 0x278610: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27860Cu, 0x278614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278614u;
label_278614:
    // 0x278614: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278614u;
    SET_GPR_U32(ctx, 31, 0x27861Cu);
    ctx->pc = 0x278618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278614u;
    // 0x278618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278614u, 0x27861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27861Cu;
label_27861c:
    // 0x27861c: 0x7bb00c90  lq          $s0, 0xC90($sp)
    ctx->pc = 0x27861cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3216)));
    // 0x278620: 0x7bb10c80  lq          $s1, 0xC80($sp)
    ctx->pc = 0x278620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3200)));
    // 0x278624: 0x7bb20c70  lq          $s2, 0xC70($sp)
    ctx->pc = 0x278624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3184)));
    // 0x278628: 0x7bb30c60  lq          $s3, 0xC60($sp)
    ctx->pc = 0x278628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3168)));
    // 0x27862c: 0x7bb40c50  lq          $s4, 0xC50($sp)
    ctx->pc = 0x27862cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3152)));
    // 0x278630: 0xdfbf0c40  ld          $ra, 0xC40($sp)
    ctx->pc = 0x278630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3136)));
    // 0x278634: 0x3e00008  jr          $ra
    ctx->pc = 0x278634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278634u;
        // 0x278638: 0x27bd0ca0  addiu       $sp, $sp, 0xCA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27863Cu;
    // 0x27863c: 0x0  nop
    ctx->pc = 0x27863cu;
    // NOP
}
