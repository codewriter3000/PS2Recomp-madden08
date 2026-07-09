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

// Function: sub_003B5C08
// Address: 0x3b5c08 - 0x3b5ce0
void sub_003B5C08_0x3b5c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B5C08_0x3b5c08");
#endif

    switch (ctx->pc) {
        case 0x3b5c08u: goto label_3b5c08;
        case 0x3b5c0cu: goto label_3b5c0c;
        case 0x3b5c10u: goto label_3b5c10;
        case 0x3b5c14u: goto label_3b5c14;
        case 0x3b5c18u: goto label_3b5c18;
        case 0x3b5c1cu: goto label_3b5c1c;
        case 0x3b5c20u: goto label_3b5c20;
        case 0x3b5c24u: goto label_3b5c24;
        case 0x3b5c28u: goto label_3b5c28;
        case 0x3b5c2cu: goto label_3b5c2c;
        case 0x3b5c30u: goto label_3b5c30;
        case 0x3b5c34u: goto label_3b5c34;
        case 0x3b5c38u: goto label_3b5c38;
        case 0x3b5c3cu: goto label_3b5c3c;
        case 0x3b5c40u: goto label_3b5c40;
        case 0x3b5c44u: goto label_3b5c44;
        case 0x3b5c48u: goto label_3b5c48;
        case 0x3b5c4cu: goto label_3b5c4c;
        case 0x3b5c50u: goto label_3b5c50;
        case 0x3b5c54u: goto label_3b5c54;
        case 0x3b5c58u: goto label_3b5c58;
        case 0x3b5c5cu: goto label_3b5c5c;
        case 0x3b5c60u: goto label_3b5c60;
        case 0x3b5c64u: goto label_3b5c64;
        case 0x3b5c68u: goto label_3b5c68;
        case 0x3b5c6cu: goto label_3b5c6c;
        case 0x3b5c70u: goto label_3b5c70;
        case 0x3b5c74u: goto label_3b5c74;
        case 0x3b5c78u: goto label_3b5c78;
        case 0x3b5c7cu: goto label_3b5c7c;
        case 0x3b5c80u: goto label_3b5c80;
        case 0x3b5c84u: goto label_3b5c84;
        case 0x3b5c88u: goto label_3b5c88;
        case 0x3b5c8cu: goto label_3b5c8c;
        case 0x3b5c90u: goto label_3b5c90;
        case 0x3b5c94u: goto label_3b5c94;
        case 0x3b5c98u: goto label_3b5c98;
        case 0x3b5c9cu: goto label_3b5c9c;
        case 0x3b5ca0u: goto label_3b5ca0;
        case 0x3b5ca4u: goto label_3b5ca4;
        case 0x3b5ca8u: goto label_3b5ca8;
        case 0x3b5cacu: goto label_3b5cac;
        case 0x3b5cb0u: goto label_3b5cb0;
        case 0x3b5cb4u: goto label_3b5cb4;
        case 0x3b5cb8u: goto label_3b5cb8;
        case 0x3b5cbcu: goto label_3b5cbc;
        case 0x3b5cc0u: goto label_3b5cc0;
        case 0x3b5cc4u: goto label_3b5cc4;
        case 0x3b5cc8u: goto label_3b5cc8;
        case 0x3b5cccu: goto label_3b5ccc;
        case 0x3b5cd0u: goto label_3b5cd0;
        case 0x3b5cd4u: goto label_3b5cd4;
        case 0x3b5cd8u: goto label_3b5cd8;
        case 0x3b5cdcu: goto label_3b5cdc;
        default: break;
    }

    ctx->pc = 0x3b5c08u;

label_3b5c08:
    // 0x3b5c08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3b5c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3b5c0c:
    // 0x3b5c0c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3b5c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3b5c10:
    // 0x3b5c10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3b5c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3b5c14:
    // 0x3b5c14: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3b5c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c18:
    // 0x3b5c18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3b5c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3b5c1c:
    // 0x3b5c1c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3b5c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c20:
    // 0x3b5c20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3b5c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3b5c24:
    // 0x3b5c24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3b5c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c28:
    // 0x3b5c28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3b5c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3b5c2c:
    // 0x3b5c2c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3b5c2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c30:
    // 0x3b5c30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3b5c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3b5c34:
    // 0x3b5c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b5c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b5c38:
    // 0x3b5c38: 0xc117a02  jal         func_45E808
label_3b5c3c:
    if (ctx->pc == 0x3B5C3Cu) {
        ctx->pc = 0x3B5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5C38u;
        // 0x3b5c3c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C40u;
        goto label_3b5c40;
    }
    ctx->pc = 0x3B5C38u;
    SET_GPR_U32(ctx, 31, 0x3B5C40u);
    ctx->pc = 0x3B5C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5C38u;
    // 0x3b5c3c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5C38u, 0x3B5C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5C40u;
