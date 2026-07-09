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

// Function: FUN_0035fe30
// Address: 0x35fe30 - 0x35feac
void FUN_0035fe30_0x35fe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035fe30_0x35fe30");
#endif

    switch (ctx->pc) {
        case 0x35fe30u: goto label_35fe30;
        case 0x35fe34u: goto label_35fe34;
        case 0x35fe38u: goto label_35fe38;
        case 0x35fe3cu: goto label_35fe3c;
        case 0x35fe40u: goto label_35fe40;
        case 0x35fe44u: goto label_35fe44;
        case 0x35fe48u: goto label_35fe48;
        case 0x35fe4cu: goto label_35fe4c;
        case 0x35fe50u: goto label_35fe50;
        case 0x35fe54u: goto label_35fe54;
        case 0x35fe58u: goto label_35fe58;
        case 0x35fe5cu: goto label_35fe5c;
        case 0x35fe60u: goto label_35fe60;
        case 0x35fe64u: goto label_35fe64;
        case 0x35fe68u: goto label_35fe68;
        case 0x35fe6cu: goto label_35fe6c;
        case 0x35fe70u: goto label_35fe70;
        case 0x35fe74u: goto label_35fe74;
        case 0x35fe78u: goto label_35fe78;
        case 0x35fe7cu: goto label_35fe7c;
        case 0x35fe80u: goto label_35fe80;
        case 0x35fe84u: goto label_35fe84;
        case 0x35fe88u: goto label_35fe88;
        case 0x35fe8cu: goto label_35fe8c;
        case 0x35fe90u: goto label_35fe90;
        case 0x35fe94u: goto label_35fe94;
        case 0x35fe98u: goto label_35fe98;
        case 0x35fe9cu: goto label_35fe9c;
        case 0x35fea0u: goto label_35fea0;
        case 0x35fea4u: goto label_35fea4;
        case 0x35fea8u: goto label_35fea8;
        default: break;
    }

    ctx->pc = 0x35fe30u;

label_35fe30:
    // 0x35fe30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35fe34:
    // 0x35fe34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35fe38:
    // 0x35fe38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35fe3c:
    // 0x35fe3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35fe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35fe40:
    // 0x35fe40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fe44:
    // 0x35fe44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35fe44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fe48:
    // 0x35fe48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35fe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35fe4c:
    // 0x35fe4c: 0xc1171e8  jal         func_45C7A0
label_35fe50:
    if (ctx->pc == 0x35FE50u) {
        ctx->pc = 0x35FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE4Cu;
        // 0x35fe50: 0x8e530054  lw          $s3, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE54u;
        goto label_35fe54;
    }
    ctx->pc = 0x35FE4Cu;
    SET_GPR_U32(ctx, 31, 0x35FE54u);
    ctx->pc = 0x35FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35FE4Cu;
    // 0x35fe50: 0x8e530054  lw          $s3, 0x54($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C7A0u, 0x35FE4Cu, 0x35FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35FE54u;
label_35fe54:
    // 0x35fe54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35fe54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35fe58:
    // 0x35fe58: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35fe5c:
    // 0x35fe5c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35fe5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35fe60:
    // 0x35fe60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35fe60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35fe64:
    // 0x35fe64: 0x86050020  lh          $a1, 0x20($s0)
    ctx->pc = 0x35fe64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
label_35fe68:
    // 0x35fe68: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35fe6c:
    // 0x35fe6c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x35fe6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_35fe70:
    // 0x35fe70: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35fe70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35fe74:
    // 0x35fe74: 0x40f809  jalr        $v0
label_35fe78:
    if (ctx->pc == 0x35FE78u) {
        ctx->pc = 0x35FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE74u;
        // 0x35fe78: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE7Cu;
        goto label_35fe7c;
    }
    ctx->pc = 0x35FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FE7Cu);
        ctx->pc = 0x35FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE74u;
        // 0x35fe78: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FE74u, 0x35FE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FE7Cu;
label_35fe7c:
    // 0x35fe7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35fe80:
    // 0x35fe80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35fe84:
    // 0x35fe84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35fe84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35fe88:
    // 0x35fe88: 0x60f809  jalr        $v1
label_35fe8c:
    if (ctx->pc == 0x35FE8Cu) {
        ctx->pc = 0x35FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE88u;
        // 0x35fe8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FE90u;
        goto label_35fe90;
    }
    ctx->pc = 0x35FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FE90u);
        ctx->pc = 0x35FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FE88u;
        // 0x35fe8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FE88u, 0x35FE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FE90u;
label_35fe90:
    // 0x35fe90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35fe90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35fe94:
    // 0x35fe94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35fe94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35fe98:
    // 0x35fe98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35fe98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35fe9c:
    // 0x35fe9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35fe9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35fea0:
    // 0x35fea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fea4:
    // 0x35fea4: 0x3e00008  jr          $ra
label_35fea8:
    if (ctx->pc == 0x35FEA8u) {
        ctx->pc = 0x35FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEA4u;
        // 0x35fea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FEACu;
        goto label_fallthrough_0x35fea4;
    }
    ctx->pc = 0x35FEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FEA4u;
        // 0x35fea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35fea4:
    ctx->pc = 0x35FEACu;
}
