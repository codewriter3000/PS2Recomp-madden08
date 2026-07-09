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

// Function: FUN_00459a68
// Address: 0x459a68 - 0x459bd0
void FUN_00459a68_0x459a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459a68_0x459a68");
#endif

    switch (ctx->pc) {
        case 0x459a68u: goto label_459a68;
        case 0x459a6cu: goto label_459a6c;
        case 0x459a70u: goto label_459a70;
        case 0x459a74u: goto label_459a74;
        case 0x459a78u: goto label_459a78;
        case 0x459a7cu: goto label_459a7c;
        case 0x459a80u: goto label_459a80;
        case 0x459a84u: goto label_459a84;
        case 0x459a88u: goto label_459a88;
        case 0x459a8cu: goto label_459a8c;
        case 0x459a90u: goto label_459a90;
        case 0x459a94u: goto label_459a94;
        case 0x459a98u: goto label_459a98;
        case 0x459a9cu: goto label_459a9c;
        case 0x459aa0u: goto label_459aa0;
        case 0x459aa4u: goto label_459aa4;
        case 0x459aa8u: goto label_459aa8;
        case 0x459aacu: goto label_459aac;
        case 0x459ab0u: goto label_459ab0;
        case 0x459ab4u: goto label_459ab4;
        case 0x459ab8u: goto label_459ab8;
        case 0x459abcu: goto label_459abc;
        case 0x459ac0u: goto label_459ac0;
        case 0x459ac4u: goto label_459ac4;
        case 0x459ac8u: goto label_459ac8;
        case 0x459accu: goto label_459acc;
        case 0x459ad0u: goto label_459ad0;
        case 0x459ad4u: goto label_459ad4;
        case 0x459ad8u: goto label_459ad8;
        case 0x459adcu: goto label_459adc;
        case 0x459ae0u: goto label_459ae0;
        case 0x459ae4u: goto label_459ae4;
        case 0x459ae8u: goto label_459ae8;
        case 0x459aecu: goto label_459aec;
        case 0x459af0u: goto label_459af0;
        case 0x459af4u: goto label_459af4;
        case 0x459af8u: goto label_459af8;
        case 0x459afcu: goto label_459afc;
        case 0x459b00u: goto label_459b00;
        case 0x459b04u: goto label_459b04;
        case 0x459b08u: goto label_459b08;
        case 0x459b0cu: goto label_459b0c;
        case 0x459b10u: goto label_459b10;
        case 0x459b14u: goto label_459b14;
        case 0x459b18u: goto label_459b18;
        case 0x459b1cu: goto label_459b1c;
        case 0x459b20u: goto label_459b20;
        case 0x459b24u: goto label_459b24;
        case 0x459b28u: goto label_459b28;
        case 0x459b2cu: goto label_459b2c;
        case 0x459b30u: goto label_459b30;
        case 0x459b34u: goto label_459b34;
        case 0x459b38u: goto label_459b38;
        case 0x459b3cu: goto label_459b3c;
        case 0x459b40u: goto label_459b40;
        case 0x459b44u: goto label_459b44;
        case 0x459b48u: goto label_459b48;
        case 0x459b4cu: goto label_459b4c;
        case 0x459b50u: goto label_459b50;
        case 0x459b54u: goto label_459b54;
        case 0x459b58u: goto label_459b58;
        case 0x459b5cu: goto label_459b5c;
        case 0x459b60u: goto label_459b60;
        case 0x459b64u: goto label_459b64;
        case 0x459b68u: goto label_459b68;
        case 0x459b6cu: goto label_459b6c;
        case 0x459b70u: goto label_459b70;
        case 0x459b74u: goto label_459b74;
        case 0x459b78u: goto label_459b78;
        case 0x459b7cu: goto label_459b7c;
        case 0x459b80u: goto label_459b80;
        case 0x459b84u: goto label_459b84;
        case 0x459b88u: goto label_459b88;
        case 0x459b8cu: goto label_459b8c;
        case 0x459b90u: goto label_459b90;
        case 0x459b94u: goto label_459b94;
        case 0x459b98u: goto label_459b98;
        case 0x459b9cu: goto label_459b9c;
        case 0x459ba0u: goto label_459ba0;
        case 0x459ba4u: goto label_459ba4;
        case 0x459ba8u: goto label_459ba8;
        case 0x459bacu: goto label_459bac;
        case 0x459bb0u: goto label_459bb0;
        case 0x459bb4u: goto label_459bb4;
        case 0x459bb8u: goto label_459bb8;
        case 0x459bbcu: goto label_459bbc;
        case 0x459bc0u: goto label_459bc0;
        case 0x459bc4u: goto label_459bc4;
        case 0x459bc8u: goto label_459bc8;
        case 0x459bccu: goto label_459bcc;
        default: break;
    }

    ctx->pc = 0x459a68u;

