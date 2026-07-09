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

// Function: sub_003079E0
// Address: 0x3079e0 - 0x307ba8
void sub_003079E0_0x3079e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003079E0_0x3079e0");
#endif

    switch (ctx->pc) {
        case 0x3079e0u: goto label_3079e0;
        case 0x3079e4u: goto label_3079e4;
        case 0x3079e8u: goto label_3079e8;
        case 0x3079ecu: goto label_3079ec;
        case 0x3079f0u: goto label_3079f0;
        case 0x3079f4u: goto label_3079f4;
        case 0x3079f8u: goto label_3079f8;
        case 0x3079fcu: goto label_3079fc;
        case 0x307a00u: goto label_307a00;
        case 0x307a04u: goto label_307a04;
        case 0x307a08u: goto label_307a08;
        case 0x307a0cu: goto label_307a0c;
        case 0x307a10u: goto label_307a10;
        case 0x307a14u: goto label_307a14;
        case 0x307a18u: goto label_307a18;
        case 0x307a1cu: goto label_307a1c;
        case 0x307a20u: goto label_307a20;
        case 0x307a24u: goto label_307a24;
        case 0x307a28u: goto label_307a28;
        case 0x307a2cu: goto label_307a2c;
        case 0x307a30u: goto label_307a30;
        case 0x307a34u: goto label_307a34;
        case 0x307a38u: goto label_307a38;
        case 0x307a3cu: goto label_307a3c;
        case 0x307a40u: goto label_307a40;
        case 0x307a44u: goto label_307a44;
        case 0x307a48u: goto label_307a48;
        case 0x307a4cu: goto label_307a4c;
        case 0x307a50u: goto label_307a50;
        case 0x307a54u: goto label_307a54;
        case 0x307a58u: goto label_307a58;
        case 0x307a5cu: goto label_307a5c;
        case 0x307a60u: goto label_307a60;
        case 0x307a64u: goto label_307a64;
        case 0x307a68u: goto label_307a68;
        case 0x307a6cu: goto label_307a6c;
        case 0x307a70u: goto label_307a70;
        case 0x307a74u: goto label_307a74;
        case 0x307a78u: goto label_307a78;
        case 0x307a7cu: goto label_307a7c;
        case 0x307a80u: goto label_307a80;
        case 0x307a84u: goto label_307a84;
        case 0x307a88u: goto label_307a88;
        case 0x307a8cu: goto label_307a8c;
        case 0x307a90u: goto label_307a90;
        case 0x307a94u: goto label_307a94;
        case 0x307a98u: goto label_307a98;
        case 0x307a9cu: goto label_307a9c;
        case 0x307aa0u: goto label_307aa0;
        case 0x307aa4u: goto label_307aa4;
        case 0x307aa8u: goto label_307aa8;
        case 0x307aacu: goto label_307aac;
        case 0x307ab0u: goto label_307ab0;
        case 0x307ab4u: goto label_307ab4;
        case 0x307ab8u: goto label_307ab8;
        case 0x307abcu: goto label_307abc;
        case 0x307ac0u: goto label_307ac0;
        case 0x307ac4u: goto label_307ac4;
        case 0x307ac8u: goto label_307ac8;
        case 0x307accu: goto label_307acc;
        case 0x307ad0u: goto label_307ad0;
        case 0x307ad4u: goto label_307ad4;
        case 0x307ad8u: goto label_307ad8;
        case 0x307adcu: goto label_307adc;
        case 0x307ae0u: goto label_307ae0;
        case 0x307ae4u: goto label_307ae4;
        case 0x307ae8u: goto label_307ae8;
        case 0x307aecu: goto label_307aec;
        case 0x307af0u: goto label_307af0;
        case 0x307af4u: goto label_307af4;
        case 0x307af8u: goto label_307af8;
        case 0x307afcu: goto label_307afc;
        case 0x307b00u: goto label_307b00;
        case 0x307b04u: goto label_307b04;
        case 0x307b08u: goto label_307b08;
        case 0x307b0cu: goto label_307b0c;
        case 0x307b10u: goto label_307b10;
        case 0x307b14u: goto label_307b14;
        case 0x307b18u: goto label_307b18;
        case 0x307b1cu: goto label_307b1c;
        case 0x307b20u: goto label_307b20;
        case 0x307b24u: goto label_307b24;
        case 0x307b28u: goto label_307b28;
        case 0x307b2cu: goto label_307b2c;
        case 0x307b30u: goto label_307b30;
        case 0x307b34u: goto label_307b34;
        case 0x307b38u: goto label_307b38;
        case 0x307b3cu: goto label_307b3c;
        case 0x307b40u: goto label_307b40;
        case 0x307b44u: goto label_307b44;
        case 0x307b48u: goto label_307b48;
        case 0x307b4cu: goto label_307b4c;
        case 0x307b50u: goto label_307b50;
        case 0x307b54u: goto label_307b54;
        case 0x307b58u: goto label_307b58;
        case 0x307b5cu: goto label_307b5c;
        case 0x307b60u: goto label_307b60;
        case 0x307b64u: goto label_307b64;
        case 0x307b68u: goto label_307b68;
        case 0x307b6cu: goto label_307b6c;
        case 0x307b70u: goto label_307b70;
        case 0x307b74u: goto label_307b74;
        case 0x307b78u: goto label_307b78;
        case 0x307b7cu: goto label_307b7c;
        case 0x307b80u: goto label_307b80;
        case 0x307b84u: goto label_307b84;
        case 0x307b88u: goto label_307b88;
        case 0x307b8cu: goto label_307b8c;
        case 0x307b90u: goto label_307b90;
        case 0x307b94u: goto label_307b94;
        case 0x307b98u: goto label_307b98;
        case 0x307b9cu: goto label_307b9c;
        case 0x307ba0u: goto label_307ba0;
        case 0x307ba4u: goto label_307ba4;
        default: break;
    }

    ctx->pc = 0x3079e0u;

