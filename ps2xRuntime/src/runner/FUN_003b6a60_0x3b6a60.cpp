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

// Function: FUN_003b6a60
// Address: 0x3b6a60 - 0x3b6d08
void FUN_003b6a60_0x3b6a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6a60_0x3b6a60");
#endif

    switch (ctx->pc) {
        case 0x3b6a60u: goto label_3b6a60;
        case 0x3b6a64u: goto label_3b6a64;
        case 0x3b6a68u: goto label_3b6a68;
        case 0x3b6a6cu: goto label_3b6a6c;
        case 0x3b6a70u: goto label_3b6a70;
        case 0x3b6a74u: goto label_3b6a74;
        case 0x3b6a78u: goto label_3b6a78;
        case 0x3b6a7cu: goto label_3b6a7c;
        case 0x3b6a80u: goto label_3b6a80;
        case 0x3b6a84u: goto label_3b6a84;
        case 0x3b6a88u: goto label_3b6a88;
        case 0x3b6a8cu: goto label_3b6a8c;
        case 0x3b6a90u: goto label_3b6a90;
        case 0x3b6a94u: goto label_3b6a94;
        case 0x3b6a98u: goto label_3b6a98;
        case 0x3b6a9cu: goto label_3b6a9c;
        case 0x3b6aa0u: goto label_3b6aa0;
        case 0x3b6aa4u: goto label_3b6aa4;
        case 0x3b6aa8u: goto label_3b6aa8;
        case 0x3b6aacu: goto label_3b6aac;
        case 0x3b6ab0u: goto label_3b6ab0;
        case 0x3b6ab4u: goto label_3b6ab4;
        case 0x3b6ab8u: goto label_3b6ab8;
        case 0x3b6abcu: goto label_3b6abc;
        case 0x3b6ac0u: goto label_3b6ac0;
        case 0x3b6ac4u: goto label_3b6ac4;
        case 0x3b6ac8u: goto label_3b6ac8;
        case 0x3b6accu: goto label_3b6acc;
        case 0x3b6ad0u: goto label_3b6ad0;
        case 0x3b6ad4u: goto label_3b6ad4;
        case 0x3b6ad8u: goto label_3b6ad8;
        case 0x3b6adcu: goto label_3b6adc;
        case 0x3b6ae0u: goto label_3b6ae0;
        case 0x3b6ae4u: goto label_3b6ae4;
        case 0x3b6ae8u: goto label_3b6ae8;
        case 0x3b6aecu: goto label_3b6aec;
        case 0x3b6af0u: goto label_3b6af0;
        case 0x3b6af4u: goto label_3b6af4;
        case 0x3b6af8u: goto label_3b6af8;
        case 0x3b6afcu: goto label_3b6afc;
        case 0x3b6b00u: goto label_3b6b00;
        case 0x3b6b04u: goto label_3b6b04;
        case 0x3b6b08u: goto label_3b6b08;
        case 0x3b6b0cu: goto label_3b6b0c;
        case 0x3b6b10u: goto label_3b6b10;
        case 0x3b6b14u: goto label_3b6b14;
        case 0x3b6b18u: goto label_3b6b18;
        case 0x3b6b1cu: goto label_3b6b1c;
        case 0x3b6b20u: goto label_3b6b20;
        case 0x3b6b24u: goto label_3b6b24;
        case 0x3b6b28u: goto label_3b6b28;
        case 0x3b6b2cu: goto label_3b6b2c;
        case 0x3b6b30u: goto label_3b6b30;
        case 0x3b6b34u: goto label_3b6b34;
        case 0x3b6b38u: goto label_3b6b38;
        case 0x3b6b3cu: goto label_3b6b3c;
        case 0x3b6b40u: goto label_3b6b40;
        case 0x3b6b44u: goto label_3b6b44;
        case 0x3b6b48u: goto label_3b6b48;
        case 0x3b6b4cu: goto label_3b6b4c;
        case 0x3b6b50u: goto label_3b6b50;
        case 0x3b6b54u: goto label_3b6b54;
        case 0x3b6b58u: goto label_3b6b58;
        case 0x3b6b5cu: goto label_3b6b5c;
        case 0x3b6b60u: goto label_3b6b60;
        case 0x3b6b64u: goto label_3b6b64;
        case 0x3b6b68u: goto label_3b6b68;
        case 0x3b6b6cu: goto label_3b6b6c;
        case 0x3b6b70u: goto label_3b6b70;
        case 0x3b6b74u: goto label_3b6b74;
        case 0x3b6b78u: goto label_3b6b78;
        case 0x3b6b7cu: goto label_3b6b7c;
        case 0x3b6b80u: goto label_3b6b80;
        case 0x3b6b84u: goto label_3b6b84;
        case 0x3b6b88u: goto label_3b6b88;
        case 0x3b6b8cu: goto label_3b6b8c;
        case 0x3b6b90u: goto label_3b6b90;
        case 0x3b6b94u: goto label_3b6b94;
        case 0x3b6b98u: goto label_3b6b98;
        case 0x3b6b9cu: goto label_3b6b9c;
        case 0x3b6ba0u: goto label_3b6ba0;
        case 0x3b6ba4u: goto label_3b6ba4;
        case 0x3b6ba8u: goto label_3b6ba8;
        case 0x3b6bacu: goto label_3b6bac;
        case 0x3b6bb0u: goto label_3b6bb0;
        case 0x3b6bb4u: goto label_3b6bb4;
        case 0x3b6bb8u: goto label_3b6bb8;
        case 0x3b6bbcu: goto label_3b6bbc;
        case 0x3b6bc0u: goto label_3b6bc0;
        case 0x3b6bc4u: goto label_3b6bc4;
        case 0x3b6bc8u: goto label_3b6bc8;
        case 0x3b6bccu: goto label_3b6bcc;
        case 0x3b6bd0u: goto label_3b6bd0;
        case 0x3b6bd4u: goto label_3b6bd4;
        case 0x3b6bd8u: goto label_3b6bd8;
        case 0x3b6bdcu: goto label_3b6bdc;
        case 0x3b6be0u: goto label_3b6be0;
        case 0x3b6be4u: goto label_3b6be4;
        case 0x3b6be8u: goto label_3b6be8;
        case 0x3b6becu: goto label_3b6bec;
        case 0x3b6bf0u: goto label_3b6bf0;
        case 0x3b6bf4u: goto label_3b6bf4;
        case 0x3b6bf8u: goto label_3b6bf8;
        case 0x3b6bfcu: goto label_3b6bfc;
        case 0x3b6c00u: goto label_3b6c00;
        case 0x3b6c04u: goto label_3b6c04;
        case 0x3b6c08u: goto label_3b6c08;
        case 0x3b6c0cu: goto label_3b6c0c;
        case 0x3b6c10u: goto label_3b6c10;
        case 0x3b6c14u: goto label_3b6c14;
        case 0x3b6c18u: goto label_3b6c18;
        case 0x3b6c1cu: goto label_3b6c1c;
        case 0x3b6c20u: goto label_3b6c20;
        case 0x3b6c24u: goto label_3b6c24;
        case 0x3b6c28u: goto label_3b6c28;
        case 0x3b6c2cu: goto label_3b6c2c;
        case 0x3b6c30u: goto label_3b6c30;
        case 0x3b6c34u: goto label_3b6c34;
        case 0x3b6c38u: goto label_3b6c38;
        case 0x3b6c3cu: goto label_3b6c3c;
        case 0x3b6c40u: goto label_3b6c40;
        case 0x3b6c44u: goto label_3b6c44;
        case 0x3b6c48u: goto label_3b6c48;
        case 0x3b6c4cu: goto label_3b6c4c;
        case 0x3b6c50u: goto label_3b6c50;
        case 0x3b6c54u: goto label_3b6c54;
        case 0x3b6c58u: goto label_3b6c58;
        case 0x3b6c5cu: goto label_3b6c5c;
        case 0x3b6c60u: goto label_3b6c60;
        case 0x3b6c64u: goto label_3b6c64;
        case 0x3b6c68u: goto label_3b6c68;
        case 0x3b6c6cu: goto label_3b6c6c;
        case 0x3b6c70u: goto label_3b6c70;
        case 0x3b6c74u: goto label_3b6c74;
        case 0x3b6c78u: goto label_3b6c78;
        case 0x3b6c7cu: goto label_3b6c7c;
        case 0x3b6c80u: goto label_3b6c80;
        case 0x3b6c84u: goto label_3b6c84;
        case 0x3b6c88u: goto label_3b6c88;
        case 0x3b6c8cu: goto label_3b6c8c;
        case 0x3b6c90u: goto label_3b6c90;
        case 0x3b6c94u: goto label_3b6c94;
        case 0x3b6c98u: goto label_3b6c98;
        case 0x3b6c9cu: goto label_3b6c9c;
        case 0x3b6ca0u: goto label_3b6ca0;
        case 0x3b6ca4u: goto label_3b6ca4;
        case 0x3b6ca8u: goto label_3b6ca8;
        case 0x3b6cacu: goto label_3b6cac;
        case 0x3b6cb0u: goto label_3b6cb0;
        case 0x3b6cb4u: goto label_3b6cb4;
        case 0x3b6cb8u: goto label_3b6cb8;
        case 0x3b6cbcu: goto label_3b6cbc;
        case 0x3b6cc0u: goto label_3b6cc0;
        case 0x3b6cc4u: goto label_3b6cc4;
        case 0x3b6cc8u: goto label_3b6cc8;
        case 0x3b6cccu: goto label_3b6ccc;
        case 0x3b6cd0u: goto label_3b6cd0;
        case 0x3b6cd4u: goto label_3b6cd4;
        case 0x3b6cd8u: goto label_3b6cd8;
        case 0x3b6cdcu: goto label_3b6cdc;
        case 0x3b6ce0u: goto label_3b6ce0;
        case 0x3b6ce4u: goto label_3b6ce4;
        case 0x3b6ce8u: goto label_3b6ce8;
        case 0x3b6cecu: goto label_3b6cec;
        case 0x3b6cf0u: goto label_3b6cf0;
        case 0x3b6cf4u: goto label_3b6cf4;
        case 0x3b6cf8u: goto label_3b6cf8;
        case 0x3b6cfcu: goto label_3b6cfc;
        case 0x3b6d00u: goto label_3b6d00;
        case 0x3b6d04u: goto label_3b6d04;
        default: break;
    }

    ctx->pc = 0x3b6a60u;