label_459a68:
    // 0x459a68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x459a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_459a6c:
    // 0x459a6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x459a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_459a70:
    // 0x459a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x459a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_459a74:
    // 0x459a74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459a78:
    // 0x459a78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x459a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_459a7c:
    // 0x459a7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x459a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_459a80:
    // 0x459a80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x459a80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_459a84:
    // 0x459a84: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x459a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_459a88:
    // 0x459a88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x459a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_459a8c:
    // 0x459a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459a90:
    // 0x459a90: 0xc0f8b6e  jal         func_3E2DB8
label_459a94:
    if (ctx->pc == 0x459A94u) {
        ctx->pc = 0x459A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459A90u;
        // 0x459a94: 0x8e840080  lw          $a0, 0x80($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459A98u;
        goto label_459a98;
    }
    ctx->pc = 0x459A90u;
    SET_GPR_U32(ctx, 31, 0x459A98u);
    ctx->pc = 0x459A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459A90u;
    // 0x459a94: 0x8e840080  lw          $a0, 0x80($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x459A90u, 0x459A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459A98u;
label_459a98:
    // 0x459a98: 0x240300bc  addiu       $v1, $zero, 0xBC
    ctx->pc = 0x459a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_459a9c:
    // 0x459a9c: 0x8e850094  lw          $a1, 0x94($s4)
    ctx->pc = 0x459a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 148)));
label_459aa0:
    // 0x459aa0: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x459aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_459aa4:
    // 0x459aa4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x459aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_459aa8:
    // 0x459aa8: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
label_459aac:
    if (ctx->pc == 0x459AACu) {
        ctx->pc = 0x459AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AA8u;
        // 0x459aac: 0x26130058  addiu       $s3, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459AB0u;
        goto label_459ab0;
    }
    ctx->pc = 0x459AA8u;
    {
        const bool branch_taken_0x459aa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x459AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AA8u;
        // 0x459aac: 0x26130058  addiu       $s3, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459aa8) {
            ctx->pc = 0x459AFCu;
            goto label_459afc;
        }
    }
    ctx->pc = 0x459AB0u;
label_459ab0:
    // 0x459ab0: 0xc115ad6  jal         func_456B58
label_459ab4:
    if (ctx->pc == 0x459AB4u) {
        ctx->pc = 0x459AB8u;
        goto label_459ab8;
    }
    ctx->pc = 0x459AB0u;
    SET_GPR_U32(ctx, 31, 0x459AB8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x459AB0u, 0x459AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459AB8u;
label_459ab8:
    // 0x459ab8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x459ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_459abc:
    // 0x459abc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x459abcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_459ac0:
    // 0x459ac0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x459ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_459ac4:
    // 0x459ac4: 0xa0f809  jalr        $a1
label_459ac8:
    if (ctx->pc == 0x459AC8u) {
        ctx->pc = 0x459AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AC4u;
        // 0x459ac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459ACCu;
        goto label_459acc;
    }
    ctx->pc = 0x459AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x459ACCu);
        ctx->pc = 0x459AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AC4u;
        // 0x459ac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459AC4u, 0x459ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459ACCu;
label_459acc:
    // 0x459acc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x459accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_459ad0:
    // 0x459ad0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x459ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_459ad4:
    // 0x459ad4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x459ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_459ad8:
    // 0x459ad8: 0xa0f809  jalr        $a1
label_459adc:
    if (ctx->pc == 0x459ADCu) {
        ctx->pc = 0x459ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AD8u;
        // 0x459adc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459AE0u;
        goto label_459ae0;
    }
    ctx->pc = 0x459AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x459AE0u);
        ctx->pc = 0x459ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AD8u;
        // 0x459adc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459AD8u, 0x459AE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459AE0u;
label_459ae0:
    // 0x459ae0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x459ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_459ae4:
    // 0x459ae4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x459ae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_459ae8:
    // 0x459ae8: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x459ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_459aec:
    // 0x459aec: 0xa0f809  jalr        $a1
