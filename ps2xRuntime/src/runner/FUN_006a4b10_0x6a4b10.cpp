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

// Function: FUN_006a4b10
// Address: 0x6a4b10 - 0x6a4c18
void FUN_006a4b10_0x6a4b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a4b10_0x6a4b10");
#endif

    switch (ctx->pc) {
        case 0x6a4b58u: goto label_6a4b58;
        case 0x6a4b68u: goto label_6a4b68;
        case 0x6a4b70u: goto label_6a4b70;
        case 0x6a4b78u: goto label_6a4b78;
        case 0x6a4b98u: goto label_6a4b98;
        case 0x6a4bacu: goto label_6a4bac;
        case 0x6a4bb4u: goto label_6a4bb4;
        case 0x6a4bbcu: goto label_6a4bbc;
        case 0x6a4bdcu: goto label_6a4bdc;
        case 0x6a4bf4u: goto label_6a4bf4;
        default: break;
    }

    ctx->pc = 0x6a4b10u;

    // 0x6a4b10: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a4b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a4b14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a4b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a4b18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a4b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a4b1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a4b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a4b20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a4b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a4b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a4b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a4b28: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6a4b28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6a4b2c: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x6A4B2Cu;
    {
        const bool branch_taken_0x6a4b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4B2Cu;
        // 0x6a4b30: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4b2c) {
            ctx->pc = 0x6A4BFCu;
            goto label_6a4bfc;
        }
    }
    ctx->pc = 0x6A4B34u;
    // 0x6a4b34: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a4b38: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a4b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a4b3c: 0x24420cc0  addiu       $v0, $v0, 0xCC0
    ctx->pc = 0x6a4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3264));
    // 0x6a4b40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a4b44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a4b48: 0x800008  jr          $a0
    ctx->pc = 0x6A4B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4B50u: goto label_6a4b50;
            case 0x6A4B60u: goto label_6a4b60;
            case 0x6A4B80u: goto label_6a4b80;
            case 0x6A4BC4u: goto label_6a4bc4;
            case 0x6A4BECu: goto label_6a4bec;
            case 0x6A4C04u: goto label_6a4c04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4B48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4B50u;
label_6a4b50:
    // 0x6a4b50: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A4B50u;
    SET_GPR_U32(ctx, 31, 0x6A4B58u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A4B50u, 0x6A4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4B58u;
label_6a4b58:
    // 0x6a4b58: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6A4B58u;
    {
        const bool branch_taken_0x6a4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4B58u;
        // 0x6a4b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4b58) {
            ctx->pc = 0x6A4C08u;
            goto label_6a4c08;
        }
    }
    ctx->pc = 0x6A4B60u;
label_6a4b60:
    // 0x6a4b60: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A4B60u;
    SET_GPR_U32(ctx, 31, 0x6A4B68u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A4B60u, 0x6A4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4B68u;
label_6a4b68:
    // 0x6a4b68: 0xc1bae74  jal         func_6EB9D0
    ctx->pc = 0x6A4B68u;
    SET_GPR_U32(ctx, 31, 0x6A4B70u);
    ctx->pc = 0x6A4B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4B68u;
    // 0x6a4b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9D0u, 0x6A4B68u, 0x6A4B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4B70u;
label_6a4b70:
    // 0x6a4b70: 0xc105a64  jal         func_416990
    ctx->pc = 0x6A4B70u;
    SET_GPR_U32(ctx, 31, 0x6A4B78u);
    ctx->pc = 0x6A4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4B70u;
    // 0x6a4b74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416990u, 0x6A4B70u, 0x6A4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4B78u;
label_6a4b78:
    // 0x6a4b78: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A4B78u;
    {
        const bool branch_taken_0x6a4b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4B78u;
        // 0x6a4b7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4b78) {
            ctx->pc = 0x6A4C08u;
            goto label_6a4c08;
        }
    }
    ctx->pc = 0x6A4B80u;
