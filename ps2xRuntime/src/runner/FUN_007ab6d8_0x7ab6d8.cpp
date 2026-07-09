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

// Function: FUN_007ab6d8
// Address: 0x7ab6d8 - 0x7ab730
void FUN_007ab6d8_0x7ab6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab6d8_0x7ab6d8");
#endif

    switch (ctx->pc) {
        case 0x7ab6f0u: goto label_7ab6f0;
        case 0x7ab6f8u: goto label_7ab6f8;
        case 0x7ab714u: goto label_7ab714;
        default: break;
    }

    ctx->pc = 0x7ab6d8u;

    // 0x7ab6d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ab6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ab6dc: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab6e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ab6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ab6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab6e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AB6E8u;
    {
        const bool branch_taken_0x7ab6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB6E8u;
        // 0x7ab6ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab6e8) {
            ctx->pc = 0x7AB70Cu;
            goto label_7ab70c;
        }
    }
    ctx->pc = 0x7AB6F0u;
label_7ab6f0:
    // 0x7ab6f0: 0xc1eadf6  jal         func_7AB7D8
    ctx->pc = 0x7AB6F0u;
    SET_GPR_U32(ctx, 31, 0x7AB6F8u);
    ctx->pc = 0x7AB6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB6F0u;
    // 0x7ab6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB7D8u, 0x7AB6F0u, 0x7AB6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB6F8u;
label_7ab6f8:
    // 0x7ab6f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ab6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ab6fc: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab700: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ab700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab704: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AB704u;
    {
        const bool branch_taken_0x7ab704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab704) {
            ctx->pc = 0x7AB6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab6f0;
        }
    }
    ctx->pc = 0x7AB70Cu;
label_7ab70c:
    // 0x7ab70c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7AB70Cu;
    SET_GPR_U32(ctx, 31, 0x7AB714u);
    ctx->pc = 0x7AB710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB70Cu;
    // 0x7ab710: 0x8f8458c4  lw          $a0, 0x58C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7AB70Cu, 0x7AB714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB714u;
label_7ab714:
    // 0x7ab714: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ab714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab71c: 0xaf8058c4  sw          $zero, 0x58C4($gp)
    ctx->pc = 0x7ab71cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22724), GPR_U32(ctx, 0));
    // 0x7ab720: 0xaf8058c8  sw          $zero, 0x58C8($gp)
    ctx->pc = 0x7ab720u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22728), GPR_U32(ctx, 0));
    // 0x7ab724: 0xa3801a34  sb          $zero, 0x1A34($gp)
    ctx->pc = 0x7ab724u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6708), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ab728: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB728u;
        // 0x7ab72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB730u;
}
