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

// Function: sub_006A5628
// Address: 0x6a5628 - 0x6a5668
void sub_006A5628_0x6a5628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5628_0x6a5628");
#endif

    ctx->pc = 0x6a5628u;

    // 0x6a5628: 0x9782b3dc  lhu         $v0, -0x4C24($gp)
    ctx->pc = 0x6a5628u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947804)));
    // 0x6a562c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x6a562cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6a5630: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A5630u;
    {
        const bool branch_taken_0x6a5630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5630) {
            ctx->pc = 0x6A5634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5630u;
            // 0x6a5634: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5638u;
            goto label_6a5638;
        }
    }
    ctx->pc = 0x6A5638u;
label_6a5638:
    // 0x6a5638: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6a5638u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6a563c: 0x1812  mflo        $v1
    ctx->pc = 0x6a563cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6a5640: 0x2010  mfhi        $a0
    ctx->pc = 0x6a5640u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6a5644: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A5644u;
    {
        const bool branch_taken_0x6a5644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5644u;
        // 0x6a5648: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5644) {
            ctx->pc = 0x6A5650u;
            goto label_6a5650;
        }
    }
    ctx->pc = 0x6A564Cu;
    // 0x6a564c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6a564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6a5650:
    // 0x6a5650: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A5650u;
    {
        const bool branch_taken_0x6a5650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5650) {
            ctx->pc = 0x6A5654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5650u;
            // 0x6a5654: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5658u;
            goto label_6a5658;
        }
    }
    ctx->pc = 0x6A5658u;
label_6a5658:
    // 0x6a5658: 0xa783b3de  sh          $v1, -0x4C22($gp)
    ctx->pc = 0x6a5658u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947806), (uint16_t)GPR_U32(ctx, 3));
    // 0x6a565c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A565Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A565Cu;
        // 0x6a5660: 0x9782b3de  lhu         $v0, -0x4C22($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947806)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A565Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5664u;
    // 0x6a5664: 0x0  nop
    ctx->pc = 0x6a5664u;
    // NOP
}
