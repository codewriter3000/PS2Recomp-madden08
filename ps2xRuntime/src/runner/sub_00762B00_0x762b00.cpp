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

// Function: sub_00762B00
// Address: 0x762b00 - 0x762b78
void sub_00762B00_0x762b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00762B00_0x762b00");
#endif

    switch (ctx->pc) {
        case 0x762b30u: goto label_762b30;
        case 0x762b48u: goto label_762b48;
        case 0x762b60u: goto label_762b60;
        default: break;
    }

    ctx->pc = 0x762b00u;

    // 0x762b00: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x762b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x762b04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x762b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x762b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x762b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x762b0c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x762b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x762b10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x762b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x762b14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x762b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x762b18: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x762B18u;
    {
        const bool branch_taken_0x762b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x762B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B18u;
        // 0x762b1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b18) {
            ctx->pc = 0x762B58u;
            goto label_762b58;
        }
    }
    ctx->pc = 0x762B20u;
    // 0x762b20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x762B20u;
    {
        const bool branch_taken_0x762b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x762B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B20u;
        // 0x762b24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b20) {
            ctx->pc = 0x762B38u;
            goto label_762b38;
        }
    }
    ctx->pc = 0x762B28u;
    // 0x762b28: 0xc1d8db6  jal         func_7636D8
    ctx->pc = 0x762B28u;
    SET_GPR_U32(ctx, 31, 0x762B30u);
    ctx->pc = 0x7636D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7636D8u, 0x762B28u, 0x762B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762B30u;
label_762b30:
    // 0x762b30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x762B30u;
    {
        const bool branch_taken_0x762b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B30u;
        // 0x762b34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b30) {
            ctx->pc = 0x762B64u;
            goto label_762b64;
        }
    }
    ctx->pc = 0x762B38u;
label_762b38:
    // 0x762b38: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x762B38u;
    {
        const bool branch_taken_0x762b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x762B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B38u;
        // 0x762b3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b38) {
            ctx->pc = 0x762B50u;
            goto label_762b50;
        }
    }
    ctx->pc = 0x762B40u;
    // 0x762b40: 0xc1d8e1a  jal         func_763868
    ctx->pc = 0x762B40u;
    SET_GPR_U32(ctx, 31, 0x762B48u);
    ctx->pc = 0x763868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763868u, 0x762B40u, 0x762B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762B48u;
label_762b48:
    // 0x762b48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x762B48u;
    {
        const bool branch_taken_0x762b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x762B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B48u;
        // 0x762b4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b48) {
            ctx->pc = 0x762B64u;
            goto label_762b64;
        }
    }
    ctx->pc = 0x762B50u;
label_762b50:
    // 0x762b50: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x762B50u;
    {
        const bool branch_taken_0x762b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x762B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B50u;
        // 0x762b54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762b50) {
            ctx->pc = 0x762B68u;
            goto label_762b68;
        }
    }
    ctx->pc = 0x762B58u;
label_762b58:
    // 0x762b58: 0xc1d8d5a  jal         func_763568
    ctx->pc = 0x762B58u;
    SET_GPR_U32(ctx, 31, 0x762B60u);
    ctx->pc = 0x763568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763568u, 0x762B58u, 0x762B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762B60u;
label_762b60:
    // 0x762b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x762b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_762b64:
    // 0x762b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x762b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_762b68:
    // 0x762b68: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x762b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x762b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x762B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x762B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762B6Cu;
        // 0x762b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x762B74u;
    // 0x762b74: 0x0  nop
    ctx->pc = 0x762b74u;
    // NOP
}
