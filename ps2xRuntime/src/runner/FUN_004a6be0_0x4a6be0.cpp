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

// Function: FUN_004a6be0
// Address: 0x4a6be0 - 0x4a6d20
void FUN_004a6be0_0x4a6be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6be0_0x4a6be0");
#endif

    switch (ctx->pc) {
        case 0x4a6c1cu: goto label_4a6c1c;
        case 0x4a6c38u: goto label_4a6c38;
        case 0x4a6c48u: goto label_4a6c48;
        case 0x4a6c58u: goto label_4a6c58;
        case 0x4a6c68u: goto label_4a6c68;
        case 0x4a6c70u: goto label_4a6c70;
        case 0x4a6c80u: goto label_4a6c80;
        case 0x4a6c90u: goto label_4a6c90;
        case 0x4a6c98u: goto label_4a6c98;
        case 0x4a6ca8u: goto label_4a6ca8;
        case 0x4a6cb0u: goto label_4a6cb0;
        case 0x4a6cb8u: goto label_4a6cb8;
        case 0x4a6cecu: goto label_4a6cec;
        case 0x4a6d08u: goto label_4a6d08;
        default: break;
    }

    ctx->pc = 0x4a6be0u;

    // 0x4a6be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a6be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a6be4: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a6be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a6be8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a6be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a6bec: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4a6becu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a6bf0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a6bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a6bf4: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a6bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6bf8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x4a6bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a6bfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a6bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a6c00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a6c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a6c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6c08: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x4a6c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x4a6c0c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x4a6c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6c10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a6c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a6c14: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A6C14u;
    SET_GPR_U32(ctx, 31, 0x4A6C1Cu);
    ctx->pc = 0x4A6C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C14u;
    // 0x4a6c18: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A6C14u, 0x4A6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C1Cu;
label_4a6c1c:
    // 0x4a6c1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a6c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6c20: 0x8e03023c  lw          $v1, 0x23C($s0)
    ctx->pc = 0x4a6c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x4a6c24: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x4a6c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4a6c28: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4A6C28u;
    {
        const bool branch_taken_0x4a6c28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6C28u;
        // 0x4a6c2c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6c28) {
            ctx->pc = 0x4A6CF4u;
            goto label_4a6cf4;
        }
    }
    ctx->pc = 0x4A6C30u;
    // 0x4a6c30: 0xc129358  jal         func_4A4D60
    ctx->pc = 0x4A6C30u;
    SET_GPR_U32(ctx, 31, 0x4A6C38u);
    ctx->pc = 0x4A6C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C30u;
    // 0x4a6c34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4D60u, 0x4A6C30u, 0x4A6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C38u;
label_4a6c38:
    // 0x4a6c38: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A6C38u;
    {
        const bool branch_taken_0x4a6c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6C38u;
        // 0x4a6c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6c38) {
            ctx->pc = 0x4A6CECu;
            goto label_4a6cec;
        }
    }
    ctx->pc = 0x4A6C40u;
    // 0x4a6c40: 0xc129032  jal         func_4A40C8
    ctx->pc = 0x4A6C40u;
    SET_GPR_U32(ctx, 31, 0x4A6C48u);
    ctx->pc = 0x4A6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C40u;
    // 0x4a6c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A40C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A40C8u, 0x4A6C40u, 0x4A6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C48u;
label_4a6c48:
    // 0x4a6c48: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x4A6C48u;
    {
        const bool branch_taken_0x4a6c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a6c48) {
            ctx->pc = 0x4A6C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6C48u;
            // 0x4a6c4c: 0x8e03023c  lw          $v1, 0x23C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6CF0u;
            goto label_4a6cf0;
        }
    }
    ctx->pc = 0x4A6C50u;
    // 0x4a6c50: 0xc1292ea  jal         func_4A4BA8
    ctx->pc = 0x4A6C50u;
    SET_GPR_U32(ctx, 31, 0x4A6C58u);
    ctx->pc = 0x4A6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C50u;
    // 0x4a6c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4BA8u, 0x4A6C50u, 0x4A6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C58u;
label_4a6c58:
    // 0x4a6c58: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A6C58u;
    {
        const bool branch_taken_0x4a6c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a6c58) {
            ctx->pc = 0x4A6C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6C58u;
            // 0x4a6c5c: 0x8e03023c  lw          $v1, 0x23C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6CF0u;
            goto label_4a6cf0;
        }
    }
    ctx->pc = 0x4A6C60u;
    // 0x4a6c60: 0xc12894e  jal         func_4A2538
    ctx->pc = 0x4A6C60u;
    SET_GPR_U32(ctx, 31, 0x4A6C68u);
    ctx->pc = 0x4A6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C60u;
    // 0x4a6c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2538u, 0x4A6C60u, 0x4A6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C68u;
label_4a6c68:
    // 0x4a6c68: 0xc1289c6  jal         func_4A2718
    ctx->pc = 0x4A6C68u;
    SET_GPR_U32(ctx, 31, 0x4A6C70u);
    ctx->pc = 0x4A6C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C68u;
    // 0x4a6c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2718u, 0x4A6C68u, 0x4A6C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C70u;
