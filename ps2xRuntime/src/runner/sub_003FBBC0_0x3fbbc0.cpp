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

// Function: sub_003FBBC0
// Address: 0x3fbbc0 - 0x3fbcc0
void sub_003FBBC0_0x3fbbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FBBC0_0x3fbbc0");
#endif

    switch (ctx->pc) {
        case 0x3fbbc0u: goto label_3fbbc0;
        case 0x3fbbc4u: goto label_3fbbc4;
        case 0x3fbbc8u: goto label_3fbbc8;
        case 0x3fbbccu: goto label_3fbbcc;
        case 0x3fbbd0u: goto label_3fbbd0;
        case 0x3fbbd4u: goto label_3fbbd4;
        case 0x3fbbd8u: goto label_3fbbd8;
        case 0x3fbbdcu: goto label_3fbbdc;
        case 0x3fbbe0u: goto label_3fbbe0;
        case 0x3fbbe4u: goto label_3fbbe4;
        case 0x3fbbe8u: goto label_3fbbe8;
        case 0x3fbbecu: goto label_3fbbec;
        case 0x3fbbf0u: goto label_3fbbf0;
        case 0x3fbbf4u: goto label_3fbbf4;
        case 0x3fbbf8u: goto label_3fbbf8;
        case 0x3fbbfcu: goto label_3fbbfc;
        case 0x3fbc00u: goto label_3fbc00;
        case 0x3fbc04u: goto label_3fbc04;
        case 0x3fbc08u: goto label_3fbc08;
        case 0x3fbc0cu: goto label_3fbc0c;
        case 0x3fbc10u: goto label_3fbc10;
        case 0x3fbc14u: goto label_3fbc14;
        case 0x3fbc18u: goto label_3fbc18;
        case 0x3fbc1cu: goto label_3fbc1c;
        case 0x3fbc20u: goto label_3fbc20;
        case 0x3fbc24u: goto label_3fbc24;
        case 0x3fbc28u: goto label_3fbc28;
        case 0x3fbc2cu: goto label_3fbc2c;
        case 0x3fbc30u: goto label_3fbc30;
        case 0x3fbc34u: goto label_3fbc34;
        case 0x3fbc38u: goto label_3fbc38;
        case 0x3fbc3cu: goto label_3fbc3c;
        case 0x3fbc40u: goto label_3fbc40;
        case 0x3fbc44u: goto label_3fbc44;
        case 0x3fbc48u: goto label_3fbc48;
        case 0x3fbc4cu: goto label_3fbc4c;
        case 0x3fbc50u: goto label_3fbc50;
        case 0x3fbc54u: goto label_3fbc54;
        case 0x3fbc58u: goto label_3fbc58;
        case 0x3fbc5cu: goto label_3fbc5c;
        case 0x3fbc60u: goto label_3fbc60;
        case 0x3fbc64u: goto label_3fbc64;
        case 0x3fbc68u: goto label_3fbc68;
        case 0x3fbc6cu: goto label_3fbc6c;
        case 0x3fbc70u: goto label_3fbc70;
        case 0x3fbc74u: goto label_3fbc74;
        case 0x3fbc78u: goto label_3fbc78;
        case 0x3fbc7cu: goto label_3fbc7c;
        case 0x3fbc80u: goto label_3fbc80;
        case 0x3fbc84u: goto label_3fbc84;
        case 0x3fbc88u: goto label_3fbc88;
        case 0x3fbc8cu: goto label_3fbc8c;
        case 0x3fbc90u: goto label_3fbc90;
        case 0x3fbc94u: goto label_3fbc94;
        case 0x3fbc98u: goto label_3fbc98;
        case 0x3fbc9cu: goto label_3fbc9c;
        case 0x3fbca0u: goto label_3fbca0;
        case 0x3fbca4u: goto label_3fbca4;
        case 0x3fbca8u: goto label_3fbca8;
        case 0x3fbcacu: goto label_3fbcac;
        case 0x3fbcb0u: goto label_3fbcb0;
        case 0x3fbcb4u: goto label_3fbcb4;
        case 0x3fbcb8u: goto label_3fbcb8;
        case 0x3fbcbcu: goto label_3fbcbc;
        default: break;
    }

    ctx->pc = 0x3fbbc0u;

