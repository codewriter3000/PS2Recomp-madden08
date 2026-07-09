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

// Function: FUN_00701d70
// Address: 0x701d70 - 0x701dd0
void FUN_00701d70_0x701d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701d70_0x701d70");
#endif

    switch (ctx->pc) {
        case 0x701d90u: goto label_701d90;
        case 0x701d98u: goto label_701d98;
        case 0x701da0u: goto label_701da0;
        case 0x701dbcu: goto label_701dbc;
        default: break;
    }

    ctx->pc = 0x701d70u;

    // 0x701d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x701d74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x701d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701d78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x701d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x701d7c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x701d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x701d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x701D84u;
    {
        const bool branch_taken_0x701d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x701D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701D84u;
        // 0x701d88: 0x3c110087  lui         $s1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701d84) {
            ctx->pc = 0x701D98u;
            goto label_701d98;
        }
    }
    ctx->pc = 0x701D8Cu;
    // 0x701d8c: 0x0  nop
    ctx->pc = 0x701d8cu;
    // NOP
label_701d90:
    // 0x701d90: 0xc1fe4fc  jal         func_7F93F0
    ctx->pc = 0x701D90u;
    SET_GPR_U32(ctx, 31, 0x701D98u);
    ctx->pc = 0x7F93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F93F0u, 0x701D90u, 0x701D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701D98u;
label_701d98:
    // 0x701d98: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x701D98u;
    SET_GPR_U32(ctx, 31, 0x701DA0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x701D98u, 0x701DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701DA0u;
label_701da0:
    // 0x701da0: 0x0  nop
    ctx->pc = 0x701da0u;
    // NOP
    // 0x701da4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x701DA4u;
    {
        const bool branch_taken_0x701da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x701DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701DA4u;
        // 0x701da8: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701da4) {
            ctx->pc = 0x701D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_701d90;
        }
    }
    ctx->pc = 0x701DACu;
    // 0x701dac: 0x2605e3f0  addiu       $a1, $s0, -0x1C10
    ctx->pc = 0x701dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960112));
    // 0x701db0: 0x2626e3e0  addiu       $a2, $s1, -0x1C20
    ctx->pc = 0x701db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960096));
    // 0x701db4: 0xc1fe4ac  jal         func_7F92B0
    ctx->pc = 0x701DB4u;
    SET_GPR_U32(ctx, 31, 0x701DBCu);
    ctx->pc = 0x701DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701DB4u;
    // 0x701db8: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F92B0u, 0x701DB4u, 0x701DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701DBCu;
label_701dbc:
    // 0x701dbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x701dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x701dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x701DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701DC8u;
        // 0x701dcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701DD0u;
}
