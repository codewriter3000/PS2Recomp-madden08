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

// Function: sub_00350B98
// Address: 0x350b98 - 0x350d48
void sub_00350B98_0x350b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350B98_0x350b98");
#endif

    switch (ctx->pc) {
        case 0x350b98u: goto label_350b98;
        case 0x350b9cu: goto label_350b9c;
        case 0x350ba0u: goto label_350ba0;
        case 0x350ba4u: goto label_350ba4;
        case 0x350ba8u: goto label_350ba8;
        case 0x350bacu: goto label_350bac;
        case 0x350bb0u: goto label_350bb0;
        case 0x350bb4u: goto label_350bb4;
        case 0x350bb8u: goto label_350bb8;
        case 0x350bbcu: goto label_350bbc;
        case 0x350bc0u: goto label_350bc0;
        case 0x350bc4u: goto label_350bc4;
        case 0x350bc8u: goto label_350bc8;
        case 0x350bccu: goto label_350bcc;
        case 0x350bd0u: goto label_350bd0;
        case 0x350bd4u: goto label_350bd4;
        case 0x350bd8u: goto label_350bd8;
        case 0x350bdcu: goto label_350bdc;
        case 0x350be0u: goto label_350be0;
        case 0x350be4u: goto label_350be4;
        case 0x350be8u: goto label_350be8;
        case 0x350becu: goto label_350bec;
        case 0x350bf0u: goto label_350bf0;
        case 0x350bf4u: goto label_350bf4;
        case 0x350bf8u: goto label_350bf8;
        case 0x350bfcu: goto label_350bfc;
        case 0x350c00u: goto label_350c00;
        case 0x350c04u: goto label_350c04;
        case 0x350c08u: goto label_350c08;
        case 0x350c0cu: goto label_350c0c;
        case 0x350c10u: goto label_350c10;
        case 0x350c14u: goto label_350c14;
        case 0x350c18u: goto label_350c18;
        case 0x350c1cu: goto label_350c1c;
        case 0x350c20u: goto label_350c20;
        case 0x350c24u: goto label_350c24;
        case 0x350c28u: goto label_350c28;
        case 0x350c2cu: goto label_350c2c;
        case 0x350c30u: goto label_350c30;
        case 0x350c34u: goto label_350c34;
        case 0x350c38u: goto label_350c38;
        case 0x350c3cu: goto label_350c3c;
        case 0x350c40u: goto label_350c40;
        case 0x350c44u: goto label_350c44;
        case 0x350c48u: goto label_350c48;
        case 0x350c4cu: goto label_350c4c;
        case 0x350c50u: goto label_350c50;
        case 0x350c54u: goto label_350c54;
        case 0x350c58u: goto label_350c58;
        case 0x350c5cu: goto label_350c5c;
        case 0x350c60u: goto label_350c60;
        case 0x350c64u: goto label_350c64;
        case 0x350c68u: goto label_350c68;
        case 0x350c6cu: goto label_350c6c;
        case 0x350c70u: goto label_350c70;
        case 0x350c74u: goto label_350c74;
        case 0x350c78u: goto label_350c78;
        case 0x350c7cu: goto label_350c7c;
        case 0x350c80u: goto label_350c80;
        case 0x350c84u: goto label_350c84;
        case 0x350c88u: goto label_350c88;
        case 0x350c8cu: goto label_350c8c;
        case 0x350c90u: goto label_350c90;
        case 0x350c94u: goto label_350c94;
        case 0x350c98u: goto label_350c98;
        case 0x350c9cu: goto label_350c9c;
        case 0x350ca0u: goto label_350ca0;
        case 0x350ca4u: goto label_350ca4;
        case 0x350ca8u: goto label_350ca8;
        case 0x350cacu: goto label_350cac;
        case 0x350cb0u: goto label_350cb0;
        case 0x350cb4u: goto label_350cb4;
        case 0x350cb8u: goto label_350cb8;
        case 0x350cbcu: goto label_350cbc;
        case 0x350cc0u: goto label_350cc0;
        case 0x350cc4u: goto label_350cc4;
        case 0x350cc8u: goto label_350cc8;
        case 0x350cccu: goto label_350ccc;
        case 0x350cd0u: goto label_350cd0;
        case 0x350cd4u: goto label_350cd4;
        case 0x350cd8u: goto label_350cd8;
        case 0x350cdcu: goto label_350cdc;
        case 0x350ce0u: goto label_350ce0;
        case 0x350ce4u: goto label_350ce4;
        case 0x350ce8u: goto label_350ce8;
        case 0x350cecu: goto label_350cec;
        case 0x350cf0u: goto label_350cf0;
        case 0x350cf4u: goto label_350cf4;
        case 0x350cf8u: goto label_350cf8;
        case 0x350cfcu: goto label_350cfc;
        case 0x350d00u: goto label_350d00;
        case 0x350d04u: goto label_350d04;
        case 0x350d08u: goto label_350d08;
        case 0x350d0cu: goto label_350d0c;
        case 0x350d10u: goto label_350d10;
        case 0x350d14u: goto label_350d14;
        case 0x350d18u: goto label_350d18;
        case 0x350d1cu: goto label_350d1c;
        case 0x350d20u: goto label_350d20;
        case 0x350d24u: goto label_350d24;
        case 0x350d28u: goto label_350d28;
        case 0x350d2cu: goto label_350d2c;
        case 0x350d30u: goto label_350d30;
        case 0x350d34u: goto label_350d34;
        case 0x350d38u: goto label_350d38;
        case 0x350d3cu: goto label_350d3c;
        case 0x350d40u: goto label_350d40;
        case 0x350d44u: goto label_350d44;
        default: break;
    }

    ctx->pc = 0x350b98u;