label_3fbbc0:
    // 0x3fbbc0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x3fbbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_3fbbc4:
    // 0x3fbbc4: 0x290200f9  slti        $v0, $t0, 0xF9
    ctx->pc = 0x3fbbc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)249) ? 1 : 0);
label_3fbbc8:
    // 0x3fbbc8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x3fbbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_3fbbcc:
    // 0x3fbbcc: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x3fbbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_3fbbd0:
    // 0x3fbbd0: 0x241000f8  addiu       $s0, $zero, 0xF8
    ctx->pc = 0x3fbbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_3fbbd4:
    // 0x3fbbd4: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x3fbbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_3fbbd8:
    // 0x3fbbd8: 0x102800b  movn        $s0, $t0, $v0
    ctx->pc = 0x3fbbd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
label_3fbbdc:
    // 0x3fbbdc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x3fbbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_3fbbe0:
    // 0x3fbbe0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fbbe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fbbe4:
    // 0x3fbbe4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3fbbe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3fbbe8:
    // 0x3fbbe8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x3fbbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_3fbbec:
    // 0x3fbbec: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3fbbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
label_3fbbf0:
    // 0x3fbbf0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x3fbbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3fbbf4:
    // 0x3fbbf4: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x3fbbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_3fbbf8:
    // 0x3fbbf8: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x3fbbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
label_3fbbfc:
    // 0x3fbbfc: 0xc1eb55c  jal         func_7AD570
label_3fbc00:
    if (ctx->pc == 0x3FBC00u) {
        ctx->pc = 0x3FBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBBFCu;
        // 0x3fbc00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC04u;
        goto label_3fbc04;
    }
    ctx->pc = 0x3FBBFCu;
    SET_GPR_U32(ctx, 31, 0x3FBC04u);
    ctx->pc = 0x3FBC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBBFCu;
    // 0x3fbc00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3FBBFCu, 0x3FBC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBC04u;
label_3fbc04:
    // 0x3fbc04: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x3fbc04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3fbc08:
    // 0x3fbc08: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbc08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_3fbc0c:
    // 0x3fbc0c: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3fbc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
label_3fbc10:
    // 0x3fbc10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fbc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc14:
    // 0x3fbc14: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3fbc14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_3fbc18:
    // 0x3fbc18: 0xc0f4c78  jal         func_3D31E0
label_3fbc1c:
    if (ctx->pc == 0x3FBC1Cu) {
        ctx->pc = 0x3FBC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC18u;
        // 0x3fbc1c: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC20u;
        goto label_3fbc20;
    }
    ctx->pc = 0x3FBC18u;
    SET_GPR_U32(ctx, 31, 0x3FBC20u);
    ctx->pc = 0x3FBC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBC18u;
    // 0x3fbc1c: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FBC18u, 0x3FBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBC20u;
label_3fbc20:
    // 0x3fbc20: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x3fbc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_3fbc24:
    // 0x3fbc24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fbc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc28:
    // 0x3fbc28: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3fbc28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc2c:
    // 0x3fbc2c: 0x26090008  addiu       $t1, $s0, 0x8
    ctx->pc = 0x3fbc2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3fbc30:
    // 0x3fbc30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3fbc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3fbc34:
    // 0x3fbc34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fbc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fbc38:
    // 0x3fbc38: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fbc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_3fbc3c:
    // 0x3fbc3c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3fbc3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3fbc40:
    // 0x3fbc40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fbc40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc44:
    // 0x3fbc44: 0xc0f4c6c  jal         func_3D31B0
