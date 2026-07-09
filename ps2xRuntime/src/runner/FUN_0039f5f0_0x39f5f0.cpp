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

// Function: FUN_0039f5f0
// Address: 0x39f5f0 - 0x39f6b4
void FUN_0039f5f0_0x39f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f5f0_0x39f5f0");
#endif

    switch (ctx->pc) {
        case 0x39f618u: goto label_39f618;
        case 0x39f62cu: goto label_39f62c;
        case 0x39f640u: goto label_39f640;
        case 0x39f650u: goto label_39f650;
        case 0x39f660u: goto label_39f660;
        case 0x39f66cu: goto label_39f66c;
        case 0x39f680u: goto label_39f680;
        default: break;
    }

    ctx->pc = 0x39f5f0u;

    // 0x39f5f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x39f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x39f5f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f5f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x39f5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x39f5fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x39f5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x39f600: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x39f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x39f604: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x39f604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x39f608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39F608u;
    {
        const bool branch_taken_0x39f608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F608u;
        // 0x39f60c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f608) {
            ctx->pc = 0x39F620u;
            goto label_39f620;
        }
    }
    ctx->pc = 0x39F610u;
    // 0x39f610: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F610u;
    SET_GPR_U32(ctx, 31, 0x39F618u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F610u, 0x39F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F618u;
label_39f618:
    // 0x39f618: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x39F618u;
    {
        const bool branch_taken_0x39f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F618u;
        // 0x39f61c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f618) {
            ctx->pc = 0x39F69Cu;
            goto label_39f69c;
        }
    }
    ctx->pc = 0x39F620u;
label_39f620:
    // 0x39f620: 0x8f933c64  lw          $s3, 0x3C64($gp)
    ctx->pc = 0x39f620u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f624: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F624u;
    SET_GPR_U32(ctx, 31, 0x39F62Cu);
    ctx->pc = 0x39F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F624u;
    // 0x39f628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F624u, 0x39F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F62Cu;
label_39f62c:
    // 0x39f62c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f630: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39f630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f634: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x39f634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x39f638: 0xc0e2c8c  jal         func_38B230
    ctx->pc = 0x39F638u;
    SET_GPR_U32(ctx, 31, 0x39F640u);
    ctx->pc = 0x39F63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F638u;
    // 0x39f63c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B230u, 0x39F638u, 0x39F640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F640u;
label_39f640:
    // 0x39f640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f644: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f648: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39F648u;
    SET_GPR_U32(ctx, 31, 0x39F650u);
    ctx->pc = 0x39F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F648u;
    // 0x39f64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F648u, 0x39F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F650u;
label_39f650:
    // 0x39f650: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x39F650u;
    {
        const bool branch_taken_0x39f650 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F650u;
        // 0x39f654: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f650) {
            ctx->pc = 0x39F694u;
            goto label_39f694;
        }
    }
    ctx->pc = 0x39F658u;
    // 0x39f658: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x39f658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x39f65c: 0x0  nop
    ctx->pc = 0x39f65cu;
    // NOP
label_39f660:
    // 0x39f660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f664: 0xc0e2ca4  jal         func_38B290
    ctx->pc = 0x39F664u;
    SET_GPR_U32(ctx, 31, 0x39F66Cu);
    ctx->pc = 0x39F668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F664u;
    // 0x39f668: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B290u, 0x39F664u, 0x39F66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F66Cu;
label_39f66c:
    // 0x39f66c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39f670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f674: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f678: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39F678u;
    SET_GPR_U32(ctx, 31, 0x39F680u);
    ctx->pc = 0x39F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F678u;
    // 0x39f67c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F678u, 0x39F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F680u;
label_39f680:
    // 0x39f680: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39f684: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39f684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39f688: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x39F688u;
    {
        const bool branch_taken_0x39f688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f688) {
            ctx->pc = 0x39F68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F688u;
            // 0x39f68c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f660;
        }
    }
    ctx->pc = 0x39F690u;
    // 0x39f690: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f694:
    // 0x39f694: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39f698: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x39f698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39f69c:
    // 0x39f69c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x39f69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x39f6a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x39f6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39f6a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x39f6a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39f6a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39f6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x39F6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F6ACu;
        // 0x39f6b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F6B4u;
}
