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

// Function: FUN_0039d930
// Address: 0x39d930 - 0x39d9d4
void FUN_0039d930_0x39d930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d930_0x39d930");
#endif

    switch (ctx->pc) {
        case 0x39d954u: goto label_39d954;
        case 0x39d96cu: goto label_39d96c;
        case 0x39d97cu: goto label_39d97c;
        case 0x39d988u: goto label_39d988;
        case 0x39d990u: goto label_39d990;
        case 0x39d9a4u: goto label_39d9a4;
        default: break;
    }

    ctx->pc = 0x39d930u;

    // 0x39d930: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39d934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d938: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39d93c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39d940: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39d944: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39D944u;
    {
        const bool branch_taken_0x39d944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D944u;
        // 0x39d948: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d944) {
            ctx->pc = 0x39D95Cu;
            goto label_39d95c;
        }
    }
    ctx->pc = 0x39D94Cu;
    // 0x39d94c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D94Cu;
    SET_GPR_U32(ctx, 31, 0x39D954u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D94Cu, 0x39D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D954u;
label_39d954:
    // 0x39d954: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39D954u;
    {
        const bool branch_taken_0x39d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D954u;
        // 0x39d958: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d954) {
            ctx->pc = 0x39D9C0u;
            goto label_39d9c0;
        }
    }
    ctx->pc = 0x39D95Cu;
label_39d95c:
    // 0x39d95c: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39d95cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39d960: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39d960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d964: 0xc0e1ee0  jal         func_387B80
    ctx->pc = 0x39D964u;
    SET_GPR_U32(ctx, 31, 0x39D96Cu);
    ctx->pc = 0x39D968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D964u;
    // 0x39d968: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B80u, 0x39D964u, 0x39D96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D96Cu;
label_39d96c:
    // 0x39d96c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39d96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d970: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d974: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39D974u;
    SET_GPR_U32(ctx, 31, 0x39D97Cu);
    ctx->pc = 0x39D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D974u;
    // 0x39d978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39D974u, 0x39D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D97Cu;
label_39d97c:
    // 0x39d97c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39D97Cu;
    {
        const bool branch_taken_0x39d97c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D97Cu;
        // 0x39d980: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d97c) {
            ctx->pc = 0x39D9B8u;
            goto label_39d9b8;
        }
    }
    ctx->pc = 0x39D984u;
    // 0x39d984: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39d984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39d988:
    // 0x39d988: 0xc0e1f00  jal         func_387C00
    ctx->pc = 0x39D988u;
    SET_GPR_U32(ctx, 31, 0x39D990u);
    ctx->pc = 0x39D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D988u;
    // 0x39d98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387C00u, 0x39D988u, 0x39D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D990u;
label_39d990:
    // 0x39d990: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39d994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d998: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39d998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39d99c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39D99Cu;
    SET_GPR_U32(ctx, 31, 0x39D9A4u);
    ctx->pc = 0x39D9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D99Cu;
    // 0x39d9a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39D99Cu, 0x39D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D9A4u;
label_39d9a4:
    // 0x39d9a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39d9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39d9a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39d9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39d9ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39D9ACu;
    {
        const bool branch_taken_0x39d9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39d9ac) {
            ctx->pc = 0x39D9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39D9ACu;
            // 0x39d9b0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39D988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39d988;
        }
    }
    ctx->pc = 0x39D9B4u;
    // 0x39d9b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39d9b8:
    // 0x39d9b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39d9bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39d9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39d9c0:
    // 0x39d9c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39d9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39d9c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39d9c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39d9c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39d9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39d9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x39D9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9CCu;
        // 0x39d9d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D9D4u;
}
