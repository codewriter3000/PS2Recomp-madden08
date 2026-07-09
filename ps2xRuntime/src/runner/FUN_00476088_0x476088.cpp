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

// Function: FUN_00476088
// Address: 0x476088 - 0x4760c0
void FUN_00476088_0x476088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476088_0x476088");
#endif

    switch (ctx->pc) {
        case 0x47609cu: goto label_47609c;
        case 0x4760b0u: goto label_4760b0;
        default: break;
    }

    ctx->pc = 0x476088u;

    // 0x476088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x476088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47608c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47608cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476094: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x476094u;
    SET_GPR_U32(ctx, 31, 0x47609Cu);
    ctx->pc = 0x476098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476094u;
    // 0x476098: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x476094u, 0x47609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47609Cu;
label_47609c:
    // 0x47609c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x47609cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4760a0: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4760A0u;
    {
        const bool branch_taken_0x4760a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4760a0) {
            ctx->pc = 0x4760A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4760A0u;
            // 0x4760a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4760B4u;
            goto label_4760b4;
        }
    }
    ctx->pc = 0x4760A8u;
    // 0x4760a8: 0xc11d864  jal         func_476190
    ctx->pc = 0x4760A8u;
    SET_GPR_U32(ctx, 31, 0x4760B0u);
    ctx->pc = 0x4760ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4760A8u;
    // 0x4760ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476190u, 0x4760A8u, 0x4760B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4760B0u;
label_4760b0:
    // 0x4760b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4760b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4760b4:
    // 0x4760b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4760b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4760b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4760B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4760BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4760B8u;
        // 0x4760bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4760B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4760C0u;
}
