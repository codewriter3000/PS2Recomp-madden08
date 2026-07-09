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

// Function: sub_003B0B30
// Address: 0x3b0b30 - 0x3b0bd8
void sub_003B0B30_0x3b0b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0B30_0x3b0b30");
#endif

    switch (ctx->pc) {
        case 0x3b0b30u: goto label_3b0b30;
        case 0x3b0b34u: goto label_3b0b34;
        case 0x3b0b38u: goto label_3b0b38;
        case 0x3b0b3cu: goto label_3b0b3c;
        case 0x3b0b40u: goto label_3b0b40;
        case 0x3b0b44u: goto label_3b0b44;
        case 0x3b0b48u: goto label_3b0b48;
        case 0x3b0b4cu: goto label_3b0b4c;
        case 0x3b0b50u: goto label_3b0b50;
        case 0x3b0b54u: goto label_3b0b54;
        case 0x3b0b58u: goto label_3b0b58;
        case 0x3b0b5cu: goto label_3b0b5c;
        case 0x3b0b60u: goto label_3b0b60;
        case 0x3b0b64u: goto label_3b0b64;
        case 0x3b0b68u: goto label_3b0b68;
        case 0x3b0b6cu: goto label_3b0b6c;
        case 0x3b0b70u: goto label_3b0b70;
        case 0x3b0b74u: goto label_3b0b74;
        case 0x3b0b78u: goto label_3b0b78;
        case 0x3b0b7cu: goto label_3b0b7c;
        case 0x3b0b80u: goto label_3b0b80;
        case 0x3b0b84u: goto label_3b0b84;
        case 0x3b0b88u: goto label_3b0b88;
        case 0x3b0b8cu: goto label_3b0b8c;
        case 0x3b0b90u: goto label_3b0b90;
        case 0x3b0b94u: goto label_3b0b94;
        case 0x3b0b98u: goto label_3b0b98;
        case 0x3b0b9cu: goto label_3b0b9c;
        case 0x3b0ba0u: goto label_3b0ba0;
        case 0x3b0ba4u: goto label_3b0ba4;
        case 0x3b0ba8u: goto label_3b0ba8;
        case 0x3b0bacu: goto label_3b0bac;
        case 0x3b0bb0u: goto label_3b0bb0;
        case 0x3b0bb4u: goto label_3b0bb4;
        case 0x3b0bb8u: goto label_3b0bb8;
        case 0x3b0bbcu: goto label_3b0bbc;
        case 0x3b0bc0u: goto label_3b0bc0;
        case 0x3b0bc4u: goto label_3b0bc4;
        case 0x3b0bc8u: goto label_3b0bc8;
        case 0x3b0bccu: goto label_3b0bcc;
        case 0x3b0bd0u: goto label_3b0bd0;
        case 0x3b0bd4u: goto label_3b0bd4;
        default: break;
    }

    ctx->pc = 0x3b0b30u;

label_3b0b30:
    // 0x3b0b30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b0b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b0b34:
    // 0x3b0b34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b0b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b0b38:
    // 0x3b0b38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b0b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b0b3c:
    // 0x3b0b3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b0b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b40:
    // 0x3b0b40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b0b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b0b44:
    // 0x3b0b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0b48:
    // 0x3b0b48: 0xc117a02  jal         func_45E808
label_3b0b4c:
    if (ctx->pc == 0x3B0B4Cu) {
        ctx->pc = 0x3B0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B48u;
        // 0x3b0b4c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B50u;
        goto label_3b0b50;
    }
    ctx->pc = 0x3B0B48u;
    SET_GPR_U32(ctx, 31, 0x3B0B50u);
    ctx->pc = 0x3B0B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0B48u;
    // 0x3b0b4c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B0B48u, 0x3B0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0B50u;
label_3b0b50:
    // 0x3b0b50: 0xc117170  jal         func_45C5C0
label_3b0b54:
    if (ctx->pc == 0x3B0B54u) {
        ctx->pc = 0x3B0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B50u;
        // 0x3b0b54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B58u;
        goto label_3b0b58;
    }
    ctx->pc = 0x3B0B50u;
    SET_GPR_U32(ctx, 31, 0x3B0B58u);
    ctx->pc = 0x3B0B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0B50u;
    // 0x3b0b54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0B50u, 0x3B0B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0B58u;
