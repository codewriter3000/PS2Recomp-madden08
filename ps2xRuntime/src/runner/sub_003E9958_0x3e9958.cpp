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

// Function: sub_003E9958
// Address: 0x3e9958 - 0x3e9980
void sub_003E9958_0x3e9958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9958_0x3e9958");
#endif

    ctx->pc = 0x3e9958u;

    // 0x3e9958: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9958u;
    {
        const bool branch_taken_0x3e9958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9958) {
            ctx->pc = 0x3E996Cu;
            goto label_3e996c;
        }
    }
    ctx->pc = 0x3E9960u;
    // 0x3e9960: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e9960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e9964: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9964u;
    {
        const bool branch_taken_0x3e9964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9964) {
            ctx->pc = 0x3E9974u;
            goto label_3e9974;
        }
    }
    ctx->pc = 0x3E996Cu;
label_3e996c:
    // 0x3e996c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E996Cu;
        // 0x3e9970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E996Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9974u;
label_3e9974:
    // 0x3e9974: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9974u;
        // 0x3e9978: 0x8c8200dc  lw          $v0, 0xDC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E997Cu;
    // 0x3e997c: 0x0  nop
    ctx->pc = 0x3e997cu;
    // NOP
}
