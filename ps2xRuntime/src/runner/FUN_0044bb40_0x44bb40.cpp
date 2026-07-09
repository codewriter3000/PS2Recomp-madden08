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

// Function: FUN_0044bb40
// Address: 0x44bb40 - 0x44bd74
void FUN_0044bb40_0x44bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bb40_0x44bb40");
#endif

    switch (ctx->pc) {
        case 0x44bb40u: goto label_44bb40;
        case 0x44bb44u: goto label_44bb44;
        case 0x44bb48u: goto label_44bb48;
        case 0x44bb4cu: goto label_44bb4c;
        case 0x44bb50u: goto label_44bb50;
        case 0x44bb54u: goto label_44bb54;
        case 0x44bb58u: goto label_44bb58;
        case 0x44bb5cu: goto label_44bb5c;
        case 0x44bb60u: goto label_44bb60;
        case 0x44bb64u: goto label_44bb64;
        case 0x44bb68u: goto label_44bb68;
        case 0x44bb6cu: goto label_44bb6c;
        case 0x44bb70u: goto label_44bb70;
        case 0x44bb74u: goto label_44bb74;
        case 0x44bb78u: goto label_44bb78;
        case 0x44bb7cu: goto label_44bb7c;
        case 0x44bb80u: goto label_44bb80;
        case 0x44bb84u: goto label_44bb84;
        case 0x44bb88u: goto label_44bb88;
        case 0x44bb8cu: goto label_44bb8c;
        case 0x44bb90u: goto label_44bb90;
        case 0x44bb94u: goto label_44bb94;
        case 0x44bb98u: goto label_44bb98;
        case 0x44bb9cu: goto label_44bb9c;
        case 0x44bba0u: goto label_44bba0;
        case 0x44bba4u: goto label_44bba4;
        case 0x44bba8u: goto label_44bba8;
        case 0x44bbacu: goto label_44bbac;
        case 0x44bbb0u: goto label_44bbb0;
        case 0x44bbb4u: goto label_44bbb4;
        case 0x44bbb8u: goto label_44bbb8;
        case 0x44bbbcu: goto label_44bbbc;
        case 0x44bbc0u: goto label_44bbc0;
        case 0x44bbc4u: goto label_44bbc4;
        case 0x44bbc8u: goto label_44bbc8;
        case 0x44bbccu: goto label_44bbcc;
        case 0x44bbd0u: goto label_44bbd0;
        case 0x44bbd4u: goto label_44bbd4;
        case 0x44bbd8u: goto label_44bbd8;
        case 0x44bbdcu: goto label_44bbdc;
        case 0x44bbe0u: goto label_44bbe0;
        case 0x44bbe4u: goto label_44bbe4;
        case 0x44bbe8u: goto label_44bbe8;
        case 0x44bbecu: goto label_44bbec;
        case 0x44bbf0u: goto label_44bbf0;
        case 0x44bbf4u: goto label_44bbf4;
        case 0x44bbf8u: goto label_44bbf8;
        case 0x44bbfcu: goto label_44bbfc;
        case 0x44bc00u: goto label_44bc00;
        case 0x44bc04u: goto label_44bc04;
        case 0x44bc08u: goto label_44bc08;
        case 0x44bc0cu: goto label_44bc0c;
        case 0x44bc10u: goto label_44bc10;
        case 0x44bc14u: goto label_44bc14;
        case 0x44bc18u: goto label_44bc18;
        case 0x44bc1cu: goto label_44bc1c;
        case 0x44bc20u: goto label_44bc20;
        case 0x44bc24u: goto label_44bc24;
        case 0x44bc28u: goto label_44bc28;
        case 0x44bc2cu: goto label_44bc2c;
        case 0x44bc30u: goto label_44bc30;
        case 0x44bc34u: goto label_44bc34;
        case 0x44bc38u: goto label_44bc38;
        case 0x44bc3cu: goto label_44bc3c;
        case 0x44bc40u: goto label_44bc40;
        case 0x44bc44u: goto label_44bc44;
        case 0x44bc48u: goto label_44bc48;
        case 0x44bc4cu: goto label_44bc4c;
        case 0x44bc50u: goto label_44bc50;
        case 0x44bc54u: goto label_44bc54;
        case 0x44bc58u: goto label_44bc58;
        case 0x44bc5cu: goto label_44bc5c;
        case 0x44bc60u: goto label_44bc60;
        case 0x44bc64u: goto label_44bc64;
        case 0x44bc68u: goto label_44bc68;
        case 0x44bc6cu: goto label_44bc6c;
        case 0x44bc70u: goto label_44bc70;
        case 0x44bc74u: goto label_44bc74;
        case 0x44bc78u: goto label_44bc78;
        case 0x44bc7cu: goto label_44bc7c;
        case 0x44bc80u: goto label_44bc80;
        case 0x44bc84u: goto label_44bc84;
        case 0x44bc88u: goto label_44bc88;
        case 0x44bc8cu: goto label_44bc8c;
        case 0x44bc90u: goto label_44bc90;
        case 0x44bc94u: goto label_44bc94;
        case 0x44bc98u: goto label_44bc98;
        case 0x44bc9cu: goto label_44bc9c;
        case 0x44bca0u: goto label_44bca0;
        case 0x44bca4u: goto label_44bca4;
        case 0x44bca8u: goto label_44bca8;
        case 0x44bcacu: goto label_44bcac;
        case 0x44bcb0u: goto label_44bcb0;
        case 0x44bcb4u: goto label_44bcb4;
        case 0x44bcb8u: goto label_44bcb8;
        case 0x44bcbcu: goto label_44bcbc;
        case 0x44bcc0u: goto label_44bcc0;
        case 0x44bcc4u: goto label_44bcc4;
        case 0x44bcc8u: goto label_44bcc8;
        case 0x44bcccu: goto label_44bccc;
        case 0x44bcd0u: goto label_44bcd0;
        case 0x44bcd4u: goto label_44bcd4;
        case 0x44bcd8u: goto label_44bcd8;
        case 0x44bcdcu: goto label_44bcdc;
        case 0x44bce0u: goto label_44bce0;
        case 0x44bce4u: goto label_44bce4;
        case 0x44bce8u: goto label_44bce8;
        case 0x44bcecu: goto label_44bcec;
        case 0x44bcf0u: goto label_44bcf0;
        case 0x44bcf4u: goto label_44bcf4;
        case 0x44bcf8u: goto label_44bcf8;
        case 0x44bcfcu: goto label_44bcfc;
        case 0x44bd00u: goto label_44bd00;
        case 0x44bd04u: goto label_44bd04;
        case 0x44bd08u: goto label_44bd08;
        case 0x44bd0cu: goto label_44bd0c;
        case 0x44bd10u: goto label_44bd10;
        case 0x44bd14u: goto label_44bd14;
        case 0x44bd18u: goto label_44bd18;
        case 0x44bd1cu: goto label_44bd1c;
        case 0x44bd20u: goto label_44bd20;
        case 0x44bd24u: goto label_44bd24;
        case 0x44bd28u: goto label_44bd28;
        case 0x44bd2cu: goto label_44bd2c;
        case 0x44bd30u: goto label_44bd30;
        case 0x44bd34u: goto label_44bd34;
        case 0x44bd38u: goto label_44bd38;
        case 0x44bd3cu: goto label_44bd3c;
        case 0x44bd40u: goto label_44bd40;
        case 0x44bd44u: goto label_44bd44;
        case 0x44bd48u: goto label_44bd48;
        case 0x44bd4cu: goto label_44bd4c;
        case 0x44bd50u: goto label_44bd50;
        case 0x44bd54u: goto label_44bd54;
        case 0x44bd58u: goto label_44bd58;
        case 0x44bd5cu: goto label_44bd5c;
        case 0x44bd60u: goto label_44bd60;
        case 0x44bd64u: goto label_44bd64;
        case 0x44bd68u: goto label_44bd68;
        case 0x44bd6cu: goto label_44bd6c;
        case 0x44bd70u: goto label_44bd70;
        default: break;
    }

    ctx->pc = 0x44bb40u;

