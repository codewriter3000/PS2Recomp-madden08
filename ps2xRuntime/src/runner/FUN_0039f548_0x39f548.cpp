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

// Function: FUN_0039f548
// Address: 0x39f548 - 0x39f5ec
void FUN_0039f548_0x39f548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f548_0x39f548");
#endif

    switch (ctx->pc) {
        case 0x39f56cu: goto label_39f56c;
        case 0x39f584u: goto label_39f584;
        case 0x39f594u: goto label_39f594;
        case 0x39f5a0u: goto label_39f5a0;
        case 0x39f5a8u: goto label_39f5a8;
        case 0x39f5bcu: goto label_39f5bc;
        default: break;
    }

    ctx->pc = 0x39f548u;

    // 0x39f548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39f548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39f54c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f550: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39f550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39f554: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39f558: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39f558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39f55c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39F55Cu;
    {
        const bool branch_taken_0x39f55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F55Cu;
        // 0x39f560: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f55c) {
            ctx->pc = 0x39F574u;
            goto label_39f574;
        }
    }
    ctx->pc = 0x39F564u;
    // 0x39f564: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F564u;
    SET_GPR_U32(ctx, 31, 0x39F56Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F564u, 0x39F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F56Cu;
label_39f56c:
    // 0x39f56c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39F56Cu;
    {
        const bool branch_taken_0x39f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F56Cu;
        // 0x39f570: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f56c) {
            ctx->pc = 0x39F5D8u;
            goto label_39f5d8;
        }
    }
    ctx->pc = 0x39F574u;
label_39f574:
    // 0x39f574: 0x8f923c64  lw          $s2, 0x3C64($gp)
    ctx->pc = 0x39f574u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f578: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39f578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f57c: 0xc0e2c68  jal         func_38B1A0
    ctx->pc = 0x39F57Cu;
    SET_GPR_U32(ctx, 31, 0x39F584u);
    ctx->pc = 0x39F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F57Cu;
    // 0x39f580: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B1A0u, 0x39F57Cu, 0x39F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F584u;
label_39f584:
    // 0x39f584: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f588: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f58c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39F58Cu;
    SET_GPR_U32(ctx, 31, 0x39F594u);
    ctx->pc = 0x39F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F58Cu;
    // 0x39f590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39F58Cu, 0x39F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F594u;
label_39f594:
    // 0x39f594: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39F594u;
    {
        const bool branch_taken_0x39f594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F594u;
        // 0x39f598: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f594) {
            ctx->pc = 0x39F5D0u;
            goto label_39f5d0;
        }
    }
    ctx->pc = 0x39F59Cu;
    // 0x39f59c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x39f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_39f5a0:
    // 0x39f5a0: 0xc0e2c76  jal         func_38B1D8
    ctx->pc = 0x39F5A0u;
    SET_GPR_U32(ctx, 31, 0x39F5A8u);
    ctx->pc = 0x39F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F5A0u;
    // 0x39f5a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B1D8u, 0x39F5A0u, 0x39F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F5A8u;
label_39f5a8:
    // 0x39f5a8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39f5ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f5b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39f5b4: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39F5B4u;
    SET_GPR_U32(ctx, 31, 0x39F5BCu);
    ctx->pc = 0x39F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F5B4u;
    // 0x39f5b8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39F5B4u, 0x39F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F5BCu;
label_39f5bc:
    // 0x39f5bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39f5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39f5c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39f5c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39f5c4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39F5C4u;
    {
        const bool branch_taken_0x39f5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39f5c4) {
            ctx->pc = 0x39F5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39F5C4u;
            // 0x39f5c8: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39F5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39f5a0;
        }
    }
    ctx->pc = 0x39F5CCu;
    // 0x39f5cc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39f5d0:
    // 0x39f5d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39f5d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39f5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39f5d8:
    // 0x39f5d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39f5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39f5dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39f5dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39f5e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39f5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39f5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x39F5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F5E4u;
        // 0x39f5e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F5ECu;
}
