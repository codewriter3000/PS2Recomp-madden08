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

// Function: sub_003C4A20
// Address: 0x3c4a20 - 0x3c4bb0
void sub_003C4A20_0x3c4a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4A20_0x3c4a20");
#endif

    switch (ctx->pc) {
        case 0x3c4a20u: goto label_3c4a20;
        case 0x3c4a24u: goto label_3c4a24;
        case 0x3c4a28u: goto label_3c4a28;
        case 0x3c4a2cu: goto label_3c4a2c;
        case 0x3c4a30u: goto label_3c4a30;
        case 0x3c4a34u: goto label_3c4a34;
        case 0x3c4a38u: goto label_3c4a38;
        case 0x3c4a3cu: goto label_3c4a3c;
        case 0x3c4a40u: goto label_3c4a40;
        case 0x3c4a44u: goto label_3c4a44;
        case 0x3c4a48u: goto label_3c4a48;
        case 0x3c4a4cu: goto label_3c4a4c;
        case 0x3c4a50u: goto label_3c4a50;
        case 0x3c4a54u: goto label_3c4a54;
        case 0x3c4a58u: goto label_3c4a58;
        case 0x3c4a5cu: goto label_3c4a5c;
        case 0x3c4a60u: goto label_3c4a60;
        case 0x3c4a64u: goto label_3c4a64;
        case 0x3c4a68u: goto label_3c4a68;
        case 0x3c4a6cu: goto label_3c4a6c;
        case 0x3c4a70u: goto label_3c4a70;
        case 0x3c4a74u: goto label_3c4a74;
        case 0x3c4a78u: goto label_3c4a78;
        case 0x3c4a7cu: goto label_3c4a7c;
        case 0x3c4a80u: goto label_3c4a80;
        case 0x3c4a84u: goto label_3c4a84;
        case 0x3c4a88u: goto label_3c4a88;
        case 0x3c4a8cu: goto label_3c4a8c;
        case 0x3c4a90u: goto label_3c4a90;
        case 0x3c4a94u: goto label_3c4a94;
        case 0x3c4a98u: goto label_3c4a98;
        case 0x3c4a9cu: goto label_3c4a9c;
        case 0x3c4aa0u: goto label_3c4aa0;
        case 0x3c4aa4u: goto label_3c4aa4;
        case 0x3c4aa8u: goto label_3c4aa8;
        case 0x3c4aacu: goto label_3c4aac;
        case 0x3c4ab0u: goto label_3c4ab0;
        case 0x3c4ab4u: goto label_3c4ab4;
        case 0x3c4ab8u: goto label_3c4ab8;
        case 0x3c4abcu: goto label_3c4abc;
        case 0x3c4ac0u: goto label_3c4ac0;
        case 0x3c4ac4u: goto label_3c4ac4;
        case 0x3c4ac8u: goto label_3c4ac8;
        case 0x3c4accu: goto label_3c4acc;
        case 0x3c4ad0u: goto label_3c4ad0;
        case 0x3c4ad4u: goto label_3c4ad4;
        case 0x3c4ad8u: goto label_3c4ad8;
        case 0x3c4adcu: goto label_3c4adc;
        case 0x3c4ae0u: goto label_3c4ae0;
        case 0x3c4ae4u: goto label_3c4ae4;
        case 0x3c4ae8u: goto label_3c4ae8;
        case 0x3c4aecu: goto label_3c4aec;
        case 0x3c4af0u: goto label_3c4af0;
        case 0x3c4af4u: goto label_3c4af4;
        case 0x3c4af8u: goto label_3c4af8;
        case 0x3c4afcu: goto label_3c4afc;
        case 0x3c4b00u: goto label_3c4b00;
        case 0x3c4b04u: goto label_3c4b04;
        case 0x3c4b08u: goto label_3c4b08;
        case 0x3c4b0cu: goto label_3c4b0c;
        case 0x3c4b10u: goto label_3c4b10;
        case 0x3c4b14u: goto label_3c4b14;
        case 0x3c4b18u: goto label_3c4b18;
        case 0x3c4b1cu: goto label_3c4b1c;
        case 0x3c4b20u: goto label_3c4b20;
        case 0x3c4b24u: goto label_3c4b24;
        case 0x3c4b28u: goto label_3c4b28;
        case 0x3c4b2cu: goto label_3c4b2c;
        case 0x3c4b30u: goto label_3c4b30;
        case 0x3c4b34u: goto label_3c4b34;
        case 0x3c4b38u: goto label_3c4b38;
        case 0x3c4b3cu: goto label_3c4b3c;
        case 0x3c4b40u: goto label_3c4b40;
        case 0x3c4b44u: goto label_3c4b44;
        case 0x3c4b48u: goto label_3c4b48;
        case 0x3c4b4cu: goto label_3c4b4c;
        case 0x3c4b50u: goto label_3c4b50;
        case 0x3c4b54u: goto label_3c4b54;
        case 0x3c4b58u: goto label_3c4b58;
        case 0x3c4b5cu: goto label_3c4b5c;
        case 0x3c4b60u: goto label_3c4b60;
        case 0x3c4b64u: goto label_3c4b64;
        case 0x3c4b68u: goto label_3c4b68;
        case 0x3c4b6cu: goto label_3c4b6c;
        case 0x3c4b70u: goto label_3c4b70;
        case 0x3c4b74u: goto label_3c4b74;
        case 0x3c4b78u: goto label_3c4b78;
        case 0x3c4b7cu: goto label_3c4b7c;
        case 0x3c4b80u: goto label_3c4b80;
        case 0x3c4b84u: goto label_3c4b84;
        case 0x3c4b88u: goto label_3c4b88;
        case 0x3c4b8cu: goto label_3c4b8c;
        case 0x3c4b90u: goto label_3c4b90;
        case 0x3c4b94u: goto label_3c4b94;
        case 0x3c4b98u: goto label_3c4b98;
        case 0x3c4b9cu: goto label_3c4b9c;
        case 0x3c4ba0u: goto label_3c4ba0;
        case 0x3c4ba4u: goto label_3c4ba4;
        case 0x3c4ba8u: goto label_3c4ba8;
        case 0x3c4bacu: goto label_3c4bac;
        default: break;
    }

    ctx->pc = 0x3c4a20u;

