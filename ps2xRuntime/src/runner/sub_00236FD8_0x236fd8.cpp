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

// Function: sub_00236FD8
// Address: 0x236fd8 - 0x237028
void sub_00236FD8_0x236fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236FD8_0x236fd8");
#endif

    switch (ctx->pc) {
        case 0x236fecu: goto label_236fec;
        case 0x23700cu: goto label_23700c;
        default: break;
    }

    ctx->pc = 0x236fd8u;

    // 0x236fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x236fdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236fe4: 0xc08dc3e  jal         func_2370F8
    ctx->pc = 0x236FE4u;
    SET_GPR_U32(ctx, 31, 0x236FECu);
    ctx->pc = 0x236FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FE4u;
    // 0x236fe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2370F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2370F8u, 0x236FE4u, 0x236FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FECu;
label_236fec:
    // 0x236fec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236ff0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x236FF0u;
    {
        const bool branch_taken_0x236ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x236FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FF0u;
        // 0x236ff4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ff0) {
            ctx->pc = 0x237014u;
            goto label_237014;
        }
    }
    ctx->pc = 0x236FF8u;
    // 0x236ff8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x236ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x236ffc: 0x244305e8  addiu       $v1, $v0, 0x5E8
    ctx->pc = 0x236ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1512));
    // 0x237000: 0x8c4405e8  lw          $a0, 0x5E8($v0)
    ctx->pc = 0x237000u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9405E8u));
    // 0x237004: 0xc11c15c  jal         func_470570
    ctx->pc = 0x237004u;
    SET_GPR_U32(ctx, 31, 0x23700Cu);
    ctx->pc = 0x237008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237004u;
    // 0x237008: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x237004u, 0x23700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23700Cu;
label_23700c:
    // 0x23700c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23700cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237010: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x237010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237014:
    // 0x237014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237018: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x237018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23701c: 0x3e00008  jr          $ra
    ctx->pc = 0x23701Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23701Cu;
        // 0x237020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23701Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237024u;
    // 0x237024: 0x0  nop
    ctx->pc = 0x237024u;
    // NOP
}
