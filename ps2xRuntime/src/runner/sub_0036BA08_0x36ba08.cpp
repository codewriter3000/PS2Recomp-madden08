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

// Function: sub_0036BA08
// Address: 0x36ba08 - 0x36bd20
void sub_0036BA08_0x36ba08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036BA08_0x36ba08");
#endif

    switch (ctx->pc) {
        case 0x36ba08u: goto label_36ba08;
        case 0x36ba0cu: goto label_36ba0c;
        case 0x36ba10u: goto label_36ba10;
        case 0x36ba14u: goto label_36ba14;
        case 0x36ba18u: goto label_36ba18;
        case 0x36ba1cu: goto label_36ba1c;
        case 0x36ba20u: goto label_36ba20;
        case 0x36ba24u: goto label_36ba24;
        case 0x36ba28u: goto label_36ba28;
        case 0x36ba2cu: goto label_36ba2c;
        case 0x36ba30u: goto label_36ba30;
        case 0x36ba34u: goto label_36ba34;
        case 0x36ba38u: goto label_36ba38;
        case 0x36ba3cu: goto label_36ba3c;
        case 0x36ba40u: goto label_36ba40;
        case 0x36ba44u: goto label_36ba44;
        case 0x36ba48u: goto label_36ba48;
        case 0x36ba4cu: goto label_36ba4c;
        case 0x36ba50u: goto label_36ba50;
        case 0x36ba54u: goto label_36ba54;
        case 0x36ba58u: goto label_36ba58;
        case 0x36ba5cu: goto label_36ba5c;
        case 0x36ba60u: goto label_36ba60;
        case 0x36ba64u: goto label_36ba64;
        case 0x36ba68u: goto label_36ba68;
        case 0x36ba6cu: goto label_36ba6c;
        case 0x36ba70u: goto label_36ba70;
        case 0x36ba74u: goto label_36ba74;
        case 0x36ba78u: goto label_36ba78;
        case 0x36ba7cu: goto label_36ba7c;
        case 0x36ba80u: goto label_36ba80;
        case 0x36ba84u: goto label_36ba84;
        case 0x36ba88u: goto label_36ba88;
        case 0x36ba8cu: goto label_36ba8c;
        case 0x36ba90u: goto label_36ba90;
        case 0x36ba94u: goto label_36ba94;
        case 0x36ba98u: goto label_36ba98;
        case 0x36ba9cu: goto label_36ba9c;
        case 0x36baa0u: goto label_36baa0;
        case 0x36baa4u: goto label_36baa4;
        case 0x36baa8u: goto label_36baa8;
        case 0x36baacu: goto label_36baac;
        case 0x36bab0u: goto label_36bab0;
        case 0x36bab4u: goto label_36bab4;
        case 0x36bab8u: goto label_36bab8;
        case 0x36babcu: goto label_36babc;
        case 0x36bac0u: goto label_36bac0;
        case 0x36bac4u: goto label_36bac4;
        case 0x36bac8u: goto label_36bac8;
        case 0x36baccu: goto label_36bacc;
        case 0x36bad0u: goto label_36bad0;
        case 0x36bad4u: goto label_36bad4;
        case 0x36bad8u: goto label_36bad8;
        case 0x36badcu: goto label_36badc;
        case 0x36bae0u: goto label_36bae0;
        case 0x36bae4u: goto label_36bae4;
        case 0x36bae8u: goto label_36bae8;
        case 0x36baecu: goto label_36baec;
        case 0x36baf0u: goto label_36baf0;
        case 0x36baf4u: goto label_36baf4;
        case 0x36baf8u: goto label_36baf8;
        case 0x36bafcu: goto label_36bafc;
        case 0x36bb00u: goto label_36bb00;
        case 0x36bb04u: goto label_36bb04;
        case 0x36bb08u: goto label_36bb08;
        case 0x36bb0cu: goto label_36bb0c;
        case 0x36bb10u: goto label_36bb10;
        case 0x36bb14u: goto label_36bb14;
        case 0x36bb18u: goto label_36bb18;
        case 0x36bb1cu: goto label_36bb1c;
        case 0x36bb20u: goto label_36bb20;
        case 0x36bb24u: goto label_36bb24;
        case 0x36bb28u: goto label_36bb28;
        case 0x36bb2cu: goto label_36bb2c;
        case 0x36bb30u: goto label_36bb30;
        case 0x36bb34u: goto label_36bb34;
        case 0x36bb38u: goto label_36bb38;
        case 0x36bb3cu: goto label_36bb3c;
        case 0x36bb40u: goto label_36bb40;
        case 0x36bb44u: goto label_36bb44;
        case 0x36bb48u: goto label_36bb48;
        case 0x36bb4cu: goto label_36bb4c;
        case 0x36bb50u: goto label_36bb50;
        case 0x36bb54u: goto label_36bb54;
        case 0x36bb58u: goto label_36bb58;
        case 0x36bb5cu: goto label_36bb5c;
        case 0x36bb60u: goto label_36bb60;
        case 0x36bb64u: goto label_36bb64;
        case 0x36bb68u: goto label_36bb68;
        case 0x36bb6cu: goto label_36bb6c;
        case 0x36bb70u: goto label_36bb70;
        case 0x36bb74u: goto label_36bb74;
        case 0x36bb78u: goto label_36bb78;
        case 0x36bb7cu: goto label_36bb7c;
        case 0x36bb80u: goto label_36bb80;
        case 0x36bb84u: goto label_36bb84;
        case 0x36bb88u: goto label_36bb88;
        case 0x36bb8cu: goto label_36bb8c;
        case 0x36bb90u: goto label_36bb90;
        case 0x36bb94u: goto label_36bb94;
        case 0x36bb98u: goto label_36bb98;
        case 0x36bb9cu: goto label_36bb9c;
        case 0x36bba0u: goto label_36bba0;
        case 0x36bba4u: goto label_36bba4;
        case 0x36bba8u: goto label_36bba8;
        case 0x36bbacu: goto label_36bbac;
        case 0x36bbb0u: goto label_36bbb0;
        case 0x36bbb4u: goto label_36bbb4;
        case 0x36bbb8u: goto label_36bbb8;
        case 0x36bbbcu: goto label_36bbbc;
        case 0x36bbc0u: goto label_36bbc0;
        case 0x36bbc4u: goto label_36bbc4;
        case 0x36bbc8u: goto label_36bbc8;
        case 0x36bbccu: goto label_36bbcc;
        case 0x36bbd0u: goto label_36bbd0;
        case 0x36bbd4u: goto label_36bbd4;
        case 0x36bbd8u: goto label_36bbd8;
        case 0x36bbdcu: goto label_36bbdc;
        case 0x36bbe0u: goto label_36bbe0;
        case 0x36bbe4u: goto label_36bbe4;
        case 0x36bbe8u: goto label_36bbe8;
        case 0x36bbecu: goto label_36bbec;
        case 0x36bbf0u: goto label_36bbf0;
        case 0x36bbf4u: goto label_36bbf4;
        case 0x36bbf8u: goto label_36bbf8;
        case 0x36bbfcu: goto label_36bbfc;
        case 0x36bc00u: goto label_36bc00;
        case 0x36bc04u: goto label_36bc04;
        case 0x36bc08u: goto label_36bc08;
        case 0x36bc0cu: goto label_36bc0c;
        case 0x36bc10u: goto label_36bc10;
        case 0x36bc14u: goto label_36bc14;
        case 0x36bc18u: goto label_36bc18;
        case 0x36bc1cu: goto label_36bc1c;
        case 0x36bc20u: goto label_36bc20;
        case 0x36bc24u: goto label_36bc24;
        case 0x36bc28u: goto label_36bc28;
        case 0x36bc2cu: goto label_36bc2c;
        case 0x36bc30u: goto label_36bc30;
        case 0x36bc34u: goto label_36bc34;
        case 0x36bc38u: goto label_36bc38;
        case 0x36bc3cu: goto label_36bc3c;
        case 0x36bc40u: goto label_36bc40;
        case 0x36bc44u: goto label_36bc44;
        case 0x36bc48u: goto label_36bc48;
        case 0x36bc4cu: goto label_36bc4c;
        case 0x36bc50u: goto label_36bc50;
        case 0x36bc54u: goto label_36bc54;
        case 0x36bc58u: goto label_36bc58;
        case 0x36bc5cu: goto label_36bc5c;
        case 0x36bc60u: goto label_36bc60;
        case 0x36bc64u: goto label_36bc64;
        case 0x36bc68u: goto label_36bc68;
        case 0x36bc6cu: goto label_36bc6c;
        case 0x36bc70u: goto label_36bc70;
        case 0x36bc74u: goto label_36bc74;
        case 0x36bc78u: goto label_36bc78;
        case 0x36bc7cu: goto label_36bc7c;
        case 0x36bc80u: goto label_36bc80;
        case 0x36bc84u: goto label_36bc84;
        case 0x36bc88u: goto label_36bc88;
        case 0x36bc8cu: goto label_36bc8c;
        case 0x36bc90u: goto label_36bc90;
        case 0x36bc94u: goto label_36bc94;
        case 0x36bc98u: goto label_36bc98;
        case 0x36bc9cu: goto label_36bc9c;
        case 0x36bca0u: goto label_36bca0;
        case 0x36bca4u: goto label_36bca4;
        case 0x36bca8u: goto label_36bca8;
        case 0x36bcacu: goto label_36bcac;
        case 0x36bcb0u: goto label_36bcb0;
        case 0x36bcb4u: goto label_36bcb4;
        case 0x36bcb8u: goto label_36bcb8;
        case 0x36bcbcu: goto label_36bcbc;
        case 0x36bcc0u: goto label_36bcc0;
        case 0x36bcc4u: goto label_36bcc4;
        case 0x36bcc8u: goto label_36bcc8;
        case 0x36bcccu: goto label_36bccc;
        case 0x36bcd0u: goto label_36bcd0;
        case 0x36bcd4u: goto label_36bcd4;
        case 0x36bcd8u: goto label_36bcd8;
        case 0x36bcdcu: goto label_36bcdc;
        case 0x36bce0u: goto label_36bce0;
        case 0x36bce4u: goto label_36bce4;
        case 0x36bce8u: goto label_36bce8;
        case 0x36bcecu: goto label_36bcec;
        case 0x36bcf0u: goto label_36bcf0;
        case 0x36bcf4u: goto label_36bcf4;
        case 0x36bcf8u: goto label_36bcf8;
        case 0x36bcfcu: goto label_36bcfc;
        case 0x36bd00u: goto label_36bd00;
        case 0x36bd04u: goto label_36bd04;
        case 0x36bd08u: goto label_36bd08;
        case 0x36bd0cu: goto label_36bd0c;
        case 0x36bd10u: goto label_36bd10;
        case 0x36bd14u: goto label_36bd14;
        case 0x36bd18u: goto label_36bd18;
        case 0x36bd1cu: goto label_36bd1c;
        default: break;
    }

    ctx->pc = 0x36ba08u;