label_3079e0:
    // 0x3079e0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3079e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3079e4:
    // 0x3079e4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3079e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3079e8:
    // 0x3079e8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3079e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3079ec:
    // 0x3079ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3079ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3079f0:
    // 0x3079f0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3079f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3079f4:
    // 0x3079f4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3079f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_3079f8:
    // 0x3079f8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3079f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_3079fc:
    // 0x3079fc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3079fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_307a00:
    // 0x307a00: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x307a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_307a04:
    // 0x307a04: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x307a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_307a08:
    // 0x307a08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x307a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_307a0c:
    // 0x307a0c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x307a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_307a10:
    // 0x307a10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x307a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307a14:
    // 0x307a14: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x307a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_307a18:
    // 0x307a18: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_307a1c:
    if (ctx->pc == 0x307A1Cu) {
        ctx->pc = 0x307A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A18u;
        // 0x307a1c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A20u;
        goto label_307a20;
    }
    ctx->pc = 0x307A18u;
    {
        const bool branch_taken_0x307a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A18u;
        // 0x307a1c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a18) {
            ctx->pc = 0x307B70u;
            goto label_307b70;
        }
    }
    ctx->pc = 0x307A20u;
label_307a20:
    // 0x307a20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x307a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307a24:
    // 0x307a24: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x307a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_307a28:
    // 0x307a28: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_307a2c:
    if (ctx->pc == 0x307A2Cu) {
        ctx->pc = 0x307A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A28u;
        // 0x307a2c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A30u;
        goto label_307a30;
    }
    ctx->pc = 0x307A28u;
    {
        const bool branch_taken_0x307a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A28u;
        // 0x307a2c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a28) {
            ctx->pc = 0x307A38u;
            goto label_307a38;
        }
    }
    ctx->pc = 0x307A30u;
label_307a30:
    // 0x307a30: 0xc0c26ea  jal         func_309BA8
label_307a34:
    if (ctx->pc == 0x307A34u) {
        ctx->pc = 0x307A38u;
        goto label_307a38;
    }
    ctx->pc = 0x307A30u;
    SET_GPR_U32(ctx, 31, 0x307A38u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307A30u, 0x307A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307A38u;
label_307a38:
    // 0x307a38: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x307a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_307a3c:
    // 0x307a3c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x307a3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_307a40:
    // 0x307a40: 0x24573058  addiu       $s7, $v0, 0x3058
    ctx->pc = 0x307a40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_307a44:
    // 0x307a44: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x307a44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_307a48:
    // 0x307a48: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x307a48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307a4c:
    // 0x307a4c: 0x10000026  b           . + 4 + (0x26 << 2)
label_307a50:
    if (ctx->pc == 0x307A50u) {
        ctx->pc = 0x307A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A4Cu;
        // 0x307a50: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A54u;
        goto label_307a54;
    }
    ctx->pc = 0x307A4Cu;
    {
        const bool branch_taken_0x307a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A4Cu;
        // 0x307a50: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a4c) {
            ctx->pc = 0x307AE8u;
            goto label_307ae8;
        }
    }
    ctx->pc = 0x307A54u;
label_307a54:
    // 0x307a54: 0x0  nop
    ctx->pc = 0x307a54u;
    // NOP
