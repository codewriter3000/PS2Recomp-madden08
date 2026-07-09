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

// Function: FUN_0039a318
// Address: 0x39a318 - 0x39a36c
void FUN_0039a318_0x39a318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a318_0x39a318");
#endif

    switch (ctx->pc) {
        case 0x39a318u: goto label_39a318;
        case 0x39a31cu: goto label_39a31c;
        case 0x39a320u: goto label_39a320;
        case 0x39a324u: goto label_39a324;
        case 0x39a328u: goto label_39a328;
        case 0x39a32cu: goto label_39a32c;
        case 0x39a330u: goto label_39a330;
        case 0x39a334u: goto label_39a334;
        case 0x39a338u: goto label_39a338;
        case 0x39a33cu: goto label_39a33c;
        case 0x39a340u: goto label_39a340;
        case 0x39a344u: goto label_39a344;
        case 0x39a348u: goto label_39a348;
        case 0x39a34cu: goto label_39a34c;
        case 0x39a350u: goto label_39a350;
        case 0x39a354u: goto label_39a354;
        case 0x39a358u: goto label_39a358;
        case 0x39a35cu: goto label_39a35c;
        case 0x39a360u: goto label_39a360;
        case 0x39a364u: goto label_39a364;
        case 0x39a368u: goto label_39a368;
        default: break;
    }

    ctx->pc = 0x39a318u;

label_39a318:
    // 0x39a318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a31c:
    // 0x39a31c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a320:
    // 0x39a320: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a324:
    if (ctx->pc == 0x39A324u) {
        ctx->pc = 0x39A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A320u;
        // 0x39a324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A328u;
        goto label_39a328;
    }
    ctx->pc = 0x39A320u;
    {
        const bool branch_taken_0x39a320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A320u;
        // 0x39a324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a320) {
            ctx->pc = 0x39A358u;
            goto label_39a358;
        }
    }
    ctx->pc = 0x39A328u;
label_39a328:
    // 0x39a328: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a32c:
    // 0x39a32c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a330:
    // 0x39a330: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a334:
    // 0x39a334: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a338:
    // 0x39a338: 0x84a40068  lh          $a0, 0x68($a1)
    ctx->pc = 0x39a338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 104)));
label_39a33c:
    // 0x39a33c: 0x8ca2006c  lw          $v0, 0x6C($a1)
    ctx->pc = 0x39a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
label_39a340:
    // 0x39a340: 0x40f809  jalr        $v0
label_39a344:
    if (ctx->pc == 0x39A344u) {
        ctx->pc = 0x39A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A340u;
        // 0x39a344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A348u;
        goto label_39a348;
    }
    ctx->pc = 0x39A340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A348u);
        ctx->pc = 0x39A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A340u;
        // 0x39a344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A340u, 0x39A348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A348u;
label_39a348:
    // 0x39a348: 0xc0e950e  jal         func_3A5438
label_39a34c:
    if (ctx->pc == 0x39A34Cu) {
        ctx->pc = 0x39A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A348u;
        // 0x39a34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A350u;
        goto label_39a350;
    }
    ctx->pc = 0x39A348u;
    SET_GPR_U32(ctx, 31, 0x39A350u);
    ctx->pc = 0x39A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A348u;
    // 0x39a34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39A348u, 0x39A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A350u;
label_39a350:
    // 0x39a350: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a354:
    if (ctx->pc == 0x39A354u) {
        ctx->pc = 0x39A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A350u;
        // 0x39a354: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A358u;
        goto label_39a358;
    }
    ctx->pc = 0x39A350u;
    {
        const bool branch_taken_0x39a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A350u;
        // 0x39a354: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a350) {
            ctx->pc = 0x39A364u;
            goto label_39a364;
        }
    }
    ctx->pc = 0x39A358u;
label_39a358:
    // 0x39a358: 0xc0e94f0  jal         func_3A53C0
label_39a35c:
    if (ctx->pc == 0x39A35Cu) {
        ctx->pc = 0x39A360u;
        goto label_39a360;
    }
    ctx->pc = 0x39A358u;
    SET_GPR_U32(ctx, 31, 0x39A360u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A358u, 0x39A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A360u;
label_39a360:
    // 0x39a360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a364:
    // 0x39a364: 0x3e00008  jr          $ra
label_39a368:
    if (ctx->pc == 0x39A368u) {
        ctx->pc = 0x39A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A364u;
        // 0x39a368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A36Cu;
        goto label_fallthrough_0x39a364;
    }
    ctx->pc = 0x39A364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A364u;
        // 0x39a368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a364:
    ctx->pc = 0x39A36Cu;
}