label_36ba08:
    // 0x36ba08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36ba08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36ba0c:
    // 0x36ba0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36ba10:
    // 0x36ba10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36ba14:
    // 0x36ba14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36ba14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ba18:
    // 0x36ba18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_36ba1c:
    // 0x36ba1c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x36ba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_36ba20:
    // 0x36ba20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36ba24:
    // 0x36ba24: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36ba24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ba28:
    // 0x36ba28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ba28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ba2c:
    // 0x36ba2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x36ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36ba30:
    // 0x36ba30: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x36ba30u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36ba34:
    // 0x36ba34: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36ba38:
    // 0x36ba38: 0x40f809  jalr        $v0
label_36ba3c:
    if (ctx->pc == 0x36BA3Cu) {
        ctx->pc = 0x36BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA38u;
        // 0x36ba3c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA40u;
        goto label_36ba40;
    }
    ctx->pc = 0x36BA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BA40u);
        ctx->pc = 0x36BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA38u;
        // 0x36ba3c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BA38u, 0x36BA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BA40u;
label_36ba40:
    // 0x36ba40: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x36ba40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ba44:
    // 0x36ba44: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x36ba44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_36ba48:
    // 0x36ba48: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_36ba4c:
    if (ctx->pc == 0x36BA4Cu) {
        ctx->pc = 0x36BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA48u;
        // 0x36ba4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA50u;
        goto label_36ba50;
    }
    ctx->pc = 0x36BA48u;
    {
        const bool branch_taken_0x36ba48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA48u;
        // 0x36ba4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ba48) {
            ctx->pc = 0x36BAACu;
            goto label_36baac;
        }
    }
    ctx->pc = 0x36BA50u;
