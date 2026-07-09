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

// Function: FUN_0039e2f0
// Address: 0x39e2f0 - 0x39e354
void FUN_0039e2f0_0x39e2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e2f0_0x39e2f0");
#endif

    switch (ctx->pc) {
        case 0x39e30cu: goto label_39e30c;
        case 0x39e320u: goto label_39e320;
        case 0x39e32cu: goto label_39e32c;
        case 0x39e33cu: goto label_39e33c;
        case 0x39e344u: goto label_39e344;
        default: break;
    }

    ctx->pc = 0x39e2f0u;

    // 0x39e2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39e2f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39e2fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39E2FCu;
    {
        const bool branch_taken_0x39e2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2FCu;
        // 0x39e300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e2fc) {
            ctx->pc = 0x39E33Cu;
            goto label_39e33c;
        }
    }
    ctx->pc = 0x39E304u;
    // 0x39e304: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39E304u;
    SET_GPR_U32(ctx, 31, 0x39E30Cu);
    ctx->pc = 0x39E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E304u;
    // 0x39e308: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39E304u, 0x39E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E30Cu;
label_39e30c:
    // 0x39e30c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39e30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39e310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e314: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x39e314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x39e318: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39E318u;
    SET_GPR_U32(ctx, 31, 0x39E320u);
    ctx->pc = 0x39E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E318u;
    // 0x39e31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39E318u, 0x39E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E320u;
label_39e320:
    // 0x39e320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e324: 0xc0e2110  jal         func_388440
    ctx->pc = 0x39E324u;
    SET_GPR_U32(ctx, 31, 0x39E32Cu);
    ctx->pc = 0x39E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E324u;
    // 0x39e328: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x388440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x388440u, 0x39E324u, 0x39E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E32Cu;
label_39e32c:
    // 0x39e32c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e334: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39E334u;
    SET_GPR_U32(ctx, 31, 0x39E33Cu);
    ctx->pc = 0x39E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E334u;
    // 0x39e338: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39E334u, 0x39E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E33Cu;
label_39e33c:
    // 0x39e33c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E33Cu;
    SET_GPR_U32(ctx, 31, 0x39E344u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E33Cu, 0x39E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E344u;
label_39e344:
    // 0x39e344: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39e348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x39E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E34Cu;
        // 0x39e350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E354u;
}
