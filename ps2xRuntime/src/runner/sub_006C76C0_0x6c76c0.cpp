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

// Function: sub_006C76C0
// Address: 0x6c76c0 - 0x6c77a8
void sub_006C76C0_0x6c76c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C76C0_0x6c76c0");
#endif

    switch (ctx->pc) {
        case 0x6c76e4u: goto label_6c76e4;
        case 0x6c76f8u: goto label_6c76f8;
        case 0x6c7700u: goto label_6c7700;
        case 0x6c771cu: goto label_6c771c;
        case 0x6c7740u: goto label_6c7740;
        case 0x6c7760u: goto label_6c7760;
        case 0x6c7770u: goto label_6c7770;
        default: break;
    }

    ctx->pc = 0x6c76c0u;

    // 0x6c76c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c76c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c76c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c76c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c76c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c76c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c76cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c76ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c76d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6c76d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6c76d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6c76d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6c76d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c76d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c76dc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6C76DCu;
    SET_GPR_U32(ctx, 31, 0x6C76E4u);
    ctx->pc = 0x6C76E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C76DCu;
    // 0x6c76e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6C76DCu, 0x6C76E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C76E4u;
label_6c76e4:
    // 0x6c76e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c76e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c76e8: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x6C76E8u;
    {
        const bool branch_taken_0x6c76e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C76ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C76E8u;
        // 0x6c76ec: 0x241403ff  addiu       $s4, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c76e8) {
            ctx->pc = 0x6C7784u;
            goto label_6c7784;
        }
    }
    ctx->pc = 0x6C76F0u;
    // 0x6c76f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6c76f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c76f4: 0x0  nop
    ctx->pc = 0x6c76f4u;
    // NOP
label_6c76f8:
    // 0x6c76f8: 0xc194700  jal         func_651C00
    ctx->pc = 0x6C76F8u;
    SET_GPR_U32(ctx, 31, 0x6C7700u);
    ctx->pc = 0x6C76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C76F8u;
    // 0x6c76fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6C76F8u, 0x6C7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7700u;
label_6c7700:
    // 0x6c7700: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6c7700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6c7704: 0x1214001b  beq         $s0, $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C7704u;
    {
        const bool branch_taken_0x6c7704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x6C7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7704u;
        // 0x6c7708: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7704) {
            ctx->pc = 0x6C7774u;
            goto label_6c7774;
        }
    }
    ctx->pc = 0x6C770Cu;
    // 0x6c770c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6c770cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c7710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7714: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C7714u;
    SET_GPR_U32(ctx, 31, 0x6C771Cu);
    ctx->pc = 0x6C7718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7714u;
    // 0x6c7718: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C7714u, 0x6C771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C771Cu;
label_6c771c:
    // 0x6c771c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6c771cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7720: 0x14730014  bne         $v1, $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x6C7720u;
    {
        const bool branch_taken_0x6c7720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x6C7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7720u;
        // 0x6c7724: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7720) {
            ctx->pc = 0x6C7774u;
            goto label_6c7774;
        }
    }
    ctx->pc = 0x6C7728u;
    // 0x6c7728: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x6c7728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x6c772c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x6c772cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c7730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c7730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7734: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x6c7734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x6c7738: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x6C7738u;
    SET_GPR_U32(ctx, 31, 0x6C7740u);
    ctx->pc = 0x6C773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7738u;
    // 0x6c773c: 0x27a60001  addiu       $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x6C7738u, 0x6C7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7740u;
label_6c7740:
    // 0x6c7740: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x6c7740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6c7744: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C7744u;
    {
        const bool branch_taken_0x6c7744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C7748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7744u;
        // 0x6c7748: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7744) {
            ctx->pc = 0x6C7774u;
            goto label_6c7774;
        }
    }
    ctx->pc = 0x6C774Cu;
    // 0x6c774c: 0x8f85bb6c  lw          $a1, -0x4494($gp)
    ctx->pc = 0x6c774cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
    // 0x6c7750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c7750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7754: 0x8f86bb70  lw          $a2, -0x4490($gp)
    ctx->pc = 0x6c7754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c7758: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x6C7758u;
    SET_GPR_U32(ctx, 31, 0x6C7760u);
    ctx->pc = 0x6C775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7758u;
    // 0x6c775c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x6C7758u, 0x6C7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7760u;
label_6c7760:
    // 0x6c7760: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7760u;
    {
        const bool branch_taken_0x6c7760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7760u;
        // 0x6c7764: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7760) {
            ctx->pc = 0x6C7774u;
            goto label_6c7774;
        }
    }
    ctx->pc = 0x6C7768u;
    // 0x6c7768: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x6C7768u;
    SET_GPR_U32(ctx, 31, 0x6C7770u);
    ctx->pc = 0x6C776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7768u;
    // 0x6c776c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x6C7768u, 0x6C7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7770u;
label_6c7770:
    // 0x6c7770: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6c7770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6c7774:
    // 0x6c7774: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6c7774u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6c7778: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x6c7778u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6c777c: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x6C777Cu;
    {
        const bool branch_taken_0x6c777c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c777c) {
            ctx->pc = 0x6C76F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c76f8;
        }
    }
    ctx->pc = 0x6C7784u;
label_6c7784:
    // 0x6c7784: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c7784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c7788: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c7788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c778c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c778cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c7790: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6c7790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c7794: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6c7794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c7798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c7798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c779c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C779Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C779Cu;
        // 0x6c77a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C779Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C77A4u;
    // 0x6c77a4: 0x0  nop
    ctx->pc = 0x6c77a4u;
    // NOP
}
