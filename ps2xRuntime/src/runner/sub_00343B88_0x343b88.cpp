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

// Function: sub_00343B88
// Address: 0x343b88 - 0x343d28
void sub_00343B88_0x343b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343B88_0x343b88");
#endif

    switch (ctx->pc) {
        case 0x343b88u: goto label_343b88;
        case 0x343b8cu: goto label_343b8c;
        case 0x343b90u: goto label_343b90;
        case 0x343b94u: goto label_343b94;
        case 0x343b98u: goto label_343b98;
        case 0x343b9cu: goto label_343b9c;
        case 0x343ba0u: goto label_343ba0;
        case 0x343ba4u: goto label_343ba4;
        case 0x343ba8u: goto label_343ba8;
        case 0x343bacu: goto label_343bac;
        case 0x343bb0u: goto label_343bb0;
        case 0x343bb4u: goto label_343bb4;
        case 0x343bb8u: goto label_343bb8;
        case 0x343bbcu: goto label_343bbc;
        case 0x343bc0u: goto label_343bc0;
        case 0x343bc4u: goto label_343bc4;
        case 0x343bc8u: goto label_343bc8;
        case 0x343bccu: goto label_343bcc;
        case 0x343bd0u: goto label_343bd0;
        case 0x343bd4u: goto label_343bd4;
        case 0x343bd8u: goto label_343bd8;
        case 0x343bdcu: goto label_343bdc;
        case 0x343be0u: goto label_343be0;
        case 0x343be4u: goto label_343be4;
        case 0x343be8u: goto label_343be8;
        case 0x343becu: goto label_343bec;
        case 0x343bf0u: goto label_343bf0;
        case 0x343bf4u: goto label_343bf4;
        case 0x343bf8u: goto label_343bf8;
        case 0x343bfcu: goto label_343bfc;
        case 0x343c00u: goto label_343c00;
        case 0x343c04u: goto label_343c04;
        case 0x343c08u: goto label_343c08;
        case 0x343c0cu: goto label_343c0c;
        case 0x343c10u: goto label_343c10;
        case 0x343c14u: goto label_343c14;
        case 0x343c18u: goto label_343c18;
        case 0x343c1cu: goto label_343c1c;
        case 0x343c20u: goto label_343c20;
        case 0x343c24u: goto label_343c24;
        case 0x343c28u: goto label_343c28;
        case 0x343c2cu: goto label_343c2c;
        case 0x343c30u: goto label_343c30;
        case 0x343c34u: goto label_343c34;
        case 0x343c38u: goto label_343c38;
        case 0x343c3cu: goto label_343c3c;
        case 0x343c40u: goto label_343c40;
        case 0x343c44u: goto label_343c44;
        case 0x343c48u: goto label_343c48;
        case 0x343c4cu: goto label_343c4c;
        case 0x343c50u: goto label_343c50;
        case 0x343c54u: goto label_343c54;
        case 0x343c58u: goto label_343c58;
        case 0x343c5cu: goto label_343c5c;
        case 0x343c60u: goto label_343c60;
        case 0x343c64u: goto label_343c64;
        case 0x343c68u: goto label_343c68;
        case 0x343c6cu: goto label_343c6c;
        case 0x343c70u: goto label_343c70;
        case 0x343c74u: goto label_343c74;
        case 0x343c78u: goto label_343c78;
        case 0x343c7cu: goto label_343c7c;
        case 0x343c80u: goto label_343c80;
        case 0x343c84u: goto label_343c84;
        case 0x343c88u: goto label_343c88;
        case 0x343c8cu: goto label_343c8c;
        case 0x343c90u: goto label_343c90;
        case 0x343c94u: goto label_343c94;
        case 0x343c98u: goto label_343c98;
        case 0x343c9cu: goto label_343c9c;
        case 0x343ca0u: goto label_343ca0;
        case 0x343ca4u: goto label_343ca4;
        case 0x343ca8u: goto label_343ca8;
        case 0x343cacu: goto label_343cac;
        case 0x343cb0u: goto label_343cb0;
        case 0x343cb4u: goto label_343cb4;
        case 0x343cb8u: goto label_343cb8;
        case 0x343cbcu: goto label_343cbc;
        case 0x343cc0u: goto label_343cc0;
        case 0x343cc4u: goto label_343cc4;
        case 0x343cc8u: goto label_343cc8;
        case 0x343cccu: goto label_343ccc;
        case 0x343cd0u: goto label_343cd0;
        case 0x343cd4u: goto label_343cd4;
        case 0x343cd8u: goto label_343cd8;
        case 0x343cdcu: goto label_343cdc;
        case 0x343ce0u: goto label_343ce0;
        case 0x343ce4u: goto label_343ce4;
        case 0x343ce8u: goto label_343ce8;
        case 0x343cecu: goto label_343cec;
        case 0x343cf0u: goto label_343cf0;
        case 0x343cf4u: goto label_343cf4;
        case 0x343cf8u: goto label_343cf8;
        case 0x343cfcu: goto label_343cfc;
        case 0x343d00u: goto label_343d00;
        case 0x343d04u: goto label_343d04;
        case 0x343d08u: goto label_343d08;
        case 0x343d0cu: goto label_343d0c;
        case 0x343d10u: goto label_343d10;
        case 0x343d14u: goto label_343d14;
        case 0x343d18u: goto label_343d18;
        case 0x343d1cu: goto label_343d1c;
        case 0x343d20u: goto label_343d20;
        case 0x343d24u: goto label_343d24;
        default: break;
    }

    ctx->pc = 0x343b88u;

