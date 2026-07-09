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

// Function: FUN_003b8fc8
// Address: 0x3b8fc8 - 0x3b9014
void FUN_003b8fc8_0x3b8fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8fc8_0x3b8fc8");
#endif

    switch (ctx->pc) {
        case 0x3b8fe0u: goto label_3b8fe0;
        case 0x3b8ff0u: goto label_3b8ff0;
        case 0x3b8ff8u: goto label_3b8ff8;
        case 0x3b9008u: goto label_3b9008;
        default: break;
    }

    ctx->pc = 0x3b8fc8u;

    // 0x3b8fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8fcc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8fd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8FD0u;
    {
        const bool branch_taken_0x3b8fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FD0u;
        // 0x3b8fd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8fd0) {
            ctx->pc = 0x3B9000u;
            goto label_3b9000;
        }
    }
    ctx->pc = 0x3B8FD8u;
    // 0x3b8fd8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8FD8u;
    SET_GPR_U32(ctx, 31, 0x3B8FE0u);
    ctx->pc = 0x3B8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FD8u;
    // 0x3b8fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8FD8u, 0x3B8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FE0u;
label_3b8fe0:
    // 0x3b8fe0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8fe4: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8fe8: 0xc0eed60  jal         func_3BB580
    ctx->pc = 0x3B8FE8u;
    SET_GPR_U32(ctx, 31, 0x3B8FF0u);
    ctx->pc = 0x3B8FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FE8u;
    // 0x3b8fec: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB580u, 0x3B8FE8u, 0x3B8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FF0u;
label_3b8ff0:
    // 0x3b8ff0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8FF0u;
    SET_GPR_U32(ctx, 31, 0x3B8FF8u);
    ctx->pc = 0x3B8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FF0u;
    // 0x3b8ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8FF0u, 0x3B8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FF8u;
label_3b8ff8:
    // 0x3b8ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8FF8u;
    {
        const bool branch_taken_0x3b8ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FF8u;
        // 0x3b8ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ff8) {
            ctx->pc = 0x3B900Cu;
            goto label_3b900c;
        }
    }
    ctx->pc = 0x3B9000u;
label_3b9000:
    // 0x3b9000: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9000u;
    SET_GPR_U32(ctx, 31, 0x3B9008u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9000u, 0x3B9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9008u;
label_3b9008:
    // 0x3b9008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b900c:
    // 0x3b900c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B900Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B900Cu;
        // 0x3b9010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B900Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9014u;
}
