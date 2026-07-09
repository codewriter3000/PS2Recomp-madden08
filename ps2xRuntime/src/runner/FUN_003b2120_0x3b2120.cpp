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

// Function: FUN_003b2120
// Address: 0x3b2120 - 0x3b2160
void FUN_003b2120_0x3b2120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2120_0x3b2120");
#endif

    switch (ctx->pc) {
        case 0x3b213cu: goto label_3b213c;
        case 0x3b2144u: goto label_3b2144;
        case 0x3b2154u: goto label_3b2154;
        default: break;
    }

    ctx->pc = 0x3b2120u;

    // 0x3b2120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b2124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2128: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B2128u;
    {
        const bool branch_taken_0x3b2128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2128u;
        // 0x3b212c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2128) {
            ctx->pc = 0x3B214Cu;
            goto label_3b214c;
        }
    }
    ctx->pc = 0x3B2130u;
    // 0x3b2130: 0x8f824500  lw          $v0, 0x4500($gp)
    ctx->pc = 0x3b2130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2134: 0xc0ecb76  jal         func_3B2DD8
    ctx->pc = 0x3B2134u;
    SET_GPR_U32(ctx, 31, 0x3B213Cu);
    ctx->pc = 0x3B2138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2134u;
    // 0x3b2138: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2DD8u, 0x3B2134u, 0x3B213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B213Cu;
label_3b213c:
    // 0x3b213c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B213Cu;
    SET_GPR_U32(ctx, 31, 0x3B2144u);
    ctx->pc = 0x3B2140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B213Cu;
    // 0x3b2140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B213Cu, 0x3B2144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2144u;
label_3b2144:
    // 0x3b2144: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2144u;
    {
        const bool branch_taken_0x3b2144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2144u;
        // 0x3b2148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2144) {
            ctx->pc = 0x3B2158u;
            goto label_3b2158;
        }
    }
    ctx->pc = 0x3B214Cu;
label_3b214c:
    // 0x3b214c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B214Cu;
    SET_GPR_U32(ctx, 31, 0x3B2154u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B214Cu, 0x3B2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2154u;
label_3b2154:
    // 0x3b2154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2158:
    // 0x3b2158: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2158u;
        // 0x3b215c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2160u;
}
