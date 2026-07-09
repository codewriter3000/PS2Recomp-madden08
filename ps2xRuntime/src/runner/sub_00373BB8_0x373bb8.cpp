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

// Function: sub_00373BB8
// Address: 0x373bb8 - 0x373bf0
void sub_00373BB8_0x373bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373BB8_0x373bb8");
#endif

    switch (ctx->pc) {
        case 0x373bccu: goto label_373bcc;
        default: break;
    }

    ctx->pc = 0x373bb8u;

    // 0x373bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x373bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x373bbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x373bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x373bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373bc4: 0xc0dcedc  jal         func_373B70
    ctx->pc = 0x373BC4u;
    SET_GPR_U32(ctx, 31, 0x373BCCu);
    ctx->pc = 0x373BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373BC4u;
    // 0x373bc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373B70u, 0x373BC4u, 0x373BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373BCCu;
label_373bcc:
    // 0x373bcc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373bd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x373bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373bd4: 0x2463c4f0  addiu       $v1, $v1, -0x3B10
    ctx->pc = 0x373bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952176));
    // 0x373bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373bdc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x373bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x373be0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x373be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x373be4: 0x3e00008  jr          $ra
    ctx->pc = 0x373BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373BE4u;
        // 0x373be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373BECu;
    // 0x373bec: 0x0  nop
    ctx->pc = 0x373becu;
    // NOP
}
