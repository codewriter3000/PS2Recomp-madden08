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

// Function: FUN_0057f0d0
// Address: 0x57f0d0 - 0x57f150
void FUN_0057f0d0_0x57f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f0d0_0x57f0d0");
#endif

    switch (ctx->pc) {
        case 0x57f0e4u: goto label_57f0e4;
        case 0x57f0f8u: goto label_57f0f8;
        case 0x57f108u: goto label_57f108;
        case 0x57f110u: goto label_57f110;
        case 0x57f124u: goto label_57f124;
        case 0x57f130u: goto label_57f130;
        case 0x57f13cu: goto label_57f13c;
        default: break;
    }

    ctx->pc = 0x57f0d0u;

    // 0x57f0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57f0d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57f0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57f0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f0dc: 0xc15f9d0  jal         func_57E740
    ctx->pc = 0x57F0DCu;
    SET_GPR_U32(ctx, 31, 0x57F0E4u);
    ctx->pc = 0x57F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F0DCu;
    // 0x57f0e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E740u, 0x57F0DCu, 0x57F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F0E4u;
label_57f0e4:
    // 0x57f0e4: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x57f0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x57f0e8: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x57F0E8u;
    {
        const bool branch_taken_0x57f0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f0e8) {
            ctx->pc = 0x57F0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F0E8u;
            // 0x57f0ec: 0xa200000e  sb          $zero, 0xE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F140u;
            goto label_57f140;
        }
    }
    ctx->pc = 0x57F0F0u;
    // 0x57f0f0: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57F0F0u;
    SET_GPR_U32(ctx, 31, 0x57F0F8u);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57F0F0u, 0x57F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F0F8u;
label_57f0f8:
    // 0x57f0f8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x57F0F8u;
    {
        const bool branch_taken_0x57f0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f0f8) {
            ctx->pc = 0x57F0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F0F8u;
            // 0x57f0fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F114u;
            goto label_57f114;
        }
    }
    ctx->pc = 0x57F100u;
    // 0x57f100: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57F100u;
    SET_GPR_U32(ctx, 31, 0x57F108u);
    ctx->pc = 0x57F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F100u;
    // 0x57f104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57F100u, 0x57F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F108u;
label_57f108:
    // 0x57f108: 0xc15fa50  jal         func_57E940
    ctx->pc = 0x57F108u;
    SET_GPR_U32(ctx, 31, 0x57F110u);
    ctx->pc = 0x57E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E940u, 0x57F108u, 0x57F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F110u;
label_57f110:
    // 0x57f110: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x57f110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_57f114:
    // 0x57f114: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x57F114u;
    {
        const bool branch_taken_0x57f114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f114) {
            ctx->pc = 0x57F118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F114u;
            // 0x57f118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F134u;
            goto label_57f134;
        }
    }
    ctx->pc = 0x57F11Cu;
    // 0x57f11c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57F11Cu;
    SET_GPR_U32(ctx, 31, 0x57F124u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57F11Cu, 0x57F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F124u;
label_57f124:
    // 0x57f124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57f124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f128: 0xc1d625a  jal         func_758968
    ctx->pc = 0x57F128u;
    SET_GPR_U32(ctx, 31, 0x57F130u);
    ctx->pc = 0x57F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F128u;
    // 0x57f12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758968u, 0x57F128u, 0x57F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F130u;
label_57f130:
    // 0x57f130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57f130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57f134:
    // 0x57f134: 0xc1d625a  jal         func_758968
    ctx->pc = 0x57F134u;
    SET_GPR_U32(ctx, 31, 0x57F13Cu);
    ctx->pc = 0x57F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F134u;
    // 0x57f138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758968u, 0x57F134u, 0x57F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F13Cu;
label_57f13c:
    // 0x57f13c: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x57f13cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
label_57f140:
    // 0x57f140: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57f140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f148: 0x3e00008  jr          $ra
    ctx->pc = 0x57F148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F148u;
        // 0x57f14c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F150u;
}
