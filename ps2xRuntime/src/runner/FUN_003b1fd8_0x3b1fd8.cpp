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

// Function: FUN_003b1fd8
// Address: 0x3b1fd8 - 0x3b2014
void FUN_003b1fd8_0x3b1fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1fd8_0x3b1fd8");
#endif

    switch (ctx->pc) {
        case 0x3b1ff0u: goto label_3b1ff0;
        case 0x3b1ff8u: goto label_3b1ff8;
        case 0x3b2008u: goto label_3b2008;
        default: break;
    }

    ctx->pc = 0x3b1fd8u;

    // 0x3b1fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1fe0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1FE0u;
    {
        const bool branch_taken_0x3b1fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FE0u;
        // 0x3b1fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1fe0) {
            ctx->pc = 0x3B2000u;
            goto label_3b2000;
        }
    }
    ctx->pc = 0x3B1FE8u;
    // 0x3b1fe8: 0xc0ec6f0  jal         func_3B1BC0
    ctx->pc = 0x3B1FE8u;
    SET_GPR_U32(ctx, 31, 0x3B1FF0u);
    ctx->pc = 0x3B1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FE8u;
    // 0x3b1fec: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BC0u, 0x3B1FE8u, 0x3B1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FF0u;
label_3b1ff0:
    // 0x3b1ff0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B1FF0u;
    SET_GPR_U32(ctx, 31, 0x3B1FF8u);
    ctx->pc = 0x3B1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1FF0u;
    // 0x3b1ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1FF0u, 0x3B1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1FF8u;
label_3b1ff8:
    // 0x3b1ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1FF8u;
    {
        const bool branch_taken_0x3b1ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1FF8u;
        // 0x3b1ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1ff8) {
            ctx->pc = 0x3B200Cu;
            goto label_3b200c;
        }
    }
    ctx->pc = 0x3B2000u;
label_3b2000:
    // 0x3b2000: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B2000u;
    SET_GPR_U32(ctx, 31, 0x3B2008u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B2000u, 0x3B2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2008u;
label_3b2008:
    // 0x3b2008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b200c:
    // 0x3b200c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B200Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B200Cu;
        // 0x3b2010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B200Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2014u;
}
