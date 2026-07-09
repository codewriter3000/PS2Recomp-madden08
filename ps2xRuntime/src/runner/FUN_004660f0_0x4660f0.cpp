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

// Function: FUN_004660f0
// Address: 0x4660f0 - 0x466120
void FUN_004660f0_0x4660f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004660f0_0x4660f0");
#endif

    switch (ctx->pc) {
        case 0x4660f0u: goto label_4660f0;
        case 0x4660f4u: goto label_4660f4;
        case 0x4660f8u: goto label_4660f8;
        case 0x4660fcu: goto label_4660fc;
        case 0x466100u: goto label_466100;
        case 0x466104u: goto label_466104;
        case 0x466108u: goto label_466108;
        case 0x46610cu: goto label_46610c;
        case 0x466110u: goto label_466110;
        case 0x466114u: goto label_466114;
        case 0x466118u: goto label_466118;
        case 0x46611cu: goto label_46611c;
        default: break;
    }

    ctx->pc = 0x4660f0u;

label_4660f0:
    // 0x4660f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4660f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4660f4:
    // 0x4660f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4660f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4660f8:
    // 0x4660f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4660f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4660fc:
    // 0x4660fc: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x4660fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466100:
    // 0x466100: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466104:
    // 0x466104: 0x40f809  jalr        $v0
label_466108:
    if (ctx->pc == 0x466108u) {
        ctx->pc = 0x466108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466104u;
        // 0x466108: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46610Cu;
        goto label_46610c;
    }
    ctx->pc = 0x466104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46610Cu);
        ctx->pc = 0x466108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466104u;
        // 0x466108: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466104u, 0x46610Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46610Cu;
label_46610c:
    // 0x46610c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x46610cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_466110:
    // 0x466110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466114:
    // 0x466114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x466114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_466118:
    // 0x466118: 0x3e00008  jr          $ra
label_46611c:
    if (ctx->pc == 0x46611Cu) {
        ctx->pc = 0x46611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466118u;
        // 0x46611c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466120u;
        goto label_fallthrough_0x466118;
    }
    ctx->pc = 0x466118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466118u;
        // 0x46611c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466118:
    ctx->pc = 0x466120u;
}
