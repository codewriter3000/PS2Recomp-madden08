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

// Function: sub_007F7F98
// Address: 0x7f7f98 - 0x7f8090
void sub_007F7F98_0x7f7f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7F98_0x7f7f98");
#endif

    switch (ctx->pc) {
        case 0x7f7fbcu: goto label_7f7fbc;
        case 0x7f7fd4u: goto label_7f7fd4;
        case 0x7f8048u: goto label_7f8048;
        case 0x7f805cu: goto label_7f805c;
        case 0x7f8080u: goto label_7f8080;
        default: break;
    }

    ctx->pc = 0x7f7f98u;

    // 0x7f7f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f7f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f7f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f7f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f7fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7fa4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7FA4u;
    {
        const bool branch_taken_0x7f7fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7FA4u;
        // 0x7f7fa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7fa4) {
            ctx->pc = 0x7F7FE8u;
            goto label_7f7fe8;
        }
    }
    ctx->pc = 0x7F7FACu;
    // 0x7f7fac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7f7facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7fb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f7fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7fb4: 0xc1fdd78  jal         func_7F75E0
    ctx->pc = 0x7F7FB4u;
    SET_GPR_U32(ctx, 31, 0x7F7FBCu);
    ctx->pc = 0x7F7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7FB4u;
    // 0x7f7fb8: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F75E0u, 0x7F7FB4u, 0x7F7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7FBCu;
label_7f7fbc:
    // 0x7f7fbc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7f7fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f7fc0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F7FC0u;
    {
        const bool branch_taken_0x7f7fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7FC0u;
        // 0x7f7fc4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7fc0) {
            ctx->pc = 0x7F7FE0u;
            goto label_7f7fe0;
        }
    }
    ctx->pc = 0x7F7FC8u;
    // 0x7f7fc8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7f7fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7fcc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7F7FCCu;
    SET_GPR_U32(ctx, 31, 0x7F7FD4u);
    ctx->pc = 0x7F7FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7FCCu;
    // 0x7f7fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7F7FCCu, 0x7F7FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7FD4u;
label_7f7fd4:
    // 0x7f7fd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7f7fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f7fd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7FD8u;
    {
        const bool branch_taken_0x7f7fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7FD8u;
        // 0x7f7fdc: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7fd8) {
            ctx->pc = 0x7F7FE8u;
            goto label_7f7fe8;
        }
    }
    ctx->pc = 0x7F7FE0u;
label_7f7fe0:
    // 0x7f7fe0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7fe4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7f7fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_7f7fe8:
    // 0x7f7fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f7fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7FF0u;
        // 0x7f7ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7FF8u;
    // 0x7f7ff8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7f7ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7f7ffc: 0x0  nop
    ctx->pc = 0x7f7ffcu;
    // NOP
    // 0x7f8000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f8004: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7f8004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7f8008: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f8008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f800c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7f800cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7f8010: 0x24c6d770  addiu       $a2, $a2, -0x2890
    ctx->pc = 0x7f8010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956912));
    // 0x7f8014: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7f8014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7f8018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f8018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f801c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8020: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7f8020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f8024: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f8024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f8028: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7f8028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f802c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7f802cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7f8030: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7f8030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7f8034: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7f8034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x7f8038: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x7f8038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x7f803c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x7f803cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x7f8040: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x7F8040u;
    SET_GPR_U32(ctx, 31, 0x7F8048u);
    ctx->pc = 0x7F8044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8040u;
    // 0x7f8044: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x7F8040u, 0x7F8048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8048u;
label_7f8048:
    // 0x7f8048: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F8048u;
    {
        const bool branch_taken_0x7f8048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8048u;
        // 0x7f804c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8048) {
            ctx->pc = 0x7F805Cu;
            goto label_7f805c;
        }
    }
    ctx->pc = 0x7F8050u;
    // 0x7f8050: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7f8050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f8054: 0xc20818c  jal         func_820630
    ctx->pc = 0x7F8054u;
    SET_GPR_U32(ctx, 31, 0x7F805Cu);
    ctx->pc = 0x7F8058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8054u;
    // 0x7f8058: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x7F8054u, 0x7F805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F805Cu;
label_7f805c:
    // 0x7f805c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f805cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f8060: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7f8060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f8064: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8064u;
        // 0x7f8068: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F806Cu;
    // 0x7f806c: 0x0  nop
    ctx->pc = 0x7f806cu;
    // NOP
    // 0x7f8070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f8070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f8074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f8078: 0xc207d78  jal         func_81F5E0
    ctx->pc = 0x7F8078u;
    SET_GPR_U32(ctx, 31, 0x7F8080u);
    ctx->pc = 0x81F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5E0u, 0x7F8078u, 0x7F8080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8080u;
label_7f8080:
    // 0x7f8080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8084: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8084u;
        // 0x7f8088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F808Cu;
    // 0x7f808c: 0x0  nop
    ctx->pc = 0x7f808cu;
    // NOP
}
