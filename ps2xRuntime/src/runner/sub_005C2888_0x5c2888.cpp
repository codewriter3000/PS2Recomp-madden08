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

// Function: sub_005C2888
// Address: 0x5c2888 - 0x5c29d8
void sub_005C2888_0x5c2888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2888_0x5c2888");
#endif

    switch (ctx->pc) {
        case 0x5c28c0u: goto label_5c28c0;
        case 0x5c28f4u: goto label_5c28f4;
        case 0x5c2908u: goto label_5c2908;
        case 0x5c2920u: goto label_5c2920;
        case 0x5c2958u: goto label_5c2958;
        case 0x5c2990u: goto label_5c2990;
        default: break;
    }

    ctx->pc = 0x5c2888u;

    // 0x5c2888: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c2888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c288c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5c288cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c2890: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c2890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c2894: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c2894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c2898: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5c2898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c289c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c289cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c28a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c28a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c28a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c28a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c28a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c28a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c28ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c28acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c28b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c28b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c28b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5c28b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5c28b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C28B8u;
    SET_GPR_U32(ctx, 31, 0x5C28C0u);
    ctx->pc = 0x5C28BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C28B8u;
    // 0x5c28bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C28B8u, 0x5C28C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C28C0u;
label_5c28c0:
    // 0x5c28c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5c28c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5c28c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x5c28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5c28c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c28c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c28cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c28ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c28d0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5c28d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5c28d4: 0x24a5c190  addiu       $a1, $a1, -0x3E70
    ctx->pc = 0x5c28d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951312));
    // 0x5c28d8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5c28d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5c28dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5c28dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c28e0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5c28e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5c28e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c28e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c28e8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c28e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c28ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C28ECu;
    SET_GPR_U32(ctx, 31, 0x5C28F4u);
    ctx->pc = 0x5C28F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C28ECu;
    // 0x5c28f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C28ECu, 0x5C28F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C28F4u;
label_5c28f4:
    // 0x5c28f4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C28F4u;
    {
        const bool branch_taken_0x5c28f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C28F4u;
        // 0x5c28f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c28f4) {
            ctx->pc = 0x5C2948u;
            goto label_5c2948;
        }
    }
    ctx->pc = 0x5C28FCu;
    // 0x5c28fc: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x5c28fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5c2900: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x5c2900u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x5c2904: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5c2904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_5c2908:
    // 0x5c2908: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x5c2908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x5c290c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2910: 0x2645c1b8  addiu       $a1, $s2, -0x3E48
    ctx->pc = 0x5c2910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951352));
    // 0x5c2914: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c2914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2918: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C2918u;
    SET_GPR_U32(ctx, 31, 0x5C2920u);
    ctx->pc = 0x5C291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2918u;
    // 0x5c291c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C2918u, 0x5C2920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2920u;
label_5c2920:
    // 0x5c2920: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C2920u;
    {
        const bool branch_taken_0x5c2920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2920u;
        // 0x5c2924: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2920) {
            ctx->pc = 0x5C2944u;
            goto label_5c2944;
        }
    }
    ctx->pc = 0x5C2928u;
    // 0x5c2928: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5c2928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c292c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5c292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2930: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x5c2930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5c2934: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c2934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2938: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x5c2938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c293c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5C293Cu;
    {
        const bool branch_taken_0x5c293c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C293Cu;
        // 0x5c2940: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c293c) {
            ctx->pc = 0x5C2908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2908;
        }
    }
    ctx->pc = 0x5C2944u;
label_5c2944:
    // 0x5c2944: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c2944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5c2948:
    // 0x5c2948: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2948u;
    {
        const bool branch_taken_0x5c2948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2948) {
            ctx->pc = 0x5C2958u;
            goto label_5c2958;
        }
    }
    ctx->pc = 0x5C2950u;
    // 0x5c2950: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5C2950u;
    SET_GPR_U32(ctx, 31, 0x5C2958u);
    ctx->pc = 0x5C2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2950u;
    // 0x5c2954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5C2950u, 0x5C2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2958u;
label_5c2958:
    // 0x5c2958: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5c2958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5c295c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x5c295cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c2960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c2964: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x5c2964u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5c2968: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x5c2968u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5c296c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c296cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c2970: 0x24a5c1d8  addiu       $a1, $a1, -0x3E28
    ctx->pc = 0x5c2970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951384));
    // 0x5c2974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c2974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2978: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c2978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c297c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5c297cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5c2980: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5c2980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5c2984: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x5c2984u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x5c2988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C2988u;
    SET_GPR_U32(ctx, 31, 0x5C2990u);
    ctx->pc = 0x5C298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2988u;
    // 0x5c298c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C2988u, 0x5C2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2990u;
label_5c2990:
    // 0x5c2990: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x5c2990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c2994: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x5c2994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c2998: 0x6ba4000f  ldl         $a0, 0xF($sp)
    ctx->pc = 0x5c2998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5c299c: 0x6fa40008  ldr         $a0, 0x8($sp)
    ctx->pc = 0x5c299cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5c29a0: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x5c29a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c29a4: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x5c29a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c29a8: 0xb284000f  sdl         $a0, 0xF($s4)
    ctx->pc = 0x5c29a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c29ac: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5c29acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c29b0: 0xb6840008  sdr         $a0, 0x8($s4)
    ctx->pc = 0x5c29b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c29b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c29b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c29b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c29b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c29bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c29bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c29c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c29c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c29c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c29c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c29c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5c29c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c29cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C29CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C29CCu;
        // 0x5c29d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C29CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C29D4u;
    // 0x5c29d4: 0x0  nop
    ctx->pc = 0x5c29d4u;
    // NOP
}