label_44bb40:
    // 0x44bb40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x44bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_44bb44:
    // 0x44bb44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x44bb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_44bb48:
    // 0x44bb48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x44bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_44bb4c:
    // 0x44bb4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x44bb4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44bb50:
    // 0x44bb50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44bb54:
    // 0x44bb54: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x44bb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_44bb58:
    // 0x44bb58: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x44bb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_44bb5c:
    // 0x44bb5c: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x44bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_44bb60:
    // 0x44bb60: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x44bb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_44bb64:
    // 0x44bb64: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x44bb64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bb68:
    // 0x44bb68: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x44bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_44bb6c:
    // 0x44bb6c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x44bb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_44bb70:
    // 0x44bb70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x44bb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_44bb74:
    // 0x44bb74: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x44bb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_44bb78:
    // 0x44bb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44bb7c:
    // 0x44bb7c: 0xc0cce64  jal         func_333990
label_44bb80:
    if (ctx->pc == 0x44BB80u) {
        ctx->pc = 0x44BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB7Cu;
        // 0x44bb80: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB84u;
        goto label_44bb84;
    }
    ctx->pc = 0x44BB7Cu;
    SET_GPR_U32(ctx, 31, 0x44BB84u);
    ctx->pc = 0x44BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BB7Cu;
    // 0x44bb80: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333990u, 0x44BB7Cu, 0x44BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BB84u;
