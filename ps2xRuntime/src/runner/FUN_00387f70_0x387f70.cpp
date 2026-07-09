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

// Function: FUN_00387f70
// Address: 0x387f70 - 0x388014
void FUN_00387f70_0x387f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387f70_0x387f70");
#endif

    switch (ctx->pc) {
        case 0x387f70u: goto label_387f70;
        case 0x387f74u: goto label_387f74;
        case 0x387f78u: goto label_387f78;
        case 0x387f7cu: goto label_387f7c;
        case 0x387f80u: goto label_387f80;
        case 0x387f84u: goto label_387f84;
        case 0x387f88u: goto label_387f88;
        case 0x387f8cu: goto label_387f8c;
        case 0x387f90u: goto label_387f90;
        case 0x387f94u: goto label_387f94;
        case 0x387f98u: goto label_387f98;
        case 0x387f9cu: goto label_387f9c;
        case 0x387fa0u: goto label_387fa0;
        case 0x387fa4u: goto label_387fa4;
        case 0x387fa8u: goto label_387fa8;
        case 0x387facu: goto label_387fac;
        case 0x387fb0u: goto label_387fb0;
        case 0x387fb4u: goto label_387fb4;
        case 0x387fb8u: goto label_387fb8;
        case 0x387fbcu: goto label_387fbc;
        case 0x387fc0u: goto label_387fc0;
        case 0x387fc4u: goto label_387fc4;
        case 0x387fc8u: goto label_387fc8;
        case 0x387fccu: goto label_387fcc;
        case 0x387fd0u: goto label_387fd0;
        case 0x387fd4u: goto label_387fd4;
        case 0x387fd8u: goto label_387fd8;
        case 0x387fdcu: goto label_387fdc;
        case 0x387fe0u: goto label_387fe0;
        case 0x387fe4u: goto label_387fe4;
        case 0x387fe8u: goto label_387fe8;
        case 0x387fecu: goto label_387fec;
        case 0x387ff0u: goto label_387ff0;
        case 0x387ff4u: goto label_387ff4;
        case 0x387ff8u: goto label_387ff8;
        case 0x387ffcu: goto label_387ffc;
        case 0x388000u: goto label_388000;
        case 0x388004u: goto label_388004;
        case 0x388008u: goto label_388008;
        case 0x38800cu: goto label_38800c;
        case 0x388010u: goto label_388010;
        default: break;
    }

    ctx->pc = 0x387f70u;

label_387f70:
    // 0x387f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387f74:
    // 0x387f74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387f78:
    // 0x387f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387f7c:
    // 0x387f7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x387f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_387f80:
    // 0x387f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387f84:
    // 0x387f84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387f88:
    // 0x387f88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x387f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_387f8c:
    // 0x387f8c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x387f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_387f90:
    // 0x387f90: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x387f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_387f94:
    // 0x387f94: 0x40f809  jalr        $v0
label_387f98:
    if (ctx->pc == 0x387F98u) {
        ctx->pc = 0x387F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F94u;
        // 0x387f98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387F9Cu;
        goto label_387f9c;
    }
    ctx->pc = 0x387F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387F9Cu);
        ctx->pc = 0x387F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387F94u;
        // 0x387f98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387F94u, 0x387F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387F9Cu;
label_387f9c:
    // 0x387f9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387fa0:
    // 0x387fa0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x387fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_387fa4:
    // 0x387fa4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x387fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_387fa8:
    // 0x387fa8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x387fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_387fac:
    // 0x387fac: 0xc0f809  jalr        $a2
label_387fb0:
    if (ctx->pc == 0x387FB0u) {
        ctx->pc = 0x387FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FACu;
        // 0x387fb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FB4u;
        goto label_387fb4;
    }
    ctx->pc = 0x387FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387FB4u);
        ctx->pc = 0x387FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FACu;
        // 0x387fb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387FACu, 0x387FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387FB4u;
label_387fb4:
    // 0x387fb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_387fb8:
    if (ctx->pc == 0x387FB8u) {
        ctx->pc = 0x387FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FB4u;
        // 0x387fb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FBCu;
        goto label_387fbc;
    }
    ctx->pc = 0x387FB4u;
    {
        const bool branch_taken_0x387fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FB4u;
        // 0x387fb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fb4) {
            ctx->pc = 0x388000u;
            goto label_388000;
        }
    }
    ctx->pc = 0x387FBCu;
