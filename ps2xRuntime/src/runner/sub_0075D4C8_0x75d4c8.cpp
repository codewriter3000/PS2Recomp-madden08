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

// Function: sub_0075D4C8
// Address: 0x75d4c8 - 0x75d510
void sub_0075D4C8_0x75d4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D4C8_0x75d4c8");
#endif

    switch (ctx->pc) {
        case 0x75d4f4u: goto label_75d4f4;
        default: break;
    }

    ctx->pc = 0x75d4c8u;

    // 0x75d4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75d4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75d4cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75d4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75d4d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75d4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75d4d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d4dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75d4dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d4e0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x75d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x75d4e4: 0x50510005  beql        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75D4E4u;
    {
        const bool branch_taken_0x75d4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x75d4e4) {
            ctx->pc = 0x75D4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D4E4u;
            // 0x75d4e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D4FCu;
            goto label_75d4fc;
        }
    }
    ctx->pc = 0x75D4ECu;
    // 0x75d4ec: 0xc1d74d0  jal         func_75D340
    ctx->pc = 0x75D4ECu;
    SET_GPR_U32(ctx, 31, 0x75D4F4u);
    ctx->pc = 0x75D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D340u, 0x75D4ECu, 0x75D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D4F4u;
label_75d4f4:
    // 0x75d4f4: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x75d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x75d4f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75d4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_75d4fc:
    // 0x75d4fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75d4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d504: 0x3e00008  jr          $ra
    ctx->pc = 0x75D504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D504u;
        // 0x75d508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D50Cu;
    // 0x75d50c: 0x0  nop
    ctx->pc = 0x75d50cu;
    // NOP
}
