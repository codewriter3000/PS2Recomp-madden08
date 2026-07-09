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

// Function: FUN_002ebd28
// Address: 0x2ebd28 - 0x2ebde4
void FUN_002ebd28_0x2ebd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebd28_0x2ebd28");
#endif

    switch (ctx->pc) {
        case 0x2ebd28u: goto label_2ebd28;
        case 0x2ebd2cu: goto label_2ebd2c;
        case 0x2ebd30u: goto label_2ebd30;
        case 0x2ebd34u: goto label_2ebd34;
        case 0x2ebd38u: goto label_2ebd38;
        case 0x2ebd3cu: goto label_2ebd3c;
        case 0x2ebd40u: goto label_2ebd40;
        case 0x2ebd44u: goto label_2ebd44;
        case 0x2ebd48u: goto label_2ebd48;
        case 0x2ebd4cu: goto label_2ebd4c;
        case 0x2ebd50u: goto label_2ebd50;
        case 0x2ebd54u: goto label_2ebd54;
        case 0x2ebd58u: goto label_2ebd58;
        case 0x2ebd5cu: goto label_2ebd5c;
        case 0x2ebd60u: goto label_2ebd60;
        case 0x2ebd64u: goto label_2ebd64;
        case 0x2ebd68u: goto label_2ebd68;
        case 0x2ebd6cu: goto label_2ebd6c;
        case 0x2ebd70u: goto label_2ebd70;
        case 0x2ebd74u: goto label_2ebd74;
        case 0x2ebd78u: goto label_2ebd78;
        case 0x2ebd7cu: goto label_2ebd7c;
        case 0x2ebd80u: goto label_2ebd80;
        case 0x2ebd84u: goto label_2ebd84;
        case 0x2ebd88u: goto label_2ebd88;
        case 0x2ebd8cu: goto label_2ebd8c;
        case 0x2ebd90u: goto label_2ebd90;
        case 0x2ebd94u: goto label_2ebd94;
        case 0x2ebd98u: goto label_2ebd98;
        case 0x2ebd9cu: goto label_2ebd9c;
        case 0x2ebda0u: goto label_2ebda0;
        case 0x2ebda4u: goto label_2ebda4;
        case 0x2ebda8u: goto label_2ebda8;
        case 0x2ebdacu: goto label_2ebdac;
        case 0x2ebdb0u: goto label_2ebdb0;
        case 0x2ebdb4u: goto label_2ebdb4;
        case 0x2ebdb8u: goto label_2ebdb8;
        case 0x2ebdbcu: goto label_2ebdbc;
        case 0x2ebdc0u: goto label_2ebdc0;
        case 0x2ebdc4u: goto label_2ebdc4;
        case 0x2ebdc8u: goto label_2ebdc8;
        case 0x2ebdccu: goto label_2ebdcc;
        case 0x2ebdd0u: goto label_2ebdd0;
        case 0x2ebdd4u: goto label_2ebdd4;
        case 0x2ebdd8u: goto label_2ebdd8;
        case 0x2ebddcu: goto label_2ebddc;
        case 0x2ebde0u: goto label_2ebde0;
        default: break;
    }

    ctx->pc = 0x2ebd28u;

label_2ebd28:
    // 0x2ebd28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ebd2c:
    // 0x2ebd2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebd30:
    // 0x2ebd30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebd34:
    // 0x2ebd34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ebd34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebd38:
    // 0x2ebd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebd3c:
    // 0x2ebd3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ebd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebd40:
    // 0x2ebd40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ebd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebd44:
    // 0x2ebd44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebd44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebd48:
    // 0x2ebd48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebd4c:
    // 0x2ebd4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ebd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ebd50:
    // 0x2ebd50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebd54:
    // 0x2ebd54: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2ebd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2ebd58:
    // 0x2ebd58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2ebd58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebd5c:
    // 0x2ebd5c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2ebd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebd60:
    // 0x2ebd60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebd64:
    // 0x2ebd64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ebd64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebd68:
    // 0x2ebd68: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ebd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebd6c:
    // 0x2ebd6c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ebd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ebd70:
    // 0x2ebd70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebd74:
    // 0x2ebd74: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ebd74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ebd78:
    // 0x2ebd78: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2ebd78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2ebd7c:
    // 0x2ebd7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ebd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ebd80:
    // 0x2ebd80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebd80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebd84:
    // 0x2ebd84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebd88:
    // 0x2ebd88: 0x60f809  jalr        $v1
