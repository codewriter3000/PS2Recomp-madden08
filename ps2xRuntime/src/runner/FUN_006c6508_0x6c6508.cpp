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

// Function: FUN_006c6508
// Address: 0x6c6508 - 0x6c6558
void FUN_006c6508_0x6c6508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6508_0x6c6508");
#endif

    switch (ctx->pc) {
        case 0x6c6524u: goto label_6c6524;
        case 0x6c653cu: goto label_6c653c;
        case 0x6c6544u: goto label_6c6544;
        case 0x6c654cu: goto label_6c654c;
        default: break;
    }

    ctx->pc = 0x6c6508u;

    // 0x6c6508: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c650c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c650cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c6510: 0x8c43c9b8  lw          $v1, -0x3648($v0)
    ctx->pc = 0x6c6510u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86C9B8u));
    // 0x6c6514: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6514u;
    {
        const bool branch_taken_0x6c6514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6514u;
        // 0x6c6518: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6514) {
            ctx->pc = 0x6C6524u;
            goto label_6c6524;
        }
    }
    ctx->pc = 0x6C651Cu;
    // 0x6c651c: 0xc1b1a30  jal         func_6C68C0
    ctx->pc = 0x6C651Cu;
    SET_GPR_U32(ctx, 31, 0x6C6524u);
    ctx->pc = 0x6C68C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C68C0u, 0x6C651Cu, 0x6C6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6524u;
label_6c6524:
    // 0x6c6524: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6528: 0x8c43c9c8  lw          $v1, -0x3638($v0)
    ctx->pc = 0x6c6528u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86C9C8u));
    // 0x6c652c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C652Cu;
    {
        const bool branch_taken_0x6c652c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c652c) {
            ctx->pc = 0x6C653Cu;
            goto label_6c653c;
        }
    }
    ctx->pc = 0x6C6534u;
    // 0x6c6534: 0xc1b1a46  jal         func_6C6918
    ctx->pc = 0x6C6534u;
    SET_GPR_U32(ctx, 31, 0x6C653Cu);
    ctx->pc = 0x6C6918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6918u, 0x6C6534u, 0x6C653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C653Cu;
label_6c653c:
    // 0x6c653c: 0xc1b1984  jal         func_6C6610
    ctx->pc = 0x6C653Cu;
    SET_GPR_U32(ctx, 31, 0x6C6544u);
    ctx->pc = 0x6C6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6610u, 0x6C653Cu, 0x6C6544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6544u;
label_6c6544:
    // 0x6c6544: 0xc1b199c  jal         func_6C6670
    ctx->pc = 0x6C6544u;
    SET_GPR_U32(ctx, 31, 0x6C654Cu);
    ctx->pc = 0x6C6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6670u, 0x6C6544u, 0x6C654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C654Cu;
label_6c654c:
    // 0x6c654c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c654cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6550: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6550u;
        // 0x6c6554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6558u;
}