label_36ba50:
    // 0x36ba50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ba50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ba54:
    // 0x36ba54: 0x0  nop
    ctx->pc = 0x36ba54u;
    // NOP
label_36ba58:
    // 0x36ba58: 0xc116efa  jal         func_45BBE8
label_36ba5c:
    if (ctx->pc == 0x36BA5Cu) {
        ctx->pc = 0x36BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA58u;
        // 0x36ba5c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA60u;
        goto label_36ba60;
    }
    ctx->pc = 0x36BA58u;
    SET_GPR_U32(ctx, 31, 0x36BA60u);
    ctx->pc = 0x36BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BA58u;
    // 0x36ba5c: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36BA58u, 0x36BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BA60u;
label_36ba60:
    // 0x36ba60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ba60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ba64:
    // 0x36ba64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ba64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ba68:
    // 0x36ba68: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36ba68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36ba6c:
    // 0x36ba6c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36ba70:
    // 0x36ba70: 0x40f809  jalr        $v0
label_36ba74:
    if (ctx->pc == 0x36BA74u) {
        ctx->pc = 0x36BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA70u;
        // 0x36ba74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA78u;
        goto label_36ba78;
    }
    ctx->pc = 0x36BA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BA78u);
        ctx->pc = 0x36BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA70u;
        // 0x36ba74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BA70u, 0x36BA78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BA78u;
label_36ba78:
    // 0x36ba78: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36ba78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36ba7c:
    // 0x36ba7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x36ba7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36ba80:
    // 0x36ba80: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36ba80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36ba84:
    // 0x36ba84: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x36ba84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36ba88:
    // 0x36ba88: 0xc0f809  jalr        $a2
label_36ba8c:
    if (ctx->pc == 0x36BA8Cu) {
        ctx->pc = 0x36BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA88u;
        // 0x36ba8c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA90u;
        goto label_36ba90;
    }
    ctx->pc = 0x36BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36BA90u);
        ctx->pc = 0x36BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA88u;
        // 0x36ba8c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BA88u, 0x36BA90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BA90u;