label_343b88:
    // 0x343b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x343b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_343b8c:
    // 0x343b8c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x343b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_343b90:
    // 0x343b90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x343b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_343b94:
    // 0x343b94: 0x2442e2d8  addiu       $v0, $v0, -0x1D28
    ctx->pc = 0x343b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959832));
label_343b98:
    // 0x343b98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x343b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_343b9c:
    // 0x343b9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x343b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_343ba0:
    // 0x343ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_343ba4:
    // 0x343ba4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x343ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343ba8:
    // 0x343ba8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x343ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_343bac:
    // 0x343bac: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x343bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_343bb0:
    // 0x343bb0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x343bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_343bb4:
    // 0x343bb4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x343bb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_343bb8:
    // 0x343bb8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x343bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_343bbc:
    // 0x343bbc: 0x40f809  jalr        $v0
label_343bc0:
    if (ctx->pc == 0x343BC0u) {
        ctx->pc = 0x343BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BBCu;
        // 0x343bc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343BC4u;
        goto label_343bc4;
    }
    ctx->pc = 0x343BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343BC4u);
        ctx->pc = 0x343BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BBCu;
        // 0x343bc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343BBCu, 0x343BC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343BC4u;
label_343bc4:
    // 0x343bc4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x343bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_343bc8:
    // 0x343bc8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343bcc:
    // 0x343bcc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x343bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_343bd0:
    // 0x343bd0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x343bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_343bd4:
    // 0x343bd4: 0x40f809  jalr        $v0
label_343bd8:
    if (ctx->pc == 0x343BD8u) {
        ctx->pc = 0x343BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BD4u;
        // 0x343bd8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343BDCu;
        goto label_343bdc;
    }
    ctx->pc = 0x343BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343BDCu);
        ctx->pc = 0x343BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BD4u;
        // 0x343bd8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343BD4u, 0x343BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343BDCu;
label_343bdc:
    // 0x343bdc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x343bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_343be0:
    // 0x343be0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343be4:
    // 0x343be4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x343be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_343be8:
    // 0x343be8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x343be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_343bec:
    // 0x343bec: 0x40f809  jalr        $v0
label_343bf0:
    if (ctx->pc == 0x343BF0u) {
        ctx->pc = 0x343BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BECu;
        // 0x343bf0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343BF4u;
        goto label_343bf4;
    }
    ctx->pc = 0x343BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343BF4u);
        ctx->pc = 0x343BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343BECu;
        // 0x343bf0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343BECu, 0x343BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343BF4u;
label_343bf4:
    // 0x343bf4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x343bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_343bf8:
    // 0x343bf8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343bfc:
    // 0x343bfc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x343bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_343c00:
    // 0x343c00: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x343c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_343c04:
    // 0x343c04: 0x40f809  jalr        $v0
label_343c08:
    if (ctx->pc == 0x343C08u) {
        ctx->pc = 0x343C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C04u;
        // 0x343c08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C0Cu;
        goto label_343c0c;
    }
    ctx->pc = 0x343C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343C0Cu);
        ctx->pc = 0x343C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C04u;
        // 0x343c08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343C04u, 0x343C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343C0Cu;
label_343c0c:
    // 0x343c0c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x343c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_343c10:
    // 0x343c10: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x343c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_343c14:
    // 0x343c14: 0x2463e3e8  addiu       $v1, $v1, -0x1C18
    ctx->pc = 0x343c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960104));
