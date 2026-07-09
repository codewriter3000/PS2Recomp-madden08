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

// Function: sub_0078B678
// Address: 0x78b678 - 0x78b6b8
void sub_0078B678_0x78b678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078B678_0x78b678");
#endif

    switch (ctx->pc) {
        case 0x78b6acu: goto label_78b6ac;
        default: break;
    }

    ctx->pc = 0x78b678u;

label_78b678:
    // 0x78b678: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x78b678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x78b67c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78B67Cu;
    {
        const bool branch_taken_0x78b67c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78b67c) {
            ctx->pc = 0x78B690u;
            goto label_78b690;
        }
    }
    ctx->pc = 0x78B684u;
    // 0x78b684: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x78B684u;
    {
        const bool branch_taken_0x78b684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B684u;
        // 0x78b688: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b684) {
            ctx->pc = 0x78B690u;
            goto label_78b690;
        }
    }
    ctx->pc = 0x78B68Cu;
    // 0x78b68c: 0xac405468  sw          $zero, 0x5468($v0)
    ctx->pc = 0x78b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 21608), GPR_U32(ctx, 0));
label_78b690:
    // 0x78b690: 0x3e00008  jr          $ra
    ctx->pc = 0x78B690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B698u;
    // 0x78b698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78b69c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78b6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78b6a4: 0xc1e2d9e  jal         func_78B678
    ctx->pc = 0x78B6A4u;
    SET_GPR_U32(ctx, 31, 0x78B6ACu);
    ctx->pc = 0x78B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78B6A4u;
    // 0x78b6a8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B678u;
    goto label_78b678;
    ctx->pc = 0x78B6ACu;
label_78b6ac:
    // 0x78b6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78b6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x78B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B6B0u;
        // 0x78b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B6B8u;
}
