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

// Function: FUN_0039a710
// Address: 0x39a710 - 0x39a788
void FUN_0039a710_0x39a710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a710_0x39a710");
#endif

    switch (ctx->pc) {
        case 0x39a730u: goto label_39a730;
        case 0x39a73cu: goto label_39a73c;
        case 0x39a748u: goto label_39a748;
        case 0x39a75cu: goto label_39a75c;
        case 0x39a764u: goto label_39a764;
        case 0x39a774u: goto label_39a774;
        default: break;
    }

    ctx->pc = 0x39a710u;

    // 0x39a710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39a714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39a718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39a71c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39a720: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39A720u;
    {
        const bool branch_taken_0x39a720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A720u;
        // 0x39a724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a720) {
            ctx->pc = 0x39A76Cu;
            goto label_39a76c;
        }
    }
    ctx->pc = 0x39A728u;
    // 0x39a728: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x39A728u;
    SET_GPR_U32(ctx, 31, 0x39A730u);
    ctx->pc = 0x39A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A728u;
    // 0x39a72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39A728u, 0x39A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A730u;
label_39a730:
    // 0x39a730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a734: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39A734u;
    SET_GPR_U32(ctx, 31, 0x39A73Cu);
    ctx->pc = 0x39A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A734u;
    // 0x39a738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A734u, 0x39A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A73Cu;
label_39a73c:
    // 0x39a73c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a740: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39A740u;
    SET_GPR_U32(ctx, 31, 0x39A748u);
    ctx->pc = 0x39A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A740u;
    // 0x39a744: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A740u, 0x39A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A748u;
label_39a748:
    // 0x39a748: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
    // 0x39a74c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39a74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a750: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39a750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a754: 0xc0e98fa  jal         func_3A63E8
    ctx->pc = 0x39A754u;
    SET_GPR_U32(ctx, 31, 0x39A75Cu);
    ctx->pc = 0x39A758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A754u;
    // 0x39a758: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A63E8u, 0x39A754u, 0x39A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A75Cu;
label_39a75c:
    // 0x39a75c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39A75Cu;
    SET_GPR_U32(ctx, 31, 0x39A764u);
    ctx->pc = 0x39A760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A75Cu;
    // 0x39a760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A75Cu, 0x39A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A764u;
label_39a764:
    // 0x39a764: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39A764u;
    {
        const bool branch_taken_0x39a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A764u;
        // 0x39a768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a764) {
            ctx->pc = 0x39A778u;
            goto label_39a778;
        }
    }
    ctx->pc = 0x39A76Cu;
label_39a76c:
    // 0x39a76c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A76Cu;
    SET_GPR_U32(ctx, 31, 0x39A774u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A76Cu, 0x39A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A774u;
label_39a774:
    // 0x39a774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a778:
    // 0x39a778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39a77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39a780: 0x3e00008  jr          $ra
    ctx->pc = 0x39A780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A780u;
        // 0x39a784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A788u;
}
