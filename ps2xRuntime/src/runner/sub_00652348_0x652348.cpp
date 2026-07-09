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

// Function: sub_00652348
// Address: 0x652348 - 0x6523a8
void sub_00652348_0x652348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652348_0x652348");
#endif

    switch (ctx->pc) {
        case 0x652364u: goto label_652364;
        case 0x652388u: goto label_652388;
        case 0x652398u: goto label_652398;
        default: break;
    }

    ctx->pc = 0x652348u;

    // 0x652348: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x652348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65234c: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x65234cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x652350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x652350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x652354: 0x24a506c8  addiu       $a1, $a1, 0x6C8
    ctx->pc = 0x652354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1736));
    // 0x652358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x652358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65235c: 0xc194772  jal         func_651DC8
    ctx->pc = 0x65235Cu;
    SET_GPR_U32(ctx, 31, 0x652364u);
    ctx->pc = 0x652360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65235Cu;
    // 0x652360: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x65235Cu, 0x652364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652364u;
label_652364:
    // 0x652364: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x652364u;
    {
        const bool branch_taken_0x652364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652364u;
        // 0x652368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652364) {
            ctx->pc = 0x65239Cu;
            goto label_65239c;
        }
    }
    ctx->pc = 0x65236Cu;
    // 0x65236c: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65236cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x652370: 0x3c045257  lui         $a0, 0x5257
    ctx->pc = 0x652370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21079 << 16));
    // 0x652374: 0x3c054e41  lui         $a1, 0x4E41
    ctx->pc = 0x652374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20033 << 16));
    // 0x652378: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x652378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    // 0x65237c: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x65237cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x652380: 0xc194794  jal         func_651E50
    ctx->pc = 0x652380u;
    SET_GPR_U32(ctx, 31, 0x652388u);
    ctx->pc = 0x652384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652380u;
    // 0x652384: 0x34a55246  ori         $a1, $a1, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x652380u, 0x652388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652388u;
label_652388:
    // 0x652388: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x652388u;
    {
        const bool branch_taken_0x652388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652388u;
        // 0x65238c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652388) {
            ctx->pc = 0x65239Cu;
            goto label_65239c;
        }
    }
    ctx->pc = 0x652390u;
    // 0x652390: 0xc074472  jal         func_1D11C8
    ctx->pc = 0x652390u;
    SET_GPR_U32(ctx, 31, 0x652398u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x652390u, 0x652398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652398u;
label_652398:
    // 0x652398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x652398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_65239c:
    // 0x65239c: 0x3e00008  jr          $ra
    ctx->pc = 0x65239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6523A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65239Cu;
        // 0x6523a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65239Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6523A4u;
    // 0x6523a4: 0x0  nop
    ctx->pc = 0x6523a4u;
    // NOP
}