label_3fbc48:
    if (ctx->pc == 0x3FBC48u) {
        ctx->pc = 0x3FBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC44u;
        // 0x3fbc48: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC4Cu;
        goto label_3fbc4c;
    }
    ctx->pc = 0x3FBC44u;
    SET_GPR_U32(ctx, 31, 0x3FBC4Cu);
    ctx->pc = 0x3FBC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBC44u;
    // 0x3fbc48: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FBC44u, 0x3FBC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBC4Cu;
label_3fbc4c:
    // 0x3fbc4c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x3fbc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3fbc50:
    // 0x3fbc50: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x3fbc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3fbc54:
    // 0x3fbc54: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x3fbc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3fbc58:
    // 0x3fbc58: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x3fbc58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3fbc5c:
    // 0x3fbc5c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3fbc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_3fbc60:
    // 0x3fbc60: 0x3e00008  jr          $ra
label_3fbc64:
    if (ctx->pc == 0x3FBC64u) {
        ctx->pc = 0x3FBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC60u;
        // 0x3fbc64: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC68u;
        goto label_3fbc68;
    }
    ctx->pc = 0x3FBC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC60u;
        // 0x3fbc64: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBC68u;
label_3fbc68:
    // 0x3fbc68: 0x3e00008  jr          $ra
label_3fbc6c:
    if (ctx->pc == 0x3FBC6Cu) {
        ctx->pc = 0x3FBC70u;
        goto label_3fbc70;
    }
    ctx->pc = 0x3FBC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBC70u;
label_3fbc70:
    // 0x3fbc70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fbc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3fbc74:
    // 0x3fbc74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fbc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3fbc78:
    // 0x3fbc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fbc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3fbc7c:
    // 0x3fbc7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fbc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc80:
    // 0x3fbc80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x3fbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3fbc84:
    // 0x3fbc84: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3fbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3fbc88:
    // 0x3fbc88: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3fbc88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3fbc8c:
    // 0x3fbc8c: 0x50660009  beql        $v1, $a2, . + 4 + (0x9 << 2)
label_3fbc90:
    if (ctx->pc == 0x3FBC90u) {
        ctx->pc = 0x3FBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC8Cu;
        // 0x3fbc90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC94u;
        goto label_3fbc94;
    }
    ctx->pc = 0x3FBC8Cu;
    {
        const bool branch_taken_0x3fbc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x3fbc8c) {
            ctx->pc = 0x3FBC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBC8Cu;
            // 0x3fbc90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBCB4u;
            goto label_3fbcb4;
        }
    }
    ctx->pc = 0x3FBC94u;
label_3fbc94:
    // 0x3fbc94: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x3fbc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3fbc98:
    // 0x3fbc98: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3fbc98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3fbc9c:
    // 0x3fbc9c: 0x40f809  jalr        $v0
label_3fbca0:
    if (ctx->pc == 0x3FBCA0u) {
        ctx->pc = 0x3FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC9Cu;
        // 0x3fbca0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBCA4u;
        goto label_3fbca4;
    }
    ctx->pc = 0x3FBC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FBCA4u);
        ctx->pc = 0x3FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC9Cu;
        // 0x3fbca0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBC9Cu, 0x3FBCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FBCA4u;
label_3fbca4:
    // 0x3fbca4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x3fbca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3fbca8:
    // 0x3fbca8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x3fbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3fbcac:
    // 0x3fbcac: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x3fbcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_3fbcb0:
    // 0x3fbcb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fbcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fbcb4:
    // 0x3fbcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fbcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fbcb8:
    // 0x3fbcb8: 0x3e00008  jr          $ra
label_3fbcbc:
    if (ctx->pc == 0x3FBCBCu) {
        ctx->pc = 0x3FBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBCB8u;
        // 0x3fbcbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBCC0u;
        goto label_fallthrough_0x3fbcb8;
    }
    ctx->pc = 0x3FBCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBCB8u;
        // 0x3fbcbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3fbcb8:
    ctx->pc = 0x3FBCC0u;
}
