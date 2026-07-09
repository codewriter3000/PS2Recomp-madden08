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

// Function: sub_00685B30
// Address: 0x685b30 - 0x685bf0
void sub_00685B30_0x685b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00685B30_0x685b30");
#endif

    switch (ctx->pc) {
        case 0x685b54u: goto label_685b54;
        case 0x685b78u: goto label_685b78;
        case 0x685b90u: goto label_685b90;
        case 0x685bc0u: goto label_685bc0;
        case 0x685bd0u: goto label_685bd0;
        default: break;
    }

    ctx->pc = 0x685b30u;

    // 0x685b30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x685b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x685b34: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x685b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x685b38: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x685b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x685b3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x685b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685b40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x685b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x685b44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x685b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x685b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x685b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x685b4c: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x685B4Cu;
    SET_GPR_U32(ctx, 31, 0x685B54u);
    ctx->pc = 0x685B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685B4Cu;
    // 0x685b50: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x685B4Cu, 0x685B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685B54u;
label_685b54:
    // 0x685b54: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x685B54u;
    {
        const bool branch_taken_0x685b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B54u;
        // 0x685b58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685b54) {
            ctx->pc = 0x685BD4u;
            goto label_685bd4;
        }
    }
    ctx->pc = 0x685B5Cu;
    // 0x685b5c: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x685B5Cu;
    {
        const bool branch_taken_0x685b5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x685B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B5Cu;
        // 0x685b60: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685b5c) {
            ctx->pc = 0x685B80u;
            goto label_685b80;
        }
    }
    ctx->pc = 0x685B64u;
    // 0x685b64: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685b6c: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x685b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x685b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685B70u;
    SET_GPR_U32(ctx, 31, 0x685B78u);
    ctx->pc = 0x685B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685B70u;
    // 0x685b74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685B70u, 0x685B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685B78u;
label_685b78:
    // 0x685b78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x685B78u;
    {
        const bool branch_taken_0x685b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B78u;
        // 0x685b7c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685b78) {
            ctx->pc = 0x685B98u;
            goto label_685b98;
        }
    }
    ctx->pc = 0x685B80u;
label_685b80:
    // 0x685b80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685b84: 0x24a5b8c8  addiu       $a1, $a1, -0x4738
    ctx->pc = 0x685b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949064));
    // 0x685b88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685B88u;
    SET_GPR_U32(ctx, 31, 0x685B90u);
    ctx->pc = 0x685B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685B88u;
    // 0x685b8c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685B88u, 0x685B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685B90u;
label_685b90:
    // 0x685b90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x685b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x685b94: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x685b94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_685b98:
    // 0x685b98: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x685B98u;
    {
        const bool branch_taken_0x685b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x685B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B98u;
        // 0x685b9c: 0x2411007c  addiu       $s1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685b98) {
            ctx->pc = 0x685BD0u;
            goto label_685bd0;
        }
    }
    ctx->pc = 0x685BA0u;
    // 0x685ba0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x685ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x685ba4: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x685ba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x685ba8: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x685ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x685bac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x685bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x685bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x685bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685bb4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x685bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x685bb8: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x685BB8u;
    SET_GPR_U32(ctx, 31, 0x685BC0u);
    ctx->pc = 0x685BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685BB8u;
    // 0x685bbc: 0xac530018  sw          $s3, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x685BB8u, 0x685BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685BC0u;
label_685bc0:
    // 0x685bc0: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x685bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x685bc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x685bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685bc8: 0xc1a1e2e  jal         func_6878B8
    ctx->pc = 0x685BC8u;
    SET_GPR_U32(ctx, 31, 0x685BD0u);
    ctx->pc = 0x685BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685BC8u;
    // 0x685bcc: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6878B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6878B8u, 0x685BC8u, 0x685BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685BD0u;
label_685bd0:
    // 0x685bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x685bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_685bd4:
    // 0x685bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x685bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x685bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x685bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x685bdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x685bdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685be0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x685be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685be4: 0x3e00008  jr          $ra
    ctx->pc = 0x685BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685BE4u;
        // 0x685be8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685BECu;
    // 0x685bec: 0x0  nop
    ctx->pc = 0x685becu;
    // NOP
}
