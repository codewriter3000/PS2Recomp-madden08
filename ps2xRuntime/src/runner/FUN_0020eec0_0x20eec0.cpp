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

// Function: FUN_0020eec0
// Address: 0x20eec0 - 0x20eef8
void FUN_0020eec0_0x20eec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020eec0_0x20eec0");
#endif

    switch (ctx->pc) {
        case 0x20eedcu: goto label_20eedc;
        default: break;
    }

    ctx->pc = 0x20eec0u;

    // 0x20eec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20eec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20eec4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20eec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20eec8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20eec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20eeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20eed0: 0x3c044d50  lui         $a0, 0x4D50
    ctx->pc = 0x20eed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19792 << 16));
    // 0x20eed4: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x20EED4u;
    SET_GPR_U32(ctx, 31, 0x20EEDCu);
    ctx->pc = 0x20EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EED4u;
    // 0x20eed8: 0x34844554  ori         $a0, $a0, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x20EED4u, 0x20EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EEDCu;
label_20eedc:
    // 0x20eedc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20EEDCu;
    {
        const bool branch_taken_0x20eedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eedc) {
            ctx->pc = 0x20EEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20EEDCu;
            // 0x20eee0: 0xa380d924  sb          $zero, -0x26DC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957348), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20EEE4u;
            goto label_20eee4;
        }
    }
    ctx->pc = 0x20EEE4u;
label_20eee4:
    // 0x20eee4: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x20eee4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x20eee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20eee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20eeec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20eeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20eef0: 0x3e00008  jr          $ra
    ctx->pc = 0x20EEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EEF0u;
        // 0x20eef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EEF8u;
}
