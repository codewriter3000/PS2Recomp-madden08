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

// Function: FUN_0018c510
// Address: 0x18c510 - 0x18c558
void FUN_0018c510_0x18c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018c510_0x18c510");
#endif

    switch (ctx->pc) {
        case 0x18c52cu: goto label_18c52c;
        case 0x18c534u: goto label_18c534;
        case 0x18c53cu: goto label_18c53c;
        case 0x18c544u: goto label_18c544;
        default: break;
    }

    ctx->pc = 0x18c510u;

    // 0x18c510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18c518: 0x8f90d670  lw          $s0, -0x2990($gp)
    ctx->pc = 0x18c518u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18c51c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x18C51Cu;
    {
        const bool branch_taken_0x18c51c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C51Cu;
        // 0x18c520: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c51c) {
            ctx->pc = 0x18C548u;
            goto label_18c548;
        }
    }
    ctx->pc = 0x18C524u;
    // 0x18c524: 0xc062fd6  jal         func_18BF58
    ctx->pc = 0x18C524u;
    SET_GPR_U32(ctx, 31, 0x18C52Cu);
    ctx->pc = 0x18C528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C524u;
    // 0x18c528: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BF58u, 0x18C524u, 0x18C52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C52Cu;
label_18c52c:
    // 0x18c52c: 0xc063054  jal         func_18C150
    ctx->pc = 0x18C52Cu;
    SET_GPR_U32(ctx, 31, 0x18C534u);
    ctx->pc = 0x18C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C52Cu;
    // 0x18c530: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C150u, 0x18C52Cu, 0x18C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C534u;
label_18c534:
    // 0x18c534: 0xc063054  jal         func_18C150
    ctx->pc = 0x18C534u;
    SET_GPR_U32(ctx, 31, 0x18C53Cu);
    ctx->pc = 0x18C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C534u;
    // 0x18c538: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C150u, 0x18C534u, 0x18C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C53Cu;
label_18c53c:
    // 0x18c53c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x18C53Cu;
    SET_GPR_U32(ctx, 31, 0x18C544u);
    ctx->pc = 0x18C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C53Cu;
    // 0x18c540: 0x8f84d670  lw          $a0, -0x2990($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x18C53Cu, 0x18C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C544u;
label_18c544:
    // 0x18c544: 0xaf80d670  sw          $zero, -0x2990($gp)
    ctx->pc = 0x18c544u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956656), GPR_U32(ctx, 0));
label_18c548:
    // 0x18c548: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18c548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18c54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c550: 0x3e00008  jr          $ra
    ctx->pc = 0x18C550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C550u;
        // 0x18c554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C558u;
}
