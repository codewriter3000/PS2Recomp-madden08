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

// Function: sub_002B41C0
// Address: 0x2b41c0 - 0x2b4208
void sub_002B41C0_0x2b41c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B41C0_0x2b41c0");
#endif

    switch (ctx->pc) {
        case 0x2b41d0u: goto label_2b41d0;
        default: break;
    }

    ctx->pc = 0x2b41c0u;

    // 0x2b41c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b41c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b41c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b41c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b41c8: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x2B41C8u;
    SET_GPR_U32(ctx, 31, 0x2B41D0u);
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x2B41C8u, 0x2B41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41D0u;
label_2b41d0:
    // 0x2b41d0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b41d4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2b41d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2b41d8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2b41d8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b41dc: 0x248429f8  addiu       $a0, $a0, 0x29F8
    ctx->pc = 0x2b41dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10744));
    // 0x2b41e0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B41E0u;
    {
        const bool branch_taken_0x2b41e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b41e0) {
            ctx->pc = 0x2B41E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B41E0u;
            // 0x2b41e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B41E8u;
            goto label_2b41e8;
        }
    }
    ctx->pc = 0x2B41E8u;
label_2b41e8:
    // 0x2b41e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b41e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b41ec: 0x1012  mflo        $v0
    ctx->pc = 0x2b41ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2b41f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b41f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b41f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b41f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b41fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B41FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B41FCu;
        // 0x2b4200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B41FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4204u;
    // 0x2b4204: 0x0  nop
    ctx->pc = 0x2b4204u;
    // NOP
}
