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

// Function: sub_00522BC8
// Address: 0x522bc8 - 0x522bf0
void sub_00522BC8_0x522bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522BC8_0x522bc8");
#endif

    ctx->pc = 0x522bc8u;

    // 0x522bc8: 0x8c820094  lw          $v0, 0x94($a0)
    ctx->pc = 0x522bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x522bcc: 0xac8500a8  sw          $a1, 0xA8($a0)
    ctx->pc = 0x522bccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 5));
    // 0x522bd0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x522bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x522bd4: 0xac8600ac  sw          $a2, 0xAC($a0)
    ctx->pc = 0x522bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 6));
    // 0x522bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x522BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522BD8u;
        // 0x522bdc: 0xac820094  sw          $v0, 0x94($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522BE0u;
    // 0x522be0: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x522be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x522be4: 0x0  nop
    ctx->pc = 0x522be4u;
    // NOP
    // 0x522be8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x522be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x522bec: 0x0  nop
    ctx->pc = 0x522becu;
    // NOP
}
