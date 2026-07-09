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

// Function: sub_00457AF0
// Address: 0x457af0 - 0x457c30
void sub_00457AF0_0x457af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457AF0_0x457af0");
#endif

    switch (ctx->pc) {
        case 0x457af0u: goto label_457af0;
        case 0x457af4u: goto label_457af4;
        case 0x457af8u: goto label_457af8;
        case 0x457afcu: goto label_457afc;
        case 0x457b00u: goto label_457b00;
        case 0x457b04u: goto label_457b04;
        case 0x457b08u: goto label_457b08;
        case 0x457b0cu: goto label_457b0c;
        case 0x457b10u: goto label_457b10;
        case 0x457b14u: goto label_457b14;
        case 0x457b18u: goto label_457b18;
        case 0x457b1cu: goto label_457b1c;
        case 0x457b20u: goto label_457b20;
        case 0x457b24u: goto label_457b24;
        case 0x457b28u: goto label_457b28;
        case 0x457b2cu: goto label_457b2c;
        case 0x457b30u: goto label_457b30;
        case 0x457b34u: goto label_457b34;
        case 0x457b38u: goto label_457b38;
        case 0x457b3cu: goto label_457b3c;
        case 0x457b40u: goto label_457b40;
        case 0x457b44u: goto label_457b44;
        case 0x457b48u: goto label_457b48;
        case 0x457b4cu: goto label_457b4c;
        case 0x457b50u: goto label_457b50;
        case 0x457b54u: goto label_457b54;
        case 0x457b58u: goto label_457b58;
        case 0x457b5cu: goto label_457b5c;
        case 0x457b60u: goto label_457b60;
        case 0x457b64u: goto label_457b64;
        case 0x457b68u: goto label_457b68;
        case 0x457b6cu: goto label_457b6c;
        case 0x457b70u: goto label_457b70;
        case 0x457b74u: goto label_457b74;
        case 0x457b78u: goto label_457b78;
        case 0x457b7cu: goto label_457b7c;
        case 0x457b80u: goto label_457b80;
        case 0x457b84u: goto label_457b84;
        case 0x457b88u: goto label_457b88;
        case 0x457b8cu: goto label_457b8c;
        case 0x457b90u: goto label_457b90;
        case 0x457b94u: goto label_457b94;
        case 0x457b98u: goto label_457b98;
        case 0x457b9cu: goto label_457b9c;
        case 0x457ba0u: goto label_457ba0;
        case 0x457ba4u: goto label_457ba4;
        case 0x457ba8u: goto label_457ba8;
        case 0x457bacu: goto label_457bac;
        case 0x457bb0u: goto label_457bb0;
        case 0x457bb4u: goto label_457bb4;
        case 0x457bb8u: goto label_457bb8;
        case 0x457bbcu: goto label_457bbc;
        case 0x457bc0u: goto label_457bc0;
        case 0x457bc4u: goto label_457bc4;
        case 0x457bc8u: goto label_457bc8;
        case 0x457bccu: goto label_457bcc;
        case 0x457bd0u: goto label_457bd0;
        case 0x457bd4u: goto label_457bd4;
        case 0x457bd8u: goto label_457bd8;
        case 0x457bdcu: goto label_457bdc;
        case 0x457be0u: goto label_457be0;
        case 0x457be4u: goto label_457be4;
        case 0x457be8u: goto label_457be8;
        case 0x457becu: goto label_457bec;
        case 0x457bf0u: goto label_457bf0;
        case 0x457bf4u: goto label_457bf4;
        case 0x457bf8u: goto label_457bf8;
        case 0x457bfcu: goto label_457bfc;
        case 0x457c00u: goto label_457c00;
        case 0x457c04u: goto label_457c04;
        case 0x457c08u: goto label_457c08;
        case 0x457c0cu: goto label_457c0c;
        case 0x457c10u: goto label_457c10;
        case 0x457c14u: goto label_457c14;
        case 0x457c18u: goto label_457c18;
        case 0x457c1cu: goto label_457c1c;
        case 0x457c20u: goto label_457c20;
        case 0x457c24u: goto label_457c24;
        case 0x457c28u: goto label_457c28;
        case 0x457c2cu: goto label_457c2c;
        default: break;
    }

    ctx->pc = 0x457af0u;

label_457af0:
    // 0x457af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x457af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_457af4:
    // 0x457af4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x457af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_457af8:
    // 0x457af8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x457af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_457afc:
    // 0x457afc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x457afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457b00:
    // 0x457b00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x457b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_457b04:
    // 0x457b04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x457b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457b08:
    // 0x457b08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x457b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_457b0c:
    // 0x457b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457b10:
    // 0x457b10: 0xc115d6c  jal         func_4575B0
