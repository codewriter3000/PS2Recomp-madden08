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

// Function: sub_006EA7D8
// Address: 0x6ea7d8 - 0x6ea830
void sub_006EA7D8_0x6ea7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA7D8_0x6ea7d8");
#endif

    switch (ctx->pc) {
        case 0x6ea7f0u: goto label_6ea7f0;
        case 0x6ea7f8u: goto label_6ea7f8;
        case 0x6ea814u: goto label_6ea814;
        case 0x6ea81cu: goto label_6ea81c;
        default: break;
    }

    ctx->pc = 0x6ea7d8u;

    // 0x6ea7d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ea7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ea7dc: 0x8f82c684  lw          $v0, -0x397C($gp)
    ctx->pc = 0x6ea7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
    // 0x6ea7e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ea7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ea7e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6EA7E4u;
    {
        const bool branch_taken_0x6ea7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA7E4u;
        // 0x6ea7e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea7e4) {
            ctx->pc = 0x6EA814u;
            goto label_6ea814;
        }
    }
    ctx->pc = 0x6EA7ECu;
    // 0x6ea7ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ea7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea7f0:
    // 0x6ea7f0: 0xc1ba9bc  jal         func_6EA6F0
    ctx->pc = 0x6EA7F0u;
    SET_GPR_U32(ctx, 31, 0x6EA7F8u);
    ctx->pc = 0x6EA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA7F0u;
    // 0x6ea7f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA6F0u, 0x6EA7F0u, 0x6EA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA7F8u;
label_6ea7f8:
    // 0x6ea7f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6ea7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ea7fc: 0x0  nop
    ctx->pc = 0x6ea7fcu;
    // NOP
    // 0x6ea800: 0x0  nop
    ctx->pc = 0x6ea800u;
    // NOP
    // 0x6ea804: 0x1a00fffa  blez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6EA804u;
    {
        const bool branch_taken_0x6ea804 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x6ea804) {
            ctx->pc = 0x6EA7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ea7f0;
        }
    }
    ctx->pc = 0x6EA80Cu;
    // 0x6ea80c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6EA80Cu;
    SET_GPR_U32(ctx, 31, 0x6EA814u);
    ctx->pc = 0x6EA810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA80Cu;
    // 0x6ea810: 0x8f84c684  lw          $a0, -0x397C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6EA80Cu, 0x6EA814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA814u;
label_6ea814:
    // 0x6ea814: 0xc1ba836  jal         func_6EA0D8
    ctx->pc = 0x6EA814u;
    SET_GPR_U32(ctx, 31, 0x6EA81Cu);
    ctx->pc = 0x6EA818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA814u;
    // 0x6ea818: 0xaf80c684  sw          $zero, -0x397C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952580), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA0D8u, 0x6EA814u, 0x6EA81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA81Cu;
label_6ea81c:
    // 0x6ea81c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ea81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea824: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA824u;
        // 0x6ea828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA82Cu;
    // 0x6ea82c: 0x0  nop
    ctx->pc = 0x6ea82cu;
    // NOP
}
