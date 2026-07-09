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

// Function: FUN_003d8fe0
// Address: 0x3d8fe0 - 0x3d9030
void FUN_003d8fe0_0x3d8fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8fe0_0x3d8fe0");
#endif

    switch (ctx->pc) {
        case 0x3d9024u: goto label_3d9024;
        default: break;
    }

    ctx->pc = 0x3d8fe0u;

    // 0x3d8fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d8fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d8fe4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x3d8fe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8fec: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x3d8fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x3d8ff0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D8FF0u;
    {
        const bool branch_taken_0x3d8ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8FF0u;
        // 0x3d8ff4: 0x8c851a14  lw          $a1, 0x1A14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8ff0) {
            ctx->pc = 0x3D9014u;
            goto label_3d9014;
        }
    }
    ctx->pc = 0x3D8FF8u;
    // 0x3d8ff8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D8FF8u;
    {
        const bool branch_taken_0x3d8ff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8FF8u;
        // 0x3d8ffc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8ff8) {
            ctx->pc = 0x3D9014u;
            goto label_3d9014;
        }
    }
    ctx->pc = 0x3D9000u;
    // 0x3d9000: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x3d9000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3d9004: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x3d9004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3d9008: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3d9008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3d900c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D900Cu;
    {
        const bool branch_taken_0x3d900c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d900c) {
            ctx->pc = 0x3D901Cu;
            goto label_3d901c;
        }
    }
    ctx->pc = 0x3D9014u;
label_3d9014:
    // 0x3d9014: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3D9014u;
    {
        const bool branch_taken_0x3d9014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9014u;
        // 0x3d9018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9014) {
            ctx->pc = 0x3D9024u;
            goto label_3d9024;
        }
    }
    ctx->pc = 0x3D901Cu;
label_3d901c:
    // 0x3d901c: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D901Cu;
    SET_GPR_U32(ctx, 31, 0x3D9024u);
    ctx->pc = 0x3D9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D901Cu;
    // 0x3d9020: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D901Cu, 0x3D9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9024u;
label_3d9024:
    // 0x3d9024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d9024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d9028: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9028u;
        // 0x3d902c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9030u;
}
