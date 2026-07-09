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

// Function: FUN_0078a158
// Address: 0x78a158 - 0x78a188
void FUN_0078a158_0x78a158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a158_0x78a158");
#endif

    ctx->pc = 0x78a158u;

    // 0x78a158: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x78a158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x78a15c: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x78a15cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x78a160: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78a160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78a164: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x78a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x78a168: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78A168u;
    {
        const bool branch_taken_0x78a168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a168) {
            ctx->pc = 0x78A16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A168u;
            // 0x78a16c: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A170u;
            goto label_78a170;
        }
    }
    ctx->pc = 0x78A170u;
label_78a170:
    // 0x78a170: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x78a170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x78a174: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a178: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x78a178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x78a17c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x78a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x78a180: 0x3e00008  jr          $ra
    ctx->pc = 0x78A180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A180u;
        // 0x78a184: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A188u;
}
