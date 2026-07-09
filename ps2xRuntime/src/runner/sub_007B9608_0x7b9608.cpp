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

// Function: sub_007B9608
// Address: 0x7b9608 - 0x7b9678
void sub_007B9608_0x7b9608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9608_0x7b9608");
#endif

    switch (ctx->pc) {
        case 0x7b9648u: goto label_7b9648;
        default: break;
    }

    ctx->pc = 0x7b9608u;

    // 0x7b9608: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x7b9608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b960c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b960cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b9610: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7b9610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b9614: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b9614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b9618: 0x8c673120  lw          $a3, 0x3120($v1)
    ctx->pc = 0x7b9618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12576)));
    // 0x7b961c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b9620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b9620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b9624: 0x2484ffb0  addiu       $a0, $a0, -0x50
    ctx->pc = 0x7b9624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
    // 0x7b9628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b962c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9630: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B9630u;
    {
        const bool branch_taken_0x7b9630 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9630u;
        // 0x7b9634: 0xe48021  addu        $s0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9630) {
            ctx->pc = 0x7B9648u;
            goto label_7b9648;
        }
    }
    ctx->pc = 0x7B9638u;
    // 0x7b9638: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7b9638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b963c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x7b963cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b9640: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7B9640u;
    SET_GPR_U32(ctx, 31, 0x7B9648u);
    ctx->pc = 0x7B9644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9640u;
    // 0x7b9644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7B9640u, 0x7B9648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9648u;
label_7b9648:
    // 0x7b9648: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9648u;
    {
        const bool branch_taken_0x7b9648 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9648u;
        // 0x7b964c: 0x8e020044  lw          $v0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9648) {
            ctx->pc = 0x7B9658u;
            goto label_7b9658;
        }
    }
    ctx->pc = 0x7B9650u;
    // 0x7b9650: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7b9650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7b9654: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7b9654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_7b9658:
    // 0x7b9658: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b9658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b965c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b965cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9664: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9664u;
        // 0x7b9668: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B966Cu;
    // 0x7b966c: 0x0  nop
    ctx->pc = 0x7b966cu;
    // NOP
    // 0x7b9670: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7b9670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7b9674: 0x0  nop
    ctx->pc = 0x7b9674u;
    // NOP
}
