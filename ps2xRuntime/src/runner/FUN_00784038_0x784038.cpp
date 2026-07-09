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

// Function: FUN_00784038
// Address: 0x784038 - 0x7840b0
void FUN_00784038_0x784038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784038_0x784038");
#endif

    switch (ctx->pc) {
        case 0x784050u: goto label_784050;
        case 0x784058u: goto label_784058;
        case 0x784060u: goto label_784060;
        case 0x784068u: goto label_784068;
        case 0x784078u: goto label_784078;
        case 0x784080u: goto label_784080;
        case 0x784088u: goto label_784088;
        case 0x7840a0u: goto label_7840a0;
        default: break;
    }

    ctx->pc = 0x784038u;

    // 0x784038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x784038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78403c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78403cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x784040: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x784040u;
    {
        const bool branch_taken_0x784040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x784044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784040u;
        // 0x784044: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784040) {
            ctx->pc = 0x7840A0u;
            goto label_7840a0;
        }
    }
    ctx->pc = 0x784048u;
    // 0x784048: 0xc1f200a  jal         func_7C8028
    ctx->pc = 0x784048u;
    SET_GPR_U32(ctx, 31, 0x784050u);
    ctx->pc = 0x7C8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8028u, 0x784048u, 0x784050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784050u;
label_784050:
    // 0x784050: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x784050u;
    {
        const bool branch_taken_0x784050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784050u;
        // 0x784054: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784050) {
            ctx->pc = 0x7840A4u;
            goto label_7840a4;
        }
    }
    ctx->pc = 0x784058u;
label_784058:
    // 0x784058: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x784058u;
    SET_GPR_U32(ctx, 31, 0x784060u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x784058u, 0x784060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784060u;
label_784060:
    // 0x784060: 0xc1e1432  jal         func_7850C8
    ctx->pc = 0x784060u;
    SET_GPR_U32(ctx, 31, 0x784068u);
    ctx->pc = 0x7850C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7850C8u, 0x784060u, 0x784068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784068u;
label_784068:
    // 0x784068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x784068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78406c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x78406cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784070: 0xc1e14d0  jal         func_785340
    ctx->pc = 0x784070u;
    SET_GPR_U32(ctx, 31, 0x784078u);
    ctx->pc = 0x784074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784070u;
    // 0x784074: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785340u, 0x784070u, 0x784078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784078u;
label_784078:
    // 0x784078: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x784078u;
    SET_GPR_U32(ctx, 31, 0x784080u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x784078u, 0x784080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784080u;
label_784080:
    // 0x784080: 0xc1e1492  jal         func_785248
    ctx->pc = 0x784080u;
    SET_GPR_U32(ctx, 31, 0x784088u);
    ctx->pc = 0x784084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784080u;
    // 0x784084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785248u, 0x784080u, 0x784088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784088u;
label_784088:
    // 0x784088: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x784088u;
    {
        const bool branch_taken_0x784088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x784088) {
            ctx->pc = 0x784078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784078;
        }
    }
    ctx->pc = 0x784090u;
    // 0x784090: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x784090u;
    {
        const bool branch_taken_0x784090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x784090) {
            ctx->pc = 0x784058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784058;
        }
    }
    ctx->pc = 0x784098u;
    // 0x784098: 0xc1e1408  jal         func_785020
    ctx->pc = 0x784098u;
    SET_GPR_U32(ctx, 31, 0x7840A0u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x784098u, 0x7840A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7840A0u;
label_7840a0:
    // 0x7840a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7840a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7840a4:
    // 0x7840a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7840a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7840a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7840A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7840ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7840A8u;
        // 0x7840ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7840A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7840B0u;
}
