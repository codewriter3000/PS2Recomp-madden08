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

// Function: sub_003B0A60
// Address: 0x3b0a60 - 0x3b0b30
void sub_003B0A60_0x3b0a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0A60_0x3b0a60");
#endif

    switch (ctx->pc) {
        case 0x3b0a60u: goto label_3b0a60;
        case 0x3b0a64u: goto label_3b0a64;
        case 0x3b0a68u: goto label_3b0a68;
        case 0x3b0a6cu: goto label_3b0a6c;
        case 0x3b0a70u: goto label_3b0a70;
        case 0x3b0a74u: goto label_3b0a74;
        case 0x3b0a78u: goto label_3b0a78;
        case 0x3b0a7cu: goto label_3b0a7c;
        case 0x3b0a80u: goto label_3b0a80;
        case 0x3b0a84u: goto label_3b0a84;
        case 0x3b0a88u: goto label_3b0a88;
        case 0x3b0a8cu: goto label_3b0a8c;
        case 0x3b0a90u: goto label_3b0a90;
        case 0x3b0a94u: goto label_3b0a94;
        case 0x3b0a98u: goto label_3b0a98;
        case 0x3b0a9cu: goto label_3b0a9c;
        case 0x3b0aa0u: goto label_3b0aa0;
        case 0x3b0aa4u: goto label_3b0aa4;
        case 0x3b0aa8u: goto label_3b0aa8;
        case 0x3b0aacu: goto label_3b0aac;
        case 0x3b0ab0u: goto label_3b0ab0;
        case 0x3b0ab4u: goto label_3b0ab4;
        case 0x3b0ab8u: goto label_3b0ab8;
        case 0x3b0abcu: goto label_3b0abc;
        case 0x3b0ac0u: goto label_3b0ac0;
        case 0x3b0ac4u: goto label_3b0ac4;
        case 0x3b0ac8u: goto label_3b0ac8;
        case 0x3b0accu: goto label_3b0acc;
        case 0x3b0ad0u: goto label_3b0ad0;
        case 0x3b0ad4u: goto label_3b0ad4;
        case 0x3b0ad8u: goto label_3b0ad8;
        case 0x3b0adcu: goto label_3b0adc;
        case 0x3b0ae0u: goto label_3b0ae0;
        case 0x3b0ae4u: goto label_3b0ae4;
        case 0x3b0ae8u: goto label_3b0ae8;
        case 0x3b0aecu: goto label_3b0aec;
        case 0x3b0af0u: goto label_3b0af0;
        case 0x3b0af4u: goto label_3b0af4;
        case 0x3b0af8u: goto label_3b0af8;
        case 0x3b0afcu: goto label_3b0afc;
        case 0x3b0b00u: goto label_3b0b00;
        case 0x3b0b04u: goto label_3b0b04;
        case 0x3b0b08u: goto label_3b0b08;
        case 0x3b0b0cu: goto label_3b0b0c;
        case 0x3b0b10u: goto label_3b0b10;
        case 0x3b0b14u: goto label_3b0b14;
        case 0x3b0b18u: goto label_3b0b18;
        case 0x3b0b1cu: goto label_3b0b1c;
        case 0x3b0b20u: goto label_3b0b20;
        case 0x3b0b24u: goto label_3b0b24;
        case 0x3b0b28u: goto label_3b0b28;
        case 0x3b0b2cu: goto label_3b0b2c;
        default: break;
    }

    ctx->pc = 0x3b0a60u;

label_3b0a60:
    // 0x3b0a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b0a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b0a64:
    // 0x3b0a64: 0x8f8643a4  lw          $a2, 0x43A4($gp)
    ctx->pc = 0x3b0a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b0a68:
    // 0x3b0a68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b0a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b0a6c:
    // 0x3b0a6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b0a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b0a70:
    // 0x3b0a70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b0a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b0a74:
    // 0x3b0a74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b0a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b0a78:
    // 0x3b0a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0a7c:
    // 0x3b0a7c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3b0a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b0a80:
    // 0x3b0a80: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b0a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b0a84:
    // 0x3b0a84: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b0a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b0a88:
    // 0x3b0a88: 0x40f809  jalr        $v0
label_3b0a8c:
    if (ctx->pc == 0x3B0A8Cu) {
        ctx->pc = 0x3B0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A88u;
        // 0x3b0a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A90u;
        goto label_3b0a90;
    }
    ctx->pc = 0x3B0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0A90u);
        ctx->pc = 0x3B0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A88u;
        // 0x3b0a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0A88u, 0x3B0A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0A90u;
