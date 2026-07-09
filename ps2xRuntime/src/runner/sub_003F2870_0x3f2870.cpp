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

// Function: sub_003F2870
// Address: 0x3f2870 - 0x3f2a00
void sub_003F2870_0x3f2870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2870_0x3f2870");
#endif

    switch (ctx->pc) {
        case 0x3f28a8u: goto label_3f28a8;
        case 0x3f28b8u: goto label_3f28b8;
        case 0x3f28c8u: goto label_3f28c8;
        case 0x3f28d0u: goto label_3f28d0;
        case 0x3f28f4u: goto label_3f28f4;
        case 0x3f294cu: goto label_3f294c;
        case 0x3f29b0u: goto label_3f29b0;
        default: break;
    }

    ctx->pc = 0x3f2870u;

    // 0x3f2870: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f2870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f2874: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3f2874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3f2878: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f2878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f287c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3f287cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f2880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f2884: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f2884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2888: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x3f2888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
    // 0x3f288c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f288cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f2890: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3f2890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3f2894: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f2894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2898: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f2898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f289c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f289cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f28a0: 0xc0fc8da  jal         func_3F2368
    ctx->pc = 0x3F28A0u;
    SET_GPR_U32(ctx, 31, 0x3F28A8u);
    ctx->pc = 0x3F28A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F28A0u;
    // 0x3f28a4: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2368u, 0x3F28A0u, 0x3F28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F28A8u;
label_3f28a8:
    // 0x3f28a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3f28a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f28ac: 0x1a800047  blez        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x3F28ACu;
    {
        const bool branch_taken_0x3f28ac = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3F28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F28ACu;
        // 0x3f28b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f28ac) {
            ctx->pc = 0x3F29CCu;
            goto label_3f29cc;
        }
    }
    ctx->pc = 0x3F28B4u;
    // 0x3f28b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f28b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f28b8:
    // 0x3f28b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f28b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f28bc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3F28BCu;
    {
        const bool branch_taken_0x3f28bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F28C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F28BCu;
        // 0x3f28c0: 0x2406ff9b  addiu       $a2, $zero, -0x65 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f28bc) {
            ctx->pc = 0x3F29A8u;
            goto label_3f29a8;
        }
    }
    ctx->pc = 0x3F28C4u;
    // 0x3f28c4: 0x0  nop
    ctx->pc = 0x3f28c4u;
    // NOP
label_3f28c8:
    // 0x3f28c8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F28C8u;
    SET_GPR_U32(ctx, 31, 0x3F28D0u);
    ctx->pc = 0x3F28CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F28C8u;
    // 0x3f28cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F28C8u, 0x3F28D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F28D0u;
label_3f28d0:
    // 0x3f28d0: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3F28D0u;
    {
        const bool branch_taken_0x3f28d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F28D0u;
        // 0x3f28d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f28d0) {
            ctx->pc = 0x3F29A0u;
            goto label_3f29a0;
        }
    }
    ctx->pc = 0x3F28D8u;
    // 0x3f28d8: 0x1260002f  beqz        $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x3F28D8u;
    {
        const bool branch_taken_0x3f28d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F28D8u;
        // 0x3f28dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f28d8) {
            ctx->pc = 0x3F2998u;
            goto label_3f2998;
        }
    }
    ctx->pc = 0x3F28E0u;
    // 0x3f28e0: 0x2061025  or          $v0, $s0, $a2
    ctx->pc = 0x3f28e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x3f28e4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f28e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f28e8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F28E8u;
    {
        const bool branch_taken_0x3f28e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F28E8u;
        // 0x3f28ec: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f28e8) {
            ctx->pc = 0x3F2948u;
            goto label_3f2948;
        }
    }
    ctx->pc = 0x3F28F0u;
    // 0x3f28f0: 0x26020120  addiu       $v0, $s0, 0x120
    ctx->pc = 0x3f28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