label_44bb84:
    // 0x44bb84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bb88:
    // 0x44bb88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44bb88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44bb8c:
    // 0x44bb8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44bb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44bb90:
    // 0x44bb90: 0x40f809  jalr        $v0
label_44bb94:
    if (ctx->pc == 0x44BB94u) {
        ctx->pc = 0x44BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB90u;
        // 0x44bb94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BB98u;
        goto label_44bb98;
    }
    ctx->pc = 0x44BB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BB98u);
        ctx->pc = 0x44BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BB90u;
        // 0x44bb94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BB90u, 0x44BB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BB98u;
label_44bb98:
    // 0x44bb98: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bb9c:
    // 0x44bb9c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x44bb9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bba0:
    // 0x44bba0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44bba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44bba4:
    // 0x44bba4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44bba8:
    // 0x44bba8: 0x40f809  jalr        $v0
label_44bbac:
    if (ctx->pc == 0x44BBACu) {
        ctx->pc = 0x44BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBA8u;
        // 0x44bbac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBB0u;
        goto label_44bbb0;
    }
    ctx->pc = 0x44BBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBB0u);
        ctx->pc = 0x44BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBA8u;
        // 0x44bbac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBA8u, 0x44BBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBB0u;
label_44bbb0:
    // 0x44bbb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44bbb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bbb4:
    // 0x44bbb4: 0xae7e007c  sw          $fp, 0x7C($s3)
    ctx->pc = 0x44bbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 30));
label_44bbb8:
    // 0x44bbb8: 0xae710078  sw          $s1, 0x78($s3)
    ctx->pc = 0x44bbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 120), GPR_U32(ctx, 17));
label_44bbbc:
    // 0x44bbbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bbc0:
    // 0x44bbc0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x44bbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_44bbc4:
    // 0x44bbc4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x44bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44bbc8:
    // 0x44bbc8: 0x40f809  jalr        $v0
label_44bbcc:
    if (ctx->pc == 0x44BBCCu) {
        ctx->pc = 0x44BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBC8u;
        // 0x44bbcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBD0u;
        goto label_44bbd0;
    }
    ctx->pc = 0x44BBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBD0u);
        ctx->pc = 0x44BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBC8u;
        // 0x44bbcc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBC8u, 0x44BBD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBD0u;
label_44bbd0:
    // 0x44bbd0: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x44bbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
