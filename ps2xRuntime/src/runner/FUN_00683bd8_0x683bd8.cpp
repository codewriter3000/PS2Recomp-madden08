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

// Function: FUN_00683bd8
// Address: 0x683bd8 - 0x683ca0
void FUN_00683bd8_0x683bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683bd8_0x683bd8");
#endif

    switch (ctx->pc) {
        case 0x683c44u: goto label_683c44;
        case 0x683c58u: goto label_683c58;
        case 0x683c70u: goto label_683c70;
        case 0x683c84u: goto label_683c84;
        default: break;
    }

    ctx->pc = 0x683bd8u;

    // 0x683bd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x683bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x683bdc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x683bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x683be0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x683be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x683be4: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x683be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x683be8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x683be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x683bec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x683becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683bf0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x683bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x683bf4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x683bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683bf8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x683bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x683bfc: 0x37a4000f  ori         $a0, $sp, 0xF
    ctx->pc = 0x683bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)15);
    // 0x683c00: 0x24499ee0  addiu       $t1, $v0, -0x6120
    ctx->pc = 0x683c00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942432));
    // 0x683c04: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x683c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x683c08: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x683c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x683c0c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x683c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x683c10: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x683c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x683c14: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x683c14u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8D9EECu));
    // 0x683c18: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x683c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x683c1c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x683c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x683c20: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x683c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x683c24: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x683c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x683c28: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x683c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x683c2c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x683c2cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8D9EEDu));
    // 0x683c30: 0x8127000e  lb          $a3, 0xE($t1)
    ctx->pc = 0x683c30u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8D9EEEu));
    // 0x683c34: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x683c34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x683c38: 0xa3a7000e  sb          $a3, 0xE($sp)
    ctx->pc = 0x683c38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x683c3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x683C3Cu;
    SET_GPR_U32(ctx, 31, 0x683C44u);
    ctx->pc = 0x683C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683C3Cu;
    // 0x683c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x683C3Cu, 0x683C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683C44u;
label_683c44:
    // 0x683c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x683c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x683c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c50: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x683C50u;
    SET_GPR_U32(ctx, 31, 0x683C58u);
    ctx->pc = 0x683C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683C50u;
    // 0x683c54: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x683C50u, 0x683C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683C58u;
label_683c58:
    // 0x683c58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x683c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x683c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c64: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x683c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x683c68: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x683C68u;
    SET_GPR_U32(ctx, 31, 0x683C70u);
    ctx->pc = 0x683C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683C68u;
    // 0x683c6c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x683C68u, 0x683C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683C70u;
label_683c70:
    // 0x683c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x683c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x683c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x683c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c7c: 0xc1a0f28  jal         func_683CA0
    ctx->pc = 0x683C7Cu;
    SET_GPR_U32(ctx, 31, 0x683C84u);
    ctx->pc = 0x683C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683C7Cu;
    // 0x683c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683CA0u, 0x683C7Cu, 0x683C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683C84u;
label_683c84:
    // 0x683c84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x683c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683c88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x683c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x683c8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x683c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x683c90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x683c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x683c94: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x683c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x683c98: 0x3e00008  jr          $ra
    ctx->pc = 0x683C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683C98u;
        // 0x683c9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683CA0u;
}
