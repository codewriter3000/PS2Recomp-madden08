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

// Function: FUN_0045c070
// Address: 0x45c070 - 0x45c0a0
void FUN_0045c070_0x45c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c070_0x45c070");
#endif

    switch (ctx->pc) {
        case 0x45c094u: goto label_45c094;
        default: break;
    }

    ctx->pc = 0x45c070u;

    // 0x45c070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45c074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c078: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x45c078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x45c07c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x45c07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x45c080: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x45c080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x45c084: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x45c084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c088: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45c088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c08c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C08Cu;
    SET_GPR_U32(ctx, 31, 0x45C094u);
    ctx->pc = 0x45C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C08Cu;
    // 0x45c090: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C08Cu, 0x45C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C094u;
label_45c094:
    // 0x45c094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c098: 0x3e00008  jr          $ra
    ctx->pc = 0x45C098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C098u;
        // 0x45c09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C0A0u;
}