label_36ba90:
    // 0x36ba90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_36ba94:
    if (ctx->pc == 0x36BA94u) {
        ctx->pc = 0x36BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA90u;
        // 0x36ba94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BA98u;
        goto label_36ba98;
    }
    ctx->pc = 0x36BA90u;
    {
        const bool branch_taken_0x36ba90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BA90u;
        // 0x36ba94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ba90) {
            ctx->pc = 0x36BAACu;
            goto label_36baac;
        }
    }
    ctx->pc = 0x36BA98u;
label_36ba98:
    // 0x36ba98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x36ba98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_36ba9c:
    // 0x36ba9c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x36ba9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36baa0:
    // 0x36baa0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_36baa4:
    if (ctx->pc == 0x36BAA4u) {
        ctx->pc = 0x36BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAA0u;
        // 0x36baa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BAA8u;
        goto label_36baa8;
    }
    ctx->pc = 0x36BAA0u;
    {
        const bool branch_taken_0x36baa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAA0u;
        // 0x36baa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36baa0) {
            ctx->pc = 0x36BA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36ba58;
        }
    }
    ctx->pc = 0x36BAA8u;
label_36baa8:
    // 0x36baa8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36baa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36baac:
    // 0x36baac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36baacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36bab0:
    // 0x36bab0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36bab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36bab4:
    // 0x36bab4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36bab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36bab8:
    // 0x36bab8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36bab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36babc:
    // 0x36babc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x36babcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36bac0:
    // 0x36bac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bac4:
    // 0x36bac4: 0x3e00008  jr          $ra
label_36bac8:
    if (ctx->pc == 0x36BAC8u) {
        ctx->pc = 0x36BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAC4u;
        // 0x36bac8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BACCu;
        goto label_36bacc;
    }
    ctx->pc = 0x36BAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAC4u;
        // 0x36bac8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BACCu;
label_36bacc:
    // 0x36bacc: 0x0  nop
    ctx->pc = 0x36baccu;
    // NOP
label_36bad0:
    // 0x36bad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36bad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36bad4:
    // 0x36bad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36bad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36bad8:
    // 0x36bad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36bad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36badc:
    // 0x36badc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36badcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36bae0:
    // 0x36bae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36bae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36bae4:
    // 0x36bae4: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x36bae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36bae8:
    // 0x36bae8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x36bae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_36baec:
    // 0x36baec: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36baecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36baf0:
    // 0x36baf0: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36baf4:
    // 0x36baf4: 0x40f809  jalr        $v0
label_36baf8:
    if (ctx->pc == 0x36BAF8u) {
        ctx->pc = 0x36BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAF4u;
        // 0x36baf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BAFCu;
        goto label_36bafc;
    }
    ctx->pc = 0x36BAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BAFCu);
        ctx->pc = 0x36BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAF4u;
        // 0x36baf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BAF4u, 0x36BAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BAFCu;
label_36bafc:
    // 0x36bafc: 0xc1169d8  jal         func_45A760
label_36bb00:
    if (ctx->pc == 0x36BB00u) {
        ctx->pc = 0x36BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BAFCu;
        // 0x36bb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB04u;
        goto label_36bb04;
    }
    ctx->pc = 0x36BAFCu;
    SET_GPR_U32(ctx, 31, 0x36BB04u);
    ctx->pc = 0x36BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BAFCu;
    // 0x36bb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x36BAFCu, 0x36BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BB04u;
label_36bb04:
    // 0x36bb04: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_36bb08:
    if (ctx->pc == 0x36BB08u) {
        ctx->pc = 0x36BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB04u;
        // 0x36bb08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB0Cu;
        goto label_36bb0c;
    }
    ctx->pc = 0x36BB04u;
    {
        const bool branch_taken_0x36bb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bb04) {
            ctx->pc = 0x36BB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BB04u;
            // 0x36bb08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BB40u;
            goto label_36bb40;
        }
    }
    ctx->pc = 0x36BB0Cu;
label_36bb0c:
    // 0x36bb0c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36bb10:
    // 0x36bb10: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36bb10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36bb14:
    // 0x36bb14: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36bb18:
    // 0x36bb18: 0x40f809  jalr        $v0
label_36bb1c:
    if (ctx->pc == 0x36BB1Cu) {
        ctx->pc = 0x36BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB18u;
        // 0x36bb1c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB20u;
        goto label_36bb20;
    }
    ctx->pc = 0x36BB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BB20u);
        ctx->pc = 0x36BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB18u;
        // 0x36bb1c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB18u, 0x36BB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BB20u;
label_36bb20:
    // 0x36bb20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36bb24:
    // 0x36bb24: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_36bb28:
    if (ctx->pc == 0x36BB28u) {
        ctx->pc = 0x36BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB24u;
        // 0x36bb28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB2Cu;
        goto label_36bb2c;
    }
    ctx->pc = 0x36BB24u;
    {
        const bool branch_taken_0x36bb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bb24) {
            ctx->pc = 0x36BB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BB24u;
            // 0x36bb28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BB40u;
            goto label_36bb40;
        }
    }
    ctx->pc = 0x36BB2Cu;