label_459af0:
    if (ctx->pc == 0x459AF0u) {
        ctx->pc = 0x459AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AECu;
        // 0x459af0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459AF4u;
        goto label_459af4;
    }
    ctx->pc = 0x459AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x459AF4u);
        ctx->pc = 0x459AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AECu;
        // 0x459af0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459AECu, 0x459AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459AF4u;
label_459af4:
    // 0x459af4: 0x10000007  b           . + 4 + (0x7 << 2)
label_459af8:
    if (ctx->pc == 0x459AF8u) {
        ctx->pc = 0x459AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AF4u;
        // 0x459af8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459AFCu;
        goto label_459afc;
    }
    ctx->pc = 0x459AF4u;
    {
        const bool branch_taken_0x459af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459AF4u;
        // 0x459af8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459af4) {
            ctx->pc = 0x459B14u;
            goto label_459b14;
        }
    }
    ctx->pc = 0x459AFCu;
label_459afc:
    // 0x459afc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x459afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_459b00:
    // 0x459b00: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x459b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_459b04:
    // 0x459b04: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x459b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_459b08:
    // 0x459b08: 0x40f809  jalr        $v0
label_459b0c:
    if (ctx->pc == 0x459B0Cu) {
        ctx->pc = 0x459B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B08u;
        // 0x459b0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B10u;
        goto label_459b10;
    }
    ctx->pc = 0x459B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459B10u);
        ctx->pc = 0x459B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B08u;
        // 0x459b0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459B08u, 0x459B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459B10u;
label_459b10:
    // 0x459b10: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x459b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_459b14:
    // 0x459b14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x459b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459b18:
    // 0x459b18: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x459b18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_459b1c:
    // 0x459b1c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
label_459b20:
    if (ctx->pc == 0x459B20u) {
        ctx->pc = 0x459B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B1Cu;
        // 0x459b20: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B24u;
        goto label_459b24;
    }
    ctx->pc = 0x459B1Cu;
    {
        const bool branch_taken_0x459b1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x459B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B1Cu;
        // 0x459b20: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459b1c) {
            ctx->pc = 0x459BA8u;
            goto label_459ba8;
        }
    }
    ctx->pc = 0x459B24u;
label_459b24:
    // 0x459b24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x459b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_459b28:
    // 0x459b28: 0xc116efa  jal         func_45BBE8
label_459b2c:
    if (ctx->pc == 0x459B2Cu) {
        ctx->pc = 0x459B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B28u;
        // 0x459b2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B30u;
        goto label_459b30;
    }
    ctx->pc = 0x459B28u;
    SET_GPR_U32(ctx, 31, 0x459B30u);
    ctx->pc = 0x459B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459B28u;
    // 0x459b2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x459B28u, 0x459B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459B30u;
label_459b30:
    // 0x459b30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x459b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459b34:
    // 0x459b34: 0x8e820094  lw          $v0, 0x94($s4)
    ctx->pc = 0x459b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 148)));
label_459b38:
    // 0x459b38: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_459b3c:
    if (ctx->pc == 0x459B3Cu) {
        ctx->pc = 0x459B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B38u;
        // 0x459b3c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B40u;
        goto label_459b40;
    }
    ctx->pc = 0x459B38u;
    {
        const bool branch_taken_0x459b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B38u;
        // 0x459b3c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459b38) {
            ctx->pc = 0x459B78u;
            goto label_459b78;
        }
    }
    ctx->pc = 0x459B40u;
label_459b40:
    // 0x459b40: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x459b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_459b44:
    // 0x459b44: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x459b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_459b48:
    // 0x459b48: 0x40f809  jalr        $v0
label_459b4c:
    if (ctx->pc == 0x459B4Cu) {
        ctx->pc = 0x459B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B48u;
        // 0x459b4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B50u;
        goto label_459b50;
    }
    ctx->pc = 0x459B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459B50u);
        ctx->pc = 0x459B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B48u;
        // 0x459b4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459B48u, 0x459B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459B50u;
label_459b50:
    // 0x459b50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x459b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_459b54:
    // 0x459b54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x459b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459b58:
    // 0x459b58: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x459b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_459b5c:
    // 0x459b5c: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x459b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_459b60:
    // 0x459b60: 0xc0f809  jalr        $a2