label_3b0a90:
    // 0x3b0a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0a94:
    // 0x3b0a94: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3b0a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3b0a98:
    // 0x3b0a98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0a98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0a9c:
    // 0x3b0a9c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0aa0:
    // 0x3b0aa0: 0x40f809  jalr        $v0
label_3b0aa4:
    if (ctx->pc == 0x3B0AA4u) {
        ctx->pc = 0x3B0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AA0u;
        // 0x3b0aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0AA8u;
        goto label_3b0aa8;
    }
    ctx->pc = 0x3B0AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0AA8u);
        ctx->pc = 0x3B0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AA0u;
        // 0x3b0aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0AA0u, 0x3B0AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0AA8u;
label_3b0aa8:
    // 0x3b0aa8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b0aa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0aac:
    // 0x3b0aac: 0x5240001a  beql        $s2, $zero, . + 4 + (0x1A << 2)
label_3b0ab0:
    if (ctx->pc == 0x3B0AB0u) {
        ctx->pc = 0x3B0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AACu;
        // 0x3b0ab0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0AB4u;
        goto label_3b0ab4;
    }
    ctx->pc = 0x3B0AACu;
    {
        const bool branch_taken_0x3b0aac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0aac) {
            ctx->pc = 0x3B0AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B0AACu;
            // 0x3b0ab0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B0B18u;
            goto label_3b0b18;
        }
    }
    ctx->pc = 0x3B0AB4u;
label_3b0ab4:
    // 0x3b0ab4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3b0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3b0ab8:
    // 0x3b0ab8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b0ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b0abc:
    // 0x3b0abc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b0ac0:
    // 0x3b0ac0: 0x40f809  jalr        $v0
label_3b0ac4:
    if (ctx->pc == 0x3B0AC4u) {
        ctx->pc = 0x3B0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AC0u;
        // 0x3b0ac4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0AC8u;
        goto label_3b0ac8;
    }
    ctx->pc = 0x3B0AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0AC8u);
        ctx->pc = 0x3B0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AC0u;
        // 0x3b0ac4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0AC0u, 0x3B0AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0AC8u;
label_3b0ac8:
    // 0x3b0ac8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b0acc:
    // 0x3b0acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0ad0:
    // 0x3b0ad0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3b0ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3b0ad4:
    // 0x3b0ad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b0ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b0ad8:
    // 0x3b0ad8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b0ad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b0adc:
    // 0x3b0adc: 0x24a51b98  addiu       $a1, $a1, 0x1B98
    ctx->pc = 0x3b0adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7064));
label_3b0ae0:
    // 0x3b0ae0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b0ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b0ae4:
    // 0x3b0ae4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3b0ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b0ae8:
    // 0x3b0ae8: 0x40f809  jalr        $v0
label_3b0aec:
    if (ctx->pc == 0x3B0AECu) {
        ctx->pc = 0x3B0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AE8u;
        // 0x3b0aec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0AF0u;
        goto label_3b0af0;
    }
    ctx->pc = 0x3B0AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0AF0u);
        ctx->pc = 0x3B0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0AE8u;
        // 0x3b0aec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0AE8u, 0x3B0AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0AF0u;
label_3b0af0:
    // 0x3b0af0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b0af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b0af4:
    // 0x3b0af4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3b0af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3b0af8:
    // 0x3b0af8: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x3b0af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
label_3b0afc:
    // 0x3b0afc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b0afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b00:
    // 0x3b0b00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b0b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b0b04:
    // 0x3b0b04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3b0b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b0b08:
    // 0x3b0b08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b0b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b0b0c:
    // 0x3b0b0c: 0x40f809  jalr        $v0
label_3b0b10:
    if (ctx->pc == 0x3B0B10u) {
        ctx->pc = 0x3B0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B0Cu;
        // 0x3b0b10: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B14u;
        goto label_3b0b14;
    }
    ctx->pc = 0x3B0B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0B14u);
        ctx->pc = 0x3B0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B0Cu;
        // 0x3b0b10: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0B0Cu, 0x3B0B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0B14u;
label_3b0b14:
    // 0x3b0b14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b0b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0b18:
    // 0x3b0b18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b0b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0b1c:
    // 0x3b0b1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b0b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0b20:
    // 0x3b0b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0b24:
    // 0x3b0b24: 0x3e00008  jr          $ra
label_3b0b28:
    if (ctx->pc == 0x3B0B28u) {
        ctx->pc = 0x3B0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B24u;
        // 0x3b0b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B2Cu;
        goto label_3b0b2c;
    }
    ctx->pc = 0x3B0B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B24u;
        // 0x3b0b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0B2Cu;
label_3b0b2c:
    // 0x3b0b2c: 0x0  nop
    ctx->pc = 0x3b0b2cu;
    // NOP
}
