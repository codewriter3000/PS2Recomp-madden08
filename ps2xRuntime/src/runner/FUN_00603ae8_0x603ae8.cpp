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

// Function: FUN_00603ae8
// Address: 0x603ae8 - 0x603b60
void FUN_00603ae8_0x603ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00603ae8_0x603ae8");
#endif

    switch (ctx->pc) {
        case 0x603b00u: goto label_603b00;
        case 0x603b28u: goto label_603b28;
        case 0x603b48u: goto label_603b48;
        case 0x603b50u: goto label_603b50;
        default: break;
    }

    ctx->pc = 0x603ae8u;

    // 0x603ae8: 0x27bdf530  addiu       $sp, $sp, -0xAD0
    ctx->pc = 0x603ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964528));
    // 0x603aec: 0x27a40a80  addiu       $a0, $sp, 0xA80
    ctx->pc = 0x603aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2688));
    // 0x603af0: 0x7fb00ac0  sq          $s0, 0xAC0($sp)
    ctx->pc = 0x603af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2752), GPR_VEC(ctx, 16));
    // 0x603af4: 0xffbf0ab0  sd          $ra, 0xAB0($sp)
    ctx->pc = 0x603af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2736), GPR_U64(ctx, 31));
    // 0x603af8: 0xc1802a0  jal         func_600A80
    ctx->pc = 0x603AF8u;
    SET_GPR_U32(ctx, 31, 0x603B00u);
    ctx->pc = 0x603AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603AF8u;
    // 0x603afc: 0x27a50aa0  addiu       $a1, $sp, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600A80u, 0x603AF8u, 0x603B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603B00u;
label_603b00:
    // 0x603b00: 0x6ba20a87  ldl         $v0, 0xA87($sp)
    ctx->pc = 0x603b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2695); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603b04: 0x6fa20a80  ldr         $v0, 0xA80($sp)
    ctx->pc = 0x603b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2688); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603b08: 0xb3a20a97  sdl         $v0, 0xA97($sp)
    ctx->pc = 0x603b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603b0c: 0xb7a20a90  sdr         $v0, 0xA90($sp)
    ctx->pc = 0x603b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603b10: 0x27b00540  addiu       $s0, $sp, 0x540
    ctx->pc = 0x603b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x603b14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x603b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x603b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603b1c: 0xdfa60a90  ld          $a2, 0xA90($sp)
    ctx->pc = 0x603b1cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
    // 0x603b20: 0xc180e92  jal         func_603A48
    ctx->pc = 0x603B20u;
    SET_GPR_U32(ctx, 31, 0x603B28u);
    ctx->pc = 0x603B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603B20u;
    // 0x603b24: 0xc7ac0aa0  lwc1        $f12, 0xAA0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x603A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603A48u, 0x603B20u, 0x603B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603B28u;
label_603b28:
    // 0x603b28: 0x6ba20a87  ldl         $v0, 0xA87($sp)
    ctx->pc = 0x603b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2695); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603b2c: 0x6fa20a80  ldr         $v0, 0xA80($sp)
    ctx->pc = 0x603b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2688); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603b30: 0xb3a20a97  sdl         $v0, 0xA97($sp)
    ctx->pc = 0x603b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603b34: 0xb7a20a90  sdr         $v0, 0xA90($sp)
    ctx->pc = 0x603b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x603b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603b3c: 0xdfa60a90  ld          $a2, 0xA90($sp)
    ctx->pc = 0x603b3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
    // 0x603b40: 0xc180ab8  jal         func_602AE0
    ctx->pc = 0x603B40u;
    SET_GPR_U32(ctx, 31, 0x603B48u);
    ctx->pc = 0x603B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603B40u;
    // 0x603b44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x602AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x602AE0u, 0x603B40u, 0x603B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603B48u;
label_603b48:
    // 0x603b48: 0xc180d46  jal         func_603518
    ctx->pc = 0x603B48u;
    SET_GPR_U32(ctx, 31, 0x603B50u);
    ctx->pc = 0x603B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603B48u;
    // 0x603b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x603518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603518u, 0x603B48u, 0x603B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603B50u;
label_603b50:
    // 0x603b50: 0x7bb00ac0  lq          $s0, 0xAC0($sp)
    ctx->pc = 0x603b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2752)));
    // 0x603b54: 0xdfbf0ab0  ld          $ra, 0xAB0($sp)
    ctx->pc = 0x603b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2736)));
    // 0x603b58: 0x3e00008  jr          $ra
    ctx->pc = 0x603B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x603B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603B58u;
        // 0x603b5c: 0x27bd0ad0  addiu       $sp, $sp, 0xAD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x603B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x603B60u;
}
