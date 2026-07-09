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

// Function: FUN_002e1a40
// Address: 0x2e1a40 - 0x2e1bd4
void FUN_002e1a40_0x2e1a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e1a40_0x2e1a40");
#endif

    switch (ctx->pc) {
        case 0x2e1a40u: goto label_2e1a40;
        case 0x2e1a44u: goto label_2e1a44;
        case 0x2e1a48u: goto label_2e1a48;
        case 0x2e1a4cu: goto label_2e1a4c;
        case 0x2e1a50u: goto label_2e1a50;
        case 0x2e1a54u: goto label_2e1a54;
        case 0x2e1a58u: goto label_2e1a58;
        case 0x2e1a5cu: goto label_2e1a5c;
        case 0x2e1a60u: goto label_2e1a60;
        case 0x2e1a64u: goto label_2e1a64;
        case 0x2e1a68u: goto label_2e1a68;
        case 0x2e1a6cu: goto label_2e1a6c;
        case 0x2e1a70u: goto label_2e1a70;
        case 0x2e1a74u: goto label_2e1a74;
        case 0x2e1a78u: goto label_2e1a78;
        case 0x2e1a7cu: goto label_2e1a7c;
        case 0x2e1a80u: goto label_2e1a80;
        case 0x2e1a84u: goto label_2e1a84;
        case 0x2e1a88u: goto label_2e1a88;
        case 0x2e1a8cu: goto label_2e1a8c;
        case 0x2e1a90u: goto label_2e1a90;
        case 0x2e1a94u: goto label_2e1a94;
        case 0x2e1a98u: goto label_2e1a98;
        case 0x2e1a9cu: goto label_2e1a9c;
        case 0x2e1aa0u: goto label_2e1aa0;
        case 0x2e1aa4u: goto label_2e1aa4;
        case 0x2e1aa8u: goto label_2e1aa8;
        case 0x2e1aacu: goto label_2e1aac;
        case 0x2e1ab0u: goto label_2e1ab0;
        case 0x2e1ab4u: goto label_2e1ab4;
        case 0x2e1ab8u: goto label_2e1ab8;
        case 0x2e1abcu: goto label_2e1abc;
        case 0x2e1ac0u: goto label_2e1ac0;
        case 0x2e1ac4u: goto label_2e1ac4;
        case 0x2e1ac8u: goto label_2e1ac8;
        case 0x2e1accu: goto label_2e1acc;
        case 0x2e1ad0u: goto label_2e1ad0;
        case 0x2e1ad4u: goto label_2e1ad4;
        case 0x2e1ad8u: goto label_2e1ad8;
        case 0x2e1adcu: goto label_2e1adc;
        case 0x2e1ae0u: goto label_2e1ae0;
        case 0x2e1ae4u: goto label_2e1ae4;
        case 0x2e1ae8u: goto label_2e1ae8;
        case 0x2e1aecu: goto label_2e1aec;
        case 0x2e1af0u: goto label_2e1af0;
        case 0x2e1af4u: goto label_2e1af4;
        case 0x2e1af8u: goto label_2e1af8;
        case 0x2e1afcu: goto label_2e1afc;
        case 0x2e1b00u: goto label_2e1b00;
        case 0x2e1b04u: goto label_2e1b04;
        case 0x2e1b08u: goto label_2e1b08;
        case 0x2e1b0cu: goto label_2e1b0c;
        case 0x2e1b10u: goto label_2e1b10;
        case 0x2e1b14u: goto label_2e1b14;
        case 0x2e1b18u: goto label_2e1b18;
        case 0x2e1b1cu: goto label_2e1b1c;
        case 0x2e1b20u: goto label_2e1b20;
        case 0x2e1b24u: goto label_2e1b24;
        case 0x2e1b28u: goto label_2e1b28;
        case 0x2e1b2cu: goto label_2e1b2c;
        case 0x2e1b30u: goto label_2e1b30;
        case 0x2e1b34u: goto label_2e1b34;
        case 0x2e1b38u: goto label_2e1b38;
        case 0x2e1b3cu: goto label_2e1b3c;
        case 0x2e1b40u: goto label_2e1b40;
        case 0x2e1b44u: goto label_2e1b44;
        case 0x2e1b48u: goto label_2e1b48;
        case 0x2e1b4cu: goto label_2e1b4c;
        case 0x2e1b50u: goto label_2e1b50;
        case 0x2e1b54u: goto label_2e1b54;
        case 0x2e1b58u: goto label_2e1b58;
        case 0x2e1b5cu: goto label_2e1b5c;
        case 0x2e1b60u: goto label_2e1b60;
        case 0x2e1b64u: goto label_2e1b64;
        case 0x2e1b68u: goto label_2e1b68;
        case 0x2e1b6cu: goto label_2e1b6c;
        case 0x2e1b70u: goto label_2e1b70;
        case 0x2e1b74u: goto label_2e1b74;
        case 0x2e1b78u: goto label_2e1b78;
        case 0x2e1b7cu: goto label_2e1b7c;
        case 0x2e1b80u: goto label_2e1b80;
        case 0x2e1b84u: goto label_2e1b84;
        case 0x2e1b88u: goto label_2e1b88;
        case 0x2e1b8cu: goto label_2e1b8c;
        case 0x2e1b90u: goto label_2e1b90;
        case 0x2e1b94u: goto label_2e1b94;
        case 0x2e1b98u: goto label_2e1b98;
        case 0x2e1b9cu: goto label_2e1b9c;
        case 0x2e1ba0u: goto label_2e1ba0;
        case 0x2e1ba4u: goto label_2e1ba4;
        case 0x2e1ba8u: goto label_2e1ba8;
        case 0x2e1bacu: goto label_2e1bac;
        case 0x2e1bb0u: goto label_2e1bb0;
        case 0x2e1bb4u: goto label_2e1bb4;
        case 0x2e1bb8u: goto label_2e1bb8;
        case 0x2e1bbcu: goto label_2e1bbc;
        case 0x2e1bc0u: goto label_2e1bc0;
        case 0x2e1bc4u: goto label_2e1bc4;
        case 0x2e1bc8u: goto label_2e1bc8;
        case 0x2e1bccu: goto label_2e1bcc;
        case 0x2e1bd0u: goto label_2e1bd0;
        default: break;
    }

    ctx->pc = 0x2e1a40u;

