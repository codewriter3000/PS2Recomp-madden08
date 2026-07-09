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

// Function: sub_0053ED48
// Address: 0x53ed48 - 0x53edb8
void sub_0053ED48_0x53ed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053ED48_0x53ed48");
#endif

    switch (ctx->pc) {
        case 0x53ed78u: goto label_53ed78;
        case 0x53ed88u: goto label_53ed88;
        default: break;
    }

    ctx->pc = 0x53ed48u;

    // 0x53ed48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53ed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53ed4c: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ed50: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53ed54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53ed54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53ed58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ed58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ed5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53ed60: 0x9451000c  lhu         $s1, 0xC($v0)
    ctx->pc = 0x53ed60u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53ed64: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x53ED64u;
    {
        const bool branch_taken_0x53ed64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x53ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ED64u;
        // 0x53ed68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ed64) {
            ctx->pc = 0x53ED9Cu;
            goto label_53ed9c;
        }
    }
    ctx->pc = 0x53ED6Cu;
    // 0x53ed6c: 0x241214f0  addiu       $s2, $zero, 0x14F0
    ctx->pc = 0x53ed6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53ed70: 0x2121818  mult        $v1, $s0, $s2
    ctx->pc = 0x53ed70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53ed74: 0x0  nop
    ctx->pc = 0x53ed74u;
    // NOP
label_53ed78:
    // 0x53ed78: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ed7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53ed7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ed80: 0xc1282c2  jal         func_4A0B08
    ctx->pc = 0x53ED80u;
    SET_GPR_U32(ctx, 31, 0x53ED88u);
    ctx->pc = 0x53ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ED80u;
    // 0x53ed84: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0B08u, 0x53ED80u, 0x53ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED88u;
label_53ed88:
    // 0x53ed88: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53ed8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x53ed8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53ed90: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x53ed90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x53ed94: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x53ED94u;
    {
        const bool branch_taken_0x53ed94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ED94u;
        // 0x53ed98: 0x2121818  mult        $v1, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ed94) {
            ctx->pc = 0x53ED78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ed78;
        }
    }
    ctx->pc = 0x53ED9Cu;
label_53ed9c:
    // 0x53ed9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53ed9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53eda0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53eda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53eda4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53eda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53eda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53eda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53edac: 0x3e00008  jr          $ra
    ctx->pc = 0x53EDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EDACu;
        // 0x53edb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53EDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53EDB4u;
    // 0x53edb4: 0x0  nop
    ctx->pc = 0x53edb4u;
    // NOP
}