label_350b98:
    // 0x350b98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x350b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_350b9c:
    // 0x350b9c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x350b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350ba0:
    // 0x350ba0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x350ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_350ba4:
    // 0x350ba4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x350ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_350ba8:
    // 0x350ba8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x350ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_350bac:
    // 0x350bac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x350bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_350bb0:
    // 0x350bb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x350bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_350bb4:
    // 0x350bb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x350bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_350bb8:
    // 0x350bb8: 0xc0d4430  jal         func_3510C0
label_350bbc:
    if (ctx->pc == 0x350BBCu) {
        ctx->pc = 0x350BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BB8u;
        // 0x350bbc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350BC0u;
        goto label_350bc0;
    }
    ctx->pc = 0x350BB8u;
    SET_GPR_U32(ctx, 31, 0x350BC0u);
    ctx->pc = 0x350BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350BB8u;
    // 0x350bbc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x350BB8u, 0x350BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350BC0u;
label_350bc0:
    // 0x350bc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350bc4:
    // 0x350bc4: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
label_350bc8:
    if (ctx->pc == 0x350BC8u) {
        ctx->pc = 0x350BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BC4u;
        // 0x350bc8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350BCCu;
        goto label_350bcc;
    }
    ctx->pc = 0x350BC4u;
    {
        const bool branch_taken_0x350bc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x350BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BC4u;
        // 0x350bc8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350bc4) {
            ctx->pc = 0x350C64u;
            goto label_350c64;
        }
    }
    ctx->pc = 0x350BCCu;
label_350bcc:
    // 0x350bcc: 0xc0dbf82  jal         func_36FE08
label_350bd0:
    if (ctx->pc == 0x350BD0u) {
        ctx->pc = 0x350BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BCCu;
        // 0x350bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350BD4u;
        goto label_350bd4;
    }
    ctx->pc = 0x350BCCu;
    SET_GPR_U32(ctx, 31, 0x350BD4u);
    ctx->pc = 0x350BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350BCCu;
    // 0x350bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x350BCCu, 0x350BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350BD4u;
label_350bd4:
    // 0x350bd4: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x350bd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_350bd8:
    // 0x350bd8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x350bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_350bdc:
    // 0x350bdc: 0xc115d28  jal         func_4574A0
label_350be0:
    if (ctx->pc == 0x350BE0u) {
        ctx->pc = 0x350BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BDCu;
        // 0x350be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350BE4u;
        goto label_350be4;
    }
    ctx->pc = 0x350BDCu;
    SET_GPR_U32(ctx, 31, 0x350BE4u);
    ctx->pc = 0x350BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350BDCu;
    // 0x350be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x350BDCu, 0x350BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350BE4u;