label_3b6a60:
    // 0x3b6a60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3b6a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_3b6a64:
    // 0x3b6a64: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x3b6a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_3b6a68:
    // 0x3b6a68: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3b6a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_3b6a6c:
    // 0x3b6a6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3b6a6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a70:
    // 0x3b6a70: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3b6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_3b6a74:
    // 0x3b6a74: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3b6a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a78:
    // 0x3b6a78: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x3b6a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_3b6a7c:
    // 0x3b6a7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3b6a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6a80:
    // 0x3b6a80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3b6a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_3b6a84:
    // 0x3b6a84: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x3b6a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_3b6a88:
    // 0x3b6a88: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3b6a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_3b6a8c:
    // 0x3b6a8c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x3b6a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_3b6a90:
    // 0x3b6a90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3b6a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3b6a94:
    // 0x3b6a94: 0xae86009c  sw          $a2, 0x9C($s4)
    ctx->pc = 0x3b6a94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 156), GPR_U32(ctx, 6));
label_3b6a98:
    // 0x3b6a98: 0xc115ad6  jal         func_456B58
label_3b6a9c:
    if (ctx->pc == 0x3B6A9Cu) {
        ctx->pc = 0x3B6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6A98u;
        // 0x3b6a9c: 0xae850098  sw          $a1, 0x98($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6AA0u;
        goto label_3b6aa0;
    }
    ctx->pc = 0x3B6A98u;
    SET_GPR_U32(ctx, 31, 0x3B6AA0u);
    ctx->pc = 0x3B6A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6A98u;
    // 0x3b6a9c: 0xae850098  sw          $a1, 0x98($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B6A98u, 0x3B6AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6AA0u;
