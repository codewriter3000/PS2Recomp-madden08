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

// Function: FUN_00398b48
// Address: 0x398b48 - 0x398bd8
void FUN_00398b48_0x398b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398b48_0x398b48");
#endif

    switch (ctx->pc) {
        case 0x398b48u: goto label_398b48;
        case 0x398b4cu: goto label_398b4c;
        case 0x398b50u: goto label_398b50;
        case 0x398b54u: goto label_398b54;
        case 0x398b58u: goto label_398b58;
        case 0x398b5cu: goto label_398b5c;
        case 0x398b60u: goto label_398b60;
        case 0x398b64u: goto label_398b64;
        case 0x398b68u: goto label_398b68;
        case 0x398b6cu: goto label_398b6c;
        case 0x398b70u: goto label_398b70;
        case 0x398b74u: goto label_398b74;
        case 0x398b78u: goto label_398b78;
        case 0x398b7cu: goto label_398b7c;
        case 0x398b80u: goto label_398b80;
        case 0x398b84u: goto label_398b84;
        case 0x398b88u: goto label_398b88;
        case 0x398b8cu: goto label_398b8c;
        case 0x398b90u: goto label_398b90;
        case 0x398b94u: goto label_398b94;
        case 0x398b98u: goto label_398b98;
        case 0x398b9cu: goto label_398b9c;
        case 0x398ba0u: goto label_398ba0;
        case 0x398ba4u: goto label_398ba4;
        case 0x398ba8u: goto label_398ba8;
        case 0x398bacu: goto label_398bac;
        case 0x398bb0u: goto label_398bb0;
        case 0x398bb4u: goto label_398bb4;
        case 0x398bb8u: goto label_398bb8;
        case 0x398bbcu: goto label_398bbc;
        case 0x398bc0u: goto label_398bc0;
        case 0x398bc4u: goto label_398bc4;
        case 0x398bc8u: goto label_398bc8;
        case 0x398bccu: goto label_398bcc;
        case 0x398bd0u: goto label_398bd0;
        case 0x398bd4u: goto label_398bd4;
        default: break;
    }

    ctx->pc = 0x398b48u;

label_398b48:
    // 0x398b48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_398b4c:
    // 0x398b4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398b50:
    // 0x398b50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_398b54:
    // 0x398b54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x398b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_398b58:
    // 0x398b58: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_398b5c:
    if (ctx->pc == 0x398B5Cu) {
        ctx->pc = 0x398B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B58u;
        // 0x398b5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B60u;
        goto label_398b60;
    }
    ctx->pc = 0x398B58u;
    {
        const bool branch_taken_0x398b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B58u;
        // 0x398b5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398b58) {
            ctx->pc = 0x398BBCu;
            goto label_398bbc;
        }
    }
    ctx->pc = 0x398B60u;
label_398b60:
    // 0x398b60: 0xc0e94b8  jal         func_3A52E0
label_398b64:
    if (ctx->pc == 0x398B64u) {
        ctx->pc = 0x398B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B60u;
        // 0x398b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B68u;
        goto label_398b68;
    }
    ctx->pc = 0x398B60u;
    SET_GPR_U32(ctx, 31, 0x398B68u);
    ctx->pc = 0x398B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B60u;
    // 0x398b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x398B60u, 0x398B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B68u;
label_398b68:
    // 0x398b68: 0xc1171a0  jal         func_45C680
label_398b6c:
    if (ctx->pc == 0x398B6Cu) {
        ctx->pc = 0x398B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B68u;
        // 0x398b6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B70u;
        goto label_398b70;
    }
    ctx->pc = 0x398B68u;
    SET_GPR_U32(ctx, 31, 0x398B70u);
    ctx->pc = 0x398B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B68u;
    // 0x398b6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398B68u, 0x398B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B70u;
label_398b70:
    // 0x398b70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398b74:
    // 0x398b74: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x398b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398b78:
    // 0x398b78: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398b7c:
    // 0x398b7c: 0xa0f809  jalr        $a1
label_398b80:
    if (ctx->pc == 0x398B80u) {
        ctx->pc = 0x398B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B7Cu;
        // 0x398b80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B84u;
        goto label_398b84;
    }
    ctx->pc = 0x398B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398B84u);
        ctx->pc = 0x398B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B7Cu;
        // 0x398b80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B7Cu, 0x398B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398B84u;
label_398b84:
    // 0x398b84: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x398b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_398b88:
    // 0x398b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398b8c:
    // 0x398b8c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x398b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_398b90:
    // 0x398b90: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x398b90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_398b94:
    // 0x398b94: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x398b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_398b98:
    // 0x398b98: 0x40f809  jalr        $v0
label_398b9c:
    if (ctx->pc == 0x398B9Cu) {
        ctx->pc = 0x398B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B98u;
        // 0x398b9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BA0u;
        goto label_398ba0;
    }
    ctx->pc = 0x398B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398BA0u);
        ctx->pc = 0x398B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B98u;
        // 0x398b9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B98u, 0x398BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398BA0u;
label_398ba0:
    // 0x398ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398ba4:
    // 0x398ba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ba8:
    // 0x398ba8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x398ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398bac:
    // 0x398bac: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x398bacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_398bb0:
    // 0x398bb0: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x398bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_398bb4:
    // 0x398bb4: 0xe0f809  jalr        $a3
label_398bb8:
    if (ctx->pc == 0x398BB8u) {
        ctx->pc = 0x398BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BB4u;
        // 0x398bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BBCu;
        goto label_398bbc;
    }
    ctx->pc = 0x398BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x398BBCu);
        ctx->pc = 0x398BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BB4u;
        // 0x398bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BB4u, 0x398BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398BBCu;
label_398bbc:
    // 0x398bbc: 0xc0e94f0  jal         func_3A53C0
label_398bc0:
    if (ctx->pc == 0x398BC0u) {
        ctx->pc = 0x398BC4u;
        goto label_398bc4;
    }
    ctx->pc = 0x398BBCu;
    SET_GPR_U32(ctx, 31, 0x398BC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398BBCu, 0x398BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398BC4u;
label_398bc4:
    // 0x398bc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x398bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398bc8:
    // 0x398bc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x398bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398bcc:
    // 0x398bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398bd0:
    // 0x398bd0: 0x3e00008  jr          $ra
label_398bd4:
    if (ctx->pc == 0x398BD4u) {
        ctx->pc = 0x398BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BD0u;
        // 0x398bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BD8u;
        goto label_fallthrough_0x398bd0;
    }
    ctx->pc = 0x398BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BD0u;
        // 0x398bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398bd0:
    ctx->pc = 0x398BD8u;
}
