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

// Function: sub_0040E2E0
// Address: 0x40e2e0 - 0x40e358
void sub_0040E2E0_0x40e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040E2E0_0x40e2e0");
#endif

    switch (ctx->pc) {
        case 0x40e310u: goto label_40e310;
        case 0x40e320u: goto label_40e320;
        case 0x40e338u: goto label_40e338;
        default: break;
    }

    ctx->pc = 0x40e2e0u;

    // 0x40e2e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40e2e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40e2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40e2e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x40e2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40e2ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40e2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e2f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40e2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e2f4: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x40E2F4u;
    {
        const bool branch_taken_0x40e2f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E2F4u;
        // 0x40e2f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e2f4) {
            ctx->pc = 0x40E33Cu;
            goto label_40e33c;
        }
    }
    ctx->pc = 0x40E2FCu;
    // 0x40e2fc: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40e2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e300: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x40E300u;
    {
        const bool branch_taken_0x40e300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E300u;
        // 0x40e304: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e300) {
            ctx->pc = 0x40E340u;
            goto label_40e340;
        }
    }
    ctx->pc = 0x40E308u;
    // 0x40e308: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40E308u;
    SET_GPR_U32(ctx, 31, 0x40E310u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40E308u, 0x40E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E310u;
label_40e310:
    // 0x40e310: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40E310u;
    {
        const bool branch_taken_0x40e310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E310u;
        // 0x40e314: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e310) {
            ctx->pc = 0x40E33Cu;
            goto label_40e33c;
        }
    }
    ctx->pc = 0x40E318u;
    // 0x40e318: 0xc103c38  jal         func_40F0E0
    ctx->pc = 0x40E318u;
    SET_GPR_U32(ctx, 31, 0x40E320u);
    ctx->pc = 0x40E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E318u;
    // 0x40e31c: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F0E0u, 0x40E318u, 0x40E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E320u;
label_40e320:
    // 0x40e320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e324: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40e324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e328: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x40e328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e32c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40e32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e330: 0xc154f72  jal         func_553DC8
    ctx->pc = 0x40E330u;
    SET_GPR_U32(ctx, 31, 0x40E338u);
    ctx->pc = 0x40E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E330u;
    // 0x40e334: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553DC8u, 0x40E330u, 0x40E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E338u;
label_40e338:
    // 0x40e338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40e338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40e33c:
    // 0x40e33c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x40e33cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40e340:
    // 0x40e340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x40e340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40e344: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40e344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40e348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x40E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E34Cu;
        // 0x40e350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E354u;
    // 0x40e354: 0x0  nop
    ctx->pc = 0x40e354u;
    // NOP
}