label_307a58:
    // 0x307a58: 0x1454001d  bne         $v0, $s4, . + 4 + (0x1D << 2)
label_307a5c:
    if (ctx->pc == 0x307A5Cu) {
        ctx->pc = 0x307A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A58u;
        // 0x307a5c: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A60u;
        goto label_307a60;
    }
    ctx->pc = 0x307A58u;
    {
        const bool branch_taken_0x307a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x307A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A58u;
        // 0x307a5c: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a58) {
            ctx->pc = 0x307AD0u;
            goto label_307ad0;
        }
    }
    ctx->pc = 0x307A60u;
label_307a60:
    // 0x307a60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_307a64:
    if (ctx->pc == 0x307A64u) {
        ctx->pc = 0x307A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A60u;
        // 0x307a64: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A68u;
        goto label_307a68;
    }
    ctx->pc = 0x307A60u;
    {
        const bool branch_taken_0x307a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A60u;
        // 0x307a64: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a60) {
            ctx->pc = 0x307A70u;
            goto label_307a70;
        }
    }
    ctx->pc = 0x307A68u;
label_307a68:
    // 0x307a68: 0xc0c26ea  jal         func_309BA8
label_307a6c:
    if (ctx->pc == 0x307A6Cu) {
        ctx->pc = 0x307A70u;
        goto label_307a70;
    }
    ctx->pc = 0x307A68u;
    SET_GPR_U32(ctx, 31, 0x307A70u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307A68u, 0x307A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307A70u;
label_307a70:
    // 0x307a70: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x307a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_307a74:
    // 0x307a74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x307a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_307a78:
    // 0x307a78: 0xc0c1e2a  jal         func_3078A8
label_307a7c:
    if (ctx->pc == 0x307A7Cu) {
        ctx->pc = 0x307A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A78u;
        // 0x307a7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A80u;
        goto label_307a80;
    }
    ctx->pc = 0x307A78u;
    SET_GPR_U32(ctx, 31, 0x307A80u);
    ctx->pc = 0x307A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307A78u;
    // 0x307a7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3078A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3078A8u, 0x307A78u, 0x307A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307A80u;
label_307a80:
    // 0x307a80: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_307a84:
    if (ctx->pc == 0x307A84u) {
        ctx->pc = 0x307A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A80u;
        // 0x307a84: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307A88u;
        goto label_307a88;
    }
    ctx->pc = 0x307A80u;
    {
        const bool branch_taken_0x307a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A80u;
        // 0x307a84: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a80) {
            ctx->pc = 0x307B38u;
            goto label_307b38;
        }
    }
    ctx->pc = 0x307A88u;
label_307a88:
    // 0x307a88: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x307a88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307a8c:
    // 0x307a8c: 0xac560008  sw          $s6, 0x8($v0)
    ctx->pc = 0x307a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 22));
label_307a90:
    // 0x307a90: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x307a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307a94:
    // 0x307a94: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x307a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_307a98:
    // 0x307a98: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x307a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_307a9c:
    // 0x307a9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x307a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307aa0:
    // 0x307aa0: 0xc0bb972  jal         func_2EE5C8
label_307aa4:
    if (ctx->pc == 0x307AA4u) {
        ctx->pc = 0x307AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AA0u;
        // 0x307aa4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307AA8u;
        goto label_307aa8;
    }
    ctx->pc = 0x307AA0u;
    SET_GPR_U32(ctx, 31, 0x307AA8u);
    ctx->pc = 0x307AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307AA0u;
    // 0x307aa4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EE5C8u, 0x307AA0u, 0x307AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307AA8u;
label_307aa8:
    // 0x307aa8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307aac:
    // 0x307aac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_307ab0:
    if (ctx->pc == 0x307AB0u) {
        ctx->pc = 0x307AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AACu;
        // 0x307ab0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307AB4u;
        goto label_307ab4;
    }
    ctx->pc = 0x307AACu;
    {
        const bool branch_taken_0x307aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AACu;
        // 0x307ab0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307aac) {
            ctx->pc = 0x307ABCu;
            goto label_307abc;
        }
    }
    ctx->pc = 0x307AB4u;
label_307ab4:
    // 0x307ab4: 0xc0c26ea  jal         func_309BA8
