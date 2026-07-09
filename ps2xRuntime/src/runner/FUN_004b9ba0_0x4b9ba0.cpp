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

// Function: FUN_004b9ba0
// Address: 0x4b9ba0 - 0x4b9c10
void FUN_004b9ba0_0x4b9ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9ba0_0x4b9ba0");
#endif

    ctx->pc = 0x4b9ba0u;

    // 0x4b9ba0: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9ba4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4b9ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b9ba8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4b9ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b9bac: 0x8f888bd4  lw          $t0, -0x742C($gp)
    ctx->pc = 0x4b9bacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b9bb0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4b9bb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4b9bb4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x4b9bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x4b9bb8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4b9bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4b9bbc: 0x24426530  addiu       $v0, $v0, 0x6530
    ctx->pc = 0x4b9bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25904));
    // 0x4b9bc0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x4b9bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x4b9bc4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b9bc8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x4b9bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b9bcc: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x4b9bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x4b9bd0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4b9bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4b9bd4: 0x24c66540  addiu       $a2, $a2, 0x6540
    ctx->pc = 0x4b9bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25920));
    // 0x4b9bd8: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x4b9bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x4b9bdc: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x4b9bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x4b9be0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x4b9be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x4b9be4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x4b9be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x4b9be8: 0x24426550  addiu       $v0, $v0, 0x6550
    ctx->pc = 0x4b9be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25936));
    // 0x4b9bec: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x4b9becu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b9bf0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4b9bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4b9bf4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4b9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4b9bf8: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x4b9bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x4b9bfc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x4b9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x4b9c00: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4b9c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4b9c04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4b9c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b9c08: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9C08u;
        // 0x4b9c0c: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9C10u;
}
