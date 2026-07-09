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

// Function: sub_005C8048
// Address: 0x5c8048 - 0x5c80b8
void sub_005C8048_0x5c8048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8048_0x5c8048");
#endif

    switch (ctx->pc) {
        case 0x5c8064u: goto label_5c8064;
        case 0x5c8078u: goto label_5c8078;
        case 0x5c808cu: goto label_5c808c;
        case 0x5c809cu: goto label_5c809c;
        default: break;
    }

    ctx->pc = 0x5c8048u;

    // 0x5c8048: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c8048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c804c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c804cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c8050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8054: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c8054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c8058: 0x248401c8  addiu       $a0, $a0, 0x1C8
    ctx->pc = 0x5c8058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 456));
    // 0x5c805c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C805Cu;
    SET_GPR_U32(ctx, 31, 0x5C8064u);
    ctx->pc = 0x5C8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C805Cu;
    // 0x5c8060: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C805Cu, 0x5C8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8064u;
label_5c8064:
    // 0x5c8064: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c8064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8068: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5c8068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c806c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5c806cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c8070: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C8070u;
    SET_GPR_U32(ctx, 31, 0x5C8078u);
    ctx->pc = 0x5C8074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8070u;
    // 0x5c8074: 0x248401e0  addiu       $a0, $a0, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C8070u, 0x5C8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8078u;
label_5c8078:
    // 0x5c8078: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c8078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c807c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8080: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5c8080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c8084: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C8084u;
    SET_GPR_U32(ctx, 31, 0x5C808Cu);
    ctx->pc = 0x5C8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8084u;
    // 0x5c8088: 0x248401eb  addiu       $a0, $a0, 0x1EB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 491));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C8084u, 0x5C808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C808Cu;
label_5c808c:
    // 0x5c808c: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c808cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c8090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8094: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C8094u;
    SET_GPR_U32(ctx, 31, 0x5C809Cu);
    ctx->pc = 0x5C8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8094u;
    // 0x5c8098: 0x240601b8  addiu       $a2, $zero, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C8094u, 0x5C809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C809Cu;
label_5c809c:
    // 0x5c809c: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c80a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c80a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c80a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c80a8: 0xa06201de  sb          $v0, 0x1DE($v1)
    ctx->pc = 0x5c80a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 478), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c80ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C80ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C80ACu;
        // 0x5c80b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C80ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C80B4u;
    // 0x5c80b4: 0x0  nop
    ctx->pc = 0x5c80b4u;
    // NOP
}
