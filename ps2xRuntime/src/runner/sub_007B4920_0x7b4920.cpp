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

// Function: sub_007B4920
// Address: 0x7b4920 - 0x7b4968
void sub_007B4920_0x7b4920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4920_0x7b4920");
#endif

    switch (ctx->pc) {
        case 0x7b4940u: goto label_7b4940;
        default: break;
    }

    ctx->pc = 0x7b4920u;

    // 0x7b4920: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7b4920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7b4924: 0x8c840030  lw          $a0, 0x30($a0)
    ctx->pc = 0x7b4924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x7b4928: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B4928u;
    {
        const bool branch_taken_0x7b4928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7B492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4928u;
        // 0x7b492c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4928) {
            ctx->pc = 0x7B495Cu;
            goto label_7b495c;
        }
    }
    ctx->pc = 0x7B4930u;
    // 0x7b4930: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b4930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b4934: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B4934u;
    {
        const bool branch_taken_0x7b4934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7b4934) {
            ctx->pc = 0x7B495Cu;
            goto label_7b495c;
        }
    }
    ctx->pc = 0x7B493Cu;
    // 0x7b493c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7b493cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7b4940:
    // 0x7b4940: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b4940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b4944: 0x0  nop
    ctx->pc = 0x7b4944u;
    // NOP
    // 0x7b4948: 0x0  nop
    ctx->pc = 0x7b4948u;
    // NOP
    // 0x7b494c: 0x0  nop
    ctx->pc = 0x7b494cu;
    // NOP
    // 0x7b4950: 0x0  nop
    ctx->pc = 0x7b4950u;
    // NOP
    // 0x7b4954: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B4954u;
    {
        const bool branch_taken_0x7b4954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7b4954) {
            ctx->pc = 0x7B4958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4954u;
            // 0x7b4958: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4940;
        }
    }
    ctx->pc = 0x7B495Cu;
label_7b495c:
    // 0x7b495c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B495Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B495Cu;
        // 0x7b4960: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B495Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4964u;
    // 0x7b4964: 0x0  nop
    ctx->pc = 0x7b4964u;
    // NOP
}
