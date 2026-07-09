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

// Function: FUN_00255040
// Address: 0x255040 - 0x2550a8
void FUN_00255040_0x255040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255040_0x255040");
#endif

    switch (ctx->pc) {
        case 0x255068u: goto label_255068;
        case 0x255084u: goto label_255084;
        case 0x255094u: goto label_255094;
        default: break;
    }

    ctx->pc = 0x255040u;

    // 0x255040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x255044: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x255044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x255048: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x255048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25504c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25504cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x255050: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x255050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255054: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x255054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25505c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255060: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x255060u;
    SET_GPR_U32(ctx, 31, 0x255068u);
    ctx->pc = 0x255064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255060u;
    // 0x255064: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x255060u, 0x255068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255068u;
label_255068:
    // 0x255068: 0x8f83e6e0  lw          $v1, -0x1920($gp)
    ctx->pc = 0x255068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960864)));
    // 0x25506c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25506cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255070: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x255070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255074: 0x24a53f78  addiu       $a1, $a1, 0x3F78
    ctx->pc = 0x255074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16248));
    // 0x255078: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x255078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25507c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25507Cu;
    SET_GPR_U32(ctx, 31, 0x255084u);
    ctx->pc = 0x255080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25507Cu;
    // 0x255080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25507Cu, 0x255084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255084u;
label_255084:
    // 0x255084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255088: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x255088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25508c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25508Cu;
    SET_GPR_U32(ctx, 31, 0x255094u);
    ctx->pc = 0x255090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25508Cu;
    // 0x255090: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25508Cu, 0x255094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255094u;
label_255094:
    // 0x255094: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x255094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255098: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x255098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25509c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2550a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2550A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2550A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550A0u;
        // 0x2550a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2550A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2550A8u;
}
