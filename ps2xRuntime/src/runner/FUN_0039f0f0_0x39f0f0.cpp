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

// Function: FUN_0039f0f0
// Address: 0x39f0f0 - 0x39f130
void FUN_0039f0f0_0x39f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f0f0_0x39f0f0");
#endif

    switch (ctx->pc) {
        case 0x39f10cu: goto label_39f10c;
        case 0x39f114u: goto label_39f114;
        case 0x39f124u: goto label_39f124;
        default: break;
    }

    ctx->pc = 0x39f0f0u;

    // 0x39f0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f0f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f0f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39F0F8u;
    {
        const bool branch_taken_0x39f0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F0F8u;
        // 0x39f0fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f0f8) {
            ctx->pc = 0x39F11Cu;
            goto label_39f11c;
        }
    }
    ctx->pc = 0x39F100u;
    // 0x39f100: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39f104: 0xc0e2960  jal         func_38A580
    ctx->pc = 0x39F104u;
    SET_GPR_U32(ctx, 31, 0x39F10Cu);
    ctx->pc = 0x39F108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F104u;
    // 0x39f108: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A580u, 0x39F104u, 0x39F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F10Cu;
label_39f10c:
    // 0x39f10c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39F10Cu;
    SET_GPR_U32(ctx, 31, 0x39F114u);
    ctx->pc = 0x39F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F10Cu;
    // 0x39f110: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39F10Cu, 0x39F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F114u;
label_39f114:
    // 0x39f114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F114u;
    {
        const bool branch_taken_0x39f114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F114u;
        // 0x39f118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f114) {
            ctx->pc = 0x39F128u;
            goto label_39f128;
        }
    }
    ctx->pc = 0x39F11Cu;
label_39f11c:
    // 0x39f11c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F11Cu;
    SET_GPR_U32(ctx, 31, 0x39F124u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F11Cu, 0x39F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F124u;
label_39f124:
    // 0x39f124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f128:
    // 0x39f128: 0x3e00008  jr          $ra
    ctx->pc = 0x39F128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F128u;
        // 0x39f12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F130u;
}
