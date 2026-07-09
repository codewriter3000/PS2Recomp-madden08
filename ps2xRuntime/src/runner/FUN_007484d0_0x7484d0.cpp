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

// Function: FUN_007484d0
// Address: 0x7484d0 - 0x748508
void FUN_007484d0_0x7484d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007484d0_0x7484d0");
#endif

    switch (ctx->pc) {
        case 0x7484d0u: goto label_7484d0;
        case 0x7484d4u: goto label_7484d4;
        case 0x7484d8u: goto label_7484d8;
        case 0x7484dcu: goto label_7484dc;
        case 0x7484e0u: goto label_7484e0;
        case 0x7484e4u: goto label_7484e4;
        case 0x7484e8u: goto label_7484e8;
        case 0x7484ecu: goto label_7484ec;
        case 0x7484f0u: goto label_7484f0;
        case 0x7484f4u: goto label_7484f4;
        case 0x7484f8u: goto label_7484f8;
        case 0x7484fcu: goto label_7484fc;
        case 0x748500u: goto label_748500;
        case 0x748504u: goto label_748504;
        default: break;
    }

    ctx->pc = 0x7484d0u;

label_7484d0:
    // 0x7484d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7484d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7484d4:
    // 0x7484d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7484d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7484d8:
    // 0x7484d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7484d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7484dc:
    // 0x7484dc: 0xc1d2118  jal         func_748460
label_7484e0:
    if (ctx->pc == 0x7484E0u) {
        ctx->pc = 0x7484E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484DCu;
        // 0x7484e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7484E4u;
        goto label_7484e4;
    }
    ctx->pc = 0x7484DCu;
    SET_GPR_U32(ctx, 31, 0x7484E4u);
    ctx->pc = 0x7484E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7484DCu;
    // 0x7484e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748460u, 0x7484DCu, 0x7484E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7484E4u;
label_7484e4:
    // 0x7484e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7484e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7484e8:
    // 0x7484e8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7484e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7484ec:
    // 0x7484ec: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7484ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7484f0:
    // 0x7484f0: 0x60f809  jalr        $v1
label_7484f4:
    if (ctx->pc == 0x7484F4u) {
        ctx->pc = 0x7484F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484F0u;
        // 0x7484f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7484F8u;
        goto label_7484f8;
    }
    ctx->pc = 0x7484F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7484F8u);
        ctx->pc = 0x7484F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484F0u;
        // 0x7484f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7484F0u, 0x7484F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7484F8u;
label_7484f8:
    // 0x7484f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7484f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7484fc:
    // 0x7484fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7484fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748500:
    // 0x748500: 0x3e00008  jr          $ra
label_748504:
    if (ctx->pc == 0x748504u) {
        ctx->pc = 0x748504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748500u;
        // 0x748504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748508u;
        goto label_fallthrough_0x748500;
    }
    ctx->pc = 0x748500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748500u;
        // 0x748504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x748500:
    ctx->pc = 0x748508u;
}