label_3c4a20:
    // 0x3c4a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4a24:
    // 0x3c4a24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c4a28:
    // 0x3c4a28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4a2c:
    // 0x3c4a2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4a30:
    // 0x3c4a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4a34:
    // 0x3c4a34: 0xc0f0ae0  jal         func_3C2B80
label_3c4a38:
    if (ctx->pc == 0x3C4A38u) {
        ctx->pc = 0x3C4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A34u;
        // 0x3c4a38: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A3Cu;
        goto label_3c4a3c;
    }
    ctx->pc = 0x3C4A34u;
    SET_GPR_U32(ctx, 31, 0x3C4A3Cu);
    ctx->pc = 0x3C4A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4A34u;
    // 0x3c4a38: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C4A34u, 0x3C4A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4A3Cu;
label_3c4a3c:
    // 0x3c4a3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4a40:
    // 0x3c4a40: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4a44:
    // 0x3c4a44: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4a48:
    // 0x3c4a48: 0xa0f809  jalr        $a1
label_3c4a4c:
    if (ctx->pc == 0x3C4A4Cu) {
        ctx->pc = 0x3C4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A48u;
        // 0x3c4a4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A50u;
        goto label_3c4a50;
    }
    ctx->pc = 0x3C4A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4A50u);
        ctx->pc = 0x3C4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A48u;
        // 0x3c4a4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4A48u, 0x3C4A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4A50u;
label_3c4a50:
    // 0x3c4a50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4a54:
    // 0x3c4a54: 0x84700020  lh          $s0, 0x20($v1)
    ctx->pc = 0x3c4a54u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c4a58:
    // 0x3c4a58: 0x24710020  addiu       $s1, $v1, 0x20
    ctx->pc = 0x3c4a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3c4a5c:
    // 0x3c4a5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4a60:
    // 0x3c4a60: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4a60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4a64:
    // 0x3c4a64: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x3c4a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3c4a68:
    // 0x3c4a68: 0xa0f809  jalr        $a1
label_3c4a6c:
    if (ctx->pc == 0x3C4A6Cu) {
        ctx->pc = 0x3C4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A68u;
        // 0x3c4a6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A70u;
        goto label_3c4a70;
    }
    ctx->pc = 0x3C4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4A70u);
        ctx->pc = 0x3C4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A68u;
        // 0x3c4a6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4A68u, 0x3C4A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4A70u;
label_3c4a70:
    // 0x3c4a70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c4a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c4a74:
    // 0x3c4a74: 0xc116efa  jal         func_45BBE8
