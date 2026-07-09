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

// Function: FUN_006edfa8
// Address: 0x6edfa8 - 0x6ee020
void FUN_006edfa8_0x6edfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006edfa8_0x6edfa8");
#endif

    switch (ctx->pc) {
        case 0x6edfd4u: goto label_6edfd4;
        case 0x6edfe0u: goto label_6edfe0;
        case 0x6edff4u: goto label_6edff4;
        case 0x6ee000u: goto label_6ee000;
        case 0x6ee00cu: goto label_6ee00c;
        default: break;
    }

    ctx->pc = 0x6edfa8u;

    // 0x6edfa8: 0x27bdea40  addiu       $sp, $sp, -0x15C0
    ctx->pc = 0x6edfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961728));
    // 0x6edfac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6edfacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfb0: 0x7fb115a0  sq          $s1, 0x15A0($sp)
    ctx->pc = 0x6edfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5536), GPR_VEC(ctx, 17));
    // 0x6edfb4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6edfb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6edfb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfbc: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6edfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edfc0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6edfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfc4: 0x7fb015b0  sq          $s0, 0x15B0($sp)
    ctx->pc = 0x6edfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5552), GPR_VEC(ctx, 16));
    // 0x6edfc8: 0xffbf1590  sd          $ra, 0x1590($sp)
    ctx->pc = 0x6edfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 5520), GPR_U64(ctx, 31));
    // 0x6edfcc: 0xc1bcdb0  jal         func_6F36C0
    ctx->pc = 0x6EDFCCu;
    SET_GPR_U32(ctx, 31, 0x6EDFD4u);
    ctx->pc = 0x6EDFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDFCCu;
    // 0x6edfd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36C0u, 0x6EDFCCu, 0x6EDFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDFD4u;
label_6edfd4:
    // 0x6edfd4: 0x8fa41554  lw          $a0, 0x1554($sp)
    ctx->pc = 0x6edfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5460)));
    // 0x6edfd8: 0xc1bb1e0  jal         func_6EC780
    ctx->pc = 0x6EDFD8u;
    SET_GPR_U32(ctx, 31, 0x6EDFE0u);
    ctx->pc = 0x6EDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDFD8u;
    // 0x6edfdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC780u, 0x6EDFD8u, 0x6EDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDFE0u;
label_6edfe0:
    // 0x6edfe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6edfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfe4: 0x8fa51550  lw          $a1, 0x1550($sp)
    ctx->pc = 0x6edfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 5456)));
    // 0x6edfe8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6edfe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edfec: 0xc1bb1ba  jal         func_6EC6E8
    ctx->pc = 0x6EDFECu;
    SET_GPR_U32(ctx, 31, 0x6EDFF4u);
    ctx->pc = 0x6EDFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDFECu;
    // 0x6edff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC6E8u, 0x6EDFECu, 0x6EDFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDFF4u;
label_6edff4:
    // 0x6edff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6edff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edff8: 0xc1bb060  jal         func_6EC180
    ctx->pc = 0x6EDFF8u;
    SET_GPR_U32(ctx, 31, 0x6EE000u);
    ctx->pc = 0x6EDFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDFF8u;
    // 0x6edffc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC180u, 0x6EDFF8u, 0x6EE000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE000u;
label_6ee000:
    // 0x6ee000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ee000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee004: 0xc1bb036  jal         func_6EC0D8
    ctx->pc = 0x6EE004u;
    SET_GPR_U32(ctx, 31, 0x6EE00Cu);
    ctx->pc = 0x6EE008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE004u;
    // 0x6ee008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC0D8u, 0x6EE004u, 0x6EE00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE00Cu;
label_6ee00c:
    // 0x6ee00c: 0x7bb015b0  lq          $s0, 0x15B0($sp)
    ctx->pc = 0x6ee00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5552)));
    // 0x6ee010: 0x7bb115a0  lq          $s1, 0x15A0($sp)
    ctx->pc = 0x6ee010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 5536)));
    // 0x6ee014: 0xdfbf1590  ld          $ra, 0x1590($sp)
    ctx->pc = 0x6ee014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 5520)));
    // 0x6ee018: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE018u;
        // 0x6ee01c: 0x27bd15c0  addiu       $sp, $sp, 0x15C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5568));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE020u;
}