label_350be4:
    // 0x350be4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x350be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350be8:
    // 0x350be8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_350bec:
    // 0x350bec: 0xc0d3e16  jal         func_34F858
label_350bf0:
    if (ctx->pc == 0x350BF0u) {
        ctx->pc = 0x350BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BECu;
        // 0x350bf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350BF4u;
        goto label_350bf4;
    }
    ctx->pc = 0x350BECu;
    SET_GPR_U32(ctx, 31, 0x350BF4u);
    ctx->pc = 0x350BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350BECu;
    // 0x350bf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x350BECu, 0x350BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350BF4u;
label_350bf4:
    // 0x350bf4: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x350bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_350bf8:
    // 0x350bf8: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
label_350bfc:
    if (ctx->pc == 0x350BFCu) {
        ctx->pc = 0x350BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350BF8u;
        // 0x350bfc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C00u;
        goto label_350c00;
    }
    ctx->pc = 0x350BF8u;
    {
        const bool branch_taken_0x350bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x350bf8) {
            ctx->pc = 0x350BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350BF8u;
            // 0x350bfc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350C4Cu;
            goto label_350c4c;
        }
    }
    ctx->pc = 0x350C00u;
label_350c00:
    // 0x350c00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350c04:
    // 0x350c04: 0x0  nop
    ctx->pc = 0x350c04u;
    // NOP
label_350c08:
    // 0x350c08: 0xc117016  jal         func_45C058
label_350c0c:
    if (ctx->pc == 0x350C0Cu) {
        ctx->pc = 0x350C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C08u;
        // 0x350c0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C10u;
        goto label_350c10;
    }
    ctx->pc = 0x350C08u;
    SET_GPR_U32(ctx, 31, 0x350C10u);
    ctx->pc = 0x350C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350C08u;
    // 0x350c0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x350C08u, 0x350C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350C10u;
label_350c10:
    // 0x350c10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x350c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_350c14:
    // 0x350c14: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x350c14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350c18:
    // 0x350c18: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x350c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_350c1c:
    // 0x350c1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x350c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350c20:
    // 0x350c20: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x350c20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_350c24:
    // 0x350c24: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x350c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_350c28:
    // 0x350c28: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x350c28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_350c2c:
    // 0x350c2c: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x350c2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_350c30:
    // 0x350c30: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x350c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_350c34:
    // 0x350c34: 0x60f809  jalr        $v1
label_350c38:
    if (ctx->pc == 0x350C38u) {
        ctx->pc = 0x350C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C34u;
        // 0x350c38: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C3Cu;
        goto label_350c3c;
    }
    ctx->pc = 0x350C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x350C3Cu);
        ctx->pc = 0x350C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C34u;
        // 0x350c38: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350C34u, 0x350C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350C3Cu;
label_350c3c:
    // 0x350c3c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x350c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_350c40:
    // 0x350c40: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_350c44:
    if (ctx->pc == 0x350C44u) {
        ctx->pc = 0x350C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C40u;
        // 0x350c44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C48u;
        goto label_350c48;
    }
    ctx->pc = 0x350C40u;
    {
        const bool branch_taken_0x350c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C40u;
        // 0x350c44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350c40) {
            ctx->pc = 0x350C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350c08;
        }
    }
    ctx->pc = 0x350C48u;
label_350c48:
    // 0x350c48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x350c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350c4c:
    // 0x350c4c: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