label_3b6aa0:
    // 0x3b6aa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b6aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b6aa4:
    // 0x3b6aa4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b6aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b6aa8:
    // 0x3b6aa8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b6aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b6aac:
    // 0x3b6aac: 0xa0f809  jalr        $a1
label_3b6ab0:
    if (ctx->pc == 0x3B6AB0u) {
        ctx->pc = 0x3B6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AACu;
        // 0x3b6ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6AB4u;
        goto label_3b6ab4;
    }
    ctx->pc = 0x3B6AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B6AB4u);
        ctx->pc = 0x3B6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AACu;
        // 0x3b6ab0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6AACu, 0x3B6AB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6AB4u;
label_3b6ab4:
    // 0x3b6ab4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6ab8:
    // 0x3b6ab8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b6ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6abc:
    // 0x3b6abc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b6abcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b6ac0:
    // 0x3b6ac0: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3b6ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b6ac4:
    // 0x3b6ac4: 0xc0f809  jalr        $a2
label_3b6ac8:
    if (ctx->pc == 0x3B6AC8u) {
        ctx->pc = 0x3B6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AC4u;
        // 0x3b6ac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6ACCu;
        goto label_3b6acc;
    }
    ctx->pc = 0x3B6AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6ACCu);
        ctx->pc = 0x3B6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AC4u;
        // 0x3b6ac8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6AC4u, 0x3B6ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6ACCu;
label_3b6acc:
    // 0x3b6acc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6ad0:
    // 0x3b6ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6ad4:
    // 0x3b6ad4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b6ad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b6ad8:
    // 0x3b6ad8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3b6ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b6adc:
    // 0x3b6adc: 0xc0f809  jalr        $a2
