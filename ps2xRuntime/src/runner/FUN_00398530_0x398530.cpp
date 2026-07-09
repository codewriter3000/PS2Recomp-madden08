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

// Function: FUN_00398530
// Address: 0x398530 - 0x3985d4
void FUN_00398530_0x398530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398530_0x398530");
#endif

    switch (ctx->pc) {
        case 0x398554u: goto label_398554;
        case 0x39856cu: goto label_39856c;
        case 0x39857cu: goto label_39857c;
        case 0x398588u: goto label_398588;
        case 0x398590u: goto label_398590;
        case 0x3985a4u: goto label_3985a4;
        default: break;
    }

    ctx->pc = 0x398530u;

    // 0x398530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x398530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x398534: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398538: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x398538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39853c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39853cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x398540: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x398540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x398544: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x398544u;
    {
        const bool branch_taken_0x398544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x398548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398544u;
        // 0x398548: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398544) {
            ctx->pc = 0x39855Cu;
            goto label_39855c;
        }
    }
    ctx->pc = 0x39854Cu;
    // 0x39854c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39854Cu;
    SET_GPR_U32(ctx, 31, 0x398554u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39854Cu, 0x398554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398554u;
label_398554:
    // 0x398554: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x398554u;
    {
        const bool branch_taken_0x398554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398554u;
        // 0x398558: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398554) {
            ctx->pc = 0x3985C0u;
            goto label_3985c0;
        }
    }
    ctx->pc = 0x39855Cu;
label_39855c:
    // 0x39855c: 0x8f923640  lw          $s2, 0x3640($gp)
    ctx->pc = 0x39855cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
    // 0x398560: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x398560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398564: 0xc0e09b0  jal         func_3826C0
    ctx->pc = 0x398564u;
    SET_GPR_U32(ctx, 31, 0x39856Cu);
    ctx->pc = 0x398568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398564u;
    // 0x398568: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3826C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3826C0u, 0x398564u, 0x39856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39856Cu;
label_39856c:
    // 0x39856c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39856cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398570: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x398570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x398574: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x398574u;
    SET_GPR_U32(ctx, 31, 0x39857Cu);
    ctx->pc = 0x398578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398574u;
    // 0x398578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x398574u, 0x39857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39857Cu;
label_39857c:
    // 0x39857c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39857Cu;
    {
        const bool branch_taken_0x39857c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x398580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39857Cu;
        // 0x398580: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39857c) {
            ctx->pc = 0x3985B8u;
            goto label_3985b8;
        }
    }
    ctx->pc = 0x398584u;
    // 0x398584: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x398584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_398588:
    // 0x398588: 0xc0e09c6  jal         func_382718
    ctx->pc = 0x398588u;
    SET_GPR_U32(ctx, 31, 0x398590u);
    ctx->pc = 0x39858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398588u;
    // 0x39858c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382718u, 0x398588u, 0x398590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398590u;
label_398590:
    // 0x398590: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x398590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x398594: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398598: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x398598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39859c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39859Cu;
    SET_GPR_U32(ctx, 31, 0x3985A4u);
    ctx->pc = 0x3985A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39859Cu;
    // 0x3985a0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39859Cu, 0x3985A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3985A4u;
label_3985a4:
    // 0x3985a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3985a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3985a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3985a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3985ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3985ACu;
    {
        const bool branch_taken_0x3985ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3985ac) {
            ctx->pc = 0x3985B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3985ACu;
            // 0x3985b0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x398588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_398588;
        }
    }
    ctx->pc = 0x3985B4u;
    // 0x3985b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3985b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3985b8:
    // 0x3985b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3985b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3985bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3985bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3985c0:
    // 0x3985c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3985c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3985c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3985c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3985c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3985c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3985cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3985CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3985D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3985CCu;
        // 0x3985d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3985CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3985D4u;
}
