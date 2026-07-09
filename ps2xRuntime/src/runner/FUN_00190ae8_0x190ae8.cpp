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

// Function: FUN_00190ae8
// Address: 0x190ae8 - 0x190b70
void FUN_00190ae8_0x190ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190ae8_0x190ae8");
#endif

    switch (ctx->pc) {
        case 0x190b40u: goto label_190b40;
        case 0x190b50u: goto label_190b50;
        case 0x190b60u: goto label_190b60;
        default: break;
    }

    ctx->pc = 0x190ae8u;

    // 0x190ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190aec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190af0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x190af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x190af4: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x190AF4u;
    {
        const bool branch_taken_0x190af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x190AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190AF4u;
        // 0x190af8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190af4) {
            ctx->pc = 0x190B58u;
            goto label_190b58;
        }
    }
    ctx->pc = 0x190AFCu;
    // 0x190afc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x190afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x190b00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x190B00u;
    {
        const bool branch_taken_0x190b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190b00) {
            ctx->pc = 0x190B20u;
            goto label_190b20;
        }
    }
    ctx->pc = 0x190B08u;
    // 0x190b08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190b0c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x190b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x190b10: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x190B10u;
    {
        const bool branch_taken_0x190b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x190B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B10u;
        // 0x190b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b10) {
            ctx->pc = 0x190B38u;
            goto label_190b38;
        }
    }
    ctx->pc = 0x190B18u;
    // 0x190b18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x190B18u;
    {
        const bool branch_taken_0x190b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B18u;
        // 0x190b1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b18) {
            ctx->pc = 0x190B68u;
            goto label_190b68;
        }
    }
    ctx->pc = 0x190B20u;
label_190b20:
    // 0x190b20: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x190b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x190b24: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x190b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x190b28: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x190B28u;
    {
        const bool branch_taken_0x190b28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x190B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B28u;
        // 0x190b2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b28) {
            ctx->pc = 0x190B48u;
            goto label_190b48;
        }
    }
    ctx->pc = 0x190B30u;
    // 0x190b30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x190B30u;
    {
        const bool branch_taken_0x190b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B30u;
        // 0x190b34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b30) {
            ctx->pc = 0x190B68u;
            goto label_190b68;
        }
    }
    ctx->pc = 0x190B38u;
label_190b38:
    // 0x190b38: 0xc064250  jal         func_190940
    ctx->pc = 0x190B38u;
    SET_GPR_U32(ctx, 31, 0x190B40u);
    ctx->pc = 0x190940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190940u, 0x190B38u, 0x190B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190B40u;
label_190b40:
    // 0x190b40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x190B40u;
    {
        const bool branch_taken_0x190b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B40u;
        // 0x190b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b40) {
            ctx->pc = 0x190B64u;
            goto label_190b64;
        }
    }
    ctx->pc = 0x190B48u;
label_190b48:
    // 0x190b48: 0xc064252  jal         func_190948
    ctx->pc = 0x190B48u;
    SET_GPR_U32(ctx, 31, 0x190B50u);
    ctx->pc = 0x190948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190948u, 0x190B48u, 0x190B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190B50u;
label_190b50:
    // 0x190b50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x190B50u;
    {
        const bool branch_taken_0x190b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B50u;
        // 0x190b54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b50) {
            ctx->pc = 0x190B64u;
            goto label_190b64;
        }
    }
    ctx->pc = 0x190B58u;
label_190b58:
    // 0x190b58: 0xc06425e  jal         func_190978
    ctx->pc = 0x190B58u;
    SET_GPR_U32(ctx, 31, 0x190B60u);
    ctx->pc = 0x190978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190978u, 0x190B58u, 0x190B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190B60u;
label_190b60:
    // 0x190b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x190b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_190b64:
    // 0x190b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_190b68:
    // 0x190b68: 0x3e00008  jr          $ra
    ctx->pc = 0x190B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B68u;
        // 0x190b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190B70u;
}