label_3c4a78:
    if (ctx->pc == 0x3C4A78u) {
        ctx->pc = 0x3C4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A74u;
        // 0x3c4a78: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A7Cu;
        goto label_3c4a7c;
    }
    ctx->pc = 0x3C4A74u;
    SET_GPR_U32(ctx, 31, 0x3C4A7Cu);
    ctx->pc = 0x3C4A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4A74u;
    // 0x3c4a78: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C4A74u, 0x3C4A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4A7Cu;
label_3c4a7c:
    // 0x3c4a7c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c4a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c4a80:
    // 0x3c4a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4a84:
    // 0x3c4a84: 0x60f809  jalr        $v1
label_3c4a88:
    if (ctx->pc == 0x3C4A88u) {
        ctx->pc = 0x3C4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A84u;
        // 0x3c4a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A8Cu;
        goto label_3c4a8c;
    }
    ctx->pc = 0x3C4A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C4A8Cu);
        ctx->pc = 0x3C4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A84u;
        // 0x3c4a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4A84u, 0x3C4A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4A8Cu;
label_3c4a8c:
    // 0x3c4a8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4a90:
    // 0x3c4a90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4a94:
    // 0x3c4a94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4a98:
    // 0x3c4a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4a9c:
    // 0x3c4a9c: 0x3e00008  jr          $ra
label_3c4aa0:
    if (ctx->pc == 0x3C4AA0u) {
        ctx->pc = 0x3C4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A9Cu;
        // 0x3c4aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4AA4u;
        goto label_3c4aa4;
    }
    ctx->pc = 0x3C4A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A9Cu;
        // 0x3c4aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4AA4u;
label_3c4aa4:
    // 0x3c4aa4: 0x0  nop
    ctx->pc = 0x3c4aa4u;
    // NOP
label_3c4aa8:
    // 0x3c4aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4aac:
    // 0x3c4aac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4ab0:
    // 0x3c4ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ab4:
    // 0x3c4ab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4ab8:
    // 0x3c4ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c4abc:
    // 0x3c4abc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ac0:
    // 0x3c4ac0: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
label_3c4ac4:
    // 0x3c4ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4ac8:
    // 0x3c4ac8: 0xc0f0ae2  jal         func_3C2B88
label_3c4acc:
    if (ctx->pc == 0x3C4ACCu) {
        ctx->pc = 0x3C4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4AC8u;
        // 0x3c4acc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4AD0u;
        goto label_3c4ad0;
    }
    ctx->pc = 0x3C4AC8u;
    SET_GPR_U32(ctx, 31, 0x3C4AD0u);
    ctx->pc = 0x3C4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4AC8u;
    // 0x3c4acc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4AC8u, 0x3C4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4AD0u;
label_3c4ad0:
    // 0x3c4ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ad4:
    // 0x3c4ad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ad8:
    // 0x3c4ad8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4adc:
    // 0x3c4adc: 0xc0f0c2e  jal         func_3C30B8
label_3c4ae0:
    if (ctx->pc == 0x3C4AE0u) {
        ctx->pc = 0x3C4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4ADCu;
        // 0x3c4ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4AE4u;
        goto label_3c4ae4;
    }
    ctx->pc = 0x3C4ADCu;
    SET_GPR_U32(ctx, 31, 0x3C4AE4u);
    ctx->pc = 0x3C4AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4ADCu;
    // 0x3c4ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C30B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C30B8u, 0x3C4ADCu, 0x3C4AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4AE4u;
label_3c4ae4:
    // 0x3c4ae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4ae8:
    // 0x3c4ae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4aec:
    // 0x3c4aec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4af0:
    // 0x3c4af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4af4:
    // 0x3c4af4: 0x3e00008  jr          $ra
label_3c4af8:
    if (ctx->pc == 0x3C4AF8u) {
        ctx->pc = 0x3C4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4AF4u;
        // 0x3c4af8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4AFCu;
        goto label_3c4afc;
    }
    ctx->pc = 0x3C4AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4AF4u;
        // 0x3c4af8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4AFCu;
label_3c4afc:
    // 0x3c4afc: 0x0  nop
    ctx->pc = 0x3c4afcu;
    // NOP
label_3c4b00:
    // 0x3c4b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4b04:
    // 0x3c4b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4b08:
    // 0x3c4b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b0c:
    // 0x3c4b0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4b10:
    // 0x3c4b10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c4b14:
    // 0x3c4b14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b18:
    // 0x3c4b18: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
