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

// Function: sub_007CD570
// Address: 0x7cd570 - 0x7cd5b0
void sub_007CD570_0x7cd570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD570_0x7cd570");
#endif

    switch (ctx->pc) {
        case 0x7cd5a0u: goto label_7cd5a0;
        default: break;
    }

    ctx->pc = 0x7cd570u;

    // 0x7cd570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd578: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x7cd578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7cd57c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7cd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7cd580: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CD580u;
    {
        const bool branch_taken_0x7cd580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD580u;
        // 0x7cd584: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd580) {
            ctx->pc = 0x7CD5A4u;
            goto label_7cd5a4;
        }
    }
    ctx->pc = 0x7CD588u;
    // 0x7cd588: 0x8f86596c  lw          $a2, 0x596C($gp)
    ctx->pc = 0x7cd588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22892)));
    // 0x7cd58c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x7cd58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x7cd590: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x7cd590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x7cd594: 0x663018  mult        $a2, $v1, $a2
    ctx->pc = 0x7cd594u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7cd598: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7CD598u;
    SET_GPR_U32(ctx, 31, 0x7CD5A0u);
    ctx->pc = 0x7CD59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD598u;
    // 0x7cd59c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7CD598u, 0x7CD5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD5A0u;
label_7cd5a0:
    // 0x7cd5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cd5a4:
    // 0x7cd5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD5A4u;
        // 0x7cd5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD5ACu;
    // 0x7cd5ac: 0x0  nop
    ctx->pc = 0x7cd5acu;
    // NOP
}