label_350c50:
    if (ctx->pc == 0x350C50u) {
        ctx->pc = 0x350C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C4Cu;
        // 0x350c50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C54u;
        goto label_350c54;
    }
    ctx->pc = 0x350C4Cu;
    {
        const bool branch_taken_0x350c4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x350C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C4Cu;
        // 0x350c50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350c4c) {
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350C54u;
label_350c54:
    // 0x350c54: 0xc115d3c  jal         func_4574F0
label_350c58:
    if (ctx->pc == 0x350C58u) {
        ctx->pc = 0x350C5Cu;
        goto label_350c5c;
    }
    ctx->pc = 0x350C54u;
    SET_GPR_U32(ctx, 31, 0x350C5Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x350C54u, 0x350C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350C5Cu;
label_350c5c:
    // 0x350c5c: 0x10000033  b           . + 4 + (0x33 << 2)
label_350c60:
    if (ctx->pc == 0x350C60u) {
        ctx->pc = 0x350C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C5Cu;
        // 0x350c60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C64u;
        goto label_350c64;
    }
    ctx->pc = 0x350C5Cu;
    {
        const bool branch_taken_0x350c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C5Cu;
        // 0x350c60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350c5c) {
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350C64u;
label_350c64:
    // 0x350c64: 0xc117230  jal         func_45C8C0
label_350c68:
    if (ctx->pc == 0x350C68u) {
        ctx->pc = 0x350C6Cu;
        goto label_350c6c;
    }
    ctx->pc = 0x350C64u;
    SET_GPR_U32(ctx, 31, 0x350C6Cu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x350C64u, 0x350C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350C6Cu;
label_350c6c:
    // 0x350c6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x350c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350c70:
    // 0x350c70: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x350c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_350c74:
    // 0x350c74: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x350c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_350c78:
    // 0x350c78: 0xa0f809  jalr        $a1
label_350c7c:
    if (ctx->pc == 0x350C7Cu) {
        ctx->pc = 0x350C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C78u;
        // 0x350c7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C80u;
        goto label_350c80;
    }
    ctx->pc = 0x350C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350C80u);
        ctx->pc = 0x350C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C78u;
        // 0x350c7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350C78u, 0x350C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350C80u;
label_350c80:
    // 0x350c80: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
label_350c84:
    if (ctx->pc == 0x350C84u) {
        ctx->pc = 0x350C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C80u;
        // 0x350c84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C88u;
        goto label_350c88;
    }
    ctx->pc = 0x350C80u;
    {
        const bool branch_taken_0x350c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350c80) {
            ctx->pc = 0x350C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350C80u;
            // 0x350c84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350C88u;
label_350c88:
    // 0x350c88: 0x8e4500e4  lw          $a1, 0xE4($s2)
    ctx->pc = 0x350c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_350c8c:
    // 0x350c8c: 0x50a00027  beql        $a1, $zero, . + 4 + (0x27 << 2)
label_350c90:
    if (ctx->pc == 0x350C90u) {
        ctx->pc = 0x350C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350C8Cu;
        // 0x350c90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350C94u;
        goto label_350c94;
    }
    ctx->pc = 0x350C8Cu;
    {
        const bool branch_taken_0x350c8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x350c8c) {
            ctx->pc = 0x350C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350C8Cu;
            // 0x350c90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350C94u;
label_350c94:
    // 0x350c94: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x350c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_350c98:
    // 0x350c98: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x350c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_350c9c:
    // 0x350c9c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x350c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_350ca0:
    // 0x350ca0: 0x40f809  jalr        $v0
label_350ca4:
    if (ctx->pc == 0x350CA4u) {
        ctx->pc = 0x350CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CA0u;
        // 0x350ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350CA8u;
        goto label_350ca8;
    }
    ctx->pc = 0x350CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350CA8u);
        ctx->pc = 0x350CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CA0u;
        // 0x350ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350CA0u, 0x350CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350CA8u;
label_350ca8:
    // 0x350ca8: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_350cac:
    if (ctx->pc == 0x350CACu) {
        ctx->pc = 0x350CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CA8u;
        // 0x350cac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350CB0u;
        goto label_350cb0;
    }
    ctx->pc = 0x350CA8u;
    {
        const bool branch_taken_0x350ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350ca8) {
            ctx->pc = 0x350CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350CA8u;
            // 0x350cac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350CB0u;
label_350cb0:
    // 0x350cb0: 0xc115ad6  jal         func_456B58
label_350cb4:
    if (ctx->pc == 0x350CB4u) {
        ctx->pc = 0x350CB8u;
        goto label_350cb8;
    }
    ctx->pc = 0x350CB0u;
    SET_GPR_U32(ctx, 31, 0x350CB8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x350CB0u, 0x350CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350CB8u;
label_350cb8:
    // 0x350cb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x350cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350cbc:
    // 0x350cbc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x350cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_350cc0:
    // 0x350cc0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x350cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_350cc4:
    // 0x350cc4: 0xa0f809  jalr        $a1
label_350cc8:
    if (ctx->pc == 0x350CC8u) {
        ctx->pc = 0x350CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CC4u;
        // 0x350cc8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350CCCu;
        goto label_350ccc;
    }
    ctx->pc = 0x350CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350CCCu);
        ctx->pc = 0x350CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CC4u;
        // 0x350cc8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350CC4u, 0x350CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350CCCu;
label_350ccc:
    // 0x350ccc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_350cd0:
    // 0x350cd0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x350cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_350cd4:
    // 0x350cd4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x350cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_350cd8:
    // 0x350cd8: 0xa0f809  jalr        $a1
label_350cdc:
    if (ctx->pc == 0x350CDCu) {
        ctx->pc = 0x350CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CD8u;
        // 0x350cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350CE0u;
        goto label_350ce0;
    }
    ctx->pc = 0x350CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350CE0u);
        ctx->pc = 0x350CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CD8u;
        // 0x350cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350CD8u, 0x350CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350CE0u;
label_350ce0:
    // 0x350ce0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x350ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350ce4:
    // 0x350ce4: 0x50a00011  beql        $a1, $zero, . + 4 + (0x11 << 2)
label_350ce8:
    if (ctx->pc == 0x350CE8u) {
        ctx->pc = 0x350CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CE4u;
        // 0x350ce8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350CECu;
        goto label_350cec;
    }
    ctx->pc = 0x350CE4u;
    {
        const bool branch_taken_0x350ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x350ce4) {
            ctx->pc = 0x350CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350CE4u;
            // 0x350ce8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350CECu;
label_350cec:
    // 0x350cec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x350cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_350cf0:
    // 0x350cf0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x350cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_350cf4:
    // 0x350cf4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x350cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_350cf8:
    // 0x350cf8: 0x40f809  jalr        $v0
label_350cfc:
    if (ctx->pc == 0x350CFCu) {
        ctx->pc = 0x350CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CF8u;
        // 0x350cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D00u;
        goto label_350d00;
    }
    ctx->pc = 0x350CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350D00u);
        ctx->pc = 0x350CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350CF8u;
        // 0x350cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350CF8u, 0x350D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350D00u;
label_350d00:
    // 0x350d00: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x350d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_350d04:
    // 0x350d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x350d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350d08:
    // 0x350d08: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
label_350d0c:
    if (ctx->pc == 0x350D0Cu) {
        ctx->pc = 0x350D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D08u;
        // 0x350d0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D10u;
        goto label_350d10;
    }
    ctx->pc = 0x350D08u;
    {
        const bool branch_taken_0x350d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350d08) {
            ctx->pc = 0x350D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350D08u;
            // 0x350d0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D2Cu;
            goto label_350d2c;
        }
    }
    ctx->pc = 0x350D10u;
label_350d10:
    // 0x350d10: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x350d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_350d14:
    // 0x350d14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350d18:
    // 0x350d18: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x350d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_350d1c:
    // 0x350d1c: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x350d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_350d20:
    // 0x350d20: 0xc0d31b6  jal         func_34C6D8
label_350d24:
    if (ctx->pc == 0x350D24u) {
        ctx->pc = 0x350D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D20u;
        // 0x350d24: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D28u;
        goto label_350d28;
    }
    ctx->pc = 0x350D20u;
    SET_GPR_U32(ctx, 31, 0x350D28u);
    ctx->pc = 0x350D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D20u;
    // 0x350d24: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C6D8u, 0x350D20u, 0x350D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350D28u;
label_350d28:
    // 0x350d28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x350d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_350d2c:
    // 0x350d2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x350d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350d30:
    // 0x350d30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x350d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350d34:
    // 0x350d34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x350d34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350d38:
    // 0x350d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x350d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_350d3c:
    // 0x350d3c: 0x3e00008  jr          $ra
label_350d40:
    if (ctx->pc == 0x350D40u) {
        ctx->pc = 0x350D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D3Cu;
        // 0x350d40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D44u;
        goto label_350d44;
    }
    ctx->pc = 0x350D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D3Cu;
        // 0x350d40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350D44u;
label_350d44:
    // 0x350d44: 0x0  nop
    ctx->pc = 0x350d44u;
    // NOP
}
