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

// Function: FUN_004b98d8
// Address: 0x4b98d8 - 0x4b9920
void FUN_004b98d8_0x4b98d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b98d8_0x4b98d8");
#endif

    switch (ctx->pc) {
        case 0x4b9910u: goto label_4b9910;
        default: break;
    }

    ctx->pc = 0x4b98d8u;

    // 0x4b98d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b98dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4b98dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b98e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b98e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b98e4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4b98e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4b98e8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4b98e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4b98ec: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x4b98ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b98f0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x4b98f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b98f4: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4b98f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b98f8: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x4b98f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b98fc: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x4b98fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x4b9900: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x4b9900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x4b9904: 0x3012  mflo        $a2
    ctx->pc = 0x4b9904u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4b9908: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x4B9908u;
    SET_GPR_U32(ctx, 31, 0x4B9910u);
    ctx->pc = 0x4B990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9908u;
    // 0x4b990c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4B9908u, 0x4B9910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9910u;
label_4b9910:
    // 0x4b9910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b9914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b9918: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9918u;
        // 0x4b991c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9920u;
}
