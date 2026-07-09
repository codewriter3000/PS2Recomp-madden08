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

// Function: FUN_0036bb80
// Address: 0x36bb80 - 0x36bd1c
void FUN_0036bb80_0x36bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bb80_0x36bb80");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x36bb80u;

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
        goto label_fallthrough_0x36bd14;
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
label_fallthrough_0x36bd14:
    ctx->pc = 0x36BD1Cu;
}
