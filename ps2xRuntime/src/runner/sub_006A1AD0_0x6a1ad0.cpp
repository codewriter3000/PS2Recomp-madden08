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

// Function: sub_006A1AD0
// Address: 0x6a1ad0 - 0x6a1ba0
void sub_006A1AD0_0x6a1ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1AD0_0x6a1ad0");
#endif

    switch (ctx->pc) {
        case 0x6a1b14u: goto label_6a1b14;
        case 0x6a1b30u: goto label_6a1b30;
        case 0x6a1b4cu: goto label_6a1b4c;
        case 0x6a1b68u: goto label_6a1b68;
        case 0x6a1b84u: goto label_6a1b84;
        default: break;
    }

    ctx->pc = 0x6a1ad0u;

    // 0x6a1ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1ad4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6a1ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6a1ad8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6a1ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6a1adc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6A1ADCu;
    {
        const bool branch_taken_0x6a1adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1ADCu;
        // 0x6a1ae0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1adc) {
            ctx->pc = 0x6A1B8Cu;
            goto label_6a1b8c;
        }
    }
    ctx->pc = 0x6A1AE4u;
    // 0x6a1ae4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a1ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a1ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a1aec: 0x244207e0  addiu       $v0, $v0, 0x7E0
    ctx->pc = 0x6a1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2016));
    // 0x6a1af0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a1af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a1af4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a1af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a1af8: 0x800008  jr          $a0
    ctx->pc = 0x6A1AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A1B00u: goto label_6a1b00;
            case 0x6A1B1Cu: goto label_6a1b1c;
            case 0x6A1B38u: goto label_6a1b38;
            case 0x6A1B54u: goto label_6a1b54;
            case 0x6A1B70u: goto label_6a1b70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1AF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A1B00u;
label_6a1b00:
    // 0x6a1b00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b04: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b08: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b0c: 0xc1a7994  jal         func_69E650
    ctx->pc = 0x6A1B0Cu;
    SET_GPR_U32(ctx, 31, 0x6A1B14u);
    ctx->pc = 0x6A1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1B0Cu;
    // 0x6a1b10: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E650u, 0x6A1B0Cu, 0x6A1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1B14u;
label_6a1b14:
    // 0x6a1b14: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6A1B14u;
    {
        const bool branch_taken_0x6a1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B14u;
        // 0x6a1b18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1b14) {
            ctx->pc = 0x6A1B94u;
            goto label_6a1b94;
        }
    }
    ctx->pc = 0x6A1B1Cu;
label_6a1b1c:
    // 0x6a1b1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b28: 0xc1a7c34  jal         func_69F0D0
    ctx->pc = 0x6A1B28u;
    SET_GPR_U32(ctx, 31, 0x6A1B30u);
    ctx->pc = 0x6A1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1B28u;
    // 0x6a1b2c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F0D0u, 0x6A1B28u, 0x6A1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1B30u;
label_6a1b30:
    // 0x6a1b30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A1B30u;
    {
        const bool branch_taken_0x6a1b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B30u;
        // 0x6a1b34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1b30) {
            ctx->pc = 0x6A1B94u;
            goto label_6a1b94;
        }
    }
    ctx->pc = 0x6A1B38u;
label_6a1b38:
    // 0x6a1b38: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b3c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b40: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b44: 0xc1a861c  jal         func_6A1870
    ctx->pc = 0x6A1B44u;
    SET_GPR_U32(ctx, 31, 0x6A1B4Cu);
    ctx->pc = 0x6A1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1B44u;
    // 0x6a1b48: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1870u, 0x6A1B44u, 0x6A1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1B4Cu;
label_6a1b4c:
    // 0x6a1b4c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A1B4Cu;
    {
        const bool branch_taken_0x6a1b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B4Cu;
        // 0x6a1b50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1b4c) {
            ctx->pc = 0x6A1B94u;
            goto label_6a1b94;
        }
    }
    ctx->pc = 0x6A1B54u;
label_6a1b54:
    // 0x6a1b54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b58: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b5c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b60: 0xc08f05c  jal         func_23C170
    ctx->pc = 0x6A1B60u;
    SET_GPR_U32(ctx, 31, 0x6A1B68u);
    ctx->pc = 0x6A1B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1B60u;
    // 0x6a1b64: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C170u, 0x6A1B60u, 0x6A1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1B68u;
label_6a1b68:
    // 0x6a1b68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A1B68u;
    {
        const bool branch_taken_0x6a1b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B68u;
        // 0x6a1b6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1b68) {
            ctx->pc = 0x6A1B94u;
            goto label_6a1b94;
        }
    }
    ctx->pc = 0x6A1B70u;
label_6a1b70:
    // 0x6a1b70: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b74: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6a1b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b78: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6a1b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b7c: 0xc1a83c8  jal         func_6A0F20
    ctx->pc = 0x6A1B7Cu;
    SET_GPR_U32(ctx, 31, 0x6A1B84u);
    ctx->pc = 0x6A1B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1B7Cu;
    // 0x6a1b80: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0F20u, 0x6A1B7Cu, 0x6A1B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1B84u;
label_6a1b84:
    // 0x6a1b84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A1B84u;
    {
        const bool branch_taken_0x6a1b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B84u;
        // 0x6a1b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1b84) {
            ctx->pc = 0x6A1B94u;
            goto label_6a1b94;
        }
    }
    ctx->pc = 0x6A1B8Cu;
label_6a1b8c:
    // 0x6a1b8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a1b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a1b94:
    // 0x6a1b94: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1B94u;
        // 0x6a1b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1B9Cu;
    // 0x6a1b9c: 0x0  nop
    ctx->pc = 0x6a1b9cu;
    // NOP
}