label_457b14:
    if (ctx->pc == 0x457B14u) {
        ctx->pc = 0x457B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B10u;
        // 0x457b14: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457B18u;
        goto label_457b18;
    }
    ctx->pc = 0x457B10u;
    SET_GPR_U32(ctx, 31, 0x457B18u);
    ctx->pc = 0x457B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457B10u;
    // 0x457b14: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x457B10u, 0x457B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457B18u;
label_457b18:
    // 0x457b18: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_457b1c:
    // 0x457b1c: 0x24635668  addiu       $v1, $v1, 0x5668
    ctx->pc = 0x457b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22120));
label_457b20:
    // 0x457b20: 0xc117188  jal         func_45C620
label_457b24:
    if (ctx->pc == 0x457B24u) {
        ctx->pc = 0x457B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B20u;
        // 0x457b24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457B28u;
        goto label_457b28;
    }
    ctx->pc = 0x457B20u;
    SET_GPR_U32(ctx, 31, 0x457B28u);
    ctx->pc = 0x457B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457B20u;
    // 0x457b24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x457B20u, 0x457B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457B28u;
label_457b28:
    // 0x457b28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x457b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457b2c:
    // 0x457b2c: 0xc115cd0  jal         func_457340
label_457b30:
    if (ctx->pc == 0x457B30u) {
        ctx->pc = 0x457B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B2Cu;
        // 0x457b30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457B34u;
        goto label_457b34;
    }
    ctx->pc = 0x457B2Cu;
    SET_GPR_U32(ctx, 31, 0x457B34u);
    ctx->pc = 0x457B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457B2Cu;
    // 0x457b30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x457B2Cu, 0x457B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457B34u;
label_457b34:
    // 0x457b34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_457b38:
    // 0x457b38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x457b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_457b3c:
    // 0x457b3c: 0x24635c30  addiu       $v1, $v1, 0x5C30
    ctx->pc = 0x457b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23600));
label_457b40:
    // 0x457b40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x457b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_457b44:
    // 0x457b44: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x457b44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_457b48:
    // 0x457b48: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x457b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_457b4c:
    // 0x457b4c: 0xc116ece  jal         func_45BB38
label_457b50:
    if (ctx->pc == 0x457B50u) {
        ctx->pc = 0x457B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B4Cu;
        // 0x457b50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457B54u;
        goto label_457b54;
    }
    ctx->pc = 0x457B4Cu;
    SET_GPR_U32(ctx, 31, 0x457B54u);
    ctx->pc = 0x457B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457B4Cu;
    // 0x457b50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x457B4Cu, 0x457B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457B54u;
label_457b54:
    // 0x457b54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x457b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457b58:
    // 0x457b58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x457b58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457b5c:
    // 0x457b5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x457b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457b60:
    // 0x457b60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x457b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457b64:
    // 0x457b64: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x457b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457b68:
    // 0x457b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457b6c:
    // 0x457b6c: 0x3e00008  jr          $ra
label_457b70:
    if (ctx->pc == 0x457B70u) {
        ctx->pc = 0x457B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B6Cu;
        // 0x457b70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457B74u;
        goto label_457b74;
    }
    ctx->pc = 0x457B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457B6Cu;
        // 0x457b70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457B74u;
label_457b74:
    // 0x457b74: 0x0  nop
    ctx->pc = 0x457b74u;
    // NOP
label_457b78:
    // 0x457b78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x457b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_457b7c:
    // 0x457b7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x457b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_457b80:
    // 0x457b80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x457b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_457b84:
    // 0x457b84: 0x24425668  addiu       $v0, $v0, 0x5668
    ctx->pc = 0x457b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22120));
label_457b88:
    // 0x457b88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x457b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_457b8c:
    // 0x457b8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x457b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457b90:
    // 0x457b90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x457b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_457b94:
    // 0x457b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x457b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457b98:
    // 0x457b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457b9c:
    // 0x457b9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x457b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457ba0:
    // 0x457ba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x457ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_457ba4:
    // 0x457ba4: 0x8e32001c  lw          $s2, 0x1C($s1)
    ctx->pc = 0x457ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_457ba8:
    // 0x457ba8: 0x1a40000e  blez        $s2, . + 4 + (0xE << 2)
label_457bac:
    if (ctx->pc == 0x457BACu) {
        ctx->pc = 0x457BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BA8u;
        // 0x457bac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BB0u;
        goto label_457bb0;
    }
    ctx->pc = 0x457BA8u;
    {
        const bool branch_taken_0x457ba8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x457BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BA8u;
        // 0x457bac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457ba8) {
            ctx->pc = 0x457BE4u;
            goto label_457be4;
        }
    }
    ctx->pc = 0x457BB0u;
label_457bb0:
    // 0x457bb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457bb4:
    // 0x457bb4: 0x0  nop
    ctx->pc = 0x457bb4u;
    // NOP