label_36bb2c:
    // 0x36bb2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36bb30:
    // 0x36bb30: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x36bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_36bb34:
    // 0x36bb34: 0xc115e18  jal         func_457860
label_36bb38:
    if (ctx->pc == 0x36BB38u) {
        ctx->pc = 0x36BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB34u;
        // 0x36bb38: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB3Cu;
        goto label_36bb3c;
    }
    ctx->pc = 0x36BB34u;
    SET_GPR_U32(ctx, 31, 0x36BB3Cu);
    ctx->pc = 0x36BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BB34u;
    // 0x36bb38: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457860u, 0x36BB34u, 0x36BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BB3Cu;
label_36bb3c:
    // 0x36bb3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36bb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36bb40:
    // 0x36bb40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36bb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36bb44:
    // 0x36bb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bb48:
    // 0x36bb48: 0x3e00008  jr          $ra
label_36bb4c:
    if (ctx->pc == 0x36BB4Cu) {
        ctx->pc = 0x36BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB48u;
        // 0x36bb4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB50u;
        goto label_36bb50;
    }
    ctx->pc = 0x36BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB48u;
        // 0x36bb4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BB50u;
label_36bb50:
    // 0x36bb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36bb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36bb54:
    // 0x36bb54: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36bb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36bb58:
    // 0x36bb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36bb5c:
    // 0x36bb5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36bb60:
    // 0x36bb60: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36bb60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36bb64:
    // 0x36bb64: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36bb68:
    // 0x36bb68: 0x40f809  jalr        $v0
label_36bb6c:
    if (ctx->pc == 0x36BB6Cu) {
        ctx->pc = 0x36BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB68u;
        // 0x36bb6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB70u;
        goto label_36bb70;
    }
    ctx->pc = 0x36BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BB70u);
        ctx->pc = 0x36BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB68u;
        // 0x36bb6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB68u, 0x36BB70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BB70u;
label_36bb70:
    // 0x36bb70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bb74:
    // 0x36bb74: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x36bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
label_36bb78:
    // 0x36bb78: 0x3e00008  jr          $ra
label_36bb7c:
    if (ctx->pc == 0x36BB7Cu) {
        ctx->pc = 0x36BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB78u;
        // 0x36bb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BB80u;
        goto label_36bb80;
    }
    ctx->pc = 0x36BB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BB78u;
        // 0x36bb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BB80u;
label_36bb80:
    // 0x36bb80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36bb84:
    // 0x36bb84: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36bb88:
    // 0x36bb88: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36bb8c:
    // 0x36bb8c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36bb8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36bb90:
    // 0x36bb90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_36bb94:
    // 0x36bb94: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36bb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_36bb98:
    // 0x36bb98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36bb9c:
    // 0x36bb9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36bb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36bba0:
    // 0x36bba0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36bba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36bba4:
    // 0x36bba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36bba8:
    // 0x36bba8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x36bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36bbac:
    // 0x36bbac: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x36bbacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36bbb0:
    // 0x36bbb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36bbb4:
    // 0x36bbb4: 0x40f809  jalr        $v0
label_36bbb8:
    if (ctx->pc == 0x36BBB8u) {
        ctx->pc = 0x36BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBB4u;
        // 0x36bbb8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BBBCu;
        goto label_36bbbc;
    }
    ctx->pc = 0x36BBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BBBCu);
        ctx->pc = 0x36BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBB4u;
        // 0x36bbb8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BBB4u, 0x36BBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BBBCu;
label_36bbbc:
    // 0x36bbbc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x36bbbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36bbc0:
    // 0x36bbc0: 0x8ed50014  lw          $s5, 0x14($s6)
    ctx->pc = 0x36bbc0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_36bbc4:
    // 0x36bbc4: 0x12a0004a  beqz        $s5, . + 4 + (0x4A << 2)
label_36bbc8:
    if (ctx->pc == 0x36BBC8u) {
        ctx->pc = 0x36BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBC4u;
        // 0x36bbc8: 0x8f9420f0  lw          $s4, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BBCCu;
        goto label_36bbcc;
    }
    ctx->pc = 0x36BBC4u;
    {
        const bool branch_taken_0x36bbc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBC4u;
        // 0x36bbc8: 0x8f9420f0  lw          $s4, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bbc4) {
            ctx->pc = 0x36BCF0u;
            goto label_36bcf0;
        }
    }
    ctx->pc = 0x36BBCCu;
label_36bbcc:
    // 0x36bbcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36bbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36bbd0:
    // 0x36bbd0: 0xc116efa  jal         func_45BBE8
