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

// Function: FUN_0033cf30
// Address: 0x33cf30 - 0x33d018
void FUN_0033cf30_0x33cf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033cf30_0x33cf30");
#endif

    switch (ctx->pc) {
        case 0x33cf30u: goto label_33cf30;
        case 0x33cf34u: goto label_33cf34;
        case 0x33cf38u: goto label_33cf38;
        case 0x33cf3cu: goto label_33cf3c;
        case 0x33cf40u: goto label_33cf40;
        case 0x33cf44u: goto label_33cf44;
        case 0x33cf48u: goto label_33cf48;
        case 0x33cf4cu: goto label_33cf4c;
        case 0x33cf50u: goto label_33cf50;
        case 0x33cf54u: goto label_33cf54;
        case 0x33cf58u: goto label_33cf58;
        case 0x33cf5cu: goto label_33cf5c;
        case 0x33cf60u: goto label_33cf60;
        case 0x33cf64u: goto label_33cf64;
        case 0x33cf68u: goto label_33cf68;
        case 0x33cf6cu: goto label_33cf6c;
        case 0x33cf70u: goto label_33cf70;
        case 0x33cf74u: goto label_33cf74;
        case 0x33cf78u: goto label_33cf78;
        case 0x33cf7cu: goto label_33cf7c;
        case 0x33cf80u: goto label_33cf80;
        case 0x33cf84u: goto label_33cf84;
        case 0x33cf88u: goto label_33cf88;
        case 0x33cf8cu: goto label_33cf8c;
        case 0x33cf90u: goto label_33cf90;
        case 0x33cf94u: goto label_33cf94;
        case 0x33cf98u: goto label_33cf98;
        case 0x33cf9cu: goto label_33cf9c;
        case 0x33cfa0u: goto label_33cfa0;
        case 0x33cfa4u: goto label_33cfa4;
        case 0x33cfa8u: goto label_33cfa8;
        case 0x33cfacu: goto label_33cfac;
        case 0x33cfb0u: goto label_33cfb0;
        case 0x33cfb4u: goto label_33cfb4;
        case 0x33cfb8u: goto label_33cfb8;
        case 0x33cfbcu: goto label_33cfbc;
        case 0x33cfc0u: goto label_33cfc0;
        case 0x33cfc4u: goto label_33cfc4;
        case 0x33cfc8u: goto label_33cfc8;
        case 0x33cfccu: goto label_33cfcc;
        case 0x33cfd0u: goto label_33cfd0;
        case 0x33cfd4u: goto label_33cfd4;
        case 0x33cfd8u: goto label_33cfd8;
        case 0x33cfdcu: goto label_33cfdc;
        case 0x33cfe0u: goto label_33cfe0;
        case 0x33cfe4u: goto label_33cfe4;
        case 0x33cfe8u: goto label_33cfe8;
        case 0x33cfecu: goto label_33cfec;
        case 0x33cff0u: goto label_33cff0;
        case 0x33cff4u: goto label_33cff4;
        case 0x33cff8u: goto label_33cff8;
        case 0x33cffcu: goto label_33cffc;
        case 0x33d000u: goto label_33d000;
        case 0x33d004u: goto label_33d004;
        case 0x33d008u: goto label_33d008;
        case 0x33d00cu: goto label_33d00c;
        case 0x33d010u: goto label_33d010;
        case 0x33d014u: goto label_33d014;
        default: break;
    }

    ctx->pc = 0x33cf30u;

label_33cf30:
    // 0x33cf30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33cf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33cf34:
    // 0x33cf34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33cf38:
    // 0x33cf38: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33cf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33cf3c:
    // 0x33cf3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33cf40:
    // 0x33cf40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33cf40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cf44:
    // 0x33cf44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33cf48:
    // 0x33cf48: 0x263008bc  addiu       $s0, $s1, 0x8BC
    ctx->pc = 0x33cf48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2236));
label_33cf4c:
    // 0x33cf4c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33cf50:
    // 0x33cf50: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33cf50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cf54:
    // 0x33cf54: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x33cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_33cf58:
    // 0x33cf58: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x33cf58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cf5c:
    // 0x33cf5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33cf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33cf60:
    // 0x33cf60: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x33cf60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33cf64:
    // 0x33cf64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33cf64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cf68:
    // 0x33cf68: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33cf68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33cf6c:
    // 0x33cf6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cf70:
    // 0x33cf70: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cf70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cf74:
    // 0x33cf74: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cf78:
    // 0x33cf78: 0x60f809  jalr        $v1
