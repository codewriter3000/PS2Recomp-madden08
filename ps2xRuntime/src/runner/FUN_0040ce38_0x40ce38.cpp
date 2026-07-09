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

// Function: FUN_0040ce38
// Address: 0x40ce38 - 0x40cecc
void FUN_0040ce38_0x40ce38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040ce38_0x40ce38");
#endif

    switch (ctx->pc) {
        case 0x40ceb0u: goto label_40ceb0;
        default: break;
    }

    ctx->pc = 0x40ce38u;

    // 0x40ce38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ce3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ce40: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40ce40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40ce44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40CE44u;
    {
        const bool branch_taken_0x40ce44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE44u;
        // 0x40ce48: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce44) {
            ctx->pc = 0x40CE54u;
            goto label_40ce54;
        }
    }
    ctx->pc = 0x40CE4Cu;
    // 0x40ce4c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x40CE4Cu;
    {
        const bool branch_taken_0x40ce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE4Cu;
        // 0x40ce50: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce4c) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE54u;
label_40ce54:
    // 0x40ce54: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x40ce54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x40ce58: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE58u;
    {
        const bool branch_taken_0x40ce58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ce58) {
            ctx->pc = 0x40CE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40CE58u;
            // 0x40ce5c: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40CE6Cu;
            goto label_40ce6c;
        }
    }
    ctx->pc = 0x40CE60u;
    // 0x40ce60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ce64: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x40CE64u;
    {
        const bool branch_taken_0x40ce64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE64u;
        // 0x40ce68: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce64) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE6Cu;
label_40ce6c:
    // 0x40ce6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40CE6Cu;
    {
        const bool branch_taken_0x40ce6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE6Cu;
        // 0x40ce70: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce6c) {
            ctx->pc = 0x40CE7Cu;
            goto label_40ce7c;
        }
    }
    ctx->pc = 0x40CE74u;
    // 0x40ce74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x40CE74u;
    {
        const bool branch_taken_0x40ce74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE74u;
        // 0x40ce78: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce74) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE7Cu;
label_40ce7c:
    // 0x40ce7c: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x40ce7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x40ce80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE80u;
    {
        const bool branch_taken_0x40ce80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ce80) {
            ctx->pc = 0x40CE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40CE80u;
            // 0x40ce84: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40CE94u;
            goto label_40ce94;
        }
    }
    ctx->pc = 0x40CE88u;
    // 0x40ce88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ce8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x40CE8Cu;
    {
        const bool branch_taken_0x40ce8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CE8Cu;
        // 0x40ce90: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ce8c) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CE94u;
label_40ce94:
    // 0x40ce94: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40CE94u;
    {
        const bool branch_taken_0x40ce94 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x40ce94) {
            ctx->pc = 0x40CEA8u;
            goto label_40cea8;
        }
    }
    ctx->pc = 0x40CE9Cu;
    // 0x40ce9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x40cea0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40CEA0u;
    {
        const bool branch_taken_0x40cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEA0u;
        // 0x40cea4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40cea0) {
            ctx->pc = 0x40CEBCu;
            goto label_40cebc;
        }
    }
    ctx->pc = 0x40CEA8u;
label_40cea8:
    // 0x40cea8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40CEA8u;
    SET_GPR_U32(ctx, 31, 0x40CEB0u);
    ctx->pc = 0x40CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CEA8u;
    // 0x40ceac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40CEA8u, 0x40CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CEB0u;
label_40ceb0:
    // 0x40ceb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40ceb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ceb4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40CEB4u;
    {
        const bool branch_taken_0x40ceb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEB4u;
        // 0x40ceb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ceb4) {
            ctx->pc = 0x40CEC0u;
            goto label_40cec0;
        }
    }
    ctx->pc = 0x40CEBCu;
label_40cebc:
    // 0x40cebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40cec0:
    // 0x40cec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40cec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40cec4: 0x3e00008  jr          $ra
    ctx->pc = 0x40CEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40CEC4u;
        // 0x40cec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40CEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40CECCu;
}
