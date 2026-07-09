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

// Function: FUN_00558b08
// Address: 0x558b08 - 0x558b80
void FUN_00558b08_0x558b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558b08_0x558b08");
#endif

    switch (ctx->pc) {
        case 0x558b1cu: goto label_558b1c;
        case 0x558b38u: goto label_558b38;
        default: break;
    }

    ctx->pc = 0x558b08u;

    // 0x558b08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x558b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x558b0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x558b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x558b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558b14: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x558B14u;
    SET_GPR_U32(ctx, 31, 0x558B1Cu);
    ctx->pc = 0x558B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558B14u;
    // 0x558b18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x558B14u, 0x558B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558B1Cu;
label_558b1c:
    // 0x558b1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x558b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x558b20: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x558B20u;
    {
        const bool branch_taken_0x558b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x558B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B20u;
        // 0x558b24: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b20) {
            ctx->pc = 0x558B6Cu;
            goto label_558b6c;
        }
    }
    ctx->pc = 0x558B28u;
    // 0x558b28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x558B28u;
    {
        const bool branch_taken_0x558b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B28u;
        // 0x558b2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b28) {
            ctx->pc = 0x558B40u;
            goto label_558b40;
        }
    }
    ctx->pc = 0x558B30u;
    // 0x558b30: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x558B30u;
    SET_GPR_U32(ctx, 31, 0x558B38u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x558B30u, 0x558B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558B38u;
label_558b38:
    // 0x558b38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x558B38u;
    {
        const bool branch_taken_0x558b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B38u;
        // 0x558b3c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b38) {
            ctx->pc = 0x558B44u;
            goto label_558b44;
        }
    }
    ctx->pc = 0x558B40u;
label_558b40:
    // 0x558b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x558b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_558b44:
    // 0x558b44: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x558B44u;
    {
        const bool branch_taken_0x558b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x558B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B44u;
        // 0x558b48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b44) {
            ctx->pc = 0x558B70u;
            goto label_558b70;
        }
    }
    ctx->pc = 0x558B4Cu;
    // 0x558b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x558b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x558b50: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x558B50u;
    {
        const bool branch_taken_0x558b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x558B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B50u;
        // 0x558b54: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b50) {
            ctx->pc = 0x558B64u;
            goto label_558b64;
        }
    }
    ctx->pc = 0x558B58u;
    // 0x558b58: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558b5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x558B5Cu;
    {
        const bool branch_taken_0x558b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B5Cu;
        // 0x558b60: 0x8c62cdac  lw          $v0, -0x3254($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b5c) {
            ctx->pc = 0x558B70u;
            goto label_558b70;
        }
    }
    ctx->pc = 0x558B64u;
label_558b64:
    // 0x558b64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x558B64u;
    {
        const bool branch_taken_0x558b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B64u;
        // 0x558b68: 0x8c62cda8  lw          $v0, -0x3258($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558b64) {
            ctx->pc = 0x558B70u;
            goto label_558b70;
        }
    }
    ctx->pc = 0x558B6Cu;
label_558b6c:
    // 0x558b6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x558b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_558b70:
    // 0x558b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x558b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x558b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x558b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558b78: 0x3e00008  jr          $ra
    ctx->pc = 0x558B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B78u;
        // 0x558b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558B80u;
}