label_307ab8:
    if (ctx->pc == 0x307AB8u) {
        ctx->pc = 0x307ABCu;
        goto label_307abc;
    }
    ctx->pc = 0x307AB4u;
    SET_GPR_U32(ctx, 31, 0x307ABCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307AB4u, 0x307ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307ABCu;
label_307abc:
    // 0x307abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x307abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307ac0:
    // 0x307ac0: 0xc0c1d92  jal         func_307648
label_307ac4:
    if (ctx->pc == 0x307AC4u) {
        ctx->pc = 0x307AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AC0u;
        // 0x307ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307AC8u;
        goto label_307ac8;
    }
    ctx->pc = 0x307AC0u;
    SET_GPR_U32(ctx, 31, 0x307AC8u);
    ctx->pc = 0x307AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307AC0u;
    // 0x307ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307648u, 0x307AC0u, 0x307AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307AC8u;
label_307ac8:
    // 0x307ac8: 0x10000005  b           . + 4 + (0x5 << 2)
label_307acc:
    if (ctx->pc == 0x307ACCu) {
        ctx->pc = 0x307ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AC8u;
        // 0x307acc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307AD0u;
        goto label_307ad0;
    }
    ctx->pc = 0x307AC8u;
    {
        const bool branch_taken_0x307ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AC8u;
        // 0x307acc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ac8) {
            ctx->pc = 0x307AE0u;
            goto label_307ae0;
        }
    }
    ctx->pc = 0x307AD0u;
label_307ad0:
    // 0x307ad0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x307ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_307ad4:
    // 0x307ad4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_307ad8:
    if (ctx->pc == 0x307AD8u) {
        ctx->pc = 0x307AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AD4u;
        // 0x307ad8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307ADCu;
        goto label_307adc;
    }
    ctx->pc = 0x307AD4u;
    {
        const bool branch_taken_0x307ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AD4u;
        // 0x307ad8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ad4) {
            ctx->pc = 0x307B3Cu;
            goto label_307b3c;
        }
    }
    ctx->pc = 0x307ADCu;
label_307adc:
    // 0x307adc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x307adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_307ae0:
    // 0x307ae0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x307ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_307ae4:
    // 0x307ae4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x307ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_307ae8:
    // 0x307ae8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307aec:
    // 0x307aec: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x307aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_307af0:
    // 0x307af0: 0x1455000f  bne         $v0, $s5, . + 4 + (0xF << 2)
label_307af4:
    if (ctx->pc == 0x307AF4u) {
        ctx->pc = 0x307AF8u;
        goto label_307af8;
    }
    ctx->pc = 0x307AF0u;
    {
        const bool branch_taken_0x307af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x307af0) {
            ctx->pc = 0x307B30u;
            goto label_307b30;
        }
    }
    ctx->pc = 0x307AF8u;
label_307af8:
    // 0x307af8: 0xac920008  sw          $s2, 0x8($a0)
    ctx->pc = 0x307af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 18));
label_307afc:
    // 0x307afc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307b00:
    // 0x307b00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_307b04:
    if (ctx->pc == 0x307B04u) {
        ctx->pc = 0x307B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B00u;
        // 0x307b04: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B08u;
        goto label_307b08;
    }
    ctx->pc = 0x307B00u;
    {
        const bool branch_taken_0x307b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B00u;
        // 0x307b04: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b00) {
            ctx->pc = 0x307B10u;
            goto label_307b10;
        }
    }
    ctx->pc = 0x307B08u;
label_307b08:
    // 0x307b08: 0xc0c26ea  jal         func_309BA8
label_307b0c:
    if (ctx->pc == 0x307B0Cu) {
        ctx->pc = 0x307B10u;
        goto label_307b10;
    }
    ctx->pc = 0x307B08u;
    SET_GPR_U32(ctx, 31, 0x307B10u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307B08u, 0x307B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307B10u;
label_307b10:
    // 0x307b10: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x307b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307b14:
    // 0x307b14: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x307b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_307b18:
    // 0x307b18: 0x8ee30020  lw          $v1, 0x20($s7)
    ctx->pc = 0x307b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_307b1c:
    // 0x307b1c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x307b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_307b20:
    // 0x307b20: 0x60f809  jalr        $v1
label_307b24:
    if (ctx->pc == 0x307B24u) {
        ctx->pc = 0x307B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B20u;
        // 0x307b24: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B28u;
        goto label_307b28;
    }
    ctx->pc = 0x307B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x307B28u);
        ctx->pc = 0x307B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B20u;
        // 0x307b24: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307B20u, 0x307B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307B28u;
label_307b28:
    // 0x307b28: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_307b2c:
    if (ctx->pc == 0x307B2Cu) {
        ctx->pc = 0x307B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B28u;
        // 0x307b2c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B30u;
        goto label_307b30;
    }
    ctx->pc = 0x307B28u;
    {
        const bool branch_taken_0x307b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B28u;
        // 0x307b2c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b28) {
            ctx->pc = 0x307AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307ae0;
        }
    }
    ctx->pc = 0x307B30u;