label_3b6ae0:
    if (ctx->pc == 0x3B6AE0u) {
        ctx->pc = 0x3B6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6ADCu;
        // 0x3b6ae0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6AE4u;
        goto label_3b6ae4;
    }
    ctx->pc = 0x3B6ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6AE4u);
        ctx->pc = 0x3B6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6ADCu;
        // 0x3b6ae0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6ADCu, 0x3B6AE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6AE4u;
label_3b6ae4:
    // 0x3b6ae4: 0xc117170  jal         func_45C5C0
label_3b6ae8:
    if (ctx->pc == 0x3B6AE8u) {
        ctx->pc = 0x3B6AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AE4u;
        // 0x3b6ae8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6AECu;
        goto label_3b6aec;
    }
    ctx->pc = 0x3B6AE4u;
    SET_GPR_U32(ctx, 31, 0x3B6AECu);
    ctx->pc = 0x3B6AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6AE4u;
    // 0x3b6ae8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6AE4u, 0x3B6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6AECu;
label_3b6aec:
    // 0x3b6aec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b6aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6af0:
    // 0x3b6af0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6af4:
    // 0x3b6af4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3b6af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_3b6af8:
    // 0x3b6af8: 0xc11600c  jal         func_458030
label_3b6afc:
    if (ctx->pc == 0x3B6AFCu) {
        ctx->pc = 0x3B6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6AF8u;
        // 0x3b6afc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B00u;
        goto label_3b6b00;
    }
    ctx->pc = 0x3B6AF8u;
    SET_GPR_U32(ctx, 31, 0x3B6B00u);
    ctx->pc = 0x3B6AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6AF8u;
    // 0x3b6afc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3B6AF8u, 0x3B6B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6B00u;
label_3b6b00:
    // 0x3b6b00: 0x8ed50014  lw          $s5, 0x14($s6)
    ctx->pc = 0x3b6b00u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3b6b04:
    // 0x3b6b04: 0x12a00027  beqz        $s5, . + 4 + (0x27 << 2)
label_3b6b08:
    if (ctx->pc == 0x3B6B08u) {
        ctx->pc = 0x3B6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B04u;
        // 0x3b6b08: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B0Cu;
        goto label_3b6b0c;
    }
    ctx->pc = 0x3B6B04u;
    {
        const bool branch_taken_0x3b6b04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B04u;
        // 0x3b6b08: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6b04) {
            ctx->pc = 0x3B6BA4u;
            goto label_3b6ba4;
        }
    }
    ctx->pc = 0x3B6B0Cu;
label_3b6b0c:
    // 0x3b6b0c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3b6b0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b6b10:
    // 0x3b6b10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b6b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b14:
    // 0x3b6b14: 0x0  nop
    ctx->pc = 0x3b6b14u;
    // NOP
label_3b6b18:
    // 0x3b6b18: 0xc116efa  jal         func_45BBE8
label_3b6b1c:
    if (ctx->pc == 0x3B6B1Cu) {
        ctx->pc = 0x3B6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B18u;
        // 0x3b6b1c: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B20u;
        goto label_3b6b20;
    }
    ctx->pc = 0x3B6B18u;
    SET_GPR_U32(ctx, 31, 0x3B6B20u);
    ctx->pc = 0x3B6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6B18u;
    // 0x3b6b1c: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B6B18u, 0x3B6B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6B20u;
label_3b6b20:
    // 0x3b6b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b24:
    // 0x3b6b24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6b28:
    // 0x3b6b28: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b6b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b6b2c:
    // 0x3b6b2c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b6b30:
    // 0x3b6b30: 0x40f809  jalr        $v0
label_3b6b34:
    if (ctx->pc == 0x3B6B34u) {
        ctx->pc = 0x3B6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B30u;
        // 0x3b6b34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B38u;
        goto label_3b6b38;
    }
    ctx->pc = 0x3B6B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6B38u);
        ctx->pc = 0x3B6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B30u;
        // 0x3b6b34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6B30u, 0x3B6B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6B38u;
label_3b6b38:
    // 0x3b6b38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b3c:
    // 0x3b6b3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b6b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b40:
    // 0x3b6b40: 0xc0edb42  jal         func_3B6D08
label_3b6b44:
    if (ctx->pc == 0x3B6B44u) {
        ctx->pc = 0x3B6B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B40u;
        // 0x3b6b44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B48u;
        goto label_3b6b48;
    }
    ctx->pc = 0x3B6B40u;
    SET_GPR_U32(ctx, 31, 0x3B6B48u);
    ctx->pc = 0x3B6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6B40u;
    // 0x3b6b44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6D08u, 0x3B6B40u, 0x3B6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6B48u;