label_44bbd4:
    // 0x44bbd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44bbd8:
    // 0x44bbd8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44bbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44bbdc:
    // 0x44bbdc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44bbe0:
    // 0x44bbe0: 0x40f809  jalr        $v0
label_44bbe4:
    if (ctx->pc == 0x44BBE4u) {
        ctx->pc = 0x44BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBE0u;
        // 0x44bbe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BBE8u;
        goto label_44bbe8;
    }
    ctx->pc = 0x44BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BBE8u);
        ctx->pc = 0x44BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BBE0u;
        // 0x44bbe4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BBE0u, 0x44BBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BBE8u;
label_44bbe8:
    // 0x44bbe8: 0xae620074  sw          $v0, 0x74($s3)
    ctx->pc = 0x44bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 116), GPR_U32(ctx, 2));
label_44bbec:
    // 0x44bbec: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x44bbecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
label_44bbf0:
    // 0x44bbf0: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x44bbf0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_44bbf4:
    // 0x44bbf4: 0x0  nop
    ctx->pc = 0x44bbf4u;
    // NOP
label_44bbf8:
    // 0x44bbf8: 0x269246c8  addiu       $s2, $s4, 0x46C8
    ctx->pc = 0x44bbf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 18120));
label_44bbfc:
    // 0x44bbfc: 0x158100  sll         $s0, $s5, 4
    ctx->pc = 0x44bbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_44bc00:
    // 0x44bc00: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x44bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_44bc04:
    // 0x44bc04: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44bc08:
    // 0x44bc08: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_44bc0c:
    if (ctx->pc == 0x44BC0Cu) {
        ctx->pc = 0x44BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC08u;
        // 0x44bc0c: 0x8e6400d0  lw          $a0, 0xD0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC10u;
        goto label_44bc10;
    }
    ctx->pc = 0x44BC08u;
    {
        const bool branch_taken_0x44bc08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bc08) {
            ctx->pc = 0x44BC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44BC08u;
            // 0x44bc0c: 0x8e6400d0  lw          $a0, 0xD0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44BC2Cu;
            goto label_44bc2c;
        }
    }
    ctx->pc = 0x44BC10u;
label_44bc10:
    // 0x44bc10: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x44bc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_44bc14:
    // 0x44bc14: 0xc1eb932  jal         func_7AE4C8
label_44bc18:
    if (ctx->pc == 0x44BC18u) {
        ctx->pc = 0x44BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC14u;
        // 0x44bc18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC1Cu;
        goto label_44bc1c;
    }
    ctx->pc = 0x44BC14u;
    SET_GPR_U32(ctx, 31, 0x44BC1Cu);
    ctx->pc = 0x44BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC14u;
    // 0x44bc18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BC14u, 0x44BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC1Cu;
label_44bc1c:
    // 0x44bc1c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_44bc20:
    if (ctx->pc == 0x44BC20u) {
        ctx->pc = 0x44BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC1Cu;
        // 0x44bc20: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC24u;
        goto label_44bc24;
    }
    ctx->pc = 0x44BC1Cu;
    {
        const bool branch_taken_0x44bc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44bc1c) {
            ctx->pc = 0x44BC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44BC1Cu;
            // 0x44bc20: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44BBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44bbf8;
        }
    }
    ctx->pc = 0x44BC24u;
label_44bc24:
    // 0x44bc24: 0x212b821  addu        $s7, $s0, $s2
    ctx->pc = 0x44bc24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_44bc28:
    // 0x44bc28: 0x8e6400d0  lw          $a0, 0xD0($s3)
    ctx->pc = 0x44bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_44bc2c:
    // 0x44bc2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_44bc30:
    if (ctx->pc == 0x44BC30u) {
        ctx->pc = 0x44BC34u;
        goto label_44bc34;
    }
    ctx->pc = 0x44BC2Cu;
    {
        const bool branch_taken_0x44bc2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44bc2c) {
            ctx->pc = 0x44BC40u;
            goto label_44bc40;
        }
    }
    ctx->pc = 0x44BC34u;
