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

// Function: sub_003F4A10
// Address: 0x3f4a10 - 0x3f4b50
void sub_003F4A10_0x3f4a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4A10_0x3f4a10");
#endif

    switch (ctx->pc) {
        case 0x3f4a30u: goto label_3f4a30;
        case 0x3f4a44u: goto label_3f4a44;
        case 0x3f4a70u: goto label_3f4a70;
        case 0x3f4aa0u: goto label_3f4aa0;
        case 0x3f4af4u: goto label_3f4af4;
        default: break;
    }

    ctx->pc = 0x3f4a10u;

    // 0x3f4a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f4a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f4a14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f4a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f4a18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f4a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f4a1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f4a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4a20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f4a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f4a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f4a28: 0xc0fd21c  jal         func_3F4870
    ctx->pc = 0x3F4A28u;
    SET_GPR_U32(ctx, 31, 0x3F4A30u);
    ctx->pc = 0x3F4A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4A28u;
    // 0x3f4a2c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4870u, 0x3F4A28u, 0x3F4A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4A30u;
label_3f4a30:
    // 0x3f4a30: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x3F4A30u;
    {
        const bool branch_taken_0x3f4a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f4a30) {
            ctx->pc = 0x3F4A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4A30u;
            // 0x3f4a34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4B38u;
            goto label_3f4b38;
        }
    }
    ctx->pc = 0x3F4A38u;
    // 0x3f4a38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f4a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4a3c: 0xc0fd1d8  jal         func_3F4760
    ctx->pc = 0x3F4A3Cu;
    SET_GPR_U32(ctx, 31, 0x3F4A44u);
    ctx->pc = 0x3F4A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4A3Cu;
    // 0x3f4a40: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4760u, 0x3F4A3Cu, 0x3F4A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4A44u;
label_3f4a44:
    // 0x3f4a44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f4a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4a48: 0x5220003b  beql        $s1, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x3F4A48u;
    {
        const bool branch_taken_0x3f4a48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4a48) {
            ctx->pc = 0x3F4A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4A48u;
            // 0x3f4a4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4B38u;
            goto label_3f4b38;
        }
    }
    ctx->pc = 0x3F4A50u;
    // 0x3f4a50: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x3f4a50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3f4a54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F4A54u;
    {
        const bool branch_taken_0x3f4a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4a54) {
            ctx->pc = 0x3F4A84u;
            goto label_3f4a84;
        }
    }
    ctx->pc = 0x3F4A5Cu;
    // 0x3f4a5c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3f4a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3f4a60: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F4A60u;
    {
        const bool branch_taken_0x3f4a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f4a60) {
            ctx->pc = 0x3F4A84u;
            goto label_3f4a84;
        }
    }
    ctx->pc = 0x3F4A68u;
    // 0x3f4a68: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F4A68u;
    SET_GPR_U32(ctx, 31, 0x3F4A70u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F4A68u, 0x3F4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4A70u;
label_3f4a70:
    // 0x3f4a70: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x3f4a70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3f4a74: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3f4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3f4a78: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x3f4a78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f4a7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f4a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f4a80: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3f4a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3f4a84:
    // 0x3f4a84: 0x12300028  beq         $s1, $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F4A84u;
    {
        const bool branch_taken_0x3f4a84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x3F4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4A84u;
        // 0x3f4a88: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4a84) {
            ctx->pc = 0x3F4B28u;
            goto label_3f4b28;
        }
    }
    ctx->pc = 0x3F4A8Cu;
    // 0x3f4a8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f4a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4a90: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x3f4a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3f4a94: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f4a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f4a98: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F4A98u;
    {
        const bool branch_taken_0x3f4a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4A98u;
        // 0x3f4a9c: 0x24a200e0  addiu       $v0, $a1, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4a98) {
            ctx->pc = 0x3F4AF4u;
            goto label_3f4af4;
        }
    }
    ctx->pc = 0x3F4AA0u;
label_3f4aa0:
    // 0x3f4aa0: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x3f4aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f4aa4: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x3f4aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f4aa8: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x3f4aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f4aac: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x3f4aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f4ab0: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f4ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f4ab4: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f4ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f4ab8: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x3f4ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f4abc: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x3f4abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f4ac0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3f4ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ac4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3f4ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ac8: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x3f4ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4acc: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x3f4accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ad0: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x3f4ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ad4: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x3f4ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ad8: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x3f4ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4adc: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x3f4adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4ae0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f4ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f4ae4: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F4AE4u;
    {
        const bool branch_taken_0x3f4ae4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4AE4u;
        // 0x3f4ae8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4ae4) {
            ctx->pc = 0x3F4AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f4aa0;
        }
    }
    ctx->pc = 0x3F4AECu;
    // 0x3f4aec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3F4AECu;
    {
        const bool branch_taken_0x3f4aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4aec) {
            ctx->pc = 0x3F4B20u;
            goto label_3f4b20;
        }
    }
    ctx->pc = 0x3F4AF4u;
label_3f4af4:
    // 0x3f4af4: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x3f4af4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f4af8: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x3f4af8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f4afc: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x3f4afcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f4b00: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x3f4b00u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f4b04: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3f4b04u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x3f4b08: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x3f4b08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x3f4b0c: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x3f4b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x3f4b10: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x3f4b10u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x3f4b14: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f4b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f4b18: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F4B18u;
    {
        const bool branch_taken_0x3f4b18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4B18u;
        // 0x3f4b1c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4b18) {
            ctx->pc = 0x3F4AF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f4af4;
        }
    }
    ctx->pc = 0x3F4B20u;
label_3f4b20:
    // 0x3f4b20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f4b24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3f4b24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3f4b28:
    // 0x3f4b28: 0x92420190  lbu         $v0, 0x190($s2)
    ctx->pc = 0x3f4b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x3f4b2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f4b30: 0xa2420190  sb          $v0, 0x190($s2)
    ctx->pc = 0x3f4b30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 400), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f4b34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f4b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3f4b38:
    // 0x3f4b38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f4b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4b3c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f4b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f4b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f4b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4b44: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4B44u;
        // 0x3f4b48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4B4Cu;
    // 0x3f4b4c: 0x0  nop
    ctx->pc = 0x3f4b4cu;
    // NOP
}
