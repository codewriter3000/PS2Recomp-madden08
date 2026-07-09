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

// Function: FUN_003db3a8
// Address: 0x3db3a8 - 0x3db400
void FUN_003db3a8_0x3db3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db3a8_0x3db3a8");
#endif

    switch (ctx->pc) {
        case 0x3db3dcu: goto label_3db3dc;
        default: break;
    }

    ctx->pc = 0x3db3a8u;

    // 0x3db3a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3db3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db3ac: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3db3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3db3b0: 0x4c10002  bgez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DB3B0u;
    {
        const bool branch_taken_0x3db3b0 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3DB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB3B0u;
        // 0x3db3b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db3b0) {
            ctx->pc = 0x3DB3BCu;
            goto label_3db3bc;
        }
    }
    ctx->pc = 0x3DB3B8u;
    // 0x3db3b8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x3db3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3db3bc:
    // 0x3db3bc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3db3bcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3db3c0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DB3C0u;
    {
        const bool branch_taken_0x3db3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db3c0) {
            ctx->pc = 0x3DB3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB3C0u;
            // 0x3db3c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB3C8u;
            goto label_3db3c8;
        }
    }
    ctx->pc = 0x3DB3C8u;
label_3db3c8:
    // 0x3db3c8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3db3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3db3cc: 0x2810  mfhi        $a1
    ctx->pc = 0x3db3ccu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x3db3d0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3db3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3db3d4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3db3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3db3d8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3db3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3db3dc:
    // 0x3db3dc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DB3DCu;
    {
        const bool branch_taken_0x3db3dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db3dc) {
            ctx->pc = 0x3DB3F8u;
            goto label_3db3f8;
        }
    }
    ctx->pc = 0x3DB3E4u;
    // 0x3db3e4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x3db3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3db3e8: 0x5446fffc  bnel        $v0, $a2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DB3E8u;
    {
        const bool branch_taken_0x3db3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3db3e8) {
            ctx->pc = 0x3DB3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB3E8u;
            // 0x3db3ec: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB3DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db3dc;
        }
    }
    ctx->pc = 0x3DB3F0u;
    // 0x3db3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB3F0u;
        // 0x3db3f4: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB3F8u;
label_3db3f8:
    // 0x3db3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB3F8u;
        // 0x3db3fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB400u;
}