label_44bc34:
    // 0x44bc34: 0xc1f1cd8  jal         func_7C7360
label_44bc38:
    if (ctx->pc == 0x44BC38u) {
        ctx->pc = 0x44BC3Cu;
        goto label_44bc3c;
    }
    ctx->pc = 0x44BC34u;
    SET_GPR_U32(ctx, 31, 0x44BC3Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44BC34u, 0x44BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC3Cu;
label_44bc3c:
    // 0x44bc3c: 0xae6000d0  sw          $zero, 0xD0($s3)
    ctx->pc = 0x44bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 0));
label_44bc40:
    // 0x44bc40: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_44bc44:
    if (ctx->pc == 0x44BC44u) {
        ctx->pc = 0x44BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC40u;
        // 0x44bc44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC48u;
        goto label_44bc48;
    }
    ctx->pc = 0x44BC40u;
    {
        const bool branch_taken_0x44bc40 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC40u;
        // 0x44bc44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bc40) {
            ctx->pc = 0x44BC88u;
            goto label_44bc88;
        }
    }
    ctx->pc = 0x44BC48u;
label_44bc48:
    // 0x44bc48: 0x8ef0000c  lw          $s0, 0xC($s7)
    ctx->pc = 0x44bc48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_44bc4c:
    // 0x44bc4c: 0x8f8413a8  lw          $a0, 0x13A8($gp)
    ctx->pc = 0x44bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5032)));
label_44bc50:
    // 0x44bc50: 0xc1f6248  jal         func_7D8920
label_44bc54:
    if (ctx->pc == 0x44BC54u) {
        ctx->pc = 0x44BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC50u;
        // 0x44bc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC58u;
        goto label_44bc58;
    }
    ctx->pc = 0x44BC50u;
    SET_GPR_U32(ctx, 31, 0x44BC58u);
    ctx->pc = 0x44BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC50u;
    // 0x44bc54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x44BC50u, 0x44BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC58u;
label_44bc58:
    // 0x44bc58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x44bc58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bc5c:
    // 0x44bc5c: 0x1a80000a  blez        $s4, . + 4 + (0xA << 2)
label_44bc60:
    if (ctx->pc == 0x44BC60u) {
        ctx->pc = 0x44BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC5Cu;
        // 0x44bc60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC64u;
        goto label_44bc64;
    }
    ctx->pc = 0x44BC5Cu;
    {
        const bool branch_taken_0x44bc5c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x44BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC5Cu;
        // 0x44bc60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bc5c) {
            ctx->pc = 0x44BC88u;
            goto label_44bc88;
        }
    }
    ctx->pc = 0x44BC64u;
label_44bc64:
    // 0x44bc64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44bc68:
    // 0x44bc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44bc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bc6c:
    // 0x44bc6c: 0xc1f1cd0  jal         func_7C7340
label_44bc70:
    if (ctx->pc == 0x44BC70u) {
        ctx->pc = 0x44BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC6Cu;
        // 0x44bc70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC74u;
        goto label_44bc74;
    }
    ctx->pc = 0x44BC6Cu;
    SET_GPR_U32(ctx, 31, 0x44BC74u);
    ctx->pc = 0x44BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC6Cu;
    // 0x44bc70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x44BC6Cu, 0x44BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC74u;
label_44bc74:
    // 0x44bc74: 0x8f8413a8  lw          $a0, 0x13A8($gp)
    ctx->pc = 0x44bc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5032)));
label_44bc78:
    // 0x44bc78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44bc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44bc7c:
    // 0x44bc7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44bc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44bc80:
    // 0x44bc80: 0xc1f5f64  jal         func_7D7D90
label_44bc84:
    if (ctx->pc == 0x44BC84u) {
        ctx->pc = 0x44BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC80u;
        // 0x44bc84: 0xae6200d0  sw          $v0, 0xD0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BC88u;
        goto label_44bc88;
    }
    ctx->pc = 0x44BC80u;
    SET_GPR_U32(ctx, 31, 0x44BC88u);
    ctx->pc = 0x44BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC80u;
    // 0x44bc84: 0xae6200d0  sw          $v0, 0xD0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x44BC80u, 0x44BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BC88u;
