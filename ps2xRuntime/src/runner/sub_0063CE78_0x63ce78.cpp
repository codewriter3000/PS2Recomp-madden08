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

// Function: sub_0063CE78
// Address: 0x63ce78 - 0x63ced0
void sub_0063CE78_0x63ce78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063CE78_0x63ce78");
#endif

    ctx->pc = 0x63ce78u;

    // 0x63ce78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ce7c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x63CE7Cu;
    {
        const bool branch_taken_0x63ce7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CE7Cu;
        // 0x63ce80: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ce7c) {
            ctx->pc = 0x63CEB4u;
            goto label_63ceb4;
        }
    }
    ctx->pc = 0x63CE84u;
    // 0x63ce84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63CE84u;
    {
        const bool branch_taken_0x63ce84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CE84u;
        // 0x63ce88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ce84) {
            ctx->pc = 0x63CE9Cu;
            goto label_63ce9c;
        }
    }
    ctx->pc = 0x63CE8Cu;
    // 0x63ce8c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63CE8Cu;
    {
        const bool branch_taken_0x63ce8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CE8Cu;
        // 0x63ce90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ce8c) {
            ctx->pc = 0x63CEACu;
            goto label_63ceac;
        }
    }
    ctx->pc = 0x63CE94u;
    // 0x63ce94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x63CE94u;
    {
        const bool branch_taken_0x63ce94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63ce94) {
            ctx->pc = 0x63CEC4u;
            goto label_63cec4;
        }
    }
    ctx->pc = 0x63CE9Cu;
label_63ce9c:
    // 0x63ce9c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63CE9Cu;
    {
        const bool branch_taken_0x63ce9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CE9Cu;
        // 0x63cea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ce9c) {
            ctx->pc = 0x63CEBCu;
            goto label_63cebc;
        }
    }
    ctx->pc = 0x63CEA4u;
    // 0x63cea4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x63CEA4u;
    {
        const bool branch_taken_0x63cea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63cea4) {
            ctx->pc = 0x63CEC4u;
            goto label_63cec4;
        }
    }
    ctx->pc = 0x63CEACu;
label_63ceac:
    // 0x63ceac: 0x3e00008  jr          $ra
    ctx->pc = 0x63CEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CEACu;
        // 0x63ceb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CEB4u;
label_63ceb4:
    // 0x63ceb4: 0x3e00008  jr          $ra
    ctx->pc = 0x63CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CEB4u;
        // 0x63ceb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CEBCu;
label_63cebc:
    // 0x63cebc: 0x3e00008  jr          $ra
    ctx->pc = 0x63CEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CEBCu;
        // 0x63cec0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CEC4u;
label_63cec4:
    // 0x63cec4: 0x3e00008  jr          $ra
    ctx->pc = 0x63CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CECCu;
    // 0x63cecc: 0x0  nop
    ctx->pc = 0x63ceccu;
    // NOP
}
