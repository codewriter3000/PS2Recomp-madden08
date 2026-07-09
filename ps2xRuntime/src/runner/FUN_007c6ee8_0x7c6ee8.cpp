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

// Function: FUN_007c6ee8
// Address: 0x7c6ee8 - 0x7c6f30
void FUN_007c6ee8_0x7c6ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6ee8_0x7c6ee8");
#endif

    switch (ctx->pc) {
        case 0x7c6ee8u: goto label_7c6ee8;
        case 0x7c6eecu: goto label_7c6eec;
        case 0x7c6ef0u: goto label_7c6ef0;
        case 0x7c6ef4u: goto label_7c6ef4;
        case 0x7c6ef8u: goto label_7c6ef8;
        case 0x7c6efcu: goto label_7c6efc;
        case 0x7c6f00u: goto label_7c6f00;
        case 0x7c6f04u: goto label_7c6f04;
        case 0x7c6f08u: goto label_7c6f08;
        case 0x7c6f0cu: goto label_7c6f0c;
        case 0x7c6f10u: goto label_7c6f10;
        case 0x7c6f14u: goto label_7c6f14;
        case 0x7c6f18u: goto label_7c6f18;
        case 0x7c6f1cu: goto label_7c6f1c;
        case 0x7c6f20u: goto label_7c6f20;
        case 0x7c6f24u: goto label_7c6f24;
        case 0x7c6f28u: goto label_7c6f28;
        case 0x7c6f2cu: goto label_7c6f2c;
        default: break;
    }

    ctx->pc = 0x7c6ee8u;

label_7c6ee8:
    // 0x7c6ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c6eec:
    // 0x7c6eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6ef0:
    // 0x7c6ef0: 0xc1f13ea  jal         func_7C4FA8
label_7c6ef4:
    if (ctx->pc == 0x7C6EF4u) {
        ctx->pc = 0x7C6EF8u;
        goto label_7c6ef8;
    }
    ctx->pc = 0x7C6EF0u;
    SET_GPR_U32(ctx, 31, 0x7C6EF8u);
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6EF0u, 0x7C6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6EF8u;
label_7c6ef8:
    // 0x7c6ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c6ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c6efc:
    // 0x7c6efc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_7c6f00:
    if (ctx->pc == 0x7C6F00u) {
        ctx->pc = 0x7C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6EFCu;
        // 0x7c6f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F04u;
        goto label_7c6f04;
    }
    ctx->pc = 0x7C6EFCu;
    {
        const bool branch_taken_0x7c6efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6EFCu;
        // 0x7c6f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6efc) {
            ctx->pc = 0x7C6F24u;
            goto label_7c6f24;
        }
    }
    ctx->pc = 0x7C6F04u;
label_7c6f04:
    // 0x7c6f04: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x7c6f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_7c6f08:
    // 0x7c6f08: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_7c6f0c:
    if (ctx->pc == 0x7C6F0Cu) {
        ctx->pc = 0x7C6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F08u;
        // 0x7c6f0c: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F10u;
        goto label_7c6f10;
    }
    ctx->pc = 0x7C6F08u;
    {
        const bool branch_taken_0x7c6f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6f08) {
            ctx->pc = 0x7C6F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6F08u;
            // 0x7c6f0c: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6F18u;
            goto label_7c6f18;
        }
    }
    ctx->pc = 0x7C6F10u;
label_7c6f10:
    // 0x7c6f10: 0x10000004  b           . + 4 + (0x4 << 2)
label_7c6f14:
    if (ctx->pc == 0x7C6F14u) {
        ctx->pc = 0x7C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F10u;
        // 0x7c6f14: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F18u;
        goto label_7c6f18;
    }
    ctx->pc = 0x7C6F10u;
    {
        const bool branch_taken_0x7c6f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F10u;
        // 0x7c6f14: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6f10) {
            ctx->pc = 0x7C6F24u;
            goto label_7c6f24;
        }
    }
    ctx->pc = 0x7C6F18u;
label_7c6f18:
    // 0x7c6f18: 0x248400f4  addiu       $a0, $a0, 0xF4
    ctx->pc = 0x7c6f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
label_7c6f1c:
    // 0x7c6f1c: 0x40f809  jalr        $v0
label_7c6f20:
    if (ctx->pc == 0x7C6F20u) {
        ctx->pc = 0x7C6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F1Cu;
        // 0x7c6f20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F24u;
        goto label_7c6f24;
    }
    ctx->pc = 0x7C6F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6F24u);
        ctx->pc = 0x7C6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F1Cu;
        // 0x7c6f20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6F1Cu, 0x7C6F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6F24u;
label_7c6f24:
    // 0x7c6f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6f28:
    // 0x7c6f28: 0x3e00008  jr          $ra
label_7c6f2c:
    if (ctx->pc == 0x7C6F2Cu) {
        ctx->pc = 0x7C6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F28u;
        // 0x7c6f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F30u;
        goto label_fallthrough_0x7c6f28;
    }
    ctx->pc = 0x7C6F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F28u;
        // 0x7c6f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6f28:
    ctx->pc = 0x7C6F30u;
}
