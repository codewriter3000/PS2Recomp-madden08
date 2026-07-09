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

// Function: FUN_003a1110
// Address: 0x3a1110 - 0x3a1174
void FUN_003a1110_0x3a1110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1110_0x3a1110");
#endif

    switch (ctx->pc) {
        case 0x3a112cu: goto label_3a112c;
        case 0x3a1140u: goto label_3a1140;
        case 0x3a114cu: goto label_3a114c;
        case 0x3a115cu: goto label_3a115c;
        case 0x3a1164u: goto label_3a1164;
        default: break;
    }

    ctx->pc = 0x3a1110u;

    // 0x3a1110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a1114: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1118: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a111c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A111Cu;
    {
        const bool branch_taken_0x3a111c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A111Cu;
        // 0x3a1120: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a111c) {
            ctx->pc = 0x3A115Cu;
            goto label_3a115c;
        }
    }
    ctx->pc = 0x3A1124u;
    // 0x3a1124: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A1124u;
    SET_GPR_U32(ctx, 31, 0x3A112Cu);
    ctx->pc = 0x3A1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1124u;
    // 0x3a1128: 0x8f903d90  lw          $s0, 0x3D90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1124u, 0x3A112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A112Cu;
label_3a112c:
    // 0x3a112c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a112cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1130: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1134: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3a1134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3a1138: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A1138u;
    SET_GPR_U32(ctx, 31, 0x3A1140u);
    ctx->pc = 0x3A113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1138u;
    // 0x3a113c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1138u, 0x3A1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1140u;
label_3a1140:
    // 0x3a1140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1144: 0xc0e3b1a  jal         func_38EC68
    ctx->pc = 0x3A1144u;
    SET_GPR_U32(ctx, 31, 0x3A114Cu);
    ctx->pc = 0x3A1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1144u;
    // 0x3a1148: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EC68u, 0x3A1144u, 0x3A114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A114Cu;
label_3a114c:
    // 0x3a114c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a114cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1150: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1154: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A1154u;
    SET_GPR_U32(ctx, 31, 0x3A115Cu);
    ctx->pc = 0x3A1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1154u;
    // 0x3a1158: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1154u, 0x3A115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A115Cu;
label_3a115c:
    // 0x3a115c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A115Cu;
    SET_GPR_U32(ctx, 31, 0x3A1164u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A115Cu, 0x3A1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1164u;
label_3a1164:
    // 0x3a1164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a116c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A116Cu;
        // 0x3a1170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1174u;
}
