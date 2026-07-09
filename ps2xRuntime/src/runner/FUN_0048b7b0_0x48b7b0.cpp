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

// Function: FUN_0048b7b0
// Address: 0x48b7b0 - 0x48b7fc
void FUN_0048b7b0_0x48b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b7b0_0x48b7b0");
#endif

    switch (ctx->pc) {
        case 0x48b7d8u: goto label_48b7d8;
        case 0x48b7e0u: goto label_48b7e0;
        case 0x48b7ecu: goto label_48b7ec;
        default: break;
    }

    ctx->pc = 0x48b7b0u;

    // 0x48b7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48b7b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48b7b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48b7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48b7bc: 0x244760b0  addiu       $a3, $v0, 0x60B0
    ctx->pc = 0x48b7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24752));
    // 0x48b7c0: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x48b7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x48b7c4: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x48b7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x48b7c8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x48b7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x48b7cc: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x48b7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x48b7d0: 0xc1f58e6  jal         func_7D6398
    ctx->pc = 0x48B7D0u;
    SET_GPR_U32(ctx, 31, 0x48B7D8u);
    ctx->pc = 0x48B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7D0u;
    // 0x48b7d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6398u, 0x48B7D0u, 0x48B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7D8u;
label_48b7d8:
    // 0x48b7d8: 0xc1f68e8  jal         func_7DA3A0
    ctx->pc = 0x48B7D8u;
    SET_GPR_U32(ctx, 31, 0x48B7E0u);
    ctx->pc = 0x48B7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7D8u;
    // 0x48b7dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA3A0u, 0x48B7D8u, 0x48B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7E0u;
label_48b7e0:
    // 0x48b7e0: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x48b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x48b7e4: 0xc1f5978  jal         func_7D65E0
    ctx->pc = 0x48B7E4u;
    SET_GPR_U32(ctx, 31, 0x48B7ECu);
    ctx->pc = 0x48B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B7E4u;
    // 0x48b7e8: 0x248417c8  addiu       $a0, $a0, 0x17C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E0u, 0x48B7E4u, 0x48B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B7ECu;
label_48b7ec:
    // 0x48b7ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48b7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48b7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B7F4u;
        // 0x48b7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B7FCu;
}