label_4a6c70:
    // 0x4a6c70: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A6C70u;
    {
        const bool branch_taken_0x4a6c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a6c70) {
            ctx->pc = 0x4A6C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6C70u;
            // 0x4a6c74: 0x8e03023c  lw          $v1, 0x23C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6CF0u;
            goto label_4a6cf0;
        }
    }
    ctx->pc = 0x4A6C78u;
    // 0x4a6c78: 0xc128e94  jal         func_4A3A50
    ctx->pc = 0x4A6C78u;
    SET_GPR_U32(ctx, 31, 0x4A6C80u);
    ctx->pc = 0x4A6C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C78u;
    // 0x4a6c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3A50u, 0x4A6C78u, 0x4A6C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C80u;
label_4a6c80:
    // 0x4a6c80: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A6C80u;
    {
        const bool branch_taken_0x4a6c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6C80u;
        // 0x4a6c84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6c80) {
            ctx->pc = 0x4A6CECu;
            goto label_4a6cec;
        }
    }
    ctx->pc = 0x4A6C88u;
    // 0x4a6c88: 0xc129074  jal         func_4A41D0
    ctx->pc = 0x4A6C88u;
    SET_GPR_U32(ctx, 31, 0x4A6C90u);
    ctx->pc = 0x4A6C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C88u;
    // 0x4a6c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A41D0u, 0x4A6C88u, 0x4A6C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C90u;
label_4a6c90:
    // 0x4a6c90: 0xc12910e  jal         func_4A4438
    ctx->pc = 0x4A6C90u;
    SET_GPR_U32(ctx, 31, 0x4A6C98u);
    ctx->pc = 0x4A6C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6C90u;
    // 0x4a6c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4438u, 0x4A6C90u, 0x4A6C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6C98u;
label_4a6c98:
    // 0x4a6c98: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4a6c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4a6c9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a6c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6ca0: 0xc12a2e8  jal         func_4A8BA0
    ctx->pc = 0x4A6CA0u;
    SET_GPR_U32(ctx, 31, 0x4A6CA8u);
    ctx->pc = 0x4A6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6CA0u;
    // 0x4a6ca4: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8BA0u, 0x4A6CA0u, 0x4A6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6CA8u;
label_4a6ca8:
    // 0x4a6ca8: 0xc128a80  jal         func_4A2A00
    ctx->pc = 0x4A6CA8u;
    SET_GPR_U32(ctx, 31, 0x4A6CB0u);
    ctx->pc = 0x4A6CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6CA8u;
    // 0x4a6cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2A00u, 0x4A6CA8u, 0x4A6CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6CB0u;
label_4a6cb0:
    // 0x4a6cb0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x4A6CB0u;
    SET_GPR_U32(ctx, 31, 0x4A6CB8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x4A6CB0u, 0x4A6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6CB8u;
label_4a6cb8:
    // 0x4a6cb8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4A6CB8u;
    {
        const bool branch_taken_0x4a6cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a6cb8) {
            ctx->pc = 0x4A6CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6CB8u;
            // 0x4a6cbc: 0x8e03023c  lw          $v1, 0x23C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6CF0u;
            goto label_4a6cf0;
        }
    }
    ctx->pc = 0x4A6CC0u;
    // 0x4a6cc0: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x4a6cc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a6cc4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4a6cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a6cc8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A6CC8u;
    {
        const bool branch_taken_0x4a6cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a6cc8) {
            ctx->pc = 0x4A6CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6CC8u;
            // 0x4a6ccc: 0x8e03023c  lw          $v1, 0x23C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6CF0u;
            goto label_4a6cf0;
        }
    }
    ctx->pc = 0x4A6CD0u;
    // 0x4a6cd0: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a6cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a6cd4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x4a6cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x4a6cd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A6CD8u;
    {
        const bool branch_taken_0x4a6cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6CD8u;
        // 0x4a6cdc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6cd8) {
            ctx->pc = 0x4A6CECu;
            goto label_4a6cec;
        }
    }
    ctx->pc = 0x4A6CE0u;
    // 0x4a6ce0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4a6ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a6ce4: 0xc11e48e  jal         func_479238
    ctx->pc = 0x4A6CE4u;
    SET_GPR_U32(ctx, 31, 0x4A6CECu);
    ctx->pc = 0x4A6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6CE4u;
    // 0x4a6ce8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x4A6CE4u, 0x4A6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6CECu;
label_4a6cec:
    // 0x4a6cec: 0x8e03023c  lw          $v1, 0x23C($s0)
    ctx->pc = 0x4a6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
label_4a6cf0:
    // 0x4a6cf0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4a6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_4a6cf4:
    // 0x4a6cf4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A6CF4u;
    {
        const bool branch_taken_0x4a6cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6CF4u;
        // 0x4a6cf8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6cf4) {
            ctx->pc = 0x4A6D08u;
            goto label_4a6d08;
        }
    }
    ctx->pc = 0x4A6CFCu;
    // 0x4a6cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a6cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d00: 0xc1295ee  jal         func_4A57B8
    ctx->pc = 0x4A6D00u;
    SET_GPR_U32(ctx, 31, 0x4A6D08u);
    ctx->pc = 0x4A6D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6D00u;
    // 0x4a6d04: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A57B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A57B8u, 0x4A6D00u, 0x4A6D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6D08u;
label_4a6d08:
    // 0x4a6d08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a6d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6d0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a6d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a6d10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a6d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6d18: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6D18u;
        // 0x4a6d1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6D20u;
}
