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

// Function: FUN_0039c520
// Address: 0x39c520 - 0x39c584
void FUN_0039c520_0x39c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c520_0x39c520");
#endif

    switch (ctx->pc) {
        case 0x39c53cu: goto label_39c53c;
        case 0x39c550u: goto label_39c550;
        case 0x39c55cu: goto label_39c55c;
        case 0x39c56cu: goto label_39c56c;
        case 0x39c574u: goto label_39c574;
        default: break;
    }

    ctx->pc = 0x39c520u;

    // 0x39c520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39c524: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39c52c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39C52Cu;
    {
        const bool branch_taken_0x39c52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C52Cu;
        // 0x39c530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c52c) {
            ctx->pc = 0x39C56Cu;
            goto label_39c56c;
        }
    }
    ctx->pc = 0x39C534u;
    // 0x39c534: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39C534u;
    SET_GPR_U32(ctx, 31, 0x39C53Cu);
    ctx->pc = 0x39C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C534u;
    // 0x39c538: 0x8f9039a8  lw          $s0, 0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39C534u, 0x39C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C53Cu;
label_39c53c:
    // 0x39c53c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c53cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c540: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39c540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c544: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x39c544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x39c548: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39C548u;
    SET_GPR_U32(ctx, 31, 0x39C550u);
    ctx->pc = 0x39C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C548u;
    // 0x39c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39C548u, 0x39C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C550u;
label_39c550:
    // 0x39c550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c554: 0xc0e557c  jal         func_3955F0
    ctx->pc = 0x39C554u;
    SET_GPR_U32(ctx, 31, 0x39C55Cu);
    ctx->pc = 0x39C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C554u;
    // 0x39c558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3955F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3955F0u, 0x39C554u, 0x39C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C55Cu;
label_39c55c:
    // 0x39c55c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c564: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39C564u;
    SET_GPR_U32(ctx, 31, 0x39C56Cu);
    ctx->pc = 0x39C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C564u;
    // 0x39c568: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39C564u, 0x39C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C56Cu;
label_39c56c:
    // 0x39c56c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C56Cu;
    SET_GPR_U32(ctx, 31, 0x39C574u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C56Cu, 0x39C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C574u;
label_39c574:
    // 0x39c574: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39c578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c57c: 0x3e00008  jr          $ra
    ctx->pc = 0x39C57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C57Cu;
        // 0x39c580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C584u;
}
