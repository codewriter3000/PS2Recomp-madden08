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

// Function: sub_006061D0
// Address: 0x6061d0 - 0x606220
void sub_006061D0_0x6061d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006061D0_0x6061d0");
#endif

    switch (ctx->pc) {
        case 0x6061e4u: goto label_6061e4;
        case 0x6061f4u: goto label_6061f4;
        default: break;
    }

    ctx->pc = 0x6061d0u;

    // 0x6061d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6061d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6061d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6061d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6061d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6061d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6061dc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x6061DCu;
    SET_GPR_U32(ctx, 31, 0x6061E4u);
    ctx->pc = 0x6061E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6061DCu;
    // 0x6061e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x6061DCu, 0x6061E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6061E4u;
label_6061e4:
    // 0x6061e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6061E4u;
    {
        const bool branch_taken_0x6061e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6061E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6061E4u;
        // 0x6061e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6061e4) {
            ctx->pc = 0x60620Cu;
            goto label_60620c;
        }
    }
    ctx->pc = 0x6061ECu;
    // 0x6061ec: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x6061ECu;
    SET_GPR_U32(ctx, 31, 0x6061F4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x6061ECu, 0x6061F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6061F4u;
label_6061f4:
    // 0x6061f4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6061f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6061f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6061F8u;
    {
        const bool branch_taken_0x6061f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6061FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6061F8u;
        // 0x6061fc: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6061f8) {
            ctx->pc = 0x606208u;
            goto label_606208;
        }
    }
    ctx->pc = 0x606200u;
    // 0x606200: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x606200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x606204: 0x2c70003c  sltiu       $s0, $v1, 0x3C
    ctx->pc = 0x606204u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_606208:
    // 0x606208: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x606208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60620c:
    // 0x60620c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60620cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606210: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x606210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606214: 0x3e00008  jr          $ra
    ctx->pc = 0x606214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606214u;
        // 0x606218: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60621Cu;
    // 0x60621c: 0x0  nop
    ctx->pc = 0x60621cu;
    // NOP
}
