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

// Function: sub_005A6B48
// Address: 0x5a6b48 - 0x5a6c08
void sub_005A6B48_0x5a6b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A6B48_0x5a6b48");
#endif

    switch (ctx->pc) {
        case 0x5a6b70u: goto label_5a6b70;
        case 0x5a6bacu: goto label_5a6bac;
        case 0x5a6bb4u: goto label_5a6bb4;
        case 0x5a6bbcu: goto label_5a6bbc;
        case 0x5a6be4u: goto label_5a6be4;
        default: break;
    }

    ctx->pc = 0x5a6b48u;

    // 0x5a6b48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a6b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a6b4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a6b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a6b50: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a6b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a6b54: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5a6b54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a6b58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a6b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a6b5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a6b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a6b60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a6b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a6b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a6b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a6b68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A6B68u;
    SET_GPR_U32(ctx, 31, 0x5A6B70u);
    ctx->pc = 0x5A6B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6B68u;
    // 0x5a6b6c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A6B68u, 0x5A6B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6B70u;
label_5a6b70:
    // 0x5a6b70: 0x1662001d  bne         $s3, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A6B70u;
    {
        const bool branch_taken_0x5a6b70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6B70u;
        // 0x5a6b74: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6b70) {
            ctx->pc = 0x5A6BE8u;
            goto label_5a6be8;
        }
    }
    ctx->pc = 0x5A6B78u;
    // 0x5a6b78: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5a6b78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x5a6b7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a6b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a6b80: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a6b80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6b84: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5a6b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5a6b88: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x5a6b88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x5a6b8c: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5a6b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a6b90: 0x36311f9c  ori         $s1, $s1, 0x1F9C
    ctx->pc = 0x5a6b90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8092);
    // 0x5a6b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a6b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6b98: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x5a6b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x5a6b9c: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x5a6b9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5a6ba0: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x5a6ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x5a6ba4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6BA4u;
    SET_GPR_U32(ctx, 31, 0x5A6BACu);
    ctx->pc = 0x5A6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6BA4u;
    // 0x5a6ba8: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6BA4u, 0x5A6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6BACu;
label_5a6bac:
    // 0x5a6bac: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5A6BACu;
    SET_GPR_U32(ctx, 31, 0x5A6BB4u);
    ctx->pc = 0x5A6BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6BACu;
    // 0x5a6bb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5A6BACu, 0x5A6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6BB4u;
label_5a6bb4:
    // 0x5a6bb4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5A6BB4u;
    SET_GPR_U32(ctx, 31, 0x5A6BBCu);
    ctx->pc = 0x5A6BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6BB4u;
    // 0x5a6bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5A6BB4u, 0x5A6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6BBCu;
label_5a6bbc:
    // 0x5a6bbc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a6bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a6bc0: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a6bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6bc4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a6bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6bc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a6bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6bcc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5a6bccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a6bd0: 0xf08021  addu        $s0, $a3, $s0
    ctx->pc = 0x5a6bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x5a6bd4: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x5a6bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x5a6bd8: 0x8e0615c8  lw          $a2, 0x15C8($s0)
    ctx->pc = 0x5a6bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5576)));
    // 0x5a6bdc: 0xc1bce66  jal         func_6F3998
    ctx->pc = 0x5A6BDCu;
    SET_GPR_U32(ctx, 31, 0x5A6BE4u);
    ctx->pc = 0x5A6BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6BDCu;
    // 0x5a6be0: 0xf13821  addu        $a3, $a3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3998u, 0x5A6BDCu, 0x5A6BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6BE4u;
label_5a6be4:
    // 0x5a6be4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a6be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5a6be8:
    // 0x5a6be8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a6be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a6bec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a6becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a6bf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a6bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a6bf4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a6bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a6bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a6bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a6bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A6BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6BFCu;
        // 0x5a6c00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A6BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A6C04u;
    // 0x5a6c04: 0x0  nop
    ctx->pc = 0x5a6c04u;
    // NOP
}
