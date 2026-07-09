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

// Function: sub_00249DB0
// Address: 0x249db0 - 0x249ee0
void sub_00249DB0_0x249db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249DB0_0x249db0");
#endif

    switch (ctx->pc) {
        case 0x249e38u: goto label_249e38;
        case 0x249e60u: goto label_249e60;
        case 0x249e7cu: goto label_249e7c;
        case 0x249e94u: goto label_249e94;
        case 0x249e9cu: goto label_249e9c;
        case 0x249eb0u: goto label_249eb0;
        case 0x249ec4u: goto label_249ec4;
        case 0x249eccu: goto label_249ecc;
        default: break;
    }

    ctx->pc = 0x249db0u;

    // 0x249db0: 0x3e00008  jr          $ra
    ctx->pc = 0x249DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249DB0u;
        // 0x249db4: 0x8f82e4b0  lw          $v0, -0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249DB8u;
    // 0x249db8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x249db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x249dbc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x249dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x249dc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x249dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x249dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x249dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x249dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249dcc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x249dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x249dd0: 0x27a40025  addiu       $a0, $sp, 0x25
    ctx->pc = 0x249dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
    // 0x249dd4: 0x244908e8  addiu       $t1, $v0, 0x8E8
    ctx->pc = 0x249dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2280));
    // 0x249dd8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x249dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x249ddc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x249ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x249de0: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x249de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x249de4: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x249de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x249de8: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x249de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x249dec: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x249decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x249df0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x249df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249df4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x249df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249df8: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x249df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249dfc: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x249dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249e00: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x249e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249e04: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x249e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249e08: 0x6923001f  ldl         $v1, 0x1F($t1)
    ctx->pc = 0x249e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x249e0c: 0x6d230018  ldr         $v1, 0x18($t1)
    ctx->pc = 0x249e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x249e10: 0x89270023  lwl         $a3, 0x23($t1)
    ctx->pc = 0x249e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x249e14: 0x99270020  lwr         $a3, 0x20($t1)
    ctx->pc = 0x249e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x249e18: 0x81280024  lb          $t0, 0x24($t1)
    ctx->pc = 0x249e18u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15090Cu));
    // 0x249e1c: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x249e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249e20: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x249e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x249e24: 0xaba70023  swl         $a3, 0x23($sp)
    ctx->pc = 0x249e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x249e28: 0xbba70020  swr         $a3, 0x20($sp)
    ctx->pc = 0x249e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x249e2c: 0xa3a80024  sb          $t0, 0x24($sp)
    ctx->pc = 0x249e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x249e30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x249E30u;
    SET_GPR_U32(ctx, 31, 0x249E38u);
    ctx->pc = 0x249E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E30u;
    // 0x249e34: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x249E30u, 0x249E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E38u;
label_249e38:
    // 0x249e38: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x249E38u;
    {
        const bool branch_taken_0x249e38 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x249E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E38u;
        // 0x249e3c: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e38) {
            ctx->pc = 0x249E84u;
            goto label_249e84;
        }
    }
    ctx->pc = 0x249E40u;
    // 0x249e40: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x249E40u;
    {
        const bool branch_taken_0x249e40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x249E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249E40u;
        // 0x249e44: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249e40) {
            ctx->pc = 0x249E68u;
            goto label_249e68;
        }
    }
    ctx->pc = 0x249E48u;
    // 0x249e48: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x249e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x249e4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e50: 0x24c60910  addiu       $a2, $a2, 0x910
    ctx->pc = 0x249e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2320));
    // 0x249e54: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x249e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x249e58: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x249E58u;
    SET_GPR_U32(ctx, 31, 0x249E60u);
    ctx->pc = 0x249E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E58u;
    // 0x249e5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x249E58u, 0x249E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E60u;
label_249e60:
    // 0x249e60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x249E60u;
    {
        const bool branch_taken_0x249e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249e60) {
            ctx->pc = 0x249E94u;
            goto label_249e94;
        }
    }
    ctx->pc = 0x249E68u;
label_249e68:
    // 0x249e68: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x249e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x249e6c: 0x24c60938  addiu       $a2, $a2, 0x938
    ctx->pc = 0x249e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2360));
    // 0x249e70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e74: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x249E74u;
    SET_GPR_U32(ctx, 31, 0x249E7Cu);
    ctx->pc = 0x249E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E74u;
    // 0x249e78: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x249E74u, 0x249E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E7Cu;
label_249e7c:
    // 0x249e7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x249E7Cu;
    {
        const bool branch_taken_0x249e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249e7c) {
            ctx->pc = 0x249E94u;
            goto label_249e94;
        }
    }
    ctx->pc = 0x249E84u;
label_249e84:
    // 0x249e84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e88: 0x24c60960  addiu       $a2, $a2, 0x960
    ctx->pc = 0x249e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2400));
    // 0x249e8c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x249E8Cu;
    SET_GPR_U32(ctx, 31, 0x249E94u);
    ctx->pc = 0x249E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E8Cu;
    // 0x249e90: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x249E8Cu, 0x249E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E94u;
label_249e94:
    // 0x249e94: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x249E94u;
    SET_GPR_U32(ctx, 31, 0x249E9Cu);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x249E94u, 0x249E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E9Cu;
label_249e9c:
    // 0x249e9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249ea0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x249EA0u;
    {
        const bool branch_taken_0x249ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x249EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EA0u;
        // 0x249ea4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ea0) {
            ctx->pc = 0x249EB4u;
            goto label_249eb4;
        }
    }
    ctx->pc = 0x249EA8u;
    // 0x249ea8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x249EA8u;
    SET_GPR_U32(ctx, 31, 0x249EB0u);
    ctx->pc = 0x249EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249EA8u;
    // 0x249eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x249EA8u, 0x249EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249EB0u;
label_249eb0:
    // 0x249eb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x249eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_249eb4:
    // 0x249eb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249eb8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x249eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249ebc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x249EBCu;
    SET_GPR_U32(ctx, 31, 0x249EC4u);
    ctx->pc = 0x249EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249EBCu;
    // 0x249ec0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x249EBCu, 0x249EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249EC4u;
label_249ec4:
    // 0x249ec4: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x249EC4u;
    SET_GPR_U32(ctx, 31, 0x249ECCu);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x249EC4u, 0x249ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249ECCu;
label_249ecc:
    // 0x249ecc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x249eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x249ed0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ed4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x249ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x249ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249ED8u;
        // 0x249edc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249EE0u;
}