label_3c4b1c:
    // 0x3c4b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4b20:
    // 0x3c4b20: 0xc0f0ae2  jal         func_3C2B88
label_3c4b24:
    if (ctx->pc == 0x3C4B24u) {
        ctx->pc = 0x3C4B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B20u;
        // 0x3c4b24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4B28u;
        goto label_3c4b28;
    }
    ctx->pc = 0x3C4B20u;
    SET_GPR_U32(ctx, 31, 0x3C4B28u);
    ctx->pc = 0x3C4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B20u;
    // 0x3c4b24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4B20u, 0x3C4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B28u;
label_3c4b28:
    // 0x3c4b28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b2c:
    // 0x3c4b2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b30:
    // 0x3c4b30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b34:
    // 0x3c4b34: 0xc0f0e60  jal         func_3C3980
label_3c4b38:
    if (ctx->pc == 0x3C4B38u) {
        ctx->pc = 0x3C4B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B34u;
        // 0x3c4b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4B3Cu;
        goto label_3c4b3c;
    }
    ctx->pc = 0x3C4B34u;
    SET_GPR_U32(ctx, 31, 0x3C4B3Cu);
    ctx->pc = 0x3C4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B34u;
    // 0x3c4b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3980u, 0x3C4B34u, 0x3C4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B3Cu;
label_3c4b3c:
    // 0x3c4b3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4b40:
    // 0x3c4b40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4b44:
    // 0x3c4b44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4b48:
    // 0x3c4b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4b4c:
    // 0x3c4b4c: 0x3e00008  jr          $ra
label_3c4b50:
    if (ctx->pc == 0x3C4B50u) {
        ctx->pc = 0x3C4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B4Cu;
        // 0x3c4b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4B54u;
        goto label_3c4b54;
    }
    ctx->pc = 0x3C4B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B4Cu;
        // 0x3c4b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4B54u;
label_3c4b54:
    // 0x3c4b54: 0x0  nop
    ctx->pc = 0x3c4b54u;
    // NOP
label_3c4b58:
    // 0x3c4b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4b5c:
    // 0x3c4b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4b60:
    // 0x3c4b60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b64:
    // 0x3c4b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c4b68:
    // 0x3c4b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c4b6c:
    // 0x3c4b6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b70:
    // 0x3c4b70: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
label_3c4b74:
    // 0x3c4b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4b78:
    // 0x3c4b78: 0xc0f0ae2  jal         func_3C2B88
label_3c4b7c:
    if (ctx->pc == 0x3C4B7Cu) {
        ctx->pc = 0x3C4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B78u;
        // 0x3c4b7c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4B80u;
        goto label_3c4b80;
    }
    ctx->pc = 0x3C4B78u;
    SET_GPR_U32(ctx, 31, 0x3C4B80u);
    ctx->pc = 0x3C4B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B78u;
    // 0x3c4b7c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4B78u, 0x3C4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B80u;
label_3c4b80:
    // 0x3c4b80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b84:
    // 0x3c4b84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b88:
    // 0x3c4b88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4b8c:
    // 0x3c4b8c: 0xc0f0bee  jal         func_3C2FB8
label_3c4b90:
    if (ctx->pc == 0x3C4B90u) {
        ctx->pc = 0x3C4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B8Cu;
        // 0x3c4b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4B94u;
        goto label_3c4b94;
    }
    ctx->pc = 0x3C4B8Cu;
    SET_GPR_U32(ctx, 31, 0x3C4B94u);
    ctx->pc = 0x3C4B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B8Cu;
    // 0x3c4b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2FB8u, 0x3C4B8Cu, 0x3C4B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B94u;
label_3c4b94:
    // 0x3c4b94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4b98:
    // 0x3c4b98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4b9c:
    // 0x3c4b9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4ba0:
    // 0x3c4ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4ba4:
    // 0x3c4ba4: 0x3e00008  jr          $ra
label_3c4ba8:
    if (ctx->pc == 0x3C4BA8u) {
        ctx->pc = 0x3C4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BA4u;
        // 0x3c4ba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4BACu;
        goto label_3c4bac;
    }
    ctx->pc = 0x3C4BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BA4u;
        // 0x3c4ba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4BACu;
label_3c4bac:
    // 0x3c4bac: 0x0  nop
    ctx->pc = 0x3c4bacu;
    // NOP
}