label_387fbc:
    // 0x387fbc: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
label_387fc0:
    if (ctx->pc == 0x387FC0u) {
        ctx->pc = 0x387FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FBCu;
        // 0x387fc0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FC4u;
        goto label_387fc4;
    }
    ctx->pc = 0x387FBCu;
    {
        const bool branch_taken_0x387fbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x387FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FBCu;
        // 0x387fc0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fbc) {
            ctx->pc = 0x388000u;
            goto label_388000;
        }
    }
    ctx->pc = 0x387FC4u;
label_387fc4:
    // 0x387fc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_387fc8:
    if (ctx->pc == 0x387FC8u) {
        ctx->pc = 0x387FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FC4u;
        // 0x387fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FCCu;
        goto label_387fcc;
    }
    ctx->pc = 0x387FC4u;
    {
        const bool branch_taken_0x387fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FC4u;
        // 0x387fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fc4) {
            ctx->pc = 0x387FDCu;
            goto label_387fdc;
        }
    }
    ctx->pc = 0x387FCCu;
label_387fcc:
    // 0x387fcc: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
label_387fd0:
    if (ctx->pc == 0x387FD0u) {
        ctx->pc = 0x387FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FCCu;
        // 0x387fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FD4u;
        goto label_387fd4;
    }
    ctx->pc = 0x387FCCu;
    {
        const bool branch_taken_0x387fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x387FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FCCu;
        // 0x387fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fcc) {
            ctx->pc = 0x387FE8u;
            goto label_387fe8;
        }
    }
    ctx->pc = 0x387FD4u;
label_387fd4:
    // 0x387fd4: 0x1000000c  b           . + 4 + (0xC << 2)
label_387fd8:
    if (ctx->pc == 0x387FD8u) {
        ctx->pc = 0x387FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FD4u;
        // 0x387fd8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FDCu;
        goto label_387fdc;
    }
    ctx->pc = 0x387FD4u;
    {
        const bool branch_taken_0x387fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x387FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FD4u;
        // 0x387fd8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fd4) {
            ctx->pc = 0x388008u;
            goto label_388008;
        }
    }
    ctx->pc = 0x387FDCu;
label_387fdc:
    // 0x387fdc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x387fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_387fe0:
    // 0x387fe0: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
label_387fe4:
    if (ctx->pc == 0x387FE4u) {
        ctx->pc = 0x387FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FE0u;
        // 0x387fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387FE8u;
        goto label_387fe8;
    }
    ctx->pc = 0x387FE0u;
    {
        const bool branch_taken_0x387fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x387FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FE0u;
        // 0x387fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387fe0) {
            ctx->pc = 0x388004u;
            goto label_388004;
        }
    }
    ctx->pc = 0x387FE8u;
label_387fe8:
    // 0x387fe8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x387fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_387fec:
    // 0x387fec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387ff0:
    // 0x387ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387ff4:
    // 0x387ff4: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x387ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_387ff8:
    // 0x387ff8: 0xc0e3cea  jal         func_38F3A8
label_387ffc:
    if (ctx->pc == 0x387FFCu) {
        ctx->pc = 0x387FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387FF8u;
        // 0x387ffc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388000u;
        goto label_388000;
    }
    ctx->pc = 0x387FF8u;
    SET_GPR_U32(ctx, 31, 0x388000u);
    ctx->pc = 0x387FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387FF8u;
    // 0x387ffc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387FF8u, 0x388000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388000u;
label_388000:
    // 0x388000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388004:
    // 0x388004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388008:
    // 0x388008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38800c:
    // 0x38800c: 0x3e00008  jr          $ra
label_388010:
    if (ctx->pc == 0x388010u) {
        ctx->pc = 0x388010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38800Cu;
        // 0x388010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388014u;
        goto label_fallthrough_0x38800c;
    }
    ctx->pc = 0x38800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38800Cu;
        // 0x388010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38800c:
    ctx->pc = 0x388014u;
}
