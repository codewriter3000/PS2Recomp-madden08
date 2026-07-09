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

// Function: sub_0038DD08
// Address: 0x38dd08 - 0x38dda0
void sub_0038DD08_0x38dd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DD08_0x38dd08");
#endif

    switch (ctx->pc) {
        case 0x38dd08u: goto label_38dd08;
        case 0x38dd0cu: goto label_38dd0c;
        case 0x38dd10u: goto label_38dd10;
        case 0x38dd14u: goto label_38dd14;
        case 0x38dd18u: goto label_38dd18;
        case 0x38dd1cu: goto label_38dd1c;
        case 0x38dd20u: goto label_38dd20;
        case 0x38dd24u: goto label_38dd24;
        case 0x38dd28u: goto label_38dd28;
        case 0x38dd2cu: goto label_38dd2c;
        case 0x38dd30u: goto label_38dd30;
        case 0x38dd34u: goto label_38dd34;
        case 0x38dd38u: goto label_38dd38;
        case 0x38dd3cu: goto label_38dd3c;
        case 0x38dd40u: goto label_38dd40;
        case 0x38dd44u: goto label_38dd44;
        case 0x38dd48u: goto label_38dd48;
        case 0x38dd4cu: goto label_38dd4c;
        case 0x38dd50u: goto label_38dd50;
        case 0x38dd54u: goto label_38dd54;
        case 0x38dd58u: goto label_38dd58;
        case 0x38dd5cu: goto label_38dd5c;
        case 0x38dd60u: goto label_38dd60;
        case 0x38dd64u: goto label_38dd64;
        case 0x38dd68u: goto label_38dd68;
        case 0x38dd6cu: goto label_38dd6c;
        case 0x38dd70u: goto label_38dd70;
        case 0x38dd74u: goto label_38dd74;
        case 0x38dd78u: goto label_38dd78;
        case 0x38dd7cu: goto label_38dd7c;
        case 0x38dd80u: goto label_38dd80;
        case 0x38dd84u: goto label_38dd84;
        case 0x38dd88u: goto label_38dd88;
        case 0x38dd8cu: goto label_38dd8c;
        case 0x38dd90u: goto label_38dd90;
        case 0x38dd94u: goto label_38dd94;
        case 0x38dd98u: goto label_38dd98;
        case 0x38dd9cu: goto label_38dd9c;
        default: break;
    }

    ctx->pc = 0x38dd08u;

label_38dd08:
    // 0x38dd08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38dd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38dd0c:
    // 0x38dd0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38dd10:
    // 0x38dd10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38dd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38dd14:
    // 0x38dd14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38dd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38dd18:
    // 0x38dd18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38dd1c:
    // 0x38dd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38dd20:
    // 0x38dd20: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x38dd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38dd24:
    // 0x38dd24: 0xc0e355c  jal         func_38D570
label_38dd28:
    if (ctx->pc == 0x38DD28u) {
        ctx->pc = 0x38DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD24u;
        // 0x38dd28: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD2Cu;
        goto label_38dd2c;
    }
    ctx->pc = 0x38DD24u;
    SET_GPR_U32(ctx, 31, 0x38DD2Cu);
    ctx->pc = 0x38DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DD24u;
    // 0x38dd28: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38DD24u, 0x38DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DD2Cu;
label_38dd2c:
    // 0x38dd2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38dd30:
    // 0x38dd30: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x38dd30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_38dd34:
    // 0x38dd34: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x38dd34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_38dd38:
    // 0x38dd38: 0xa0f809  jalr        $a1
label_38dd3c:
    if (ctx->pc == 0x38DD3Cu) {
        ctx->pc = 0x38DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD38u;
        // 0x38dd3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD40u;
        goto label_38dd40;
    }
    ctx->pc = 0x38DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DD40u);
        ctx->pc = 0x38DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD38u;
        // 0x38dd3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DD38u, 0x38DD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DD40u;
label_38dd40:
    // 0x38dd40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38dd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38dd44:
    // 0x38dd44: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x38dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_38dd48:
    // 0x38dd48: 0x2c420063  sltiu       $v0, $v0, 0x63
    ctx->pc = 0x38dd48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
label_38dd4c:
    // 0x38dd4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_38dd50:
    if (ctx->pc == 0x38DD50u) {
        ctx->pc = 0x38DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD4Cu;
        // 0x38dd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD54u;
        goto label_38dd54;
    }
    ctx->pc = 0x38DD4Cu;
    {
        const bool branch_taken_0x38dd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD4Cu;
        // 0x38dd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dd4c) {
            ctx->pc = 0x38DD68u;
            goto label_38dd68;
        }
    }
    ctx->pc = 0x38DD54u;
label_38dd54:
    // 0x38dd54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38dd54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dd58:
    // 0x38dd58: 0xc0e3d3a  jal         func_38F4E8
label_38dd5c:
    if (ctx->pc == 0x38DD5Cu) {
        ctx->pc = 0x38DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD58u;
        // 0x38dd5c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD60u;
        goto label_38dd60;
    }
    ctx->pc = 0x38DD58u;
    SET_GPR_U32(ctx, 31, 0x38DD60u);
    ctx->pc = 0x38DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DD58u;
    // 0x38dd5c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F4E8u, 0x38DD58u, 0x38DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DD60u;
label_38dd60:
    // 0x38dd60: 0x10000007  b           . + 4 + (0x7 << 2)
label_38dd64:
    if (ctx->pc == 0x38DD64u) {
        ctx->pc = 0x38DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD60u;
        // 0x38dd64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD68u;
        goto label_38dd68;
    }
    ctx->pc = 0x38DD60u;
    {
        const bool branch_taken_0x38dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD60u;
        // 0x38dd64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dd60) {
            ctx->pc = 0x38DD80u;
            goto label_38dd80;
        }
    }
    ctx->pc = 0x38DD68u;
label_38dd68:
    // 0x38dd68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38dd68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_38dd6c:
    // 0x38dd6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38dd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dd70:
    // 0x38dd70: 0x24a50708  addiu       $a1, $a1, 0x708
    ctx->pc = 0x38dd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
label_38dd74:
    // 0x38dd74: 0xc117104  jal         func_45C410
label_38dd78:
    if (ctx->pc == 0x38DD78u) {
        ctx->pc = 0x38DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD74u;
        // 0x38dd78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD7Cu;
        goto label_38dd7c;
    }
    ctx->pc = 0x38DD74u;
    SET_GPR_U32(ctx, 31, 0x38DD7Cu);
    ctx->pc = 0x38DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DD74u;
    // 0x38dd78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38DD74u, 0x38DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DD7Cu;
label_38dd7c:
    // 0x38dd7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38dd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38dd80:
    // 0x38dd80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38dd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dd84:
    // 0x38dd84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38dd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38dd88:
    // 0x38dd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38dd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38dd8c:
    // 0x38dd8c: 0x3e00008  jr          $ra
label_38dd90:
    if (ctx->pc == 0x38DD90u) {
        ctx->pc = 0x38DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD8Cu;
        // 0x38dd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD94u;
        goto label_38dd94;
    }
    ctx->pc = 0x38DD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DD8Cu;
        // 0x38dd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DD94u;
label_38dd94:
    // 0x38dd94: 0x0  nop
    ctx->pc = 0x38dd94u;
    // NOP
label_38dd98:
    // 0x38dd98: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x38dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_38dd9c:
    // 0x38dd9c: 0x0  nop
    ctx->pc = 0x38dd9cu;
    // NOP
}
