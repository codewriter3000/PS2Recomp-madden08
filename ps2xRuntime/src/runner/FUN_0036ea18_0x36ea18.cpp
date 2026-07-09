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

// Function: FUN_0036ea18
// Address: 0x36ea18 - 0x36eabc
void FUN_0036ea18_0x36ea18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ea18_0x36ea18");
#endif

    switch (ctx->pc) {
        case 0x36ea18u: goto label_36ea18;
        case 0x36ea1cu: goto label_36ea1c;
        case 0x36ea20u: goto label_36ea20;
        case 0x36ea24u: goto label_36ea24;
        case 0x36ea28u: goto label_36ea28;
        case 0x36ea2cu: goto label_36ea2c;
        case 0x36ea30u: goto label_36ea30;
        case 0x36ea34u: goto label_36ea34;
        case 0x36ea38u: goto label_36ea38;
        case 0x36ea3cu: goto label_36ea3c;
        case 0x36ea40u: goto label_36ea40;
        case 0x36ea44u: goto label_36ea44;
        case 0x36ea48u: goto label_36ea48;
        case 0x36ea4cu: goto label_36ea4c;
        case 0x36ea50u: goto label_36ea50;
        case 0x36ea54u: goto label_36ea54;
        case 0x36ea58u: goto label_36ea58;
        case 0x36ea5cu: goto label_36ea5c;
        case 0x36ea60u: goto label_36ea60;
        case 0x36ea64u: goto label_36ea64;
        case 0x36ea68u: goto label_36ea68;
        case 0x36ea6cu: goto label_36ea6c;
        case 0x36ea70u: goto label_36ea70;
        case 0x36ea74u: goto label_36ea74;
        case 0x36ea78u: goto label_36ea78;
        case 0x36ea7cu: goto label_36ea7c;
        case 0x36ea80u: goto label_36ea80;
        case 0x36ea84u: goto label_36ea84;
        case 0x36ea88u: goto label_36ea88;
        case 0x36ea8cu: goto label_36ea8c;
        case 0x36ea90u: goto label_36ea90;
        case 0x36ea94u: goto label_36ea94;
        case 0x36ea98u: goto label_36ea98;
        case 0x36ea9cu: goto label_36ea9c;
        case 0x36eaa0u: goto label_36eaa0;
        case 0x36eaa4u: goto label_36eaa4;
        case 0x36eaa8u: goto label_36eaa8;
        case 0x36eaacu: goto label_36eaac;
        case 0x36eab0u: goto label_36eab0;
        case 0x36eab4u: goto label_36eab4;
        case 0x36eab8u: goto label_36eab8;
        default: break;
    }

    ctx->pc = 0x36ea18u;

label_36ea18:
    // 0x36ea18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36ea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36ea1c:
    // 0x36ea1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36ea1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36ea20:
    // 0x36ea20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36ea20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36ea24:
    // 0x36ea24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36ea24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ea28:
    // 0x36ea28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36ea2c:
    // 0x36ea2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ea2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ea30:
    // 0x36ea30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36ea34:
    // 0x36ea34: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36ea34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36ea38:
    // 0x36ea38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ea3c:
    // 0x36ea3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36ea3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ea40:
    // 0x36ea40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36ea40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36ea44:
    // 0x36ea44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ea48:
    // 0x36ea48: 0x24a50650  addiu       $a1, $a1, 0x650
    ctx->pc = 0x36ea48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1616));
label_36ea4c:
    // 0x36ea4c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36ea4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ea50:
    // 0x36ea50: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x36ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ea54:
    // 0x36ea54: 0x40f809  jalr        $v0
label_36ea58:
    if (ctx->pc == 0x36EA58u) {
        ctx->pc = 0x36EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA54u;
        // 0x36ea58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA5Cu;
        goto label_36ea5c;
    }
    ctx->pc = 0x36EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EA5Cu);
        ctx->pc = 0x36EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA54u;
        // 0x36ea58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA54u, 0x36EA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EA5Cu;
label_36ea5c:
    // 0x36ea5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36ea5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ea60:
    // 0x36ea60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36ea64:
    // 0x36ea64: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
label_36ea68:
    if (ctx->pc == 0x36EA68u) {
        ctx->pc = 0x36EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA64u;
        // 0x36ea68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA6Cu;
        goto label_36ea6c;
    }
    ctx->pc = 0x36EA64u;
    {
        const bool branch_taken_0x36ea64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x36EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA64u;
        // 0x36ea68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ea64) {
            ctx->pc = 0x36EAA0u;
            goto label_36eaa0;
        }
    }
    ctx->pc = 0x36EA6Cu;
label_36ea6c:
    // 0x36ea6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ea70:
    // 0x36ea70: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36ea70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36ea74:
    // 0x36ea74: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x36ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36ea78:
    // 0x36ea78: 0x40f809  jalr        $v0
label_36ea7c:
    if (ctx->pc == 0x36EA7Cu) {
        ctx->pc = 0x36EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA78u;
        // 0x36ea7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EA80u;
        goto label_36ea80;
    }
    ctx->pc = 0x36EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36EA80u);
        ctx->pc = 0x36EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA78u;
        // 0x36ea7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EA78u, 0x36EA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EA80u;
label_36ea80:
    // 0x36ea80: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36ea80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36ea84:
    // 0x36ea84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36ea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ea88:
    // 0x36ea88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ea88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ea8c:
    // 0x36ea8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36ea8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36ea90:
    // 0x36ea90: 0x24e70658  addiu       $a3, $a3, 0x658
    ctx->pc = 0x36ea90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1624));
label_36ea94:
    // 0x36ea94: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x36ea94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36ea98:
    // 0x36ea98: 0xc0f7b0c  jal         func_3DEC30
label_36ea9c:
    if (ctx->pc == 0x36EA9Cu) {
        ctx->pc = 0x36EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EA98u;
        // 0x36ea9c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EAA0u;
        goto label_36eaa0;
    }
    ctx->pc = 0x36EA98u;
    SET_GPR_U32(ctx, 31, 0x36EAA0u);
    ctx->pc = 0x36EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EA98u;
    // 0x36ea9c: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36EA98u, 0x36EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EAA0u;
label_36eaa0:
    // 0x36eaa0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36eaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36eaa4:
    // 0x36eaa4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36eaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36eaa8:
    // 0x36eaa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36eaa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36eaac:
    // 0x36eaac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36eaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36eab0:
    // 0x36eab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36eab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36eab4:
    // 0x36eab4: 0x3e00008  jr          $ra
label_36eab8:
    if (ctx->pc == 0x36EAB8u) {
        ctx->pc = 0x36EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAB4u;
        // 0x36eab8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EABCu;
        goto label_fallthrough_0x36eab4;
    }
    ctx->pc = 0x36EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EAB4u;
        // 0x36eab8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36eab4:
    ctx->pc = 0x36EABCu;
}