label_343c18:
    // 0x343c18: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_343c1c:
    if (ctx->pc == 0x343C1Cu) {
        ctx->pc = 0x343C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C18u;
        // 0x343c1c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C20u;
        goto label_343c20;
    }
    ctx->pc = 0x343C18u;
    {
        const bool branch_taken_0x343c18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x343C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C18u;
        // 0x343c1c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c18) {
            ctx->pc = 0x343C2Cu;
            goto label_343c2c;
        }
    }
    ctx->pc = 0x343C20u;
label_343c20:
    // 0x343c20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_343c24:
    // 0x343c24: 0xc0cd060  jal         func_334180
label_343c28:
    if (ctx->pc == 0x343C28u) {
        ctx->pc = 0x343C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C24u;
        // 0x343c28: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C2Cu;
        goto label_343c2c;
    }
    ctx->pc = 0x343C24u;
    SET_GPR_U32(ctx, 31, 0x343C2Cu);
    ctx->pc = 0x343C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343C24u;
    // 0x343c28: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x343C24u, 0x343C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343C2Cu;
label_343c2c:
    // 0x343c2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x343c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_343c30:
    // 0x343c30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x343c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_343c34:
    // 0x343c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_343c38:
    // 0x343c38: 0x3e00008  jr          $ra
label_343c3c:
    if (ctx->pc == 0x343C3Cu) {
        ctx->pc = 0x343C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C38u;
        // 0x343c3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C40u;
        goto label_343c40;
    }
    ctx->pc = 0x343C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C38u;
        // 0x343c3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343C40u;
label_343c40:
    // 0x343c40: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x343c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_343c44:
    // 0x343c44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_343c48:
    // 0x343c48: 0x3e00008  jr          $ra
label_343c4c:
    if (ctx->pc == 0x343C4Cu) {
        ctx->pc = 0x343C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C48u;
        // 0x343c4c: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C50u;
        goto label_343c50;
    }
    ctx->pc = 0x343C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C48u;
        // 0x343c4c: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343C50u;
label_343c50:
    // 0x343c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_343c54:
    // 0x343c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_343c58:
    // 0x343c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_343c5c:
    // 0x343c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343c60:
    // 0x343c60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x343c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_343c64:
    // 0x343c64: 0x84440100  lh          $a0, 0x100($v0)
    ctx->pc = 0x343c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 256)));
label_343c68:
    // 0x343c68: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x343c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_343c6c:
    // 0x343c6c: 0x60f809  jalr        $v1
label_343c70:
    if (ctx->pc == 0x343C70u) {
        ctx->pc = 0x343C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C6Cu;
        // 0x343c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C74u;
        goto label_343c74;
    }
    ctx->pc = 0x343C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343C74u);
        ctx->pc = 0x343C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C6Cu;
        // 0x343c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343C6Cu, 0x343C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343C74u;
label_343c74:
    // 0x343c74: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x343c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_343c78:
    // 0x343c78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_343c7c:
    // 0x343c7c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_343c80:
    if (ctx->pc == 0x343C80u) {
        ctx->pc = 0x343C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C7Cu;
        // 0x343c80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C84u;
        goto label_343c84;
    }
    ctx->pc = 0x343C7Cu;
    {
        const bool branch_taken_0x343c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x343C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C7Cu;
        // 0x343c80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c7c) {
            ctx->pc = 0x343CB0u;
            goto label_343cb0;
        }
    }
    ctx->pc = 0x343C84u;
label_343c84:
    // 0x343c84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x343c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_343c88:
    // 0x343c88: 0x8c62350c  lw          $v0, 0x350C($v1)
    ctx->pc = 0x343c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13580)));
label_343c8c:
    // 0x343c8c: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
label_343c90:
    if (ctx->pc == 0x343C90u) {
        ctx->pc = 0x343C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C8Cu;
        // 0x343c90: 0xac60350c  sw          $zero, 0x350C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 13580), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C94u;
        goto label_343c94;
    }
    ctx->pc = 0x343C8Cu;
    {
        const bool branch_taken_0x343c8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x343c8c) {
            ctx->pc = 0x343C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343C8Cu;
            // 0x343c90: 0xac60350c  sw          $zero, 0x350C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 13580), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x343C94u;
            goto label_343c94;
        }
    }
    ctx->pc = 0x343C94u;
