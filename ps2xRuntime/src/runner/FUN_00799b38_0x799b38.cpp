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

// Function: FUN_00799b38
// Address: 0x799b38 - 0x799c28
void FUN_00799b38_0x799b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799b38_0x799b38");
#endif

    switch (ctx->pc) {
        case 0x799b54u: goto label_799b54;
        case 0x799ba4u: goto label_799ba4;
        case 0x799bc4u: goto label_799bc4;
        case 0x799be0u: goto label_799be0;
        case 0x799bf0u: goto label_799bf0;
        case 0x799c10u: goto label_799c10;
        default: break;
    }

    ctx->pc = 0x799b38u;

    // 0x799b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x799b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x799b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x799b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x799b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x799b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x799b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x799b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x799b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x799b4c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x799B4Cu;
    SET_GPR_U32(ctx, 31, 0x799B54u);
    ctx->pc = 0x799B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B4Cu;
    // 0x799b50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x799B4Cu, 0x799B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799B54u;
label_799b54:
    // 0x799b54: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x799b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x799b58: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x799B58u;
    {
        const bool branch_taken_0x799b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x799B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B58u;
        // 0x799b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b58) {
            ctx->pc = 0x799B68u;
            goto label_799b68;
        }
    }
    ctx->pc = 0x799B60u;
    // 0x799b60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x799B60u;
    {
        const bool branch_taken_0x799b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B60u;
        // 0x799b64: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b60) {
            ctx->pc = 0x799B8Cu;
            goto label_799b8c;
        }
    }
    ctx->pc = 0x799B68u;
label_799b68:
    // 0x799b68: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x799B68u;
    {
        const bool branch_taken_0x799b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x799B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B68u;
        // 0x799b6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b68) {
            ctx->pc = 0x799B78u;
            goto label_799b78;
        }
    }
    ctx->pc = 0x799B70u;
    // 0x799b70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x799B70u;
    {
        const bool branch_taken_0x799b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B70u;
        // 0x799b74: 0x24030100  addiu       $v1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b70) {
            ctx->pc = 0x799B8Cu;
            goto label_799b8c;
        }
    }
    ctx->pc = 0x799B78u;
label_799b78:
    // 0x799b78: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x799B78u;
    {
        const bool branch_taken_0x799b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x799B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B78u;
        // 0x799b7c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b78) {
            ctx->pc = 0x799B8Cu;
            goto label_799b8c;
        }
    }
    ctx->pc = 0x799B80u;
    // 0x799b80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x799b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x799b84: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x799B84u;
    {
        const bool branch_taken_0x799b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B84u;
        // 0x799b88: 0x3442fff6  ori         $v0, $v0, 0xFFF6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65526);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b84) {
            ctx->pc = 0x799C14u;
            goto label_799c14;
        }
    }
    ctx->pc = 0x799B8Cu;
label_799b8c:
    // 0x799b8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x799b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x799b90: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x799B90u;
    {
        const bool branch_taken_0x799b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x799B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B90u;
        // 0x799b94: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b90) {
            ctx->pc = 0x799BACu;
            goto label_799bac;
        }
    }
    ctx->pc = 0x799B98u;
    // 0x799b98: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x799b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x799b9c: 0xc1e5ce6  jal         func_797398
    ctx->pc = 0x799B9Cu;
    SET_GPR_U32(ctx, 31, 0x799BA4u);
    ctx->pc = 0x799BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B9Cu;
    // 0x799ba0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797398u, 0x799B9Cu, 0x799BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799BA4u;
label_799ba4:
    // 0x799ba4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x799BA4u;
    {
        const bool branch_taken_0x799ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799BA4u;
        // 0x799ba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ba4) {
            ctx->pc = 0x799C08u;
            goto label_799c08;
        }
    }
    ctx->pc = 0x799BACu;
label_799bac:
    // 0x799bac: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x799BACu;
    {
        const bool branch_taken_0x799bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x799BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799BACu;
        // 0x799bb0: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799bac) {
            ctx->pc = 0x799BE8u;
            goto label_799be8;
        }
    }
    ctx->pc = 0x799BB4u;
    // 0x799bb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x799bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x799bb8: 0x24a5c068  addiu       $a1, $a1, -0x3F98
    ctx->pc = 0x799bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951016));
    // 0x799bbc: 0xc1e39d4  jal         func_78E750
    ctx->pc = 0x799BBCu;
    SET_GPR_U32(ctx, 31, 0x799BC4u);
    ctx->pc = 0x799BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BBCu;
    // 0x799bc0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E750u, 0x799BBCu, 0x799BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799BC4u;
label_799bc4:
    // 0x799bc4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799bc8: 0x90430232  lbu         $v1, 0x232($v0)
    ctx->pc = 0x799bc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950232u));
    // 0x799bcc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x799BCCu;
    {
        const bool branch_taken_0x799bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x799BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799BCCu;
        // 0x799bd0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799bcc) {
            ctx->pc = 0x799C08u;
            goto label_799c08;
        }
    }
    ctx->pc = 0x799BD4u;
    // 0x799bd4: 0xac400868  sw          $zero, 0x868($v0)
    ctx->pc = 0x799bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2152), GPR_U32(ctx, 0));
    // 0x799bd8: 0xc1e5c28  jal         func_7970A0
    ctx->pc = 0x799BD8u;
    SET_GPR_U32(ctx, 31, 0x799BE0u);
    ctx->pc = 0x799BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BD8u;
    // 0x799bdc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7970A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7970A0u, 0x799BD8u, 0x799BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799BE0u;
label_799be0:
    // 0x799be0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x799BE0u;
    {
        const bool branch_taken_0x799be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799be0) {
            ctx->pc = 0x799C08u;
            goto label_799c08;
        }
    }
    ctx->pc = 0x799BE8u;
label_799be8:
    // 0x799be8: 0xc1e6646  jal         func_799918
    ctx->pc = 0x799BE8u;
    SET_GPR_U32(ctx, 31, 0x799BF0u);
    ctx->pc = 0x799BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799BE8u;
    // 0x799bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799918u, 0x799BE8u, 0x799BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799BF0u;
label_799bf0:
    // 0x799bf0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x799bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x799bf4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x799bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x799bf8: 0x8c4362b0  lw          $v1, 0x62B0($v0)
    ctx->pc = 0x799bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9462B0u));
    // 0x799bfc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x799bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799c00: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x799c00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x799c04: 0xaca4c038  sw          $a0, -0x3FC8($a1)
    ctx->pc = 0x799c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C038u, _value); } while (0);
label_799c08:
    // 0x799c08: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x799C08u;
    SET_GPR_U32(ctx, 31, 0x799C10u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x799C08u, 0x799C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799C10u;
label_799c10:
    // 0x799c10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x799c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_799c14:
    // 0x799c14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x799c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x799c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799c20: 0x3e00008  jr          $ra
    ctx->pc = 0x799C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799C20u;
        // 0x799c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799C28u;
}