label_307b30:
    // 0x307b30: 0x1452ffc9  bne         $v0, $s2, . + 4 + (-0x37 << 2)
label_307b34:
    if (ctx->pc == 0x307B34u) {
        ctx->pc = 0x307B38u;
        goto label_307b38;
    }
    ctx->pc = 0x307B30u;
    {
        const bool branch_taken_0x307b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x307b30) {
            ctx->pc = 0x307A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307a58;
        }
    }
    ctx->pc = 0x307B38u;
label_307b38:
    // 0x307b38: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307b3c:
    // 0x307b3c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307b40:
    if (ctx->pc == 0x307B40u) {
        ctx->pc = 0x307B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B3Cu;
        // 0x307b40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B44u;
        goto label_307b44;
    }
    ctx->pc = 0x307B3Cu;
    {
        const bool branch_taken_0x307b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B3Cu;
        // 0x307b40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b3c) {
            ctx->pc = 0x307B60u;
            goto label_307b60;
        }
    }
    ctx->pc = 0x307B44u;
label_307b44:
    // 0x307b44: 0xc0c26ee  jal         func_309BB8
label_307b48:
    if (ctx->pc == 0x307B48u) {
        ctx->pc = 0x307B4Cu;
        goto label_307b4c;
    }
    ctx->pc = 0x307B44u;
    SET_GPR_U32(ctx, 31, 0x307B4Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307B44u, 0x307B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307B4Cu;
label_307b4c:
    // 0x307b4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307b50:
    if (ctx->pc == 0x307B50u) {
        ctx->pc = 0x307B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B4Cu;
        // 0x307b50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B54u;
        goto label_307b54;
    }
    ctx->pc = 0x307B4Cu;
    {
        const bool branch_taken_0x307b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B4Cu;
        // 0x307b50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b4c) {
            ctx->pc = 0x307B60u;
            goto label_307b60;
        }
    }
    ctx->pc = 0x307B54u;
label_307b54:
    // 0x307b54: 0xc0c26f2  jal         func_309BC8
label_307b58:
    if (ctx->pc == 0x307B58u) {
        ctx->pc = 0x307B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B54u;
        // 0x307b58: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B5Cu;
        goto label_307b5c;
    }
    ctx->pc = 0x307B54u;
    SET_GPR_U32(ctx, 31, 0x307B5Cu);
    ctx->pc = 0x307B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307B54u;
    // 0x307b58: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307B54u, 0x307B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307B5Cu;
label_307b5c:
    // 0x307b5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x307b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307b60:
    // 0x307b60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x307b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_307b64:
    // 0x307b64: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x307b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_307b68:
    // 0x307b68: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
label_307b6c:
    if (ctx->pc == 0x307B6Cu) {
        ctx->pc = 0x307B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B68u;
        // 0x307b6c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B70u;
        goto label_307b70;
    }
    ctx->pc = 0x307B68u;
    {
        const bool branch_taken_0x307b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x307B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B68u;
        // 0x307b6c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307b68) {
            ctx->pc = 0x307A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307a20;
        }
    }
    ctx->pc = 0x307B70u;
label_307b70:
    // 0x307b70: 0x5660ffa7  bnel        $s3, $zero, . + 4 + (-0x59 << 2)
label_307b74:
    if (ctx->pc == 0x307B74u) {
        ctx->pc = 0x307B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B70u;
        // 0x307b74: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307B78u;
        goto label_307b78;
    }
    ctx->pc = 0x307B70u;
    {
        const bool branch_taken_0x307b70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x307b70) {
            ctx->pc = 0x307B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307B70u;
            // 0x307b74: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307a10;
        }
    }
    ctx->pc = 0x307B78u;
label_307b78:
    // 0x307b78: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x307b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_307b7c:
    // 0x307b7c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x307b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_307b80:
    // 0x307b80: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x307b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_307b84:
    // 0x307b84: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x307b84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_307b88:
    // 0x307b88: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x307b88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_307b8c:
    // 0x307b8c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x307b8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_307b90:
    // 0x307b90: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x307b90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_307b94:
    // 0x307b94: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x307b94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307b98:
    // 0x307b98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x307b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_307b9c:
    // 0x307b9c: 0x3e00008  jr          $ra
label_307ba0:
    if (ctx->pc == 0x307BA0u) {
        ctx->pc = 0x307BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B9Cu;
        // 0x307ba0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307BA4u;
        goto label_307ba4;
    }
    ctx->pc = 0x307B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307B9Cu;
        // 0x307ba0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307BA4u;
label_307ba4:
    // 0x307ba4: 0x0  nop
    ctx->pc = 0x307ba4u;
    // NOP
}