label_2e1a40:
    // 0x2e1a40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e1a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e1a44:
    // 0x2e1a44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e1a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e1a48:
    // 0x2e1a48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e1a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e1a4c:
    // 0x2e1a4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e1a4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e1a50:
    // 0x2e1a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e1a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e1a54:
    // 0x2e1a54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e1a58:
    // 0x2e1a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e1a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e1a5c:
    // 0x2e1a5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1a60:
    // 0x2e1a60: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1a64:
    // 0x2e1a64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1a68:
    // 0x2e1a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1a6c:
    // 0x2e1a6c: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2e1a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1a70:
    // 0x2e1a70: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e1a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e1a74:
    // 0x2e1a74: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e1a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e1a78:
    // 0x2e1a78: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_2e1a7c:
    if (ctx->pc == 0x2E1A7Cu) {
        ctx->pc = 0x2E1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A78u;
        // 0x2e1a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A80u;
        goto label_2e1a80;
    }
    ctx->pc = 0x2E1A78u;
    {
        const bool branch_taken_0x2e1a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A78u;
        // 0x2e1a7c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1a78) {
            ctx->pc = 0x2E1AA8u;
            goto label_2e1aa8;
        }
    }
    ctx->pc = 0x2E1A80u;
label_2e1a80:
    // 0x2e1a80: 0xc0c4930  jal         func_3124C0
label_2e1a84:
    if (ctx->pc == 0x2E1A84u) {
        ctx->pc = 0x2E1A88u;
        goto label_2e1a88;
    }
    ctx->pc = 0x2E1A80u;
    SET_GPR_U32(ctx, 31, 0x2E1A88u);
    ctx->pc = 0x3124C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3124C0u, 0x2E1A80u, 0x2E1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A88u;
label_2e1a88:
    // 0x2e1a88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1a8c:
    // 0x2e1a8c: 0xc0c5b7a  jal         func_316DE8
label_2e1a90:
    if (ctx->pc == 0x2E1A90u) {
        ctx->pc = 0x2E1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A8Cu;
        // 0x2e1a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A94u;
        goto label_2e1a94;
    }
    ctx->pc = 0x2E1A8Cu;
    SET_GPR_U32(ctx, 31, 0x2E1A94u);
    ctx->pc = 0x2E1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1A8Cu;
    // 0x2e1a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E1A8Cu, 0x2E1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A94u;
