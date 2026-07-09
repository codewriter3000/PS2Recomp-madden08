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

// Function: FUN_003aac40
// Address: 0x3aac40 - 0x3aad2c
void FUN_003aac40_0x3aac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aac40_0x3aac40");
#endif

    switch (ctx->pc) {
        case 0x3aac40u: goto label_3aac40;
        case 0x3aac44u: goto label_3aac44;
        case 0x3aac48u: goto label_3aac48;
        case 0x3aac4cu: goto label_3aac4c;
        case 0x3aac50u: goto label_3aac50;
        case 0x3aac54u: goto label_3aac54;
        case 0x3aac58u: goto label_3aac58;
        case 0x3aac5cu: goto label_3aac5c;
        case 0x3aac60u: goto label_3aac60;
        case 0x3aac64u: goto label_3aac64;
        case 0x3aac68u: goto label_3aac68;
        case 0x3aac6cu: goto label_3aac6c;
        case 0x3aac70u: goto label_3aac70;
        case 0x3aac74u: goto label_3aac74;
        case 0x3aac78u: goto label_3aac78;
        case 0x3aac7cu: goto label_3aac7c;
        case 0x3aac80u: goto label_3aac80;
        case 0x3aac84u: goto label_3aac84;
        case 0x3aac88u: goto label_3aac88;
        case 0x3aac8cu: goto label_3aac8c;
        case 0x3aac90u: goto label_3aac90;
        case 0x3aac94u: goto label_3aac94;
        case 0x3aac98u: goto label_3aac98;
        case 0x3aac9cu: goto label_3aac9c;
        case 0x3aaca0u: goto label_3aaca0;
        case 0x3aaca4u: goto label_3aaca4;
        case 0x3aaca8u: goto label_3aaca8;
        case 0x3aacacu: goto label_3aacac;
        case 0x3aacb0u: goto label_3aacb0;
        case 0x3aacb4u: goto label_3aacb4;
        case 0x3aacb8u: goto label_3aacb8;
        case 0x3aacbcu: goto label_3aacbc;
        case 0x3aacc0u: goto label_3aacc0;
        case 0x3aacc4u: goto label_3aacc4;
        case 0x3aacc8u: goto label_3aacc8;
        case 0x3aacccu: goto label_3aaccc;
        case 0x3aacd0u: goto label_3aacd0;
        case 0x3aacd4u: goto label_3aacd4;
        case 0x3aacd8u: goto label_3aacd8;
        case 0x3aacdcu: goto label_3aacdc;
        case 0x3aace0u: goto label_3aace0;
        case 0x3aace4u: goto label_3aace4;
        case 0x3aace8u: goto label_3aace8;
        case 0x3aacecu: goto label_3aacec;
        case 0x3aacf0u: goto label_3aacf0;
        case 0x3aacf4u: goto label_3aacf4;
        case 0x3aacf8u: goto label_3aacf8;
        case 0x3aacfcu: goto label_3aacfc;
        case 0x3aad00u: goto label_3aad00;
        case 0x3aad04u: goto label_3aad04;
        case 0x3aad08u: goto label_3aad08;
        case 0x3aad0cu: goto label_3aad0c;
        case 0x3aad10u: goto label_3aad10;
        case 0x3aad14u: goto label_3aad14;
        case 0x3aad18u: goto label_3aad18;
        case 0x3aad1cu: goto label_3aad1c;
        case 0x3aad20u: goto label_3aad20;
        case 0x3aad24u: goto label_3aad24;
        case 0x3aad28u: goto label_3aad28;
        default: break;
    }

    ctx->pc = 0x3aac40u;

label_3aac40:
    // 0x3aac40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3aac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3aac44:
    // 0x3aac44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3aac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3aac48:
    // 0x3aac48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3aac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3aac4c:
    // 0x3aac4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3aac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aac50:
    // 0x3aac50: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3aac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3aac54:
    // 0x3aac54: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3aac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3aac58:
    // 0x3aac58: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3aac58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aac5c:
    // 0x3aac5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3aac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3aac60:
    // 0x3aac60: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3aac60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3aac64:
    // 0x3aac64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3aac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3aac68:
    // 0x3aac68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3aac68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aac6c:
    // 0x3aac6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3aac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3aac70:
    // 0x3aac70: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3aac70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aac74:
    // 0x3aac74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3aac74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aac78:
    // 0x3aac78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3aac78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aac7c:
    // 0x3aac7c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3aac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3aac80:
    // 0x3aac80: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x3aac80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aac84:
    // 0x3aac84: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aac88:
    // 0x3aac88: 0x84e40018  lh          $a0, 0x18($a3)
    ctx->pc = 0x3aac88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
label_3aac8c:
    // 0x3aac8c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x3aac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_3aac90:
    // 0x3aac90: 0x40f809  jalr        $v0