label_36bbd4:
    if (ctx->pc == 0x36BBD4u) {
        ctx->pc = 0x36BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBD0u;
        // 0x36bbd4: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BBD8u;
        goto label_36bbd8;
    }
    ctx->pc = 0x36BBD0u;
    SET_GPR_U32(ctx, 31, 0x36BBD8u);
    ctx->pc = 0x36BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BBD0u;
    // 0x36bbd4: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36BBD0u, 0x36BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BBD8u;
label_36bbd8:
    // 0x36bbd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36bbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36bbdc:
    // 0x36bbdc: 0xc117ca6  jal         func_45F298
label_36bbe0:
    if (ctx->pc == 0x36BBE0u) {
        ctx->pc = 0x36BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBDCu;
        // 0x36bbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BBE4u;
        goto label_36bbe4;
    }
    ctx->pc = 0x36BBDCu;
    SET_GPR_U32(ctx, 31, 0x36BBE4u);
    ctx->pc = 0x36BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BBDCu;
    // 0x36bbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F298u, 0x36BBDCu, 0x36BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BBE4u;
label_36bbe4:
    // 0x36bbe4: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x36bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_36bbe8:
    // 0x36bbe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36bbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36bbec:
    // 0x36bbec: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36bbf0:
    // 0x36bbf0: 0xc117cd4  jal         func_45F350
label_36bbf4:
    if (ctx->pc == 0x36BBF4u) {
        ctx->pc = 0x36BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BBF0u;
        // 0x36bbf4: 0x8c520010  lw          $s2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BBF8u;
        goto label_36bbf8;
    }
    ctx->pc = 0x36BBF0u;
    SET_GPR_U32(ctx, 31, 0x36BBF8u);
    ctx->pc = 0x36BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BBF0u;
    // 0x36bbf4: 0x8c520010  lw          $s2, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x36BBF0u, 0x36BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BBF8u;
label_36bbf8:
    // 0x36bbf8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x36bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36bbfc:
    // 0x36bbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36bbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36bc00:
    // 0x36bc00: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36bc00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36bc04:
    // 0x36bc04: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36bc08:
    // 0x36bc08: 0x40f809  jalr        $v0
label_36bc0c:
    if (ctx->pc == 0x36BC0Cu) {
        ctx->pc = 0x36BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC08u;
        // 0x36bc0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC10u;
        goto label_36bc10;
    }
    ctx->pc = 0x36BC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BC10u);
        ctx->pc = 0x36BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC08u;
        // 0x36bc0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BC08u, 0x36BC10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BC10u;
label_36bc10:
    // 0x36bc10: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_36bc14:
    if (ctx->pc == 0x36BC14u) {
        ctx->pc = 0x36BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC10u;
        // 0x36bc14: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC18u;
        goto label_36bc18;
    }
    ctx->pc = 0x36BC10u;
    {
        const bool branch_taken_0x36bc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC10u;
        // 0x36bc14: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bc10) {
            ctx->pc = 0x36BC50u;
            goto label_36bc50;
        }
    }
    ctx->pc = 0x36BC18u;
label_36bc18:
    // 0x36bc18: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36bc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36bc1c:
    // 0x36bc1c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36bc20:
    // 0x36bc20: 0x40f809  jalr        $v0
label_36bc24:
    if (ctx->pc == 0x36BC24u) {
        ctx->pc = 0x36BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC20u;
        // 0x36bc24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC28u;
        goto label_36bc28;
    }
    ctx->pc = 0x36BC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BC28u);
        ctx->pc = 0x36BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC20u;
        // 0x36bc24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BC20u, 0x36BC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BC28u;
label_36bc28:
    // 0x36bc28: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_36bc2c:
    if (ctx->pc == 0x36BC2Cu) {
        ctx->pc = 0x36BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC28u;
        // 0x36bc2c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC30u;
        goto label_36bc30;
    }
    ctx->pc = 0x36BC28u;
    {
        const bool branch_taken_0x36bc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bc28) {
            ctx->pc = 0x36BC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BC28u;
            // 0x36bc2c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BC50u;
            goto label_36bc50;
        }
    }
    ctx->pc = 0x36BC30u;
label_36bc30:
    // 0x36bc30: 0xc0d9ea4  jal         func_367A90
label_36bc34:
    if (ctx->pc == 0x36BC34u) {
        ctx->pc = 0x36BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC30u;
        // 0x36bc34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC38u;
        goto label_36bc38;
    }
    ctx->pc = 0x36BC30u;
    SET_GPR_U32(ctx, 31, 0x36BC38u);
    ctx->pc = 0x36BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BC30u;
    // 0x36bc34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x367A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x367A90u, 0x36BC30u, 0x36BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BC38u;
label_36bc38:
    // 0x36bc38: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_36bc3c:
    if (ctx->pc == 0x36BC3Cu) {
        ctx->pc = 0x36BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC38u;
        // 0x36bc3c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC40u;
        goto label_36bc40;
    }
    ctx->pc = 0x36BC38u;
    {
        const bool branch_taken_0x36bc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bc38) {
            ctx->pc = 0x36BC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BC38u;
            // 0x36bc3c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BC50u;
            goto label_36bc50;
        }
    }
    ctx->pc = 0x36BC40u;