label_459b64:
    if (ctx->pc == 0x459B64u) {
        ctx->pc = 0x459B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B60u;
        // 0x459b64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B68u;
        goto label_459b68;
    }
    ctx->pc = 0x459B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x459B68u);
        ctx->pc = 0x459B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B60u;
        // 0x459b64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459B60u, 0x459B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459B68u;
label_459b68:
    // 0x459b68: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_459b6c:
    if (ctx->pc == 0x459B6Cu) {
        ctx->pc = 0x459B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B68u;
        // 0x459b6c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B70u;
        goto label_459b70;
    }
    ctx->pc = 0x459B68u;
    {
        const bool branch_taken_0x459b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x459B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B68u;
        // 0x459b6c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459b68) {
            ctx->pc = 0x459B9Cu;
            goto label_459b9c;
        }
    }
    ctx->pc = 0x459B70u;
label_459b70:
    // 0x459b70: 0x1000000e  b           . + 4 + (0xE << 2)
label_459b74:
    if (ctx->pc == 0x459B74u) {
        ctx->pc = 0x459B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B70u;
        // 0x459b74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B78u;
        goto label_459b78;
    }
    ctx->pc = 0x459B70u;
    {
        const bool branch_taken_0x459b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B70u;
        // 0x459b74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459b70) {
            ctx->pc = 0x459BACu;
            goto label_459bac;
        }
    }
    ctx->pc = 0x459B78u;
label_459b78:
    // 0x459b78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x459b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_459b7c:
    // 0x459b7c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x459b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_459b80:
    // 0x459b80: 0x40f809  jalr        $v0
label_459b84:
    if (ctx->pc == 0x459B84u) {
        ctx->pc = 0x459B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B80u;
        // 0x459b84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B88u;
        goto label_459b88;
    }
    ctx->pc = 0x459B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x459B88u);
        ctx->pc = 0x459B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B80u;
        // 0x459b84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459B80u, 0x459B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459B88u;
label_459b88:
    // 0x459b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x459b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459b8c:
    // 0x459b8c: 0xc115c8c  jal         func_457230
label_459b90:
    if (ctx->pc == 0x459B90u) {
        ctx->pc = 0x459B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B8Cu;
        // 0x459b90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B94u;
        goto label_459b94;
    }
    ctx->pc = 0x459B8Cu;
    SET_GPR_U32(ctx, 31, 0x459B94u);
    ctx->pc = 0x459B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459B8Cu;
    // 0x459b90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x459B8Cu, 0x459B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459B94u;
label_459b94:
    // 0x459b94: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_459b98:
    if (ctx->pc == 0x459B98u) {
        ctx->pc = 0x459B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B94u;
        // 0x459b98: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459B9Cu;
        goto label_459b9c;
    }
    ctx->pc = 0x459B94u;
    {
        const bool branch_taken_0x459b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459B94u;
        // 0x459b98: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459b94) {
            ctx->pc = 0x459B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459b70;
        }
    }
    ctx->pc = 0x459B9Cu;
label_459b9c:
    // 0x459b9c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x459b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_459ba0:
    // 0x459ba0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_459ba4:
    if (ctx->pc == 0x459BA4u) {
        ctx->pc = 0x459BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459BA0u;
        // 0x459ba4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459BA8u;
        goto label_459ba8;
    }
    ctx->pc = 0x459BA0u;
    {
        const bool branch_taken_0x459ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459BA0u;
        // 0x459ba4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459ba0) {
            ctx->pc = 0x459B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459b28;
        }
    }
    ctx->pc = 0x459BA8u;
label_459ba8:
    // 0x459ba8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x459ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459bac:
    // 0x459bac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x459bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_459bb0:
    // 0x459bb0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x459bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_459bb4:
    // 0x459bb4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x459bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_459bb8:
    // 0x459bb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x459bb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459bbc:
    // 0x459bbc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x459bbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459bc0:
    // 0x459bc0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x459bc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459bc4:
    // 0x459bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459bc8:
    // 0x459bc8: 0x3e00008  jr          $ra
label_459bcc:
    if (ctx->pc == 0x459BCCu) {
        ctx->pc = 0x459BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459BC8u;
        // 0x459bcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459BD0u;
        goto label_fallthrough_0x459bc8;
    }
    ctx->pc = 0x459BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459BC8u;
        // 0x459bcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x459bc8:
    ctx->pc = 0x459BD0u;
}