label_3aac94:
    if (ctx->pc == 0x3AAC94u) {
        ctx->pc = 0x3AAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC90u;
        // 0x3aac94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC98u;
        goto label_3aac98;
    }
    ctx->pc = 0x3AAC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAC98u);
        ctx->pc = 0x3AAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC90u;
        // 0x3aac94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC90u, 0x3AAC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAC98u;
label_3aac98:
    // 0x3aac98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3aac98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aac9c:
    // 0x3aac9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aaca0:
    // 0x3aaca0: 0xc0eafda  jal         func_3ABF68
label_3aaca4:
    if (ctx->pc == 0x3AACA4u) {
        ctx->pc = 0x3AACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA0u;
        // 0x3aaca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACA8u;
        goto label_3aaca8;
    }
    ctx->pc = 0x3AACA0u;
    SET_GPR_U32(ctx, 31, 0x3AACA8u);
    ctx->pc = 0x3AACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AACA0u;
    // 0x3aaca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3AACA0u, 0x3AACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AACA8u;
label_3aaca8:
    // 0x3aaca8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
label_3aacac:
    if (ctx->pc == 0x3AACACu) {
        ctx->pc = 0x3AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA8u;
        // 0x3aacac: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACB0u;
        goto label_3aacb0;
    }
    ctx->pc = 0x3AACA8u;
    {
        const bool branch_taken_0x3aaca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA8u;
        // 0x3aacac: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaca8) {
            ctx->pc = 0x3AAD00u;
            goto label_3aad00;
        }
    }
    ctx->pc = 0x3AACB0u;
label_3aacb0:
    // 0x3aacb0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3aacb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3aacb4:
    // 0x3aacb4: 0x0  nop
    ctx->pc = 0x3aacb4u;
    // NOP
label_3aacb8:
    // 0x3aacb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3aacb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aacbc:
    // 0x3aacbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3aacbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aacc0:
    // 0x3aacc0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3aacc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aacc4:
    // 0x3aacc4: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x3aacc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aacc8:
    // 0x3aacc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3aacc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3aaccc:
    // 0x3aaccc: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aacccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aacd0:
    // 0x3aacd0: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x3aacd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_3aacd4:
    // 0x3aacd4: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x3aacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_3aacd8:
    // 0x3aacd8: 0x40f809  jalr        $v0
label_3aacdc:
    if (ctx->pc == 0x3AACDCu) {
        ctx->pc = 0x3AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACD8u;
        // 0x3aacdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACE0u;
        goto label_3aace0;
    }
    ctx->pc = 0x3AACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AACE0u);
        ctx->pc = 0x3AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACD8u;
        // 0x3aacdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AACD8u, 0x3AACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AACE0u;
label_3aace0:
    // 0x3aace0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3aace0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3aace4:
    // 0x3aace4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aace4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aace8:
    // 0x3aace8: 0xc0eaffa  jal         func_3ABFE8
label_3aacec:
    if (ctx->pc == 0x3AACECu) {
        ctx->pc = 0x3AACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACE8u;
        // 0x3aacec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACF0u;
        goto label_3aacf0;
    }
    ctx->pc = 0x3AACE8u;
    SET_GPR_U32(ctx, 31, 0x3AACF0u);
    ctx->pc = 0x3AACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AACE8u;
    // 0x3aacec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFE8u, 0x3AACE8u, 0x3AACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AACF0u;
label_3aacf0:
    // 0x3aacf0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3aacf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3aacf4:
    // 0x3aacf4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_3aacf8:
    if (ctx->pc == 0x3AACF8u) {
        ctx->pc = 0x3AACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACF4u;
        // 0x3aacf8: 0x8e83000c  lw          $v1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACFCu;
        goto label_3aacfc;
    }
    ctx->pc = 0x3AACF4u;
    {
        const bool branch_taken_0x3aacf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aacf4) {
            ctx->pc = 0x3AACF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AACF4u;
            // 0x3aacf8: 0x8e83000c  lw          $v1, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aacb8;
        }
    }
    ctx->pc = 0x3AACFCu;
label_3aacfc:
    // 0x3aacfc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3aacfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3aad00:
    // 0x3aad00: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3aad00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3aad04:
    // 0x3aad04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3aad04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3aad08:
    // 0x3aad08: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x3aad08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_3aad0c:
    // 0x3aad0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3aad0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3aad10:
    // 0x3aad10: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3aad10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3aad14:
    // 0x3aad14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3aad14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3aad18:
    // 0x3aad18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3aad18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3aad1c:
    // 0x3aad1c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3aad1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3aad20:
    // 0x3aad20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3aad20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3aad24:
    // 0x3aad24: 0x3e00008  jr          $ra
label_3aad28:
    if (ctx->pc == 0x3AAD28u) {
        ctx->pc = 0x3AAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD24u;
        // 0x3aad28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD2Cu;
        goto label_fallthrough_0x3aad24;
    }
    ctx->pc = 0x3AAD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD24u;
        // 0x3aad28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aad24:
    ctx->pc = 0x3AAD2Cu;
}