label_44bc88:
    // 0x44bc88: 0x267000e8  addiu       $s0, $s3, 0xE8
    ctx->pc = 0x44bc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 232));
label_44bc8c:
    // 0x44bc8c: 0x8ef10000  lw          $s1, 0x0($s7)
    ctx->pc = 0x44bc8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_44bc90:
    // 0x44bc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44bc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44bc94:
    // 0x44bc94: 0x240603c4  addiu       $a2, $zero, 0x3C4
    ctx->pc = 0x44bc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_44bc98:
    // 0x44bc98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44bc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bc9c:
    // 0x44bc9c: 0xc1eb53a  jal         func_7AD4E8
label_44bca0:
    if (ctx->pc == 0x44BCA0u) {
        ctx->pc = 0x44BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BC9Cu;
        // 0x44bca0: 0x267201ec  addiu       $s2, $s3, 0x1EC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 492));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BCA4u;
        goto label_44bca4;
    }
    ctx->pc = 0x44BC9Cu;
    SET_GPR_U32(ctx, 31, 0x44BCA4u);
    ctx->pc = 0x44BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BC9Cu;
    // 0x44bca0: 0x267201ec  addiu       $s2, $s3, 0x1EC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44BC9Cu, 0x44BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BCA4u;
label_44bca4:
    // 0x44bca4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44bca8:
    // 0x44bca8: 0x2446eb20  addiu       $a2, $v0, -0x14E0
    ctx->pc = 0x44bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961952));
label_44bcac:
    // 0x44bcac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x44bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44bcb0:
    // 0x44bcb0: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x44bcb0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
label_44bcb4:
    // 0x44bcb4: 0xae6300e8  sw          $v1, 0xE8($s3)
    ctx->pc = 0x44bcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 232), GPR_U32(ctx, 3));
label_44bcb8:
    // 0x44bcb8: 0xa26400ec  sb          $a0, 0xEC($s3)
    ctx->pc = 0x44bcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 236), (uint8_t)GPR_U32(ctx, 4));
label_44bcbc:
    // 0x44bcbc: 0x26c3f7c8  addiu       $v1, $s6, -0x838
    ctx->pc = 0x44bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bcc0:
    // 0x44bcc0: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x44bcc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_44bcc4:
    // 0x44bcc4: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x44bcc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_44bcc8:
    // 0x44bcc8: 0x80680008  lb          $t0, 0x8($v1)
    ctx->pc = 0x44bcc8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_44bccc:
    // 0x44bccc: 0xb26701f3  sdl         $a3, 0x1F3($s3)
    ctx->pc = 0x44bcccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 499); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcd0:
    // 0x44bcd0: 0xb66701ec  sdr         $a3, 0x1EC($s3)
    ctx->pc = 0x44bcd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 492); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcd4:
    // 0x44bcd4: 0xa26801f4  sb          $t0, 0x1F4($s3)
    ctx->pc = 0x44bcd4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 500), (uint8_t)GPR_U32(ctx, 8));
label_44bcd8:
    // 0x44bcd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44bcdc:
    // 0x44bcdc: 0x26c2f7c8  addiu       $v0, $s6, -0x838
    ctx->pc = 0x44bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bce0:
    // 0x44bce0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x44bce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_44bce4:
    // 0x44bce4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x44bce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_44bce8:
    // 0x44bce8: 0x80470008  lb          $a3, 0x8($v0)
    ctx->pc = 0x44bce8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_44bcec:
    // 0x44bcec: 0xb2660233  sdl         $a2, 0x233($s3)
    ctx->pc = 0x44bcecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 563); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcf0:
    // 0x44bcf0: 0xb666022c  sdr         $a2, 0x22C($s3)
    ctx->pc = 0x44bcf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 556); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bcf4:
    // 0x44bcf4: 0xa2670234  sb          $a3, 0x234($s3)
    ctx->pc = 0x44bcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 564), (uint8_t)GPR_U32(ctx, 7));
