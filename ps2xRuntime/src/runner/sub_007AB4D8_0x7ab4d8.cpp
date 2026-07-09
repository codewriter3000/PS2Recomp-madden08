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

// Function: sub_007AB4D8
// Address: 0x7ab4d8 - 0x7ab510
void sub_007AB4D8_0x7ab4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB4D8_0x7ab4d8");
#endif

    switch (ctx->pc) {
        case 0x7ab500u: goto label_7ab500;
        default: break;
    }

    ctx->pc = 0x7ab4d8u;

    // 0x7ab4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ab4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ab4dc: 0x8f831a2c  lw          $v1, 0x1A2C($gp)
    ctx->pc = 0x7ab4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6700)));
    // 0x7ab4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab4e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ab4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ab4e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7ab4e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ab4ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AB4ECu;
    {
        const bool branch_taken_0x7ab4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB4ECu;
        // 0x7ab4f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab4ec) {
            ctx->pc = 0x7AB500u;
            goto label_7ab500;
        }
    }
    ctx->pc = 0x7AB4F4u;
    // 0x7ab4f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7ab4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab4f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7AB4F8u;
    SET_GPR_U32(ctx, 31, 0x7AB500u);
    ctx->pc = 0x7AB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB4F8u;
    // 0x7ab4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7AB4F8u, 0x7AB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB500u;
label_7ab500:
    // 0x7ab500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab504: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB504u;
        // 0x7ab508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB50Cu;
    // 0x7ab50c: 0x0  nop
    ctx->pc = 0x7ab50cu;
    // NOP
}
