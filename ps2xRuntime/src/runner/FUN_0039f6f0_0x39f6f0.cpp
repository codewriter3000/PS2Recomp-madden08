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

// Function: FUN_0039f6f0
// Address: 0x39f6f0 - 0x39f798
void FUN_0039f6f0_0x39f6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f6f0_0x39f6f0");
#endif

    switch (ctx->pc) {
        case 0x39f714u: goto label_39f714;
        case 0x39f72cu: goto label_39f72c;
        case 0x39f73cu: goto label_39f73c;
        case 0x39f748u: goto label_39f748;
        case 0x39f754u: goto label_39f754;
        case 0x39f768u: goto label_39f768;
        default: break;
    }

    ctx->pc = 0x39f6f0u;

    // 0x39f6f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39f6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39f6f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f6f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39f6fc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39f700: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39f704: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39F704u;
    {
        const bool branch_taken_0x39f704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F704u;
        // 0x39f708: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f704) {
            ctx->pc = 0x39F71Cu;
            goto label_39f71c;
        }
    }
    ctx->pc = 0x39F70Cu;
    // 0x39f70c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F70Cu;
    SET_GPR_U32(ctx, 31, 0x39F714u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F70Cu, 0x39F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F714u;
label_39f714:
    // 0x39f714: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x39F714u;
    {
        const bool branch_taken_0x39f714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F714u;
        // 0x39f718: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f714) {
            ctx->pc = 0x39F784u;
            goto label_39f784;
        }
    }
    ctx->pc = 0x39F71Cu;
label_39f71c:
    // 0x39f71c: 0x8f923c64  lw          $s2, 0x3C64($gp)
    ctx->pc = 0x39f71cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f720: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f724: 0xc0e2dbe  jal         func_38B6F8
    ctx->pc = 0x39F724u;
    SET_GPR_U32(ctx, 31, 0x39F72Cu);
    ctx->pc = 0x39F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F724u;
    // 0x39f728: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6F8u, 0x39F724u, 0x39F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F72Cu;
label_39f72c:
    // 0x39f72c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f730: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f734: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39F734u;
    SET_GPR_U32(ctx, 31, 0x39F73Cu);
    ctx->pc = 0x39F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F734u;
    // 0x39f738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F734u, 0x39F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F73Cu;
label_39f73c:
    // 0x39f73c: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x39F73Cu;
    {
        const bool branch_taken_0x39f73c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x39F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F73Cu;
        // 0x39f740: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f73c) {
            ctx->pc = 0x39F77Cu;
            goto label_39f77c;
        }
    }
    ctx->pc = 0x39F744u;
    // 0x39f744: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x39f744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_39f748:
    // 0x39f748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f74c: 0xc0e2dca  jal         func_38B728
    ctx->pc = 0x39F74Cu;
    SET_GPR_U32(ctx, 31, 0x39F754u);
    ctx->pc = 0x39F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F74Cu;
    // 0x39f750: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B728u, 0x39F74Cu, 0x39F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F754u;
label_39f754:
    // 0x39f754: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39f758: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f75c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f760: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39F760u;
    SET_GPR_U32(ctx, 31, 0x39F768u);
    ctx->pc = 0x39F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F760u;
    // 0x39f764: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F760u, 0x39F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F768u;
label_39f768:
    // 0x39f768: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39f76c: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x39f76cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x39f770: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x39F770u;
    {
        const bool branch_taken_0x39f770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f770) {
            ctx->pc = 0x39F774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F770u;
            // 0x39f774: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f748;
        }
    }
    ctx->pc = 0x39F778u;
    // 0x39f778: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f77c:
    // 0x39f77c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39f780: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39f780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f784:
    // 0x39f784: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39f784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39f788: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39f788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39f78c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39f790: 0x3e00008  jr          $ra
    ctx->pc = 0x39F790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F790u;
        // 0x39f794: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F798u;
}