label_6a4b80:
    // 0x6a4b80: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6a4b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6a4b84: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6a4b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6a4b88: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A4B88u;
    {
        const bool branch_taken_0x6a4b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4b88) {
            ctx->pc = 0x6A4BACu;
            goto label_6a4bac;
        }
    }
    ctx->pc = 0x6A4B90u;
    // 0x6a4b90: 0xc1059c6  jal         func_416718
    ctx->pc = 0x6A4B90u;
    SET_GPR_U32(ctx, 31, 0x6A4B98u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x6A4B90u, 0x6A4B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4B98u;
label_6a4b98:
    // 0x6a4b98: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x6a4b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6a4b9c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4B9Cu;
    {
        const bool branch_taken_0x6a4b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6a4b9c) {
            ctx->pc = 0x6A4BACu;
            goto label_6a4bac;
        }
    }
    ctx->pc = 0x6A4BA4u;
    // 0x6a4ba4: 0xc109e90  jal         func_427A40
    ctx->pc = 0x6A4BA4u;
    SET_GPR_U32(ctx, 31, 0x6A4BACu);
    ctx->pc = 0x427A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427A40u, 0x6A4BA4u, 0x6A4BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4BACu;
label_6a4bac:
    // 0x6a4bac: 0xc10e774  jal         func_439DD0
    ctx->pc = 0x6A4BACu;
    SET_GPR_U32(ctx, 31, 0x6A4BB4u);
    ctx->pc = 0x439DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439DD0u, 0x6A4BACu, 0x6A4BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4BB4u;
label_6a4bb4:
    // 0x6a4bb4: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A4BB4u;
    SET_GPR_U32(ctx, 31, 0x6A4BBCu);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A4BB4u, 0x6A4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4BBCu;
label_6a4bbc:
    // 0x6a4bbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A4BBCu;
    {
        const bool branch_taken_0x6a4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4BBCu;
        // 0x6a4bc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4bbc) {
            ctx->pc = 0x6A4C08u;
            goto label_6a4c08;
        }
    }
    ctx->pc = 0x6A4BC4u;
label_6a4bc4:
    // 0x6a4bc4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6a4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x6a4bc8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x6a4bc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x6a4bcc: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6A4BCCu;
    {
        const bool branch_taken_0x6a4bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4bcc) {
            ctx->pc = 0x6A4BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4BCCu;
            // 0x6a4bd0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A4C04u;
            goto label_6a4c04;
        }
    }
    ctx->pc = 0x6A4BD4u;
    // 0x6a4bd4: 0xc1059c6  jal         func_416718
    ctx->pc = 0x6A4BD4u;
    SET_GPR_U32(ctx, 31, 0x6A4BDCu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x6A4BD4u, 0x6A4BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4BDCu;
label_6a4bdc:
    // 0x6a4bdc: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x6a4bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x6a4be0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a4be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a4be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A4BE4u;
    {
        const bool branch_taken_0x6a4be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4BE4u;
        // 0x6a4be8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4be4) {
            ctx->pc = 0x6A4C04u;
            goto label_6a4c04;
        }
    }
    ctx->pc = 0x6A4BECu;
label_6a4bec:
    // 0x6a4bec: 0xc10f79a  jal         func_43DE68
    ctx->pc = 0x6A4BECu;
    SET_GPR_U32(ctx, 31, 0x6A4BF4u);
    ctx->pc = 0x43DE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE68u, 0x6A4BECu, 0x6A4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4BF4u;
label_6a4bf4:
    // 0x6a4bf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4BF4u;
    {
        const bool branch_taken_0x6a4bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4BF4u;
        // 0x6a4bf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4bf4) {
            ctx->pc = 0x6A4C04u;
            goto label_6a4c04;
        }
    }
    ctx->pc = 0x6A4BFCu;
label_6a4bfc:
    // 0x6a4bfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A4BFCu;
    {
        const bool branch_taken_0x6a4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4BFCu;
        // 0x6a4c00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4bfc) {
            ctx->pc = 0x6A4C08u;
            goto label_6a4c08;
        }
    }
    ctx->pc = 0x6A4C04u;
label_6a4c04:
    // 0x6a4c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4c08:
    // 0x6a4c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a4c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a4c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4c10: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4C10u;
        // 0x6a4c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4C18u;
}
