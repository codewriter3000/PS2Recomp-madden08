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

// Function: FUN_007c6f30
// Address: 0x7c6f30 - 0x7c6f78
void FUN_007c6f30_0x7c6f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6f30_0x7c6f30");
#endif

    switch (ctx->pc) {
        case 0x7c6f30u: goto label_7c6f30;
        case 0x7c6f34u: goto label_7c6f34;
        case 0x7c6f38u: goto label_7c6f38;
        case 0x7c6f3cu: goto label_7c6f3c;
        case 0x7c6f40u: goto label_7c6f40;
        case 0x7c6f44u: goto label_7c6f44;
        case 0x7c6f48u: goto label_7c6f48;
        case 0x7c6f4cu: goto label_7c6f4c;
        case 0x7c6f50u: goto label_7c6f50;
        case 0x7c6f54u: goto label_7c6f54;
        case 0x7c6f58u: goto label_7c6f58;
        case 0x7c6f5cu: goto label_7c6f5c;
        case 0x7c6f60u: goto label_7c6f60;
        case 0x7c6f64u: goto label_7c6f64;
        case 0x7c6f68u: goto label_7c6f68;
        case 0x7c6f6cu: goto label_7c6f6c;
        case 0x7c6f70u: goto label_7c6f70;
        case 0x7c6f74u: goto label_7c6f74;
        default: break;
    }

    ctx->pc = 0x7c6f30u;

label_7c6f30:
    // 0x7c6f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c6f34:
    // 0x7c6f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6f38:
    // 0x7c6f38: 0xc1f13ea  jal         func_7C4FA8
label_7c6f3c:
    if (ctx->pc == 0x7C6F3Cu) {
        ctx->pc = 0x7C6F40u;
        goto label_7c6f40;
    }
    ctx->pc = 0x7C6F38u;
    SET_GPR_U32(ctx, 31, 0x7C6F40u);
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6F38u, 0x7C6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6F40u;
label_7c6f40:
    // 0x7c6f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c6f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c6f44:
    // 0x7c6f44: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_7c6f48:
    if (ctx->pc == 0x7C6F48u) {
        ctx->pc = 0x7C6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F44u;
        // 0x7c6f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F4Cu;
        goto label_7c6f4c;
    }
    ctx->pc = 0x7C6F44u;
    {
        const bool branch_taken_0x7c6f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F44u;
        // 0x7c6f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6f44) {
            ctx->pc = 0x7C6F6Cu;
            goto label_7c6f6c;
        }
    }
    ctx->pc = 0x7C6F4Cu;
label_7c6f4c:
    // 0x7c6f4c: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x7c6f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_7c6f50:
    // 0x7c6f50: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_7c6f54:
    if (ctx->pc == 0x7C6F54u) {
        ctx->pc = 0x7C6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F50u;
        // 0x7c6f54: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F58u;
        goto label_7c6f58;
    }
    ctx->pc = 0x7C6F50u;
    {
        const bool branch_taken_0x7c6f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6f50) {
            ctx->pc = 0x7C6F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6F50u;
            // 0x7c6f54: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6F60u;
            goto label_7c6f60;
        }
    }
    ctx->pc = 0x7C6F58u;
label_7c6f58:
    // 0x7c6f58: 0x10000004  b           . + 4 + (0x4 << 2)
label_7c6f5c:
    if (ctx->pc == 0x7C6F5Cu) {
        ctx->pc = 0x7C6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F58u;
        // 0x7c6f5c: 0x8c820048  lw          $v0, 0x48($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F60u;
        goto label_7c6f60;
    }
    ctx->pc = 0x7C6F58u;
    {
        const bool branch_taken_0x7c6f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F58u;
        // 0x7c6f5c: 0x8c820048  lw          $v0, 0x48($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6f58) {
            ctx->pc = 0x7C6F6Cu;
            goto label_7c6f6c;
        }
    }
    ctx->pc = 0x7C6F60u;
label_7c6f60:
    // 0x7c6f60: 0x248400f4  addiu       $a0, $a0, 0xF4
    ctx->pc = 0x7c6f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
label_7c6f64:
    // 0x7c6f64: 0x40f809  jalr        $v0
label_7c6f68:
    if (ctx->pc == 0x7C6F68u) {
        ctx->pc = 0x7C6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F64u;
        // 0x7c6f68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F6Cu;
        goto label_7c6f6c;
    }
    ctx->pc = 0x7C6F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6F6Cu);
        ctx->pc = 0x7C6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F64u;
        // 0x7c6f68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6F64u, 0x7C6F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6F6Cu;
label_7c6f6c:
    // 0x7c6f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6f70:
    // 0x7c6f70: 0x3e00008  jr          $ra
label_7c6f74:
    if (ctx->pc == 0x7C6F74u) {
        ctx->pc = 0x7C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F70u;
        // 0x7c6f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F78u;
        goto label_fallthrough_0x7c6f70;
    }
    ctx->pc = 0x7C6F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F70u;
        // 0x7c6f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6f70:
    ctx->pc = 0x7C6F78u;
}