label_36bc40:
    // 0x36bc40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36bc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36bc44:
    // 0x36bc44: 0xc0d742a  jal         func_35D0A8
label_36bc48:
    if (ctx->pc == 0x36BC48u) {
        ctx->pc = 0x36BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC44u;
        // 0x36bc48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC4Cu;
        goto label_36bc4c;
    }
    ctx->pc = 0x36BC44u;
    SET_GPR_U32(ctx, 31, 0x36BC4Cu);
    ctx->pc = 0x36BC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BC44u;
    // 0x36bc48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D0A8u, 0x36BC44u, 0x36BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BC4Cu;
label_36bc4c:
    // 0x36bc4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36bc50:
    // 0x36bc50: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36bc50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36bc54:
    // 0x36bc54: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36bc58:
    // 0x36bc58: 0x40f809  jalr        $v0
label_36bc5c:
    if (ctx->pc == 0x36BC5Cu) {
        ctx->pc = 0x36BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC58u;
        // 0x36bc5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC60u;
        goto label_36bc60;
    }
    ctx->pc = 0x36BC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BC60u);
        ctx->pc = 0x36BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC58u;
        // 0x36bc5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BC58u, 0x36BC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BC60u;
label_36bc60:
    // 0x36bc60: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_36bc64:
    if (ctx->pc == 0x36BC64u) {
        ctx->pc = 0x36BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC60u;
        // 0x36bc64: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC68u;
        goto label_36bc68;
    }
    ctx->pc = 0x36BC60u;
    {
        const bool branch_taken_0x36bc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36bc60) {
            ctx->pc = 0x36BC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BC60u;
            // 0x36bc64: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BCBCu;
            goto label_36bcbc;
        }
    }
    ctx->pc = 0x36BC68u;
label_36bc68:
    // 0x36bc68: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x36bc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_36bc6c:
    // 0x36bc6c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36bc6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36bc70:
    // 0x36bc70: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36bc74:
    // 0x36bc74: 0x40f809  jalr        $v0
label_36bc78:
    if (ctx->pc == 0x36BC78u) {
        ctx->pc = 0x36BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC74u;
        // 0x36bc78: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC7Cu;
        goto label_36bc7c;
    }
    ctx->pc = 0x36BC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36BC7Cu);
        ctx->pc = 0x36BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC74u;
        // 0x36bc78: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BC74u, 0x36BC7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BC7Cu;
label_36bc7c:
    // 0x36bc7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36bc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36bc80:
    // 0x36bc80: 0xc1169d8  jal         func_45A760
label_36bc84:
    if (ctx->pc == 0x36BC84u) {
        ctx->pc = 0x36BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC80u;
        // 0x36bc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC88u;
        goto label_36bc88;
    }
    ctx->pc = 0x36BC80u;
    SET_GPR_U32(ctx, 31, 0x36BC88u);
    ctx->pc = 0x36BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BC80u;
    // 0x36bc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x36BC80u, 0x36BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BC88u;
label_36bc88:
    // 0x36bc88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_36bc8c:
    if (ctx->pc == 0x36BC8Cu) {
        ctx->pc = 0x36BC90u;
        goto label_36bc90;
    }
    ctx->pc = 0x36BC88u;
    {
        const bool branch_taken_0x36bc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36bc88) {
            ctx->pc = 0x36BCACu;
            goto label_36bcac;
        }
    }
    ctx->pc = 0x36BC90u;
label_36bc90:
    // 0x36bc90: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x36bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_36bc94:
    // 0x36bc94: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_36bc98:
    if (ctx->pc == 0x36BC98u) {
        ctx->pc = 0x36BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC94u;
        // 0x36bc98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BC9Cu;
        goto label_36bc9c;
    }
    ctx->pc = 0x36BC94u;
    {
        const bool branch_taken_0x36bc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36bc94) {
            ctx->pc = 0x36BC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BC94u;
            // 0x36bc98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BCE4u;
            goto label_36bce4;
        }
    }
    ctx->pc = 0x36BC9Cu;
label_36bc9c:
    // 0x36bc9c: 0xc117ce4  jal         func_45F390
label_36bca0:
    if (ctx->pc == 0x36BCA0u) {
        ctx->pc = 0x36BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BC9Cu;
        // 0x36bca0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCA4u;
        goto label_36bca4;
    }
    ctx->pc = 0x36BC9Cu;
    SET_GPR_U32(ctx, 31, 0x36BCA4u);
    ctx->pc = 0x36BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BC9Cu;
    // 0x36bca0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F390u, 0x36BC9Cu, 0x36BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BCA4u;
label_36bca4:
    // 0x36bca4: 0x1000000f  b           . + 4 + (0xF << 2)