label_2e1a94:
    // 0x2e1a94: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x2e1a94u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_2e1a98:
    // 0x2e1a98: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_2e1a9c:
    if (ctx->pc == 0x2E1A9Cu) {
        ctx->pc = 0x2E1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A98u;
        // 0x2e1a9c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AA0u;
        goto label_2e1aa0;
    }
    ctx->pc = 0x2E1A98u;
    {
        const bool branch_taken_0x2e1a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a98) {
            ctx->pc = 0x2E1A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1A98u;
            // 0x2e1a9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1AA0u;
            goto label_2e1aa0;
        }
    }
    ctx->pc = 0x2E1AA0u;
label_2e1aa0:
    // 0x2e1aa0: 0x1810  mfhi        $v1
    ctx->pc = 0x2e1aa0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2e1aa4:
    // 0x2e1aa4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2e1aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2e1aa8:
    // 0x2e1aa8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e1aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e1aac:
    // 0x2e1aac: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e1aacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e1ab0:
    // 0x2e1ab0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e1ab4:
    if (ctx->pc == 0x2E1AB4u) {
        ctx->pc = 0x2E1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AB0u;
        // 0x2e1ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AB8u;
        goto label_2e1ab8;
    }
    ctx->pc = 0x2E1AB0u;
    {
        const bool branch_taken_0x2e1ab0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AB0u;
        // 0x2e1ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1ab0) {
            ctx->pc = 0x2E1B1Cu;
            goto label_2e1b1c;
        }
    }
    ctx->pc = 0x2E1AB8u;
label_2e1ab8:
    // 0x2e1ab8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e1ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1abc:
    // 0x2e1abc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e1abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1ac0:
    // 0x2e1ac0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e1ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e1ac4:
    // 0x2e1ac4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e1ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e1ac8:
    // 0x2e1ac8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e1ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e1acc:
    // 0x2e1acc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e1accu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e1ad0:
    // 0x2e1ad0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e1ad4:
    // 0x2e1ad4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e1ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1ad8:
    // 0x2e1ad8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e1ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e1adc:
    // 0x2e1adc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e1adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e1ae0:
    // 0x2e1ae0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e1ae4:
    if (ctx->pc == 0x2E1AE4u) {
        ctx->pc = 0x2E1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AE0u;
        // 0x2e1ae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AE8u;
        goto label_2e1ae8;
    }
    ctx->pc = 0x2E1AE0u;
    {
        const bool branch_taken_0x2e1ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ae0) {
            ctx->pc = 0x2E1AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1AE0u;
            // 0x2e1ae4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1AFCu;
            goto label_2e1afc;
        }
    }
    ctx->pc = 0x2E1AE8u;
label_2e1ae8:
    // 0x2e1ae8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e1aec:
    // 0x2e1aec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e1aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e1af0:
    // 0x2e1af0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e1af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e1af4:
    // 0x2e1af4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e1af8:
    if (ctx->pc == 0x2E1AF8u) {
        ctx->pc = 0x2E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AF4u;
        // 0x2e1af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1AFCu;
        goto label_2e1afc;
    }
    ctx->pc = 0x2E1AF4u;
    {
        const bool branch_taken_0x2e1af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1AF4u;
        // 0x2e1af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1af4) {
            ctx->pc = 0x2E1B10u;
            goto label_2e1b10;
        }
    }
    ctx->pc = 0x2E1AFCu;
label_2e1afc:
    // 0x2e1afc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e1b00:
    // 0x2e1b00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e1b04:
    // 0x2e1b04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e1b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e1b08:
    // 0x2e1b08: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e1b0c:
    // 0x2e1b0c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e1b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e1b10:
    // 0x2e1b10: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e1b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e1b14:
    // 0x2e1b14: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e1b18:
    if (ctx->pc == 0x2E1B18u) {
        ctx->pc = 0x2E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B14u;
        // 0x2e1b18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B1Cu;
        goto label_2e1b1c;
    }
    ctx->pc = 0x2E1B14u;
    {
        const bool branch_taken_0x2e1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B14u;
        // 0x2e1b18: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b14) {
            ctx->pc = 0x2E1B50u;
            goto label_2e1b50;
        }
    }
    ctx->pc = 0x2E1B1Cu;
label_2e1b1c:
    // 0x2e1b1c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e1b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e1b20:
    // 0x2e1b20: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e1b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e1b24:
    // 0x2e1b24: 0x40f809  jalr        $v0
