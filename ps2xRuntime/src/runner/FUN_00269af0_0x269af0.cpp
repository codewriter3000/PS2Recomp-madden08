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

// Function: FUN_00269af0
// Address: 0x269af0 - 0x269be0
void FUN_00269af0_0x269af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269af0_0x269af0");
#endif

    switch (ctx->pc) {
        case 0x269b40u: goto label_269b40;
        case 0x269b5cu: goto label_269b5c;
        case 0x269b78u: goto label_269b78;
        case 0x269b88u: goto label_269b88;
        case 0x269b90u: goto label_269b90;
        case 0x269b98u: goto label_269b98;
        case 0x269ba0u: goto label_269ba0;
        case 0x269ba8u: goto label_269ba8;
        case 0x269bb8u: goto label_269bb8;
        default: break;
    }

    ctx->pc = 0x269af0u;

    // 0x269af0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x269af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x269af4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269af4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269af8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x269af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x269afc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269b00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269b04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x269b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269b0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x269b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b10: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x269b10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x269b14: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x269B14u;
    {
        const bool branch_taken_0x269b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B14u;
        // 0x269b18: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b14) {
            ctx->pc = 0x269BC0u;
            goto label_269bc0;
        }
    }
    ctx->pc = 0x269B1Cu;
    // 0x269b1c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x269b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x269b20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x269b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x269b24: 0x2442bb60  addiu       $v0, $v0, -0x44A0
    ctx->pc = 0x269b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949728));
    // 0x269b28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269b2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x269b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269b30: 0x800008  jr          $a0
    ctx->pc = 0x269B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x269B38u: goto label_269b38;
            case 0x269B4Cu: goto label_269b4c;
            case 0x269B64u: goto label_269b64;
            case 0x269B80u: goto label_269b80;
            case 0x269BB0u: goto label_269bb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269B30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x269B38u;
label_269b38:
    // 0x269b38: 0xc09a95a  jal         func_26A568
    ctx->pc = 0x269B38u;
    SET_GPR_U32(ctx, 31, 0x269B40u);
    ctx->pc = 0x26A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A568u, 0x269B38u, 0x269B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B40u;
label_269b40:
    // 0x269b40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x269b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x269b44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x269B44u;
    {
        const bool branch_taken_0x269b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B44u;
        // 0x269b48: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b44) {
            ctx->pc = 0x269BC8u;
            goto label_269bc8;
        }
    }
    ctx->pc = 0x269B4Cu;
label_269b4c:
    // 0x269b4c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x269b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269b50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x269b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269b54: 0xc09a5fe  jal         func_2697F8
    ctx->pc = 0x269B54u;
    SET_GPR_U32(ctx, 31, 0x269B5Cu);
    ctx->pc = 0x269B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B54u;
    // 0x269b58: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2697F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2697F8u, 0x269B54u, 0x269B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B5Cu;
label_269b5c:
    // 0x269b5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x269B5Cu;
    {
        const bool branch_taken_0x269b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B5Cu;
        // 0x269b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b5c) {
            ctx->pc = 0x269BCCu;
            goto label_269bcc;
        }
    }
    ctx->pc = 0x269B64u;
label_269b64:
    // 0x269b64: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x269b64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x269b68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x269b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269b6c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x269b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269b70: 0xc09a626  jal         func_269898
    ctx->pc = 0x269B70u;
    SET_GPR_U32(ctx, 31, 0x269B78u);
    ctx->pc = 0x269B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B70u;
    // 0x269b74: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269898u, 0x269B70u, 0x269B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B78u;
label_269b78:
    // 0x269b78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x269B78u;
    {
        const bool branch_taken_0x269b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B78u;
        // 0x269b7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b78) {
            ctx->pc = 0x269BCCu;
            goto label_269bcc;
        }
    }
    ctx->pc = 0x269B80u;
label_269b80:
    // 0x269b80: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x269B80u;
    SET_GPR_U32(ctx, 31, 0x269B88u);
    ctx->pc = 0x269B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B80u;
    // 0x269b84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x269B80u, 0x269B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B88u;
label_269b88:
    // 0x269b88: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x269B88u;
    SET_GPR_U32(ctx, 31, 0x269B90u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x269B88u, 0x269B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B90u;
label_269b90:
    // 0x269b90: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x269B90u;
    SET_GPR_U32(ctx, 31, 0x269B98u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x269B90u, 0x269B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B98u;
label_269b98:
    // 0x269b98: 0xc09a968  jal         func_26A5A0
    ctx->pc = 0x269B98u;
    SET_GPR_U32(ctx, 31, 0x269BA0u);
    ctx->pc = 0x269B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B98u;
    // 0x269b9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A5A0u, 0x269B98u, 0x269BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BA0u;
label_269ba0:
    // 0x269ba0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x269BA0u;
    SET_GPR_U32(ctx, 31, 0x269BA8u);
    ctx->pc = 0x269BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BA0u;
    // 0x269ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x269BA0u, 0x269BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BA8u;
label_269ba8:
    // 0x269ba8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x269BA8u;
    {
        const bool branch_taken_0x269ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BA8u;
        // 0x269bac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ba8) {
            ctx->pc = 0x269BCCu;
            goto label_269bcc;
        }
    }
    ctx->pc = 0x269BB0u;
label_269bb0:
    // 0x269bb0: 0xc09a672  jal         func_2699C8
    ctx->pc = 0x269BB0u;
    SET_GPR_U32(ctx, 31, 0x269BB8u);
    ctx->pc = 0x269BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BB0u;
    // 0x269bb4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2699C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2699C8u, 0x269BB0u, 0x269BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BB8u;
label_269bb8:
    // 0x269bb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269BB8u;
    {
        const bool branch_taken_0x269bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BB8u;
        // 0x269bbc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bb8) {
            ctx->pc = 0x269BC8u;
            goto label_269bc8;
        }
    }
    ctx->pc = 0x269BC0u;
label_269bc0:
    // 0x269bc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269BC0u;
    {
        const bool branch_taken_0x269bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BC0u;
        // 0x269bc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bc0) {
            ctx->pc = 0x269BCCu;
            goto label_269bcc;
        }
    }
    ctx->pc = 0x269BC8u;
label_269bc8:
    // 0x269bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x269bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_269bcc:
    // 0x269bcc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x269bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269bd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x269BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BD8u;
        // 0x269bdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269BE0u;
}
