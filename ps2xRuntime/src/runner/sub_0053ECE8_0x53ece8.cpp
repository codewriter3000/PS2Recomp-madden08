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

// Function: sub_0053ECE8
// Address: 0x53ece8 - 0x53ed48
void sub_0053ECE8_0x53ece8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053ECE8_0x53ece8");
#endif

    switch (ctx->pc) {
        case 0x53ed04u: goto label_53ed04;
        case 0x53ed10u: goto label_53ed10;
        case 0x53ed18u: goto label_53ed18;
        case 0x53ed24u: goto label_53ed24;
        case 0x53ed30u: goto label_53ed30;
        default: break;
    }

    ctx->pc = 0x53ece8u;

    // 0x53ece8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53ecec: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ecf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53ecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53ecf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ecf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ecf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53ecf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53ecfc: 0xc1546b6  jal         func_551AD8
    ctx->pc = 0x53ECFCu;
    SET_GPR_U32(ctx, 31, 0x53ED04u);
    ctx->pc = 0x53ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ECFCu;
    // 0x53ed00: 0x8c500008  lw          $s0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551AD8u, 0x53ECFCu, 0x53ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED04u;
label_53ed04:
    // 0x53ed04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53ed04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ed08: 0xc153ea2  jal         func_54FA88
    ctx->pc = 0x53ED08u;
    SET_GPR_U32(ctx, 31, 0x53ED10u);
    ctx->pc = 0x53ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ED08u;
    // 0x53ed0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FA88u, 0x53ED08u, 0x53ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED10u;
label_53ed10:
    // 0x53ed10: 0xc153ea2  jal         func_54FA88
    ctx->pc = 0x53ED10u;
    SET_GPR_U32(ctx, 31, 0x53ED18u);
    ctx->pc = 0x53ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ED10u;
    // 0x53ed14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FA88u, 0x53ED10u, 0x53ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED18u;
label_53ed18:
    // 0x53ed18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53ed18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ed1c: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x53ED1Cu;
    SET_GPR_U32(ctx, 31, 0x53ED24u);
    ctx->pc = 0x53ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ED1Cu;
    // 0x53ed20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x53ED1Cu, 0x53ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED24u;
label_53ed24:
    // 0x53ed24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53ed24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ed28: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x53ED28u;
    SET_GPR_U32(ctx, 31, 0x53ED30u);
    ctx->pc = 0x53ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ED28u;
    // 0x53ed2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x53ED28u, 0x53ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ED30u;
label_53ed30:
    // 0x53ed30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53ed30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ed34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53ed34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ed38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ed38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ed3c: 0x3e00008  jr          $ra
    ctx->pc = 0x53ED3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ED3Cu;
        // 0x53ed40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53ED3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53ED44u;
    // 0x53ed44: 0x0  nop
    ctx->pc = 0x53ed44u;
    // NOP
}
