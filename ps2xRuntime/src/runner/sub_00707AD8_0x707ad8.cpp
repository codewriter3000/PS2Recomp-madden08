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

// Function: sub_00707AD8
// Address: 0x707ad8 - 0x707b38
void sub_00707AD8_0x707ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00707AD8_0x707ad8");
#endif

    switch (ctx->pc) {
        case 0x707af8u: goto label_707af8;
        case 0x707b08u: goto label_707b08;
        case 0x707b18u: goto label_707b18;
        case 0x707b20u: goto label_707b20;
        case 0x707b28u: goto label_707b28;
        default: break;
    }

    ctx->pc = 0x707ad8u;

    // 0x707ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x707ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x707adc: 0x9383c8f9  lbu         $v1, -0x3707($gp)
    ctx->pc = 0x707adcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953209)));
    // 0x707ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x707ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x707ae4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x707AE4u;
    {
        const bool branch_taken_0x707ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x707AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707AE4u;
        // 0x707ae8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707ae4) {
            ctx->pc = 0x707AFCu;
            goto label_707afc;
        }
    }
    ctx->pc = 0x707AECu;
    // 0x707aec: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x707aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x707af0: 0xc19bf38  jal         func_66FCE0
    ctx->pc = 0x707AF0u;
    SET_GPR_U32(ctx, 31, 0x707AF8u);
    ctx->pc = 0x707AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707AF0u;
    // 0x707af4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCE0u, 0x707AF0u, 0x707AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707AF8u;
label_707af8:
    // 0x707af8: 0xa380c8f9  sb          $zero, -0x3707($gp)
    ctx->pc = 0x707af8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953209), (uint8_t)GPR_U32(ctx, 0));
label_707afc:
    // 0x707afc: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x707afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x707b00: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x707B00u;
    SET_GPR_U32(ctx, 31, 0x707B08u);
    ctx->pc = 0x707B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707B00u;
    // 0x707b04: 0x34844552  ori         $a0, $a0, 0x4552 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x707B00u, 0x707B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B08u;
label_707b08:
    // 0x707b08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x707B08u;
    {
        const bool branch_taken_0x707b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707b08) {
            ctx->pc = 0x707B18u;
            goto label_707b18;
        }
    }
    ctx->pc = 0x707B10u;
    // 0x707b10: 0xc19b7c4  jal         func_66DF10
    ctx->pc = 0x707B10u;
    SET_GPR_U32(ctx, 31, 0x707B18u);
    ctx->pc = 0x66DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF10u, 0x707B10u, 0x707B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B18u;
label_707b18:
    // 0x707b18: 0xc19b74e  jal         func_66DD38
    ctx->pc = 0x707B18u;
    SET_GPR_U32(ctx, 31, 0x707B20u);
    ctx->pc = 0x66DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD38u, 0x707B18u, 0x707B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B20u;
label_707b20:
    // 0x707b20: 0xc1c18f6  jal         func_7063D8
    ctx->pc = 0x707B20u;
    SET_GPR_U32(ctx, 31, 0x707B28u);
    ctx->pc = 0x7063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063D8u, 0x707B20u, 0x707B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707B28u;
label_707b28:
    // 0x707b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x707B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707B2Cu;
        // 0x707b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707B34u;
    // 0x707b34: 0x0  nop
    ctx->pc = 0x707b34u;
    // NOP
}
