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

// Function: FUN_0045ea00
// Address: 0x45ea00 - 0x45ea80
void FUN_0045ea00_0x45ea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045ea00_0x45ea00");
#endif

    switch (ctx->pc) {
        case 0x45ea00u: goto label_45ea00;
        case 0x45ea04u: goto label_45ea04;
        case 0x45ea08u: goto label_45ea08;
        case 0x45ea0cu: goto label_45ea0c;
        case 0x45ea10u: goto label_45ea10;
        case 0x45ea14u: goto label_45ea14;
        case 0x45ea18u: goto label_45ea18;
        case 0x45ea1cu: goto label_45ea1c;
        case 0x45ea20u: goto label_45ea20;
        case 0x45ea24u: goto label_45ea24;
        case 0x45ea28u: goto label_45ea28;
        case 0x45ea2cu: goto label_45ea2c;
        case 0x45ea30u: goto label_45ea30;
        case 0x45ea34u: goto label_45ea34;
        case 0x45ea38u: goto label_45ea38;
        case 0x45ea3cu: goto label_45ea3c;
        case 0x45ea40u: goto label_45ea40;
        case 0x45ea44u: goto label_45ea44;
        case 0x45ea48u: goto label_45ea48;
        case 0x45ea4cu: goto label_45ea4c;
        case 0x45ea50u: goto label_45ea50;
        case 0x45ea54u: goto label_45ea54;
        case 0x45ea58u: goto label_45ea58;
        case 0x45ea5cu: goto label_45ea5c;
        case 0x45ea60u: goto label_45ea60;
        case 0x45ea64u: goto label_45ea64;
        case 0x45ea68u: goto label_45ea68;
        case 0x45ea6cu: goto label_45ea6c;
        case 0x45ea70u: goto label_45ea70;
        case 0x45ea74u: goto label_45ea74;
        case 0x45ea78u: goto label_45ea78;
        case 0x45ea7cu: goto label_45ea7c;
        default: break;
    }

    ctx->pc = 0x45ea00u;

label_45ea00:
    // 0x45ea00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45ea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45ea04:
    // 0x45ea04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45ea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45ea08:
    // 0x45ea08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45ea0c:
    // 0x45ea0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ea10:
    // 0x45ea10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45ea10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ea14:
    // 0x45ea14: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x45ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45ea18:
    // 0x45ea18: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_45ea1c:
    if (ctx->pc == 0x45EA1Cu) {
        ctx->pc = 0x45EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA18u;
        // 0x45ea1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EA20u;
        goto label_45ea20;
    }
    ctx->pc = 0x45EA18u;
    {
        const bool branch_taken_0x45ea18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA18u;
        // 0x45ea1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ea18) {
            ctx->pc = 0x45EA68u;
            goto label_45ea68;
        }
    }
    ctx->pc = 0x45EA20u;
label_45ea20:
    // 0x45ea20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x45ea20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45ea24:
    // 0x45ea24: 0x0  nop
    ctx->pc = 0x45ea24u;
    // NOP
label_45ea28:
    // 0x45ea28: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x45ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_45ea2c:
    // 0x45ea2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x45ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_45ea30:
    // 0x45ea30: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45ea30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45ea34:
    // 0x45ea34: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_45ea38:
    if (ctx->pc == 0x45EA38u) {
        ctx->pc = 0x45EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA34u;
        // 0x45ea38: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EA3Cu;
        goto label_45ea3c;
    }
    ctx->pc = 0x45EA34u;
    {
        const bool branch_taken_0x45ea34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA34u;
        // 0x45ea38: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ea34) {
            ctx->pc = 0x45EA54u;
            goto label_45ea54;
        }
    }
    ctx->pc = 0x45EA3Cu;
label_45ea3c:
    // 0x45ea3c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45ea40:
    // 0x45ea40: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x45ea40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_45ea44:
    // 0x45ea44: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45ea44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45ea48:
    // 0x45ea48: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45ea4c:
    // 0x45ea4c: 0x60f809  jalr        $v1
label_45ea50:
    if (ctx->pc == 0x45EA50u) {
        ctx->pc = 0x45EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA4Cu;
        // 0x45ea50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EA54u;
        goto label_45ea54;
    }
    ctx->pc = 0x45EA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45EA54u);
        ctx->pc = 0x45EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA4Cu;
        // 0x45ea50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EA4Cu, 0x45EA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EA54u;
label_45ea54:
    // 0x45ea54: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x45ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45ea58:
    // 0x45ea58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45ea58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45ea5c:
    // 0x45ea5c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x45ea5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_45ea60:
    // 0x45ea60: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_45ea64:
    if (ctx->pc == 0x45EA64u) {
        ctx->pc = 0x45EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA60u;
        // 0x45ea64: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EA68u;
        goto label_45ea68;
    }
    ctx->pc = 0x45EA60u;
    {
        const bool branch_taken_0x45ea60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45ea60) {
            ctx->pc = 0x45EA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45EA60u;
            // 0x45ea64: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45EA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45ea28;
        }
    }
    ctx->pc = 0x45EA68u;
label_45ea68:
    // 0x45ea68: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x45ea68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_45ea6c:
    // 0x45ea6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ea6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ea70:
    // 0x45ea70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ea70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ea74:
    // 0x45ea74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ea78:
    // 0x45ea78: 0x3e00008  jr          $ra
label_45ea7c:
    if (ctx->pc == 0x45EA7Cu) {
        ctx->pc = 0x45EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA78u;
        // 0x45ea7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EA80u;
        goto label_fallthrough_0x45ea78;
    }
    ctx->pc = 0x45EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA78u;
        // 0x45ea7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45ea78:
    ctx->pc = 0x45EA80u;
}