label_3f28f4:
    // 0x3f28f4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3f28f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f28f8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3f28f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f28fc: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3f28fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f2900: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3f2900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f2904: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3f2904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f2908: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3f2908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f290c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3f290cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f2910: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3f2910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f2914: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x3f2914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2918: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x3f2918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f291c: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x3f291cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2920: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x3f2920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2924: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x3f2924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2928: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x3f2928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f292c: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x3f292cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2930: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x3f2930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2934: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f2934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f2938: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F2938u;
    {
        const bool branch_taken_0x3f2938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2938u;
        // 0x3f293c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2938) {
            ctx->pc = 0x3F28F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f28f4;
        }
    }
    ctx->pc = 0x3F2940u;
    // 0x3f2940: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F2940u;
    {
        const bool branch_taken_0x3f2940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2940) {
            ctx->pc = 0x3F2978u;
            goto label_3f2978;
        }
    }
    ctx->pc = 0x3F2948u;
label_3f2948:
    // 0x3f2948: 0x26020120  addiu       $v0, $s0, 0x120
    ctx->pc = 0x3f2948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
label_3f294c:
    // 0x3f294c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x3f294cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f2950: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x3f2950u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f2954: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3f2954u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f2958: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3f2958u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f295c: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x3f295cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x3f2960: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x3f2960u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x3f2964: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x3f2964u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x3f2968: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x3f2968u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x3f296c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f296cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f2970: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F2970u;
    {
        const bool branch_taken_0x3f2970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2970u;
        // 0x3f2974: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2970) {
            ctx->pc = 0x3F294Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f294c;
        }
    }
    ctx->pc = 0x3F2978u;
label_3f2978:
    // 0x3f2978: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3f2978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f297c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3f297cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f2980: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x3f2980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f2984: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x3f2984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f2988: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3f2988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f298c: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3f298cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2990: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x3f2990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f2994: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x3f2994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3f2998:
    // 0x3f2998: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F2998u;
    {
        const bool branch_taken_0x3f2998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2998u;
        // 0x3f299c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2998) {
            ctx->pc = 0x3F29D0u;
            goto label_3f29d0;
        }
    }
    ctx->pc = 0x3F29A0u;
label_3f29a0:
    // 0x3f29a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f29a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f29a4: 0x2406ff99  addiu       $a2, $zero, -0x67
    ctx->pc = 0x3f29a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
label_3f29a8:
    // 0x3f29a8: 0xc0fc940  jal         func_3F2500
    ctx->pc = 0x3F29A8u;
    SET_GPR_U32(ctx, 31, 0x3F29B0u);
    ctx->pc = 0x3F29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F29A8u;
    // 0x3f29ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3F29A8u, 0x3F29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F29B0u;
label_3f29b0:
    // 0x3f29b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f29b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f29b4: 0x1600ffc4  bnez        $s0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x3F29B4u;
    {
        const bool branch_taken_0x3f29b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F29B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F29B4u;
        // 0x3f29b8: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f29b4) {
            ctx->pc = 0x3F28C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f28c8;
        }
    }
    ctx->pc = 0x3F29BCu;
    // 0x3f29bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3f29bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3f29c0: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x3f29c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3f29c4: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x3F29C4u;
    {
        const bool branch_taken_0x3f29c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F29C4u;
        // 0x3f29c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f29c4) {
            ctx->pc = 0x3F28B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f28b8;
        }
    }
    ctx->pc = 0x3F29CCu;
label_3f29cc:
    // 0x3f29cc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3f29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3f29d0:
    // 0x3f29d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f29d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f29d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f29d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f29d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f29d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f29dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f29dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f29e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3f29e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f29e4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3f29e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f29e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f29e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f29ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3F29ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F29ECu;
        // 0x3f29f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F29ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F29F4u;
    // 0x3f29f4: 0x0  nop
    ctx->pc = 0x3f29f4u;
    // NOP
    // 0x3f29f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f29f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f29fc: 0x0  nop
    ctx->pc = 0x3f29fcu;
    // NOP
}
