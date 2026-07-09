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

// Function: FUN_0039d2f0
// Address: 0x39d2f0 - 0x39d340
void FUN_0039d2f0_0x39d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d2f0_0x39d2f0");
#endif

    switch (ctx->pc) {
        case 0x39d310u: goto label_39d310;
        case 0x39d318u: goto label_39d318;
        case 0x39d320u: goto label_39d320;
        case 0x39d330u: goto label_39d330;
        default: break;
    }

    ctx->pc = 0x39d2f0u;

    // 0x39d2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39d2f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39d2fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39D2FCu;
    {
        const bool branch_taken_0x39d2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D2FCu;
        // 0x39d300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d2fc) {
            ctx->pc = 0x39D328u;
            goto label_39d328;
        }
    }
    ctx->pc = 0x39D304u;
    // 0x39d304: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d308: 0xc0e1c4c  jal         func_387130
    ctx->pc = 0x39D308u;
    SET_GPR_U32(ctx, 31, 0x39D310u);
    ctx->pc = 0x39D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D308u;
    // 0x39d30c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387130u, 0x39D308u, 0x39D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D310u;
label_39d310:
    // 0x39d310: 0xc0e1c74  jal         func_3871D0
    ctx->pc = 0x39D310u;
    SET_GPR_U32(ctx, 31, 0x39D318u);
    ctx->pc = 0x39D314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D310u;
    // 0x39d314: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D310u, 0x39D318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D318u;
label_39d318:
    // 0x39d318: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39D318u;
    SET_GPR_U32(ctx, 31, 0x39D320u);
    ctx->pc = 0x39D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D318u;
    // 0x39d31c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D318u, 0x39D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D320u;
label_39d320:
    // 0x39d320: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39D320u;
    {
        const bool branch_taken_0x39d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D320u;
        // 0x39d324: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d320) {
            ctx->pc = 0x39D334u;
            goto label_39d334;
        }
    }
    ctx->pc = 0x39D328u;
label_39d328:
    // 0x39d328: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D328u;
    SET_GPR_U32(ctx, 31, 0x39D330u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D328u, 0x39D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D330u;
label_39d330:
    // 0x39d330: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39d334:
    // 0x39d334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d338: 0x3e00008  jr          $ra
    ctx->pc = 0x39D338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D338u;
        // 0x39d33c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D340u;
}
