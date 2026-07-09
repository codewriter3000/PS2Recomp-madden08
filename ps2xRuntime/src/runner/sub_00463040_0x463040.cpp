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

// Function: sub_00463040
// Address: 0x463040 - 0x463078
void sub_00463040_0x463040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00463040_0x463040");
#endif

    switch (ctx->pc) {
        case 0x463054u: goto label_463054;
        default: break;
    }

    ctx->pc = 0x463040u;

    // 0x463040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x463040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x463044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x463044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x463048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46304c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x46304Cu;
    SET_GPR_U32(ctx, 31, 0x463054u);
    ctx->pc = 0x463050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46304Cu;
    // 0x463050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x46304Cu, 0x463054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463054u;
label_463054:
    // 0x463054: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x463058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x463058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46305c: 0x24636520  addiu       $v1, $v1, 0x6520
    ctx->pc = 0x46305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25888));
    // 0x463060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x463064: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x463064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x463068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x463068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46306c: 0x3e00008  jr          $ra
    ctx->pc = 0x46306Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46306Cu;
        // 0x463070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46306Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463074u;
    // 0x463074: 0x0  nop
    ctx->pc = 0x463074u;
    // NOP
}
