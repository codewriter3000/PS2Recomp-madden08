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

// Function: FUN_00457300
// Address: 0x457300 - 0x457330
void FUN_00457300_0x457300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457300_0x457300");
#endif

    switch (ctx->pc) {
        case 0x457300u: goto label_457300;
        case 0x457304u: goto label_457304;
        case 0x457308u: goto label_457308;
        case 0x45730cu: goto label_45730c;
        case 0x457310u: goto label_457310;
        case 0x457314u: goto label_457314;
        case 0x457318u: goto label_457318;
        case 0x45731cu: goto label_45731c;
        case 0x457320u: goto label_457320;
        case 0x457324u: goto label_457324;
        case 0x457328u: goto label_457328;
        case 0x45732cu: goto label_45732c;
        default: break;
    }

    ctx->pc = 0x457300u;

label_457300:
    // 0x457300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_457304:
    // 0x457304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457308:
    // 0x457308: 0xc1171c4  jal         func_45C710
label_45730c:
    if (ctx->pc == 0x45730Cu) {
        ctx->pc = 0x457310u;
        goto label_457310;
    }
    ctx->pc = 0x457308u;
    SET_GPR_U32(ctx, 31, 0x457310u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x457308u, 0x457310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457310u;
label_457310:
    // 0x457310: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x457310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457314:
    // 0x457314: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x457314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_457318:
    // 0x457318: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x457318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_45731c:
    // 0x45731c: 0xa0f809  jalr        $a1
label_457320:
    if (ctx->pc == 0x457320u) {
        ctx->pc = 0x457320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45731Cu;
        // 0x457320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457324u;
        goto label_457324;
    }
    ctx->pc = 0x45731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x457324u);
        ctx->pc = 0x457320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45731Cu;
        // 0x457320: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45731Cu, 0x457324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457324u;
label_457324:
    // 0x457324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457328:
    // 0x457328: 0x3e00008  jr          $ra
label_45732c:
    if (ctx->pc == 0x45732Cu) {
        ctx->pc = 0x45732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457328u;
        // 0x45732c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457330u;
        goto label_fallthrough_0x457328;
    }
    ctx->pc = 0x457328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457328u;
        // 0x45732c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457328:
    ctx->pc = 0x457330u;
}
