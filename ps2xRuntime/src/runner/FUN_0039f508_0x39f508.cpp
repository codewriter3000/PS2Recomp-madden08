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

// Function: FUN_0039f508
// Address: 0x39f508 - 0x39f548
void FUN_0039f508_0x39f508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f508_0x39f508");
#endif

    switch (ctx->pc) {
        case 0x39f524u: goto label_39f524;
        case 0x39f52cu: goto label_39f52c;
        case 0x39f53cu: goto label_39f53c;
        default: break;
    }

    ctx->pc = 0x39f508u;

    // 0x39f508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f50c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f510: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39F510u;
    {
        const bool branch_taken_0x39f510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F510u;
        // 0x39f514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f510) {
            ctx->pc = 0x39F534u;
            goto label_39f534;
        }
    }
    ctx->pc = 0x39F518u;
    // 0x39f518: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f51c: 0xc0e2dbe  jal         func_38B6F8
    ctx->pc = 0x39F51Cu;
    SET_GPR_U32(ctx, 31, 0x39F524u);
    ctx->pc = 0x39F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F51Cu;
    // 0x39f520: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6F8u, 0x39F51Cu, 0x39F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F524u;
label_39f524:
    // 0x39f524: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39F524u;
    SET_GPR_U32(ctx, 31, 0x39F52Cu);
    ctx->pc = 0x39F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F524u;
    // 0x39f528: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39F524u, 0x39F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F52Cu;
label_39f52c:
    // 0x39f52c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F52Cu;
    {
        const bool branch_taken_0x39f52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F52Cu;
        // 0x39f530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f52c) {
            ctx->pc = 0x39F540u;
            goto label_39f540;
        }
    }
    ctx->pc = 0x39F534u;
label_39f534:
    // 0x39f534: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F534u;
    SET_GPR_U32(ctx, 31, 0x39F53Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F534u, 0x39F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F53Cu;
label_39f53c:
    // 0x39f53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f540:
    // 0x39f540: 0x3e00008  jr          $ra
    ctx->pc = 0x39F540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F540u;
        // 0x39f544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F548u;
}
