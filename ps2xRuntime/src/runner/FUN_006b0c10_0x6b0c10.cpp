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

// Function: FUN_006b0c10
// Address: 0x6b0c10 - 0x6b0d50
void FUN_006b0c10_0x6b0c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b0c10_0x6b0c10");
#endif

    switch (ctx->pc) {
        case 0x6b0c38u: goto label_6b0c38;
        case 0x6b0c44u: goto label_6b0c44;
        case 0x6b0c54u: goto label_6b0c54;
        case 0x6b0c6cu: goto label_6b0c6c;
        case 0x6b0c7cu: goto label_6b0c7c;
        default: break;
    }

    ctx->pc = 0x6b0c10u;

    // 0x6b0c10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b0c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b0c14: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0c18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b0c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b0c1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b0c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0c20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b0c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b0c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b0c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0c28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6b0c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6b0c2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b0c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0c30: 0xc1ac4ee  jal         func_6B13B8
    ctx->pc = 0x6B0C30u;
    SET_GPR_U32(ctx, 31, 0x6B0C38u);
    ctx->pc = 0x6B0C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0C30u;
    // 0x6b0c34: 0x8c440058  lw          $a0, 0x58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B13B8u, 0x6B0C30u, 0x6B0C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0C38u;
label_6b0c38:
    // 0x6b0c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b0c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0c3c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B0C3Cu;
    SET_GPR_U32(ctx, 31, 0x6B0C44u);
    ctx->pc = 0x6B0C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0C3Cu;
    // 0x6b0c40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B0C3Cu, 0x6B0C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0C44u;
label_6b0c44:
    // 0x6b0c44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B0C44u;
    {
        const bool branch_taken_0x6b0c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0C44u;
        // 0x6b0c48: 0x8f82b880  lw          $v0, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0c44) {
            ctx->pc = 0x6B0C60u;
            goto label_6b0c60;
        }
    }
    ctx->pc = 0x6B0C4Cu;
    // 0x6b0c4c: 0xc1bbf08  jal         func_6EFC20
    ctx->pc = 0x6B0C4Cu;
    SET_GPR_U32(ctx, 31, 0x6B0C54u);
    ctx->pc = 0x6B0C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0C4Cu;
    // 0x6b0c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC20u, 0x6B0C4Cu, 0x6B0C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0C54u;
label_6b0c54:
    // 0x6b0c54: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6B0C54u;
    {
        const bool branch_taken_0x6b0c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0C54u;
        // 0x6b0c58: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0c54) {
            ctx->pc = 0x6B0CECu;
            goto label_6b0cec;
        }
    }
    ctx->pc = 0x6B0C5Cu;
    // 0x6b0c5c: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
label_6b0c60:
    // 0x6b0c60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b0c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0c64: 0xc1ac354  jal         func_6B0D50
    ctx->pc = 0x6B0C64u;
    SET_GPR_U32(ctx, 31, 0x6B0C6Cu);
    ctx->pc = 0x6B0C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0C64u;
    // 0x6b0c68: 0x8c440058  lw          $a0, 0x58($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0D50u, 0x6B0C64u, 0x6B0C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0C6Cu;
label_6b0c6c:
    // 0x6b0c6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B0C6Cu;
    {
        const bool branch_taken_0x6b0c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0C6Cu;
        // 0x6b0c70: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0c6c) {
            ctx->pc = 0x6B0C84u;
            goto label_6b0c84;
        }
    }
    ctx->pc = 0x6B0C74u;
    // 0x6b0c74: 0xc1ac194  jal         func_6B0650
    ctx->pc = 0x6B0C74u;
    SET_GPR_U32(ctx, 31, 0x6B0C7Cu);
    ctx->pc = 0x6B0650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0650u, 0x6B0C74u, 0x6B0C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0C7Cu;
label_6b0c7c:
    // 0x6b0c7c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6B0C7Cu;
    {
        const bool branch_taken_0x6b0c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0C7Cu;
        // 0x6b0c80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0c7c) {
            ctx->pc = 0x6B0D3Cu;
            goto label_6b0d3c;
        }
    }
    ctx->pc = 0x6B0C84u;
label_6b0c84:
    // 0x6b0c84: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b0c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b0c88: 0x24464288  addiu       $a2, $v0, 0x4288
    ctx->pc = 0x6b0c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17032));
    // 0x6b0c8c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b0c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b0c90: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b0c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b0c94: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b0c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b0c98: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b0c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b0c9c: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b0c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b0ca0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b0ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b0ca4: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6b0ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0ca8: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6b0ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0cac: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x6b0cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0cb0: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x6b0cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0cb4: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x6b0cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0cb8: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x6b0cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0cbc: 0x88c3001b  lwl         $v1, 0x1B($a2)
    ctx->pc = 0x6b0cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6b0cc0: 0x98c30018  lwr         $v1, 0x18($a2)
    ctx->pc = 0x6b0cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6b0cc4: 0x80c4001c  lb          $a0, 0x1C($a2)
    ctx->pc = 0x6b0cc4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8E42A4u));
    // 0x6b0cc8: 0x80c5001d  lb          $a1, 0x1D($a2)
    ctx->pc = 0x6b0cc8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E42A5u));
    // 0x6b0ccc: 0xaa03001b  swl         $v1, 0x1B($s0)
    ctx->pc = 0x6b0cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b0cd0: 0xba030018  swr         $v1, 0x18($s0)
    ctx->pc = 0x6b0cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b0cd4: 0xa204001c  sb          $a0, 0x1C($s0)
    ctx->pc = 0x6b0cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b0cd8: 0xa205001d  sb          $a1, 0x1D($s0)
    ctx->pc = 0x6b0cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b0cdc: 0x80c3001e  lb          $v1, 0x1E($a2)
    ctx->pc = 0x6b0cdcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E42A6u));
    // 0x6b0ce0: 0xa203001e  sb          $v1, 0x1E($s0)
    ctx->pc = 0x6b0ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0ce4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6B0CE4u;
    {
        const bool branch_taken_0x6b0ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0CE4u;
        // 0x6b0ce8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0ce4) {
            ctx->pc = 0x6B0D3Cu;
            goto label_6b0d3c;
        }
    }
    ctx->pc = 0x6B0CECu;
label_6b0cec:
    // 0x6b0cec: 0x244642a8  addiu       $a2, $v0, 0x42A8
    ctx->pc = 0x6b0cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17064));
    // 0x6b0cf0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b0cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b0cf4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b0cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b0cf8: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6b0cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b0cfc: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6b0cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b0d00: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b0d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b0d04: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b0d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b0d08: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6b0d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d0c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6b0d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d10: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x6b0d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d14: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x6b0d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d18: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x6b0d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d1c: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x6b0d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0d20: 0x80c30018  lb          $v1, 0x18($a2)
    ctx->pc = 0x6b0d20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6b0d24: 0x80c40019  lb          $a0, 0x19($a2)
    ctx->pc = 0x6b0d24u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 25)));
    // 0x6b0d28: 0x80c5001a  lb          $a1, 0x1A($a2)
    ctx->pc = 0x6b0d28u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x6b0d2c: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x6b0d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0d30: 0xa2040019  sb          $a0, 0x19($s0)
    ctx->pc = 0x6b0d30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b0d34: 0xa205001a  sb          $a1, 0x1A($s0)
    ctx->pc = 0x6b0d34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b0d38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6b0d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6b0d3c:
    // 0x6b0d3c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b0d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b0d40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b0d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b0d44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6b0d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b0d48: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0D48u;
        // 0x6b0d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0D50u;
}
