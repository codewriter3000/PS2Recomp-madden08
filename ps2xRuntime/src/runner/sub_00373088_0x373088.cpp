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

// Function: sub_00373088
// Address: 0x373088 - 0x3730b8
void sub_00373088_0x373088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373088_0x373088");
#endif

    switch (ctx->pc) {
        case 0x373088u: goto label_373088;
        case 0x37308cu: goto label_37308c;
        case 0x373090u: goto label_373090;
        case 0x373094u: goto label_373094;
        case 0x373098u: goto label_373098;
        case 0x37309cu: goto label_37309c;
        case 0x3730a0u: goto label_3730a0;
        case 0x3730a4u: goto label_3730a4;
        case 0x3730a8u: goto label_3730a8;
        case 0x3730acu: goto label_3730ac;
        case 0x3730b0u: goto label_3730b0;
        case 0x3730b4u: goto label_3730b4;
        default: break;
    }

    ctx->pc = 0x373088u;

label_373088:
    // 0x373088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37308c:
    // 0x37308c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37308cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_373090:
    // 0x373090: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x373090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_373094:
    // 0x373094: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x373094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_373098:
    // 0x373098: 0x84430020  lh          $v1, 0x20($v0)
    ctx->pc = 0x373098u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_37309c:
    // 0x37309c: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x37309cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3730a0:
    // 0x3730a0: 0xc0f809  jalr        $a2
label_3730a4:
    if (ctx->pc == 0x3730A4u) {
        ctx->pc = 0x3730A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730A0u;
        // 0x3730a4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3730A8u;
        goto label_3730a8;
    }
    ctx->pc = 0x3730A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3730A8u);
        ctx->pc = 0x3730A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730A0u;
        // 0x3730a4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3730A0u, 0x3730A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3730A8u;
label_3730a8:
    // 0x3730a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3730a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3730ac:
    // 0x3730ac: 0x3e00008  jr          $ra
label_3730b0:
    if (ctx->pc == 0x3730B0u) {
        ctx->pc = 0x3730B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730ACu;
        // 0x3730b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3730B4u;
        goto label_3730b4;
    }
    ctx->pc = 0x3730ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3730B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3730ACu;
        // 0x3730b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3730ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3730B4u;
label_3730b4:
    // 0x3730b4: 0x0  nop
    ctx->pc = 0x3730b4u;
    // NOP
}