label_36bca8:
    if (ctx->pc == 0x36BCA8u) {
        ctx->pc = 0x36BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCA4u;
        // 0x36bca8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCACu;
        goto label_36bcac;
    }
    ctx->pc = 0x36BCA4u;
    {
        const bool branch_taken_0x36bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCA4u;
        // 0x36bca8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bca4) {
            ctx->pc = 0x36BCE4u;
            goto label_36bce4;
        }
    }
    ctx->pc = 0x36BCACu;
label_36bcac:
    // 0x36bcac: 0xc116b84  jal         func_45AE10
label_36bcb0:
    if (ctx->pc == 0x36BCB0u) {
        ctx->pc = 0x36BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCACu;
        // 0x36bcb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCB4u;
        goto label_36bcb4;
    }
    ctx->pc = 0x36BCACu;
    SET_GPR_U32(ctx, 31, 0x36BCB4u);
    ctx->pc = 0x36BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BCACu;
    // 0x36bcb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x36BCACu, 0x36BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BCB4u;
label_36bcb4:
    // 0x36bcb4: 0x1000000b  b           . + 4 + (0xB << 2)
label_36bcb8:
    if (ctx->pc == 0x36BCB8u) {
        ctx->pc = 0x36BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCB4u;
        // 0x36bcb8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCBCu;
        goto label_36bcbc;
    }
    ctx->pc = 0x36BCB4u;
    {
        const bool branch_taken_0x36bcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCB4u;
        // 0x36bcb8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bcb4) {
            ctx->pc = 0x36BCE4u;
            goto label_36bce4;
        }
    }
    ctx->pc = 0x36BCBCu;
label_36bcbc:
    // 0x36bcbc: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_36bcc0:
    if (ctx->pc == 0x36BCC0u) {
        ctx->pc = 0x36BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCBCu;
        // 0x36bcc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCC4u;
        goto label_36bcc4;
    }
    ctx->pc = 0x36BCBCu;
    {
        const bool branch_taken_0x36bcbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36bcbc) {
            ctx->pc = 0x36BCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36BCBCu;
            // 0x36bcc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36BCE4u;
            goto label_36bce4;
        }
    }
    ctx->pc = 0x36BCC4u;
label_36bcc4:
    // 0x36bcc4: 0xc117cf0  jal         func_45F3C0
label_36bcc8:
    if (ctx->pc == 0x36BCC8u) {
        ctx->pc = 0x36BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCC4u;
        // 0x36bcc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCCCu;
        goto label_36bccc;
    }
    ctx->pc = 0x36BCC4u;
    SET_GPR_U32(ctx, 31, 0x36BCCCu);
    ctx->pc = 0x36BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BCC4u;
    // 0x36bcc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F3C0u, 0x36BCC4u, 0x36BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BCCCu;
label_36bccc:
    // 0x36bccc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x36bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36bcd0:
    // 0x36bcd0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x36bcd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_36bcd4:
    // 0x36bcd4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x36bcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_36bcd8:
    // 0x36bcd8: 0x60f809  jalr        $v1
label_36bcdc:
    if (ctx->pc == 0x36BCDCu) {
        ctx->pc = 0x36BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCD8u;
        // 0x36bcdc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCE0u;
        goto label_36bce0;
    }
    ctx->pc = 0x36BCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36BCE0u);
        ctx->pc = 0x36BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCD8u;
        // 0x36bcdc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BCD8u, 0x36BCE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36BCE0u;
label_36bce0:
    // 0x36bce0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x36bce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_36bce4:
    // 0x36bce4: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x36bce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_36bce8:
    // 0x36bce8: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
label_36bcec:
    if (ctx->pc == 0x36BCECu) {
        ctx->pc = 0x36BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCE8u;
        // 0x36bcec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BCF0u;
        goto label_36bcf0;
    }
    ctx->pc = 0x36BCE8u;
    {
        const bool branch_taken_0x36bce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BCE8u;
        // 0x36bcec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bce8) {
            ctx->pc = 0x36BBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36bbd0;
        }
    }
    ctx->pc = 0x36BCF0u;
label_36bcf0:
    // 0x36bcf0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36bcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36bcf4:
    // 0x36bcf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36bcf8:
    // 0x36bcf8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36bcf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36bcfc:
    // 0x36bcfc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36bcfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36bd00:
    // 0x36bd00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36bd00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36bd04:
    // 0x36bd04: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36bd04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36bd08:
    // 0x36bd08: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36bd08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36bd0c:
    // 0x36bd0c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36bd0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36bd10:
    // 0x36bd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36bd14:
    // 0x36bd14: 0x3e00008  jr          $ra
label_36bd18:
    if (ctx->pc == 0x36BD18u) {
        ctx->pc = 0x36BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BD14u;
        // 0x36bd18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36BD1Cu;
        goto label_36bd1c;
    }
    ctx->pc = 0x36BD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BD14u;
        // 0x36bd18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BD1Cu;
label_36bd1c:
    // 0x36bd1c: 0x0  nop
    ctx->pc = 0x36bd1cu;
    // NOP
}
