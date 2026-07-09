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

// Function: FUN_00399bb8
// Address: 0x399bb8 - 0x399bf8
void FUN_00399bb8_0x399bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399bb8_0x399bb8");
#endif

    switch (ctx->pc) {
        case 0x399bd0u: goto label_399bd0;
        case 0x399bdcu: goto label_399bdc;
        case 0x399becu: goto label_399bec;
        default: break;
    }

    ctx->pc = 0x399bb8u;

    // 0x399bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399bbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399bc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x399BC0u;
    {
        const bool branch_taken_0x399bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BC0u;
        // 0x399bc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399bc0) {
            ctx->pc = 0x399BE4u;
            goto label_399be4;
        }
    }
    ctx->pc = 0x399BC8u;
    // 0x399bc8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399BC8u;
    SET_GPR_U32(ctx, 31, 0x399BD0u);
    ctx->pc = 0x399BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399BC8u;
    // 0x399bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399BC8u, 0x399BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BD0u;
label_399bd0:
    // 0x399bd0: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399bd4: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x399BD4u;
    SET_GPR_U32(ctx, 31, 0x399BDCu);
    ctx->pc = 0x399BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399BD4u;
    // 0x399bd8: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399BD4u, 0x399BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BDCu;
label_399bdc:
    // 0x399bdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399BDCu;
    {
        const bool branch_taken_0x399bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BDCu;
        // 0x399be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399bdc) {
            ctx->pc = 0x399BF0u;
            goto label_399bf0;
        }
    }
    ctx->pc = 0x399BE4u;
label_399be4:
    // 0x399be4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399BE4u;
    SET_GPR_U32(ctx, 31, 0x399BECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399BE4u, 0x399BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BECu;
label_399bec:
    // 0x399bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399bf0:
    // 0x399bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x399BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BF0u;
        // 0x399bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399BF8u;
}