label_457bb8:
    // 0x457bb8: 0xc116efa  jal         func_45BBE8
label_457bbc:
    if (ctx->pc == 0x457BBCu) {
        ctx->pc = 0x457BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BB8u;
        // 0x457bbc: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BC0u;
        goto label_457bc0;
    }
    ctx->pc = 0x457BB8u;
    SET_GPR_U32(ctx, 31, 0x457BC0u);
    ctx->pc = 0x457BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457BB8u;
    // 0x457bbc: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x457BB8u, 0x457BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457BC0u;
label_457bc0:
    // 0x457bc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x457bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_457bc4:
    // 0x457bc4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x457bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_457bc8:
    // 0x457bc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x457bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_457bcc:
    // 0x457bcc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x457bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_457bd0:
    // 0x457bd0: 0xa0f809  jalr        $a1
label_457bd4:
    if (ctx->pc == 0x457BD4u) {
        ctx->pc = 0x457BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BD0u;
        // 0x457bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BD8u;
        goto label_457bd8;
    }
    ctx->pc = 0x457BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x457BD8u);
        ctx->pc = 0x457BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BD0u;
        // 0x457bd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457BD0u, 0x457BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457BD8u;
label_457bd8:
    // 0x457bd8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x457bd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_457bdc:
    // 0x457bdc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_457be0:
    if (ctx->pc == 0x457BE0u) {
        ctx->pc = 0x457BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BDCu;
        // 0x457be0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BE4u;
        goto label_457be4;
    }
    ctx->pc = 0x457BDCu;
    {
        const bool branch_taken_0x457bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x457BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BDCu;
        // 0x457be0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457bdc) {
            ctx->pc = 0x457BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457bb8;
        }
    }
    ctx->pc = 0x457BE4u;
label_457be4:
    // 0x457be4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x457be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_457be8:
    // 0x457be8: 0xc119d3e  jal         func_4674F8
label_457bec:
    if (ctx->pc == 0x457BECu) {
        ctx->pc = 0x457BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BE8u;
        // 0x457bec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BF0u;
        goto label_457bf0;
    }
    ctx->pc = 0x457BE8u;
    SET_GPR_U32(ctx, 31, 0x457BF0u);
    ctx->pc = 0x457BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457BE8u;
    // 0x457bec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4674F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4674F8u, 0x457BE8u, 0x457BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457BF0u;
label_457bf0:
    // 0x457bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x457bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_457bf4:
    // 0x457bf4: 0xc115d7a  jal         func_4575E8
label_457bf8:
    if (ctx->pc == 0x457BF8u) {
        ctx->pc = 0x457BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457BF4u;
        // 0x457bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457BFCu;
        goto label_457bfc;
    }
    ctx->pc = 0x457BF4u;
    SET_GPR_U32(ctx, 31, 0x457BFCu);
    ctx->pc = 0x457BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457BF4u;
    // 0x457bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x457BF4u, 0x457BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457BFCu;
label_457bfc:
    // 0x457bfc: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x457bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_457c00:
    // 0x457c00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_457c04:
    if (ctx->pc == 0x457C04u) {
        ctx->pc = 0x457C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457C00u;
        // 0x457c04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457C08u;
        goto label_457c08;
    }
    ctx->pc = 0x457C00u;
    {
        const bool branch_taken_0x457c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x457C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457C00u;
        // 0x457c04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457c00) {
            ctx->pc = 0x457C14u;
            goto label_457c14;
        }
    }
    ctx->pc = 0x457C08u;
label_457c08:
    // 0x457c08: 0xc115cfa  jal         func_4573E8
label_457c0c:
    if (ctx->pc == 0x457C0Cu) {
        ctx->pc = 0x457C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457C08u;
        // 0x457c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457C10u;
        goto label_457c10;
    }
    ctx->pc = 0x457C08u;
    SET_GPR_U32(ctx, 31, 0x457C10u);
    ctx->pc = 0x457C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457C08u;
    // 0x457c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x457C08u, 0x457C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457C10u;
label_457c10:
    // 0x457c10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x457c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457c14:
    // 0x457c14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x457c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457c18:
    // 0x457c18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x457c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457c1c:
    // 0x457c1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x457c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457c20:
    // 0x457c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457c24:
    // 0x457c24: 0x3e00008  jr          $ra
label_457c28:
    if (ctx->pc == 0x457C28u) {
        ctx->pc = 0x457C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457C24u;
        // 0x457c28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457C2Cu;
        goto label_457c2c;
    }
    ctx->pc = 0x457C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457C24u;
        // 0x457c28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457C2Cu;
label_457c2c:
    // 0x457c2c: 0x0  nop
    ctx->pc = 0x457c2cu;
    // NOP
}
