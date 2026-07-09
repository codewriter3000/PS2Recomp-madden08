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

// Function: FUN_00328b08
// Address: 0x328b08 - 0x328b84
void FUN_00328b08_0x328b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328b08_0x328b08");
#endif

    switch (ctx->pc) {
        case 0x328b08u: goto label_328b08;
        case 0x328b0cu: goto label_328b0c;
        case 0x328b10u: goto label_328b10;
        case 0x328b14u: goto label_328b14;
        case 0x328b18u: goto label_328b18;
        case 0x328b1cu: goto label_328b1c;
        case 0x328b20u: goto label_328b20;
        case 0x328b24u: goto label_328b24;
        case 0x328b28u: goto label_328b28;
        case 0x328b2cu: goto label_328b2c;
        case 0x328b30u: goto label_328b30;
        case 0x328b34u: goto label_328b34;
        case 0x328b38u: goto label_328b38;
        case 0x328b3cu: goto label_328b3c;
        case 0x328b40u: goto label_328b40;
        case 0x328b44u: goto label_328b44;
        case 0x328b48u: goto label_328b48;
        case 0x328b4cu: goto label_328b4c;
        case 0x328b50u: goto label_328b50;
        case 0x328b54u: goto label_328b54;
        case 0x328b58u: goto label_328b58;
        case 0x328b5cu: goto label_328b5c;
        case 0x328b60u: goto label_328b60;
        case 0x328b64u: goto label_328b64;
        case 0x328b68u: goto label_328b68;
        case 0x328b6cu: goto label_328b6c;
        case 0x328b70u: goto label_328b70;
        case 0x328b74u: goto label_328b74;
        case 0x328b78u: goto label_328b78;
        case 0x328b7cu: goto label_328b7c;
        case 0x328b80u: goto label_328b80;
        default: break;
    }

    ctx->pc = 0x328b08u;

label_328b08:
    // 0x328b08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x328b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_328b0c:
    // 0x328b0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x328b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_328b10:
    // 0x328b10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b14:
    // 0x328b14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x328b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_328b18:
    // 0x328b18: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x328b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_328b1c:
    // 0x328b1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x328b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_328b20:
    // 0x328b20: 0xc0c9d28  jal         func_3274A0
label_328b24:
    if (ctx->pc == 0x328B24u) {
        ctx->pc = 0x328B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B20u;
        // 0x328b24: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B28u;
        goto label_328b28;
    }
    ctx->pc = 0x328B20u;
    SET_GPR_U32(ctx, 31, 0x328B28u);
    ctx->pc = 0x328B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B20u;
    // 0x328b24: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x328B20u, 0x328B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B28u;
label_328b28:
    // 0x328b28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x328b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b2c:
    // 0x328b2c: 0xc0c5c68  jal         func_3171A0
label_328b30:
    if (ctx->pc == 0x328B30u) {
        ctx->pc = 0x328B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B2Cu;
        // 0x328b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B34u;
        goto label_328b34;
    }
    ctx->pc = 0x328B2Cu;
    SET_GPR_U32(ctx, 31, 0x328B34u);
    ctx->pc = 0x328B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B2Cu;
    // 0x328b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x328B2Cu, 0x328B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B34u;
label_328b34:
    // 0x328b34: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x328b34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_328b38:
    // 0x328b38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_328b3c:
    // 0x328b3c: 0xc0ca45a  jal         func_329168
label_328b40:
    if (ctx->pc == 0x328B40u) {
        ctx->pc = 0x328B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B3Cu;
        // 0x328b40: 0x26103058  addiu       $s0, $s0, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B44u;
        goto label_328b44;
    }
    ctx->pc = 0x328B3Cu;
    SET_GPR_U32(ctx, 31, 0x328B44u);
    ctx->pc = 0x328B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B3Cu;
    // 0x328b40: 0x26103058  addiu       $s0, $s0, 0x3058 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329168u, 0x328B3Cu, 0x328B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B44u;
label_328b44:
    // 0x328b44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b48:
    // 0x328b48: 0xc0ca45e  jal         func_329178
label_328b4c:
    if (ctx->pc == 0x328B4Cu) {
        ctx->pc = 0x328B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B48u;
        // 0x328b4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B50u;
        goto label_328b50;
    }
    ctx->pc = 0x328B48u;
    SET_GPR_U32(ctx, 31, 0x328B50u);
    ctx->pc = 0x328B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B48u;
    // 0x328b4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329178u, 0x328B48u, 0x328B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B50u;
label_328b50:
    // 0x328b50: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x328b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_328b54:
    // 0x328b54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x328b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_328b58:
    // 0x328b58: 0x60f809  jalr        $v1
label_328b5c:
    if (ctx->pc == 0x328B5Cu) {
        ctx->pc = 0x328B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B58u;
        // 0x328b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B60u;
        goto label_328b60;
    }
    ctx->pc = 0x328B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328B60u);
        ctx->pc = 0x328B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B58u;
        // 0x328b5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B58u, 0x328B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328B60u;
label_328b60:
    // 0x328b60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x328b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_328b64:
    // 0x328b64: 0xc0c9d42  jal         func_327508
label_328b68:
    if (ctx->pc == 0x328B68u) {
        ctx->pc = 0x328B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B64u;
        // 0x328b68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B6Cu;
        goto label_328b6c;
    }
    ctx->pc = 0x328B64u;
    SET_GPR_U32(ctx, 31, 0x328B6Cu);
    ctx->pc = 0x328B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328B64u;
    // 0x328b68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x328B64u, 0x328B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328B6Cu;
label_328b6c:
    // 0x328b6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x328b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_328b70:
    // 0x328b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x328b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_328b74:
    // 0x328b74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x328b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328b78:
    // 0x328b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x328b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_328b7c:
    // 0x328b7c: 0x3e00008  jr          $ra
label_328b80:
    if (ctx->pc == 0x328B80u) {
        ctx->pc = 0x328B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B7Cu;
        // 0x328b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328B84u;
        goto label_fallthrough_0x328b7c;
    }
    ctx->pc = 0x328B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328B7Cu;
        // 0x328b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x328b7c:
    ctx->pc = 0x328B84u;
}
