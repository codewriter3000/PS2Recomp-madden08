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

// Function: sub_006A8B60
// Address: 0x6a8b60 - 0x6a8c40
void sub_006A8B60_0x6a8b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8B60_0x6a8b60");
#endif

    switch (ctx->pc) {
        case 0x6a8ba4u: goto label_6a8ba4;
        case 0x6a8bb4u: goto label_6a8bb4;
        case 0x6a8bc4u: goto label_6a8bc4;
        case 0x6a8be0u: goto label_6a8be0;
        case 0x6a8bfcu: goto label_6a8bfc;
        case 0x6a8c18u: goto label_6a8c18;
        default: break;
    }

    ctx->pc = 0x6a8b60u;

    // 0x6a8b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a8b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a8b64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a8b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8b68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a8b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a8b6c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a8b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a8b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a8b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a8b74: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6a8b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6a8b78: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6A8B78u;
    {
        const bool branch_taken_0x6a8b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8B78u;
        // 0x6a8b7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8b78) {
            ctx->pc = 0x6A8C20u;
            goto label_6a8c20;
        }
    }
    ctx->pc = 0x6A8B80u;
    // 0x6a8b80: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a8b84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a8b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a8b88: 0x24421f80  addiu       $v0, $v0, 0x1F80
    ctx->pc = 0x6a8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8064));
    // 0x6a8b8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a8b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a8b90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a8b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a8b94: 0x800008  jr          $a0
    ctx->pc = 0x6A8B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A8B9Cu: goto label_6a8b9c;
            case 0x6A8BACu: goto label_6a8bac;
            case 0x6A8BBCu: goto label_6a8bbc;
            case 0x6A8BCCu: goto label_6a8bcc;
            case 0x6A8BE8u: goto label_6a8be8;
            case 0x6A8C04u: goto label_6a8c04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8B94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A8B9Cu;
label_6a8b9c:
    // 0x6a8b9c: 0xc1aa16a  jal         func_6A85A8
    ctx->pc = 0x6A8B9Cu;
    SET_GPR_U32(ctx, 31, 0x6A8BA4u);
    ctx->pc = 0x6A85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85A8u, 0x6A8B9Cu, 0x6A8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8BA4u;
label_6a8ba4:
    // 0x6a8ba4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6A8BA4u;
    {
        const bool branch_taken_0x6a8ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8BA4u;
        // 0x6a8ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8ba4) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8BACu;
label_6a8bac:
    // 0x6a8bac: 0xc1aa16c  jal         func_6A85B0
    ctx->pc = 0x6A8BACu;
    SET_GPR_U32(ctx, 31, 0x6A8BB4u);
    ctx->pc = 0x6A85B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85B0u, 0x6A8BACu, 0x6A8BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8BB4u;
label_6a8bb4:
    // 0x6a8bb4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A8BB4u;
    {
        const bool branch_taken_0x6a8bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8BB4u;
        // 0x6a8bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8bb4) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8BBCu;
label_6a8bbc:
    // 0x6a8bbc: 0xc1aa16e  jal         func_6A85B8
    ctx->pc = 0x6A8BBCu;
    SET_GPR_U32(ctx, 31, 0x6A8BC4u);
    ctx->pc = 0x6A85B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85B8u, 0x6A8BBCu, 0x6A8BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8BC4u;
label_6a8bc4:
    // 0x6a8bc4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A8BC4u;
    {
        const bool branch_taken_0x6a8bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8BC4u;
        // 0x6a8bc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8bc4) {
            ctx->pc = 0x6A8C28u;
            goto label_6a8c28;
        }
    }
    ctx->pc = 0x6A8BCCu;
label_6a8bcc:
    // 0x6a8bcc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a8bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a8bd0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a8bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a8bd4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a8bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a8bd8: 0xc1aa170  jal         func_6A85C0
    ctx->pc = 0x6A8BD8u;
    SET_GPR_U32(ctx, 31, 0x6A8BE0u);
    ctx->pc = 0x6A8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8BD8u;
    // 0x6a8bdc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85C0u, 0x6A8BD8u, 0x6A8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8BE0u;
label_6a8be0:
    // 0x6a8be0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A8BE0u;
    {
        const bool branch_taken_0x6a8be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8BE0u;
        // 0x6a8be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8be0) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8BE8u;
label_6a8be8:
    // 0x6a8be8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a8bec: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a8becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a8bf0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a8bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a8bf4: 0xc1aa2a4  jal         func_6A8A90
    ctx->pc = 0x6A8BF4u;
    SET_GPR_U32(ctx, 31, 0x6A8BFCu);
    ctx->pc = 0x6A8BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8BF4u;
    // 0x6a8bf8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8A90u, 0x6A8BF4u, 0x6A8BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8BFCu;
label_6a8bfc:
    // 0x6a8bfc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A8BFCu;
    {
        const bool branch_taken_0x6a8bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8BFCu;
        // 0x6a8c00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8bfc) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8C04u;
label_6a8c04:
    // 0x6a8c04: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a8c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a8c08: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a8c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a8c0c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a8c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a8c10: 0xc1aa2be  jal         func_6A8AF8
    ctx->pc = 0x6A8C10u;
    SET_GPR_U32(ctx, 31, 0x6A8C18u);
    ctx->pc = 0x6A8C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8C10u;
    // 0x6a8c14: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8AF8u, 0x6A8C10u, 0x6A8C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8C18u;
label_6a8c18:
    // 0x6a8c18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A8C18u;
    {
        const bool branch_taken_0x6a8c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8C18u;
        // 0x6a8c1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8c18) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8C20u;
label_6a8c20:
    // 0x6a8c20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A8C20u;
    {
        const bool branch_taken_0x6a8c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8C20u;
        // 0x6a8c24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8c20) {
            ctx->pc = 0x6A8C2Cu;
            goto label_6a8c2c;
        }
    }
    ctx->pc = 0x6A8C28u;
label_6a8c28:
    // 0x6a8c28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a8c2c:
    // 0x6a8c2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a8c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8c34: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8C34u;
        // 0x6a8c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8C3Cu;
    // 0x6a8c3c: 0x0  nop
    ctx->pc = 0x6a8c3cu;
    // NOP
}
