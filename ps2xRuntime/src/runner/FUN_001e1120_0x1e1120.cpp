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

// Function: FUN_001e1120
// Address: 0x1e1120 - 0x1e1168
void FUN_001e1120_0x1e1120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1120_0x1e1120");
#endif

    switch (ctx->pc) {
        case 0x1e1130u: goto label_1e1130;
        case 0x1e1154u: goto label_1e1154;
        default: break;
    }

    ctx->pc = 0x1e1120u;

    // 0x1e1120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e1120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e1124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e1124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e1128: 0xc07866a  jal         func_1E19A8
    ctx->pc = 0x1E1128u;
    SET_GPR_U32(ctx, 31, 0x1E1130u);
    ctx->pc = 0x1E112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1128u;
    // 0x1e112c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19A8u, 0x1E1128u, 0x1E1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1130u;
label_1e1130:
    // 0x1e1130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e1130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1134: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1134u;
    {
        const bool branch_taken_0x1e1134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1134u;
        // 0x1e1138: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1134) {
            ctx->pc = 0x1E115Cu;
            goto label_1e115c;
        }
    }
    ctx->pc = 0x1E113Cu;
    // 0x1e113c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1e113cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1144: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1144u;
    {
        const bool branch_taken_0x1e1144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1144u;
        // 0x1e1148: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1144) {
            ctx->pc = 0x1E1160u;
            goto label_1e1160;
        }
    }
    ctx->pc = 0x1E114Cu;
    // 0x1e114c: 0xc07834e  jal         func_1E0D38
    ctx->pc = 0x1E114Cu;
    SET_GPR_U32(ctx, 31, 0x1E1154u);
    ctx->pc = 0x1E0D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0D38u, 0x1E114Cu, 0x1E1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1154u;
label_1e1154:
    // 0x1e1154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e1154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e1158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e115c:
    // 0x1e115c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e115cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e1160:
    // 0x1e1160: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1160u;
        // 0x1e1164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1168u;
}