label_33cf7c:
    if (ctx->pc == 0x33CF7Cu) {
        ctx->pc = 0x33CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF78u;
        // 0x33cf7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF80u;
        goto label_33cf80;
    }
    ctx->pc = 0x33CF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF80u);
        ctx->pc = 0x33CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF78u;
        // 0x33cf7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF78u, 0x33CF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF80u;
label_33cf80:
    // 0x33cf80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33cf84:
    // 0x33cf84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cf88:
    // 0x33cf88: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x33cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
label_33cf8c:
    // 0x33cf8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33cf90:
    // 0x33cf90: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cf94:
    // 0x33cf94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33cf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33cf98:
    // 0x33cf98: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33cf98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cf9c:
    // 0x33cf9c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33cfa0:
    // 0x33cfa0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33cfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33cfa4:
    // 0x33cfa4: 0xc0cf69c  jal         func_33DA70
label_33cfa8:
    if (ctx->pc == 0x33CFA8u) {
        ctx->pc = 0x33CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFA4u;
        // 0x33cfa8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFACu;
        goto label_33cfac;
    }
    ctx->pc = 0x33CFA4u;
    SET_GPR_U32(ctx, 31, 0x33CFACu);
    ctx->pc = 0x33CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CFA4u;
    // 0x33cfa8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33CFA4u, 0x33CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CFACu;
label_33cfac:
    // 0x33cfac: 0xae140028  sw          $s4, 0x28($s0)
    ctx->pc = 0x33cfacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 20));
label_33cfb0:
    // 0x33cfb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33cfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33cfb4:
    // 0x33cfb4: 0xae15002c  sw          $s5, 0x2C($s0)
    ctx->pc = 0x33cfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 21));
label_33cfb8:
    // 0x33cfb8: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x33cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
label_33cfbc:
    // 0x33cfbc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33cfc0:
    // 0x33cfc0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33cfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33cfc4:
    // 0x33cfc4: 0x8e2608bc  lw          $a2, 0x8BC($s1)
    ctx->pc = 0x33cfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2236)));
label_33cfc8:
    // 0x33cfc8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cfcc:
    // 0x33cfcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cfccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cfd0:
    // 0x33cfd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cfd4:
    // 0x33cfd4: 0x60f809  jalr        $v1
label_33cfd8:
    if (ctx->pc == 0x33CFD8u) {
        ctx->pc = 0x33CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFD4u;
        // 0x33cfd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFDCu;
        goto label_33cfdc;
    }
    ctx->pc = 0x33CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CFDCu);
        ctx->pc = 0x33CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFD4u;
        // 0x33cfd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CFD4u, 0x33CFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CFDCu;
label_33cfdc:
    // 0x33cfdc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33cfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33cfe0:
    // 0x33cfe0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cfe4:
    // 0x33cfe4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cfe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cfe8:
    // 0x33cfe8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cfec:
    // 0x33cfec: 0x60f809  jalr        $v1
label_33cff0:
    if (ctx->pc == 0x33CFF0u) {
        ctx->pc = 0x33CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFECu;
        // 0x33cff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFF4u;
        goto label_33cff4;
    }
    ctx->pc = 0x33CFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CFF4u);
        ctx->pc = 0x33CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFECu;
        // 0x33cff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CFECu, 0x33CFF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CFF4u;
label_33cff4:
    // 0x33cff4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33cff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33cff8:
    // 0x33cff8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33cff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cffc:
    // 0x33cffc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33cffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d000:
    // 0x33d000: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d004:
    // 0x33d004: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d008:
    // 0x33d008: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x33d008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d00c:
    // 0x33d00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d010:
    // 0x33d010: 0x3e00008  jr          $ra
label_33d014:
    if (ctx->pc == 0x33D014u) {
        ctx->pc = 0x33D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D010u;
        // 0x33d014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D018u;
        goto label_fallthrough_0x33d010;
    }
    ctx->pc = 0x33D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D010u;
        // 0x33d014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d010:
    ctx->pc = 0x33D018u;
}
