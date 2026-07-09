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

// Function: FUN_00249860
// Address: 0x249860 - 0x249998
void FUN_00249860_0x249860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00249860_0x249860");
#endif

    switch (ctx->pc) {
        case 0x2498d0u: goto label_2498d0;
        case 0x24991cu: goto label_24991c;
        case 0x249934u: goto label_249934;
        case 0x24994cu: goto label_24994c;
        case 0x24995cu: goto label_24995c;
        case 0x24996cu: goto label_24996c;
        case 0x24997cu: goto label_24997c;
        default: break;
    }

    ctx->pc = 0x249860u;

    // 0x249860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x249860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x249864: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x249864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x249868: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x249868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x24986c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x24986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x249870: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x249870u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249874: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x249874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x249878: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x249878u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x24987c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x249880: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x249880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x249884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x249888: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24988c: 0x244907f8  addiu       $t1, $v0, 0x7F8
    ctx->pc = 0x24988cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2040));
    // 0x249890: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x249890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x249894: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x249894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x249898: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x249898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x24989c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x24989cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2498a0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2498a0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x150804u));
    // 0x2498a4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2498a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2498a8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2498a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2498ac: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2498acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2498b0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2498b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2498b4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2498b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2498b8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2498b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150805u));
    // 0x2498bc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2498bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2498c0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2498c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2498c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2498c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2498C8u;
    SET_GPR_U32(ctx, 31, 0x2498D0u);
    ctx->pc = 0x2498CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2498C8u;
    // 0x2498cc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2498C8u, 0x2498D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498D0u;
label_2498d0:
    // 0x2498d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2498d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2498d4: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2498D4u;
    {
        const bool branch_taken_0x2498d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2498D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498D4u;
        // 0x2498d8: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498d4) {
            ctx->pc = 0x24990Cu;
            goto label_24990c;
        }
    }
    ctx->pc = 0x2498DCu;
    // 0x2498dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2498DCu;
    {
        const bool branch_taken_0x2498dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2498E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498DCu;
        // 0x2498e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498dc) {
            ctx->pc = 0x2498F4u;
            goto label_2498f4;
        }
    }
    ctx->pc = 0x2498E4u;
    // 0x2498e4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2498E4u;
    {
        const bool branch_taken_0x2498e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2498E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498E4u;
        // 0x2498e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498e4) {
            ctx->pc = 0x249954u;
            goto label_249954;
        }
    }
    ctx->pc = 0x2498ECu;
    // 0x2498ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2498ECu;
    {
        const bool branch_taken_0x2498ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2498F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498ECu;
        // 0x2498f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498ec) {
            ctx->pc = 0x249974u;
            goto label_249974;
        }
    }
    ctx->pc = 0x2498F4u;
label_2498f4:
    // 0x2498f4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2498F4u;
    {
        const bool branch_taken_0x2498f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2498F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498F4u;
        // 0x2498f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498f4) {
            ctx->pc = 0x249924u;
            goto label_249924;
        }
    }
    ctx->pc = 0x2498FCu;
    // 0x2498fc: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2498FCu;
    {
        const bool branch_taken_0x2498fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x249900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498FCu;
        // 0x249900: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2498fc) {
            ctx->pc = 0x24993Cu;
            goto label_24993c;
        }
    }
    ctx->pc = 0x249904u;
    // 0x249904: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x249904u;
    {
        const bool branch_taken_0x249904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249904u;
        // 0x249908: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249904) {
            ctx->pc = 0x249974u;
            goto label_249974;
        }
    }
    ctx->pc = 0x24990Cu;
label_24990c:
    // 0x24990c: 0x8f84e4a0  lw          $a0, -0x1B60($gp)
    ctx->pc = 0x24990cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960288)));
    // 0x249910: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249914: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x249914u;
    SET_GPR_U32(ctx, 31, 0x24991Cu);
    ctx->pc = 0x249918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249914u;
    // 0x249918: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x249914u, 0x24991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24991Cu;
label_24991c:
    // 0x24991c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24991Cu;
    {
        const bool branch_taken_0x24991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24991Cu;
        // 0x249920: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24991c) {
            ctx->pc = 0x249970u;
            goto label_249970;
        }
    }
    ctx->pc = 0x249924u;
label_249924:
    // 0x249924: 0x8f84e4a0  lw          $a0, -0x1B60($gp)
    ctx->pc = 0x249924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960288)));
    // 0x249928: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24992c: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x24992Cu;
    SET_GPR_U32(ctx, 31, 0x249934u);
    ctx->pc = 0x249930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24992Cu;
    // 0x249930: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x24992Cu, 0x249934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249934u;
label_249934:
    // 0x249934: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x249934u;
    {
        const bool branch_taken_0x249934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249934u;
        // 0x249938: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249934) {
            ctx->pc = 0x249970u;
            goto label_249970;
        }
    }
    ctx->pc = 0x24993Cu;
label_24993c:
    // 0x24993c: 0x8f84e4a0  lw          $a0, -0x1B60($gp)
    ctx->pc = 0x24993cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960288)));
    // 0x249940: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249944: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x249944u;
    SET_GPR_U32(ctx, 31, 0x24994Cu);
    ctx->pc = 0x249948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249944u;
    // 0x249948: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x249944u, 0x24994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24994Cu;
label_24994c:
    // 0x24994c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24994Cu;
    {
        const bool branch_taken_0x24994c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24994Cu;
        // 0x249950: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24994c) {
            ctx->pc = 0x249970u;
            goto label_249970;
        }
    }
    ctx->pc = 0x249954u;
label_249954:
    // 0x249954: 0xc09285a  jal         func_24A168
    ctx->pc = 0x249954u;
    SET_GPR_U32(ctx, 31, 0x24995Cu);
    ctx->pc = 0x249958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249954u;
    // 0x249958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A168u, 0x249954u, 0x24995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24995Cu;
label_24995c:
    // 0x24995c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x24995cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x249960: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249964: 0xc0929d2  jal         func_24A748
    ctx->pc = 0x249964u;
    SET_GPR_U32(ctx, 31, 0x24996Cu);
    ctx->pc = 0x249968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249964u;
    // 0x249968: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A748u, 0x249964u, 0x24996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24996Cu;
label_24996c:
    // 0x24996c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24996cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_249970:
    // 0x249970: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x249970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_249974:
    // 0x249974: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x249974u;
    SET_GPR_U32(ctx, 31, 0x24997Cu);
    ctx->pc = 0x249978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249974u;
    // 0x249978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x249974u, 0x24997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24997Cu;
label_24997c:
    // 0x24997c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x24997cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x249980: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x249980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x249984: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x249984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249988: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x249988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24998c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24998cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249990: 0x3e00008  jr          $ra
    ctx->pc = 0x249990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249990u;
        // 0x249994: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249998u;
}
