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

// Function: sub_0038CEC0
// Address: 0x38cec0 - 0x38cf00
void sub_0038CEC0_0x38cec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038CEC0_0x38cec0");
#endif

    switch (ctx->pc) {
        case 0x38cec0u: goto label_38cec0;
        case 0x38cec4u: goto label_38cec4;
        case 0x38cec8u: goto label_38cec8;
        case 0x38ceccu: goto label_38cecc;
        case 0x38ced0u: goto label_38ced0;
        case 0x38ced4u: goto label_38ced4;
        case 0x38ced8u: goto label_38ced8;
        case 0x38cedcu: goto label_38cedc;
        case 0x38cee0u: goto label_38cee0;
        case 0x38cee4u: goto label_38cee4;
        case 0x38cee8u: goto label_38cee8;
        case 0x38ceecu: goto label_38ceec;
        case 0x38cef0u: goto label_38cef0;
        case 0x38cef4u: goto label_38cef4;
        case 0x38cef8u: goto label_38cef8;
        case 0x38cefcu: goto label_38cefc;
        default: break;
    }

    ctx->pc = 0x38cec0u;

label_38cec0:
    // 0x38cec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38cec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38cec4:
    // 0x38cec4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38cec4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38cec8:
    // 0x38cec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cecc:
    // 0x38cecc: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x38ceccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
label_38ced0:
    // 0x38ced0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x38ced0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38ced4:
    // 0x38ced4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38ced4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38ced8:
    // 0x38ced8: 0x8c880078  lw          $t0, 0x78($a0)
    ctx->pc = 0x38ced8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
label_38cedc:
    // 0x38cedc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x38cedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_38cee0:
    // 0x38cee0: 0x84440108  lh          $a0, 0x108($v0)
    ctx->pc = 0x38cee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 264)));
label_38cee4:
    // 0x38cee4: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x38cee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
label_38cee8:
    // 0x38cee8: 0x60f809  jalr        $v1
label_38ceec:
    if (ctx->pc == 0x38CEECu) {
        ctx->pc = 0x38CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CEE8u;
        // 0x38ceec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CEF0u;
        goto label_38cef0;
    }
    ctx->pc = 0x38CEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38CEF0u);
        ctx->pc = 0x38CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CEE8u;
        // 0x38ceec: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CEE8u, 0x38CEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CEF0u;
label_38cef0:
    // 0x38cef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cef4:
    // 0x38cef4: 0x3e00008  jr          $ra
label_38cef8:
    if (ctx->pc == 0x38CEF8u) {
        ctx->pc = 0x38CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CEF4u;
        // 0x38cef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CEFCu;
        goto label_38cefc;
    }
    ctx->pc = 0x38CEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CEF4u;
        // 0x38cef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CEFCu;
label_38cefc:
    // 0x38cefc: 0x0  nop
    ctx->pc = 0x38cefcu;
    // NOP
}