label_3b6b48:
    // 0x3b6b48: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_3b6b4c:
    if (ctx->pc == 0x3B6B4Cu) {
        ctx->pc = 0x3B6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B48u;
        // 0x3b6b4c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B50u;
        goto label_3b6b50;
    }
    ctx->pc = 0x3B6B48u;
    {
        const bool branch_taken_0x3b6b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6b48) {
            ctx->pc = 0x3B6B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6B48u;
            // 0x3b6b4c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6B98u;
            goto label_3b6b98;
        }
    }
    ctx->pc = 0x3B6B50u;
label_3b6b50:
    // 0x3b6b50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6b54:
    // 0x3b6b54: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b6b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b6b58:
    // 0x3b6b58: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b6b5c:
    // 0x3b6b5c: 0x40f809  jalr        $v0
label_3b6b60:
    if (ctx->pc == 0x3B6B60u) {
        ctx->pc = 0x3B6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B5Cu;
        // 0x3b6b60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B64u;
        goto label_3b6b64;
    }
    ctx->pc = 0x3B6B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6B64u);
        ctx->pc = 0x3B6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B5Cu;
        // 0x3b6b60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6B5Cu, 0x3B6B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6B64u;
label_3b6b64:
    // 0x3b6b64: 0x5453000c  bnel        $v0, $s3, . + 4 + (0xC << 2)
label_3b6b68:
    if (ctx->pc == 0x3B6B68u) {
        ctx->pc = 0x3B6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B64u;
        // 0x3b6b68: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B6Cu;
        goto label_3b6b6c;
    }
    ctx->pc = 0x3B6B64u;
    {
        const bool branch_taken_0x3b6b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x3b6b64) {
            ctx->pc = 0x3B6B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6B64u;
            // 0x3b6b68: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6B98u;
            goto label_3b6b98;
        }
    }
    ctx->pc = 0x3B6B6Cu;
label_3b6b6c:
    // 0x3b6b6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6b70:
    // 0x3b6b70: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b6b70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b6b74:
    // 0x3b6b74: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b6b78:
    // 0x3b6b78: 0x40f809  jalr        $v0
label_3b6b7c:
    if (ctx->pc == 0x3B6B7Cu) {
        ctx->pc = 0x3B6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B78u;
        // 0x3b6b7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B80u;
        goto label_3b6b80;
    }
    ctx->pc = 0x3B6B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6B80u);
        ctx->pc = 0x3B6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B78u;
        // 0x3b6b7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6B78u, 0x3B6B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6B80u;
label_3b6b80:
    // 0x3b6b80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b6b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b84:
    // 0x3b6b84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b6b84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b88:
    // 0x3b6b88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6b8c:
    // 0x3b6b8c: 0xc1161a0  jal         func_458680
label_3b6b90:
    if (ctx->pc == 0x3B6B90u) {
        ctx->pc = 0x3B6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B8Cu;
        // 0x3b6b90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6B94u;
        goto label_3b6b94;
    }
    ctx->pc = 0x3B6B8Cu;
    SET_GPR_U32(ctx, 31, 0x3B6B94u);
    ctx->pc = 0x3B6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6B8Cu;
    // 0x3b6b90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B6B8Cu, 0x3B6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6B94u;
label_3b6b94:
    // 0x3b6b94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3b6b94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3b6b98:
    // 0x3b6b98: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x3b6b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3b6b9c:
    // 0x3b6b9c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
label_3b6ba0:
    if (ctx->pc == 0x3B6BA0u) {
        ctx->pc = 0x3B6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B9Cu;
        // 0x3b6ba0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BA4u;
        goto label_3b6ba4;
    }
    ctx->pc = 0x3B6B9Cu;
    {
        const bool branch_taken_0x3b6b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B6BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6B9Cu;
        // 0x3b6ba0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6b9c) {
            ctx->pc = 0x3B6B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b6b18;
        }
    }
    ctx->pc = 0x3B6BA4u;
label_3b6ba4:
    // 0x3b6ba4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6ba8:
    // 0x3b6ba8: 0xc11659a  jal         func_459668
label_3b6bac:
    if (ctx->pc == 0x3B6BACu) {
        ctx->pc = 0x3B6BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BA8u;
        // 0x3b6bac: 0x26900098  addiu       $s0, $s4, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BB0u;
        goto label_3b6bb0;
    }
    ctx->pc = 0x3B6BA8u;
    SET_GPR_U32(ctx, 31, 0x3B6BB0u);
    ctx->pc = 0x3B6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6BA8u;
    // 0x3b6bac: 0x26900098  addiu       $s0, $s4, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459668u, 0x3B6BA8u, 0x3B6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6BB0u;
