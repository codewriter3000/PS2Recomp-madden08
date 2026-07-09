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

// Function: sub_0053A630
// Address: 0x53a630 - 0x53a690
void sub_0053A630_0x53a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A630_0x53a630");
#endif

    switch (ctx->pc) {
        case 0x53a644u: goto label_53a644;
        default: break;
    }

    ctx->pc = 0x53a630u;

    // 0x53a630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53a634: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53a638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a63c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x53A63Cu;
    SET_GPR_U32(ctx, 31, 0x53A644u);
    ctx->pc = 0x53A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A63Cu;
    // 0x53a640: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x53A63Cu, 0x53A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A644u;
label_53a644:
    // 0x53a644: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53A644u;
    {
        const bool branch_taken_0x53a644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A644u;
        // 0x53a648: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a644) {
            ctx->pc = 0x53A66Cu;
            goto label_53a66c;
        }
    }
    ctx->pc = 0x53A64Cu;
    // 0x53a64c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53A64Cu;
    {
        const bool branch_taken_0x53a64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A64Cu;
        // 0x53a650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a64c) {
            ctx->pc = 0x53A664u;
            goto label_53a664;
        }
    }
    ctx->pc = 0x53A654u;
    // 0x53a654: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53A654u;
    {
        const bool branch_taken_0x53a654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x53a654) {
            ctx->pc = 0x53A658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53A654u;
            // 0x53a658: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53A66Cu;
            goto label_53a66c;
        }
    }
    ctx->pc = 0x53A65Cu;
    // 0x53a65c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x53A65Cu;
    {
        const bool branch_taken_0x53a65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A65Cu;
        // 0x53a660: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a65c) {
            ctx->pc = 0x53A670u;
            goto label_53a670;
        }
    }
    ctx->pc = 0x53A664u;
label_53a664:
    // 0x53a664: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x53a664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53a668: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x53a668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_53a66c:
    // 0x53a66c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x53a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_53a670:
    // 0x53a670: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x53a670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53a674: 0x2442ced8  addiu       $v0, $v0, -0x3128
    ctx->pc = 0x53a674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954712));
    // 0x53a678: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53a678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a680: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x53a680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53a684: 0x3e00008  jr          $ra
    ctx->pc = 0x53A684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A684u;
        // 0x53a688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A68Cu;
    // 0x53a68c: 0x0  nop
    ctx->pc = 0x53a68cu;
    // NOP
}
