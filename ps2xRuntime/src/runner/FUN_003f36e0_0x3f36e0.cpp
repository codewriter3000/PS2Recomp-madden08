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

// Function: FUN_003f36e0
// Address: 0x3f36e0 - 0x3f3728
void FUN_003f36e0_0x3f36e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f36e0_0x3f36e0");
#endif

    switch (ctx->pc) {
        case 0x3f3704u: goto label_3f3704;
        case 0x3f3718u: goto label_3f3718;
        default: break;
    }

    ctx->pc = 0x3f36e0u;

    // 0x3f36e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f36e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f36e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f36e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f36e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f36e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f36ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f36ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f36f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f36f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f36f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F36F4u;
    {
        const bool branch_taken_0x3f36f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f36f4) {
            ctx->pc = 0x3F36F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F36F4u;
            // 0x3f36f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3708u;
            goto label_3f3708;
        }
    }
    ctx->pc = 0x3F36FCu;
    // 0x3f36fc: 0xc0fcdca  jal         func_3F3728
    ctx->pc = 0x3F36FCu;
    SET_GPR_U32(ctx, 31, 0x3F3704u);
    ctx->pc = 0x3F3728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3728u, 0x3F36FCu, 0x3F3704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3704u;
label_3f3704:
    // 0x3f3704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f3704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f3708:
    // 0x3f3708: 0x3c057465  lui         $a1, 0x7465
    ctx->pc = 0x3f3708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29797 << 16));
    // 0x3f370c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3f370cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f3710: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F3710u;
    SET_GPR_U32(ctx, 31, 0x3F3718u);
    ctx->pc = 0x3F3714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3710u;
    // 0x3f3714: 0x34a56c6d  ori         $a1, $a1, 0x6C6D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27757);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F3710u, 0x3F3718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3718u;
label_3f3718:
    // 0x3f3718: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f3718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f371c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f371cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3720: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3720u;
        // 0x3f3724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3728u;
}
