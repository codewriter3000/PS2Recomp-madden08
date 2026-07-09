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

// Function: FUN_00281fd0
// Address: 0x281fd0 - 0x282020
void FUN_00281fd0_0x281fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281fd0_0x281fd0");
#endif

    switch (ctx->pc) {
        case 0x281ff8u: goto label_281ff8;
        case 0x282010u: goto label_282010;
        default: break;
    }

    ctx->pc = 0x281fd0u;

    // 0x281fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x281fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x281fd4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x281fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fd8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281fdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x281fe0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x281fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fe4: 0x24a53648  addiu       $a1, $a1, 0x3648
    ctx->pc = 0x281fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13896));
    // 0x281fe8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x281fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x281fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281FF0u;
    SET_GPR_U32(ctx, 31, 0x281FF8u);
    ctx->pc = 0x281FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281FF0u;
    // 0x281ff4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281FF0u, 0x281FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281FF8u;
label_281ff8:
    // 0x281ff8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x281ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281ffc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282000: 0x24a53680  addiu       $a1, $a1, 0x3680
    ctx->pc = 0x282000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13952));
    // 0x282004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282008u;
    SET_GPR_U32(ctx, 31, 0x282010u);
    ctx->pc = 0x28200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282008u;
    // 0x28200c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282008u, 0x282010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282010u;
label_282010:
    // 0x282010: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x282010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x282014: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282018: 0x3e00008  jr          $ra
    ctx->pc = 0x282018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282018u;
        // 0x28201c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282020u;
}