label_3b6bb0:
    // 0x3b6bb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3b6bb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6bb4:
    // 0x3b6bb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b6bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6bb8:
    // 0x3b6bb8: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x3b6bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_3b6bbc:
    // 0x3b6bbc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b6bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6bc0:
    // 0x3b6bc0: 0xc11649c  jal         func_459270
label_3b6bc4:
    if (ctx->pc == 0x3B6BC4u) {
        ctx->pc = 0x3B6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BC0u;
        // 0x3b6bc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BC8u;
        goto label_3b6bc8;
    }
    ctx->pc = 0x3B6BC0u;
    SET_GPR_U32(ctx, 31, 0x3B6BC8u);
    ctx->pc = 0x3B6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6BC0u;
    // 0x3b6bc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459270u, 0x3B6BC0u, 0x3B6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6BC8u;
label_3b6bc8:
    // 0x3b6bc8: 0x52a0003f  beql        $s5, $zero, . + 4 + (0x3F << 2)
label_3b6bcc:
    if (ctx->pc == 0x3B6BCCu) {
        ctx->pc = 0x3B6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BC8u;
        // 0x3b6bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BD0u;
        goto label_3b6bd0;
    }
    ctx->pc = 0x3B6BC8u;
    {
        const bool branch_taken_0x3b6bc8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6bc8) {
            ctx->pc = 0x3B6BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6BC8u;
            // 0x3b6bcc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6CC8u;
            goto label_3b6cc8;
        }
    }
    ctx->pc = 0x3B6BD0u;
label_3b6bd0:
    // 0x3b6bd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3b6bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b6bd4:
    // 0x3b6bd4: 0x0  nop
    ctx->pc = 0x3b6bd4u;
    // NOP
label_3b6bd8:
    // 0x3b6bd8: 0xc116efa  jal         func_45BBE8
label_3b6bdc:
    if (ctx->pc == 0x3B6BDCu) {
        ctx->pc = 0x3B6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BD8u;
        // 0x3b6bdc: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BE0u;
        goto label_3b6be0;
    }
    ctx->pc = 0x3B6BD8u;
    SET_GPR_U32(ctx, 31, 0x3B6BE0u);
    ctx->pc = 0x3B6BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6BD8u;
    // 0x3b6bdc: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B6BD8u, 0x3B6BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6BE0u;
label_3b6be0:
    // 0x3b6be0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6be4:
    // 0x3b6be4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6be8:
    // 0x3b6be8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b6be8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b6bec:
    // 0x3b6bec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b6becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b6bf0:
    // 0x3b6bf0: 0x40f809  jalr        $v0
label_3b6bf4:
    if (ctx->pc == 0x3B6BF4u) {
        ctx->pc = 0x3B6BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BF0u;
        // 0x3b6bf4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6BF8u;
        goto label_3b6bf8;
    }
    ctx->pc = 0x3B6BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6BF8u);
        ctx->pc = 0x3B6BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6BF0u;
        // 0x3b6bf4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6BF0u, 0x3B6BF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6BF8u;
label_3b6bf8:
    // 0x3b6bf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b6bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6bfc:
    // 0x3b6bfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b6bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b6c00:
    // 0x3b6c00: 0xc0edb42  jal         func_3B6D08
label_3b6c04:
    if (ctx->pc == 0x3B6C04u) {
        ctx->pc = 0x3B6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C00u;
        // 0x3b6c04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C08u;
        goto label_3b6c08;
    }
    ctx->pc = 0x3B6C00u;
    SET_GPR_U32(ctx, 31, 0x3B6C08u);
    ctx->pc = 0x3B6C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6C00u;
    // 0x3b6c04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6D08u, 0x3B6C00u, 0x3B6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6C08u;
label_3b6c08:
    // 0x3b6c08: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
label_3b6c0c:
    if (ctx->pc == 0x3B6C0Cu) {
        ctx->pc = 0x3B6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C08u;
        // 0x3b6c0c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C10u;
        goto label_3b6c10;
    }
    ctx->pc = 0x3B6C08u;
    {
        const bool branch_taken_0x3b6c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6c08) {
            ctx->pc = 0x3B6C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6C08u;
            // 0x3b6c0c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6CB8u;
            goto label_3b6cb8;
        }
    }
    ctx->pc = 0x3B6C10u;