label_44bcf8:
    // 0x44bcf8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x44bcf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_44bcfc:
    // 0x44bcfc: 0x26c2f7c8  addiu       $v0, $s6, -0x838
    ctx->pc = 0x44bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965192));
label_44bd00:
    // 0x44bd00: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x44bd00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_44bd04:
    // 0x44bd04: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x44bd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_44bd08:
    // 0x44bd08: 0x80470008  lb          $a3, 0x8($v0)
    ctx->pc = 0x44bd08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_44bd0c:
    // 0x44bd0c: 0xb2630273  sdl         $v1, 0x273($s3)
    ctx->pc = 0x44bd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 627); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bd10:
    // 0x44bd10: 0xb663026c  sdr         $v1, 0x26C($s3)
    ctx->pc = 0x44bd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 620); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_44bd14:
    // 0x44bd14: 0xa2670274  sb          $a3, 0x274($s3)
    ctx->pc = 0x44bd14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 628), (uint8_t)GPR_U32(ctx, 7));
label_44bd18:
    // 0x44bd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44bd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44bd1c:
    // 0x44bd1c: 0xc1d3122  jal         func_74C488
label_44bd20:
    if (ctx->pc == 0x44BD20u) {
        ctx->pc = 0x44BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD1Cu;
        // 0x44bd20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BD24u;
        goto label_44bd24;
    }
    ctx->pc = 0x44BD1Cu;
    SET_GPR_U32(ctx, 31, 0x44BD24u);
    ctx->pc = 0x44BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BD1Cu;
    // 0x44bd20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C488u, 0x44BD1Cu, 0x44BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BD24u;
label_44bd24:
    // 0x44bd24: 0x8e6400d0  lw          $a0, 0xD0($s3)
    ctx->pc = 0x44bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_44bd28:
    // 0x44bd28: 0x240303c4  addiu       $v1, $zero, 0x3C4
    ctx->pc = 0x44bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_44bd2c:
    // 0x44bd2c: 0xae700024  sw          $s0, 0x24($s3)
    ctx->pc = 0x44bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 16));
label_44bd30:
    // 0x44bd30: 0x26620024  addiu       $v0, $s3, 0x24
    ctx->pc = 0x44bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_44bd34:
    // 0x44bd34: 0xae720034  sw          $s2, 0x34($s3)
    ctx->pc = 0x44bd34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 18));
label_44bd38:
    // 0x44bd38: 0xae740030  sw          $s4, 0x30($s3)
    ctx->pc = 0x44bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 20));
label_44bd3c:
    // 0x44bd3c: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x44bd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
label_44bd40:
    // 0x44bd40: 0xae64002c  sw          $a0, 0x2C($s3)
    ctx->pc = 0x44bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 4));
label_44bd44:
    // 0x44bd44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x44bd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_44bd48:
    // 0x44bd48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x44bd48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44bd4c:
    // 0x44bd4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x44bd4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44bd50:
    // 0x44bd50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x44bd50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44bd54:
    // 0x44bd54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x44bd54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44bd58:
    // 0x44bd58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x44bd58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44bd5c:
    // 0x44bd5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x44bd5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44bd60:
    // 0x44bd60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x44bd60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44bd64:
    // 0x44bd64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x44bd64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44bd68:
    // 0x44bd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44bd6c:
    // 0x44bd6c: 0x3e00008  jr          $ra
label_44bd70:
    if (ctx->pc == 0x44BD70u) {
        ctx->pc = 0x44BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD6Cu;
        // 0x44bd70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BD74u;
        goto label_fallthrough_0x44bd6c;
    }
    ctx->pc = 0x44BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BD6Cu;
        // 0x44bd70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44bd6c:
    ctx->pc = 0x44BD74u;
}