label_2ebd8c:
    if (ctx->pc == 0x2EBD8Cu) {
        ctx->pc = 0x2EBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD88u;
        // 0x2ebd8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBD90u;
        goto label_2ebd90;
    }
    ctx->pc = 0x2EBD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBD90u);
        ctx->pc = 0x2EBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD88u;
        // 0x2ebd8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBD88u, 0x2EBD90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBD90u;
label_2ebd90:
    // 0x2ebd90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ebd94:
    // 0x2ebd94: 0xc0b892a  jal         func_2E24A8
label_2ebd98:
    if (ctx->pc == 0x2EBD98u) {
        ctx->pc = 0x2EBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD94u;
        // 0x2ebd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBD9Cu;
        goto label_2ebd9c;
    }
    ctx->pc = 0x2EBD94u;
    SET_GPR_U32(ctx, 31, 0x2EBD9Cu);
    ctx->pc = 0x2EBD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBD94u;
    // 0x2ebd98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24A8u, 0x2EBD94u, 0x2EBD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBD9Cu;
label_2ebd9c:
    // 0x2ebd9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ebda0:
    // 0x2ebda0: 0xc0b8354  jal         func_2E0D50
label_2ebda4:
    if (ctx->pc == 0x2EBDA4u) {
        ctx->pc = 0x2EBDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDA0u;
        // 0x2ebda4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBDA8u;
        goto label_2ebda8;
    }
    ctx->pc = 0x2EBDA0u;
    SET_GPR_U32(ctx, 31, 0x2EBDA8u);
    ctx->pc = 0x2EBDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBDA0u;
    // 0x2ebda4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EBDA0u, 0x2EBDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBDA8u;
label_2ebda8:
    // 0x2ebda8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ebda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ebdac:
    // 0x2ebdac: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ebdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ebdb0:
    // 0x2ebdb0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ebdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ebdb4:
    // 0x2ebdb4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2ebdb8:
    if (ctx->pc == 0x2EBDB8u) {
        ctx->pc = 0x2EBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDB4u;
        // 0x2ebdb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBDBCu;
        goto label_2ebdbc;
    }
    ctx->pc = 0x2EBDB4u;
    {
        const bool branch_taken_0x2ebdb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDB4u;
        // 0x2ebdb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebdb4) {
            ctx->pc = 0x2EBDD4u;
            goto label_2ebdd4;
        }
    }
    ctx->pc = 0x2EBDBCu;
label_2ebdbc:
    // 0x2ebdbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebdc0:
    // 0x2ebdc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2ebdc4:
    if (ctx->pc == 0x2EBDC4u) {
        ctx->pc = 0x2EBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDC0u;
        // 0x2ebdc4: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBDC8u;
        goto label_2ebdc8;
    }
    ctx->pc = 0x2EBDC0u;
    {
        const bool branch_taken_0x2ebdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDC0u;
        // 0x2ebdc4: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebdc0) {
            ctx->pc = 0x2EBDD8u;
            goto label_2ebdd8;
        }
    }
    ctx->pc = 0x2EBDC8u;
label_2ebdc8:
    // 0x2ebdc8: 0xc0c7b1e  jal         func_31EC78
label_2ebdcc:
    if (ctx->pc == 0x2EBDCCu) {
        ctx->pc = 0x2EBDD0u;
        goto label_2ebdd0;
    }
    ctx->pc = 0x2EBDC8u;
    SET_GPR_U32(ctx, 31, 0x2EBDD0u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EBDC8u, 0x2EBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBDD0u;
label_2ebdd0:
    // 0x2ebdd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ebdd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebdd4:
    // 0x2ebdd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebdd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebdd8:
    // 0x2ebdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebddc:
    // 0x2ebddc: 0x3e00008  jr          $ra
label_2ebde0:
    if (ctx->pc == 0x2EBDE0u) {
        ctx->pc = 0x2EBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDDCu;
        // 0x2ebde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBDE4u;
        goto label_fallthrough_0x2ebddc;
    }
    ctx->pc = 0x2EBDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBDDCu;
        // 0x2ebde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebddc:
    ctx->pc = 0x2EBDE4u;
}