label_3b6c10:
    // 0x3b6c10: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6c14:
    // 0x3b6c14: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b6c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b6c18:
    // 0x3b6c18: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b6c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b6c1c:
    // 0x3b6c1c: 0x40f809  jalr        $v0
label_3b6c20:
    if (ctx->pc == 0x3B6C20u) {
        ctx->pc = 0x3B6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C1Cu;
        // 0x3b6c20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C24u;
        goto label_3b6c24;
    }
    ctx->pc = 0x3B6C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6C24u);
        ctx->pc = 0x3B6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C1Cu;
        // 0x3b6c20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6C1Cu, 0x3B6C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6C24u;
label_3b6c24:
    // 0x3b6c24: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6c28:
    // 0x3b6c28: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b6c28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b6c2c:
    // 0x3b6c2c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3b6c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b6c30:
    // 0x3b6c30: 0x40f809  jalr        $v0
label_3b6c34:
    if (ctx->pc == 0x3B6C34u) {
        ctx->pc = 0x3B6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C30u;
        // 0x3b6c34: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C38u;
        goto label_3b6c38;
    }
    ctx->pc = 0x3B6C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6C38u);
        ctx->pc = 0x3B6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C30u;
        // 0x3b6c34: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6C30u, 0x3B6C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6C38u;
label_3b6c38:
    // 0x3b6c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3b6c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b6c3c:
    // 0x3b6c3c: 0x5443001e  bnel        $v0, $v1, . + 4 + (0x1E << 2)
label_3b6c40:
    if (ctx->pc == 0x3B6C40u) {
        ctx->pc = 0x3B6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C3Cu;
        // 0x3b6c40: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C44u;
        goto label_3b6c44;
    }
    ctx->pc = 0x3B6C3Cu;
    {
        const bool branch_taken_0x3b6c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3b6c3c) {
            ctx->pc = 0x3B6C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6C3Cu;
            // 0x3b6c40: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B6CB8u;
            goto label_3b6cb8;
        }
    }
    ctx->pc = 0x3B6C44u;
label_3b6c44:
    // 0x3b6c44: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b6c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b6c48:
    // 0x3b6c48: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b6c48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b6c4c:
    // 0x3b6c4c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b6c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b6c50:
    // 0x3b6c50: 0x40f809  jalr        $v0
label_3b6c54:
    if (ctx->pc == 0x3B6C54u) {
        ctx->pc = 0x3B6C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C50u;
        // 0x3b6c54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C58u;
        goto label_3b6c58;
    }
    ctx->pc = 0x3B6C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6C58u);
        ctx->pc = 0x3B6C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C50u;
        // 0x3b6c54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6C50u, 0x3B6C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6C58u;
label_3b6c58:
    // 0x3b6c58: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x3b6c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b6c5c:
    // 0x3b6c5c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x3b6c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_3b6c60:
    // 0x3b6c60: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3b6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3b6c64:
    // 0x3b6c64: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x3b6c64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_3b6c68:
    // 0x3b6c68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b6c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b6c6c:
    // 0x3b6c6c: 0x708006  srlv        $s0, $s0, $v1
    ctx->pc = 0x3b6c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
label_3b6c70:
    // 0x3b6c70: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b6c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6c74:
    // 0x3b6c74: 0xc1160f0  jal         func_4583C0
label_3b6c78:
    if (ctx->pc == 0x3B6C78u) {
        ctx->pc = 0x3B6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C74u;
        // 0x3b6c78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C7Cu;
        goto label_3b6c7c;
    }
    ctx->pc = 0x3B6C74u;
    SET_GPR_U32(ctx, 31, 0x3B6C7Cu);
    ctx->pc = 0x3B6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6C74u;
    // 0x3b6c78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x3B6C74u, 0x3B6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6C7Cu;
label_3b6c7c:
    // 0x3b6c7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b6c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6c80:
    // 0x3b6c80: 0x14b00008  bne         $a1, $s0, . + 4 + (0x8 << 2)
label_3b6c84:
    if (ctx->pc == 0x3B6C84u) {
        ctx->pc = 0x3B6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C80u;
        // 0x3b6c84: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C88u;
        goto label_3b6c88;
    }
    ctx->pc = 0x3B6C80u;
    {
        const bool branch_taken_0x3b6c80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x3B6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C80u;
        // 0x3b6c84: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6c80) {
            ctx->pc = 0x3B6CA4u;
            goto label_3b6ca4;
        }
    }
    ctx->pc = 0x3B6C88u;
label_3b6c88:
    // 0x3b6c88: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3b6c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b6c8c:
    // 0x3b6c8c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b6c8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b6c90:
    // 0x3b6c90: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b6c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b6c94:
    // 0x3b6c94: 0x60f809  jalr        $v1
