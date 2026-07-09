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

// Function: sub_00346310
// Address: 0x346310 - 0x346358
void sub_00346310_0x346310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346310_0x346310");
#endif

    ctx->pc = 0x346310u;

    // 0x346310: 0xc71818  mult        $v1, $a2, $a3
    ctx->pc = 0x346310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x346314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x346314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346318: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x346318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x34631c: 0xac8600e4  sw          $a2, 0xE4($a0)
    ctx->pc = 0x34631cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 6));
    // 0x346320: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346324: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x346324u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x346328: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x346328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x34632c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x34632cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x346330: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x346330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x346334: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x346334u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x346338: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x346338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x34633c: 0xac8500d0  sw          $a1, 0xD0($a0)
    ctx->pc = 0x34633cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 5));
    // 0x346340: 0xac8700d4  sw          $a3, 0xD4($a0)
    ctx->pc = 0x346340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 7));
    // 0x346344: 0xac8000c0  sw          $zero, 0xC0($a0)
    ctx->pc = 0x346344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 0));
    // 0x346348: 0xac8000c8  sw          $zero, 0xC8($a0)
    ctx->pc = 0x346348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 0));
    // 0x34634c: 0x3e00008  jr          $ra
    ctx->pc = 0x34634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34634Cu;
        // 0x346350: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34634Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346354u;
    // 0x346354: 0x0  nop
    ctx->pc = 0x346354u;
    // NOP
}
