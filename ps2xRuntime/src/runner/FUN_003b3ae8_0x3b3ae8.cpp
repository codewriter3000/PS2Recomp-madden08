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

// Function: FUN_003b3ae8
// Address: 0x3b3ae8 - 0x3b3b50
void FUN_003b3ae8_0x3b3ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3ae8_0x3b3ae8");
#endif

    switch (ctx->pc) {
        case 0x3b3ae8u: goto label_3b3ae8;
        case 0x3b3aecu: goto label_3b3aec;
        case 0x3b3af0u: goto label_3b3af0;
        case 0x3b3af4u: goto label_3b3af4;
        case 0x3b3af8u: goto label_3b3af8;
        case 0x3b3afcu: goto label_3b3afc;
        case 0x3b3b00u: goto label_3b3b00;
        case 0x3b3b04u: goto label_3b3b04;
        case 0x3b3b08u: goto label_3b3b08;
        case 0x3b3b0cu: goto label_3b3b0c;
        case 0x3b3b10u: goto label_3b3b10;
        case 0x3b3b14u: goto label_3b3b14;
        case 0x3b3b18u: goto label_3b3b18;
        case 0x3b3b1cu: goto label_3b3b1c;
        case 0x3b3b20u: goto label_3b3b20;
        case 0x3b3b24u: goto label_3b3b24;
        case 0x3b3b28u: goto label_3b3b28;
        case 0x3b3b2cu: goto label_3b3b2c;
        case 0x3b3b30u: goto label_3b3b30;
        case 0x3b3b34u: goto label_3b3b34;
        case 0x3b3b38u: goto label_3b3b38;
        case 0x3b3b3cu: goto label_3b3b3c;
        case 0x3b3b40u: goto label_3b3b40;
        case 0x3b3b44u: goto label_3b3b44;
        case 0x3b3b48u: goto label_3b3b48;
        case 0x3b3b4cu: goto label_3b3b4c;
        default: break;
    }

    ctx->pc = 0x3b3ae8u;

label_3b3ae8:
    // 0x3b3ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3aec:
    // 0x3b3aec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3af0:
    // 0x3b3af0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3af4:
    // 0x3b3af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3af8:
    // 0x3b3af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3afc:
    // 0x3b3afc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b3b00:
    // 0x3b3b00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b3b04:
    if (ctx->pc == 0x3B3B04u) {
        ctx->pc = 0x3B3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B00u;
        // 0x3b3b04: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B08u;
        goto label_3b3b08;
    }
    ctx->pc = 0x3B3B00u;
    {
        const bool branch_taken_0x3b3b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B00u;
        // 0x3b3b04: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3b00) {
            ctx->pc = 0x3B3B28u;
            goto label_3b3b28;
        }
    }
    ctx->pc = 0x3B3B08u;
label_3b3b08:
    // 0x3b3b08: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b3b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3b0c:
    // 0x3b3b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b10:
    // 0x3b3b10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b3b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b14:
    // 0x3b3b14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3b18:
    // 0x3b3b18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3b1c:
    // 0x3b3b1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3b20:
    // 0x3b3b20: 0x60f809  jalr        $v1
label_3b3b24:
    if (ctx->pc == 0x3B3B24u) {
        ctx->pc = 0x3B3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B20u;
        // 0x3b3b24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B28u;
        goto label_3b3b28;
    }
    ctx->pc = 0x3B3B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3B28u);
        ctx->pc = 0x3B3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B20u;
        // 0x3b3b24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3B20u, 0x3B3B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3B28u;
label_3b3b28:
    // 0x3b3b28: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b3b2c:
    if (ctx->pc == 0x3B3B2Cu) {
        ctx->pc = 0x3B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B28u;
        // 0x3b3b2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B30u;
        goto label_3b3b30;
    }
    ctx->pc = 0x3B3B28u;
    {
        const bool branch_taken_0x3b3b28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B28u;
        // 0x3b3b2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3b28) {
            ctx->pc = 0x3B3B3Cu;
            goto label_3b3b3c;
        }
    }
    ctx->pc = 0x3B3B30u;
label_3b3b30:
    // 0x3b3b30: 0xc115d3c  jal         func_4574F0
label_3b3b34:
    if (ctx->pc == 0x3B3B34u) {
        ctx->pc = 0x3B3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B30u;
        // 0x3b3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B38u;
        goto label_3b3b38;
    }
    ctx->pc = 0x3B3B30u;
    SET_GPR_U32(ctx, 31, 0x3B3B38u);
    ctx->pc = 0x3B3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3B30u;
    // 0x3b3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B3B30u, 0x3B3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3B38u;
label_3b3b38:
    // 0x3b3b38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b3b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b3c:
    // 0x3b3b3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3b40:
    // 0x3b3b40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3b44:
    // 0x3b3b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3b48:
    // 0x3b3b48: 0x3e00008  jr          $ra
label_3b3b4c:
    if (ctx->pc == 0x3B3B4Cu) {
        ctx->pc = 0x3B3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B48u;
        // 0x3b3b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B50u;
        goto label_fallthrough_0x3b3b48;
    }
    ctx->pc = 0x3B3B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B48u;
        // 0x3b3b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b3b48:
    ctx->pc = 0x3B3B50u;
}