label_3b6c98:
    if (ctx->pc == 0x3B6C98u) {
        ctx->pc = 0x3B6C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C94u;
        // 0x3b6c98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6C9Cu;
        goto label_3b6c9c;
    }
    ctx->pc = 0x3B6C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6C9Cu);
        ctx->pc = 0x3B6C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C94u;
        // 0x3b6c98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6C94u, 0x3B6C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6C9Cu;
label_3b6c9c:
    // 0x3b6c9c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b6ca0:
    if (ctx->pc == 0x3B6CA0u) {
        ctx->pc = 0x3B6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C9Cu;
        // 0x3b6ca0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6CA4u;
        goto label_3b6ca4;
    }
    ctx->pc = 0x3B6C9Cu;
    {
        const bool branch_taken_0x3b6c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6C9Cu;
        // 0x3b6ca0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6c9c) {
            ctx->pc = 0x3B6CB8u;
            goto label_3b6cb8;
        }
    }
    ctx->pc = 0x3B6CA4u;
label_3b6ca4:
    // 0x3b6ca4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b6ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b6ca8:
    // 0x3b6ca8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b6ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b6cac:
    // 0x3b6cac: 0x60f809  jalr        $v1
label_3b6cb0:
    if (ctx->pc == 0x3B6CB0u) {
        ctx->pc = 0x3B6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CACu;
        // 0x3b6cb0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6CB4u;
        goto label_3b6cb4;
    }
    ctx->pc = 0x3B6CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6CB4u);
        ctx->pc = 0x3B6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CACu;
        // 0x3b6cb0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6CACu, 0x3B6CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6CB4u;
label_3b6cb4:
    // 0x3b6cb4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3b6cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3b6cb8:
    // 0x3b6cb8: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3b6cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3b6cbc:
    // 0x3b6cbc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
label_3b6cc0:
    if (ctx->pc == 0x3B6CC0u) {
        ctx->pc = 0x3B6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CBCu;
        // 0x3b6cc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6CC4u;
        goto label_3b6cc4;
    }
    ctx->pc = 0x3B6CBCu;
    {
        const bool branch_taken_0x3b6cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CBCu;
        // 0x3b6cc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6cbc) {
            ctx->pc = 0x3B6BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b6bd8;
        }
    }
    ctx->pc = 0x3B6CC4u;
label_3b6cc4:
    // 0x3b6cc4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3b6cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6cc8:
    // 0x3b6cc8: 0xc11608c  jal         func_458230
label_3b6ccc:
    if (ctx->pc == 0x3B6CCCu) {
        ctx->pc = 0x3B6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CC8u;
        // 0x3b6ccc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6CD0u;
        goto label_3b6cd0;
    }
    ctx->pc = 0x3B6CC8u;
    SET_GPR_U32(ctx, 31, 0x3B6CD0u);
    ctx->pc = 0x3B6CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6CC8u;
    // 0x3b6ccc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B6CC8u, 0x3B6CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6CD0u;
label_3b6cd0:
    // 0x3b6cd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3b6cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b6cd4:
    // 0x3b6cd4: 0xc11608c  jal         func_458230
label_3b6cd8:
    if (ctx->pc == 0x3B6CD8u) {
        ctx->pc = 0x3B6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6CD4u;
        // 0x3b6cd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6CDCu;
        goto label_3b6cdc;
    }
    ctx->pc = 0x3B6CD4u;
    SET_GPR_U32(ctx, 31, 0x3B6CDCu);
    ctx->pc = 0x3B6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6CD4u;
    // 0x3b6cd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B6CD4u, 0x3B6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6CDCu;
label_3b6cdc:
    // 0x3b6cdc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3b6cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b6ce0:
    // 0x3b6ce0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3b6ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b6ce4:
    // 0x3b6ce4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3b6ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b6ce8:
    // 0x3b6ce8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x3b6ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b6cec:
    // 0x3b6cec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x3b6cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b6cf0:
    // 0x3b6cf0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x3b6cf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b6cf4:
    // 0x3b6cf4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3b6cf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b6cf8:
    // 0x3b6cf8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x3b6cf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b6cfc:
    // 0x3b6cfc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3b6cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3b6d00:
    // 0x3b6d00: 0x3e00008  jr          $ra
label_3b6d04:
    if (ctx->pc == 0x3B6D04u) {
        ctx->pc = 0x3B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D00u;
        // 0x3b6d04: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6D08u;
        goto label_fallthrough_0x3b6d00;
    }
    ctx->pc = 0x3B6D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6D00u;
        // 0x3b6d04: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b6d00:
    ctx->pc = 0x3B6D08u;
}