label_3b5c40:
    // 0x3b5c40: 0xc117170  jal         func_45C5C0
label_3b5c44:
    if (ctx->pc == 0x3B5C44u) {
        ctx->pc = 0x3B5C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5C40u;
        // 0x3b5c44: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C48u;
        goto label_3b5c48;
    }
    ctx->pc = 0x3B5C40u;
    SET_GPR_U32(ctx, 31, 0x3B5C48u);
    ctx->pc = 0x3B5C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5C40u;
    // 0x3b5c44: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B5C40u, 0x3B5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5C48u;
label_3b5c48:
    // 0x3b5c48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c4c:
    // 0x3b5c4c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b5c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b5c50:
    // 0x3b5c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c54:
    // 0x3b5c54: 0xc115ce6  jal         func_457398
label_3b5c58:
    if (ctx->pc == 0x3B5C58u) {
        ctx->pc = 0x3B5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5C54u;
        // 0x3b5c58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C5Cu;
        goto label_3b5c5c;
    }
    ctx->pc = 0x3B5C54u;
    SET_GPR_U32(ctx, 31, 0x3B5C5Cu);
    ctx->pc = 0x3B5C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5C54u;
    // 0x3b5c58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5C54u, 0x3B5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5C5Cu;
label_3b5c5c:
    // 0x3b5c5c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3b5c5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c60:
    // 0x3b5c60: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3b5c60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c64:
    // 0x3b5c64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b5c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c68:
    // 0x3b5c68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3b5c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c6c:
    // 0x3b5c6c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3b5c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c70:
    // 0x3b5c70: 0xc0ed140  jal         func_3B4500
label_3b5c74:
    if (ctx->pc == 0x3B5C74u) {
        ctx->pc = 0x3B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5C70u;
        // 0x3b5c74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C78u;
        goto label_3b5c78;
    }
    ctx->pc = 0x3B5C70u;
    SET_GPR_U32(ctx, 31, 0x3B5C78u);
    ctx->pc = 0x3B5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5C70u;
    // 0x3b5c74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4500u, 0x3B5C70u, 0x3B5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5C78u;
label_3b5c78:
    // 0x3b5c78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b5c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c7c:
    // 0x3b5c7c: 0xc117a4c  jal         func_45E930
label_3b5c80:
    if (ctx->pc == 0x3B5C80u) {
        ctx->pc = 0x3B5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5C7Cu;
        // 0x3b5c80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5C84u;
        goto label_3b5c84;
    }
    ctx->pc = 0x3B5C7Cu;
    SET_GPR_U32(ctx, 31, 0x3B5C84u);
    ctx->pc = 0x3B5C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5C7Cu;
    // 0x3b5c80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B5C7Cu, 0x3B5C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5C84u;
label_3b5c84:
    // 0x3b5c84: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b5c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5c88:
    // 0x3b5c88: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b5c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b5c8c:
    // 0x3b5c8c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b5c8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b5c90:
    // 0x3b5c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c94:
    // 0x3b5c94: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b5c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b5c98:
    // 0x3b5c98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b5c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5c9c:
    // 0x3b5c9c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b5c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b5ca0:
    // 0x3b5ca0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b5ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b5ca4:
    // 0x3b5ca4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b5ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b5ca8:
    // 0x3b5ca8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b5ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b5cac:
    // 0x3b5cac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b5cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b5cb0:
    // 0x3b5cb0: 0x40f809  jalr        $v0
label_3b5cb4:
    if (ctx->pc == 0x3B5CB4u) {
        ctx->pc = 0x3B5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5CB0u;
        // 0x3b5cb4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5CB8u;
        goto label_3b5cb8;
    }
    ctx->pc = 0x3B5CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5CB8u);
        ctx->pc = 0x3B5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5CB0u;
        // 0x3b5cb4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5CB0u, 0x3B5CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5CB8u;
label_3b5cb8:
    // 0x3b5cb8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3b5cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b5cbc:
    // 0x3b5cbc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3b5cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b5cc0:
    // 0x3b5cc0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3b5cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b5cc4:
    // 0x3b5cc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3b5cc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b5cc8:
    // 0x3b5cc8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3b5cc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b5ccc:
    // 0x3b5ccc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3b5cccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b5cd0:
    // 0x3b5cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b5cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b5cd4:
    // 0x3b5cd4: 0x3e00008  jr          $ra
label_3b5cd8:
    if (ctx->pc == 0x3B5CD8u) {
        ctx->pc = 0x3B5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5CD4u;
        // 0x3b5cd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5CDCu;
        goto label_3b5cdc;
    }
    ctx->pc = 0x3B5CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5CD4u;
        // 0x3b5cd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B5CDCu;
label_3b5cdc:
    // 0x3b5cdc: 0x0  nop
    ctx->pc = 0x3b5cdcu;
    // NOP
}
