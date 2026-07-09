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

// Function: FUN_00466150
// Address: 0x466150 - 0x466180
void FUN_00466150_0x466150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466150_0x466150");
#endif

    switch (ctx->pc) {
        case 0x466150u: goto label_466150;
        case 0x466154u: goto label_466154;
        case 0x466158u: goto label_466158;
        case 0x46615cu: goto label_46615c;
        case 0x466160u: goto label_466160;
        case 0x466164u: goto label_466164;
        case 0x466168u: goto label_466168;
        case 0x46616cu: goto label_46616c;
        case 0x466170u: goto label_466170;
        case 0x466174u: goto label_466174;
        case 0x466178u: goto label_466178;
        case 0x46617cu: goto label_46617c;
        default: break;
    }

    ctx->pc = 0x466150u;

label_466150:
    // 0x466150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466154:
    // 0x466154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466158:
    // 0x466158: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x466158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46615c:
    // 0x46615c: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x46615cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466160:
    // 0x466160: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466164:
    // 0x466164: 0x40f809  jalr        $v0
label_466168:
    if (ctx->pc == 0x466168u) {
        ctx->pc = 0x466168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466164u;
        // 0x466168: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46616Cu;
        goto label_46616c;
    }
    ctx->pc = 0x466164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46616Cu);
        ctx->pc = 0x466168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466164u;
        // 0x466168: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466164u, 0x46616Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46616Cu;
label_46616c:
    // 0x46616c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x46616cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_466170:
    // 0x466170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466174:
    // 0x466174: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x466174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_466178:
    // 0x466178: 0x3e00008  jr          $ra
label_46617c:
    if (ctx->pc == 0x46617Cu) {
        ctx->pc = 0x46617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466178u;
        // 0x46617c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466180u;
        goto label_fallthrough_0x466178;
    }
    ctx->pc = 0x466178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466178u;
        // 0x46617c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466178:
    ctx->pc = 0x466180u;
}