label_2e1b28:
    if (ctx->pc == 0x2E1B28u) {
        ctx->pc = 0x2E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B24u;
        // 0x2e1b28: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B2Cu;
        goto label_2e1b2c;
    }
    ctx->pc = 0x2E1B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E1B2Cu);
        ctx->pc = 0x2E1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B24u;
        // 0x2e1b28: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1B24u, 0x2E1B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1B2Cu;
label_2e1b2c:
    // 0x2e1b2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e1b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1b30:
    // 0x2e1b30: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e1b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e1b34:
    // 0x2e1b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e1b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e1b38:
    // 0x2e1b38: 0xc0ca318  jal         func_328C60
label_2e1b3c:
    if (ctx->pc == 0x2E1B3Cu) {
        ctx->pc = 0x2E1B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B38u;
        // 0x2e1b3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B40u;
        goto label_2e1b40;
    }
    ctx->pc = 0x2E1B38u;
    SET_GPR_U32(ctx, 31, 0x2E1B40u);
    ctx->pc = 0x2E1B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1B38u;
    // 0x2e1b3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E1B38u, 0x2E1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1B40u;
label_2e1b40:
    // 0x2e1b40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e1b44:
    // 0x2e1b44: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e1b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e1b48:
    // 0x2e1b48: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e1b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e1b4c:
    // 0x2e1b4c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e1b50:
    // 0x2e1b50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b54:
    // 0x2e1b54: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e1b58:
    if (ctx->pc == 0x2E1B58u) {
        ctx->pc = 0x2E1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B54u;
        // 0x2e1b58: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B5Cu;
        goto label_2e1b5c;
    }
    ctx->pc = 0x2E1B54u;
    {
        const bool branch_taken_0x2e1b54 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B54u;
        // 0x2e1b58: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1b54) {
            ctx->pc = 0x2E1B88u;
            goto label_2e1b88;
        }
    }
    ctx->pc = 0x2E1B5Cu;
label_2e1b5c:
    // 0x2e1b5c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e1b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1b60:
    // 0x2e1b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1b64:
    // 0x2e1b64: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e1b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1b68:
    // 0x2e1b68: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e1b6c:
    // 0x2e1b6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e1b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1b70:
    // 0x2e1b70: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1b74:
    // 0x2e1b74: 0xa0f809  jalr        $a1
label_2e1b78:
    if (ctx->pc == 0x2E1B78u) {
        ctx->pc = 0x2E1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B74u;
        // 0x2e1b78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1B7Cu;
        goto label_2e1b7c;
    }
    ctx->pc = 0x2E1B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E1B7Cu);
        ctx->pc = 0x2E1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1B74u;
        // 0x2e1b78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1B74u, 0x2E1B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1B7Cu;
label_2e1b7c:
    // 0x2e1b7c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b80:
    // 0x2e1b80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1b84:
    // 0x2e1b84: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e1b84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e1b88:
    // 0x2e1b88: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e1b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e1b8c:
    // 0x2e1b8c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e1b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e1b90:
    // 0x2e1b90: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e1b94:
    // 0x2e1b94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1b98:
    // 0x2e1b98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1b9c:
    // 0x2e1b9c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e1b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e1ba0:
    // 0x2e1ba0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e1ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e1ba4:
    // 0x2e1ba4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e1ba8:
    // 0x2e1ba8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e1ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e1bac:
    // 0x2e1bac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e1bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e1bb0:
    // 0x2e1bb0: 0x60f809  jalr        $v1
label_2e1bb4:
    if (ctx->pc == 0x2E1BB4u) {
        ctx->pc = 0x2E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BB0u;
        // 0x2e1bb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1BB8u;
        goto label_2e1bb8;
    }
    ctx->pc = 0x2E1BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1BB8u);
        ctx->pc = 0x2E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BB0u;
        // 0x2e1bb4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BB0u, 0x2E1BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1BB8u;
label_2e1bb8:
    // 0x2e1bb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e1bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e1bbc:
    // 0x2e1bbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e1bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e1bc0:
    // 0x2e1bc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e1bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e1bc4:
    // 0x2e1bc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e1bc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1bc8:
    // 0x2e1bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1bcc:
    // 0x2e1bcc: 0x3e00008  jr          $ra
label_2e1bd0:
    if (ctx->pc == 0x2E1BD0u) {
        ctx->pc = 0x2E1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BCCu;
        // 0x2e1bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1BD4u;
        goto label_fallthrough_0x2e1bcc;
    }
    ctx->pc = 0x2E1BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1BCCu;
        // 0x2e1bd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e1bcc:
    ctx->pc = 0x2E1BD4u;
}