label_3b0b58:
    // 0x3b0b58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b0b58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b5c:
    // 0x3b0b5c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3b0b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3b0b60:
    // 0x3b0b60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b0b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b64:
    // 0x3b0b64: 0xc115ce6  jal         func_457398
label_3b0b68:
    if (ctx->pc == 0x3B0B68u) {
        ctx->pc = 0x3B0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B64u;
        // 0x3b0b68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B6Cu;
        goto label_3b0b6c;
    }
    ctx->pc = 0x3B0B64u;
    SET_GPR_U32(ctx, 31, 0x3B0B6Cu);
    ctx->pc = 0x3B0B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0B64u;
    // 0x3b0b68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B0B64u, 0x3B0B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0B6Cu;
label_3b0b6c:
    // 0x3b0b6c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3b0b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b0b70:
    // 0x3b0b70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b0b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b74:
    // 0x3b0b74: 0xc0ebdc6  jal         func_3AF718
label_3b0b78:
    if (ctx->pc == 0x3B0B78u) {
        ctx->pc = 0x3B0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B74u;
        // 0x3b0b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B7Cu;
        goto label_3b0b7c;
    }
    ctx->pc = 0x3B0B74u;
    SET_GPR_U32(ctx, 31, 0x3B0B7Cu);
    ctx->pc = 0x3B0B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0B74u;
    // 0x3b0b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AF718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AF718u, 0x3B0B74u, 0x3B0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0B7Cu;
label_3b0b7c:
    // 0x3b0b7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b0b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b80:
    // 0x3b0b80: 0xc117a4c  jal         func_45E930
label_3b0b84:
    if (ctx->pc == 0x3B0B84u) {
        ctx->pc = 0x3B0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0B80u;
        // 0x3b0b84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0B88u;
        goto label_3b0b88;
    }
    ctx->pc = 0x3B0B80u;
    SET_GPR_U32(ctx, 31, 0x3B0B88u);
    ctx->pc = 0x3B0B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0B80u;
    // 0x3b0b84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B0B80u, 0x3B0B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0B88u;
label_3b0b88:
    // 0x3b0b88: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b0b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0b8c:
    // 0x3b0b8c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b0b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b0b90:
    // 0x3b0b90: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b0b90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b0b94:
    // 0x3b0b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b0b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0b98:
    // 0x3b0b98: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b0b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b0b9c:
    // 0x3b0b9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0b9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0ba0:
    // 0x3b0ba0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b0ba4:
    // 0x3b0ba4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b0ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0ba8:
    // 0x3b0ba8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b0ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b0bac:
    // 0x3b0bac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0bacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0bb0:
    // 0x3b0bb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b0bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0bb4:
    // 0x3b0bb4: 0x40f809  jalr        $v0
label_3b0bb8:
    if (ctx->pc == 0x3B0BB8u) {
        ctx->pc = 0x3B0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0BB4u;
        // 0x3b0bb8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0BBCu;
        goto label_3b0bbc;
    }
    ctx->pc = 0x3B0BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0BBCu);
        ctx->pc = 0x3B0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0BB4u;
        // 0x3b0bb8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0BB4u, 0x3B0BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0BBCu;
label_3b0bbc:
    // 0x3b0bbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b0bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0bc0:
    // 0x3b0bc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b0bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0bc4:
    // 0x3b0bc4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b0bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0bc8:
    // 0x3b0bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0bcc:
    // 0x3b0bcc: 0x3e00008  jr          $ra
label_3b0bd0:
    if (ctx->pc == 0x3B0BD0u) {
        ctx->pc = 0x3B0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0BCCu;
        // 0x3b0bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0BD4u;
        goto label_3b0bd4;
    }
    ctx->pc = 0x3B0BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0BCCu;
        // 0x3b0bd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0BD4u;
label_3b0bd4:
    // 0x3b0bd4: 0x0  nop
    ctx->pc = 0x3b0bd4u;
    // NOP
}
