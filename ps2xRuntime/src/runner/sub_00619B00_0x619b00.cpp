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

// Function: sub_00619B00
// Address: 0x619b00 - 0x619b80
void sub_00619B00_0x619b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619B00_0x619b00");
#endif

    switch (ctx->pc) {
        case 0x619b1cu: goto label_619b1c;
        case 0x619b34u: goto label_619b34;
        default: break;
    }

    ctx->pc = 0x619b00u;

    // 0x619b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x619b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x619b04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x619b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x619b08: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x619b08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x619b0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619b14: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x619B14u;
    SET_GPR_U32(ctx, 31, 0x619B1Cu);
    ctx->pc = 0x619B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619B14u;
    // 0x619b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x619B14u, 0x619B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619B1Cu;
label_619b1c:
    // 0x619b1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x619b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619b20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x619b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x619b24: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x619B24u;
    {
        const bool branch_taken_0x619b24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x619B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619B24u;
        // 0x619b28: 0x8f839c8c  lw          $v1, -0x6374($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619b24) {
            ctx->pc = 0x619B64u;
            goto label_619b64;
        }
    }
    ctx->pc = 0x619B2Cu;
    // 0x619b2c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x619B2Cu;
    SET_GPR_U32(ctx, 31, 0x619B34u);
    ctx->pc = 0x619B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619B2Cu;
    // 0x619b30: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x619B2Cu, 0x619B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619B34u;
label_619b34:
    // 0x619b34: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x619B34u;
    {
        const bool branch_taken_0x619b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x619B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619B34u;
        // 0x619b38: 0x8f839c8c  lw          $v1, -0x6374($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619b34) {
            ctx->pc = 0x619B64u;
            goto label_619b64;
        }
    }
    ctx->pc = 0x619B3Cu;
    // 0x619b3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x619b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x619b40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x619b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x619b44: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x619b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x619b48: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x619B48u;
    {
        const bool branch_taken_0x619b48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x619B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619B48u;
        // 0x619b4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619b48) {
            ctx->pc = 0x619B68u;
            goto label_619b68;
        }
    }
    ctx->pc = 0x619B50u;
    // 0x619b50: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x619b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x619b54: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x619b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x619b58: 0x24428f28  addiu       $v0, $v0, -0x70D8
    ctx->pc = 0x619b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938408));
    // 0x619b5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x619b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x619b60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x619b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_619b64:
    // 0x619b64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x619b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_619b68:
    // 0x619b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x619b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619b74: 0x3e00008  jr          $ra
    ctx->pc = 0x619B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619B74u;
        // 0x619b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619B7Cu;
    // 0x619b7c: 0x0  nop
    ctx->pc = 0x619b7cu;
    // NOP
}