label_343c94:
    // 0x343c94: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_343c98:
    if (ctx->pc == 0x343C98u) {
        ctx->pc = 0x343C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C94u;
        // 0x343c98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343C9Cu;
        goto label_343c9c;
    }
    ctx->pc = 0x343C94u;
    {
        const bool branch_taken_0x343c94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x343C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343C94u;
        // 0x343c98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343c94) {
            ctx->pc = 0x343CB0u;
            goto label_343cb0;
        }
    }
    ctx->pc = 0x343C9Cu;
label_343c9c:
    // 0x343c9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x343c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_343ca0:
    // 0x343ca0: 0x844400d8  lh          $a0, 0xD8($v0)
    ctx->pc = 0x343ca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
label_343ca4:
    // 0x343ca4: 0x8c4300dc  lw          $v1, 0xDC($v0)
    ctx->pc = 0x343ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
label_343ca8:
    // 0x343ca8: 0x60f809  jalr        $v1
label_343cac:
    if (ctx->pc == 0x343CACu) {
        ctx->pc = 0x343CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CA8u;
        // 0x343cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CB0u;
        goto label_343cb0;
    }
    ctx->pc = 0x343CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x343CB0u);
        ctx->pc = 0x343CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CA8u;
        // 0x343cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CA8u, 0x343CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343CB0u;
label_343cb0:
    // 0x343cb0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x343cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_343cb4:
    // 0x343cb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x343cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_343cb8:
    // 0x343cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_343cbc:
    // 0x343cbc: 0x3e00008  jr          $ra
label_343cc0:
    if (ctx->pc == 0x343CC0u) {
        ctx->pc = 0x343CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CBCu;
        // 0x343cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CC4u;
        goto label_343cc4;
    }
    ctx->pc = 0x343CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CBCu;
        // 0x343cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343CC4u;
label_343cc4:
    // 0x343cc4: 0x0  nop
    ctx->pc = 0x343cc4u;
    // NOP
label_343cc8:
    // 0x343cc8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x343cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_343ccc:
    // 0x343ccc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x343cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_343cd0:
    // 0x343cd0: 0x2442e3e8  addiu       $v0, $v0, -0x1C18
    ctx->pc = 0x343cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960104));
label_343cd4:
    // 0x343cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_343cd8:
    // 0x343cd8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x343cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_343cdc:
    // 0x343cdc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_343ce0:
    if (ctx->pc == 0x343CE0u) {
        ctx->pc = 0x343CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CDCu;
        // 0x343ce0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CE4u;
        goto label_343ce4;
    }
    ctx->pc = 0x343CDCu;
    {
        const bool branch_taken_0x343cdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x343CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CDCu;
        // 0x343ce0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343cdc) {
            ctx->pc = 0x343CECu;
            goto label_343cec;
        }
    }
    ctx->pc = 0x343CE4u;
label_343ce4:
    // 0x343ce4: 0xc1f203e  jal         func_7C80F8
label_343ce8:
    if (ctx->pc == 0x343CE8u) {
        ctx->pc = 0x343CECu;
        goto label_343cec;
    }
    ctx->pc = 0x343CE4u;
    SET_GPR_U32(ctx, 31, 0x343CECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x343CE4u, 0x343CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343CECu;
label_343cec:
    // 0x343cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_343cf0:
    // 0x343cf0: 0x3e00008  jr          $ra
label_343cf4:
    if (ctx->pc == 0x343CF4u) {
        ctx->pc = 0x343CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CF0u;
        // 0x343cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343CF8u;
        goto label_343cf8;
    }
    ctx->pc = 0x343CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343CF0u;
        // 0x343cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343CF8u;
label_343cf8:
    // 0x343cf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343cfc:
    // 0x343cfc: 0x0  nop
    ctx->pc = 0x343cfcu;
    // NOP
label_343d00:
    // 0x343d00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343d04:
    // 0x343d04: 0x0  nop
    ctx->pc = 0x343d04u;
    // NOP
label_343d08:
    // 0x343d08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343d0c:
    // 0x343d0c: 0x0  nop
    ctx->pc = 0x343d0cu;
    // NOP
label_343d10:
    // 0x343d10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343d14:
    // 0x343d14: 0x0  nop
    ctx->pc = 0x343d14u;
    // NOP
label_343d18:
    // 0x343d18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343d1c:
    // 0x343d1c: 0x0  nop
    ctx->pc = 0x343d1cu;
    // NOP
label_343d20:
    // 0x343d20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x343d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_343d24:
    // 0x343d24: 0x0  nop
    ctx->pc = 0x343d24u;
    // NOP
}
