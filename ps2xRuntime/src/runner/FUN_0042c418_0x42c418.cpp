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

// Function: FUN_0042c418
// Address: 0x42c418 - 0x42c4b4
void FUN_0042c418_0x42c418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c418_0x42c418");
#endif

    switch (ctx->pc) {
        case 0x42c428u: goto label_42c428;
        case 0x42c430u: goto label_42c430;
        case 0x42c438u: goto label_42c438;
        case 0x42c440u: goto label_42c440;
        case 0x42c448u: goto label_42c448;
        case 0x42c450u: goto label_42c450;
        case 0x42c468u: goto label_42c468;
        case 0x42c470u: goto label_42c470;
        case 0x42c480u: goto label_42c480;
        case 0x42c48cu: goto label_42c48c;
        case 0x42c49cu: goto label_42c49c;
        case 0x42c4a8u: goto label_42c4a8;
        default: break;
    }

    ctx->pc = 0x42c418u;

    // 0x42c418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42c41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c420: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42C420u;
    SET_GPR_U32(ctx, 31, 0x42C428u);
    ctx->pc = 0x42C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C420u;
    // 0x42c424: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42C420u, 0x42C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C428u;
label_42c428:
    // 0x42c428: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42C428u;
    SET_GPR_U32(ctx, 31, 0x42C430u);
    ctx->pc = 0x42C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C428u;
    // 0x42c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42C428u, 0x42C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C430u;
label_42c430:
    // 0x42c430: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42C430u;
    SET_GPR_U32(ctx, 31, 0x42C438u);
    ctx->pc = 0x42C434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C430u;
    // 0x42c434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42C430u, 0x42C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C438u;
label_42c438:
    // 0x42c438: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42C438u;
    SET_GPR_U32(ctx, 31, 0x42C440u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42C438u, 0x42C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C440u;
label_42c440:
    // 0x42c440: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42C440u;
    SET_GPR_U32(ctx, 31, 0x42C448u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42C440u, 0x42C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C448u;
label_42c448:
    // 0x42c448: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42C448u;
    SET_GPR_U32(ctx, 31, 0x42C450u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42C448u, 0x42C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C450u;
label_42c450:
    // 0x42c450: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42c450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c454: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42c454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c45c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42c45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42c460: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42C460u;
    SET_GPR_U32(ctx, 31, 0x42C468u);
    ctx->pc = 0x42C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C460u;
    // 0x42c464: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42C460u, 0x42C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C468u;
label_42c468:
    // 0x42c468: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42C468u;
    SET_GPR_U32(ctx, 31, 0x42C470u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42C468u, 0x42C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C470u;
label_42c470:
    // 0x42c470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42c470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c474: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x42c474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x42c478: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42C478u;
    SET_GPR_U32(ctx, 31, 0x42C480u);
    ctx->pc = 0x42C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C478u;
    // 0x42c47c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42C478u, 0x42C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C480u;
label_42c480:
    // 0x42c480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42c480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c484: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42C484u;
    SET_GPR_U32(ctx, 31, 0x42C48Cu);
    ctx->pc = 0x42C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C484u;
    // 0x42c488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42C484u, 0x42C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C48Cu;
label_42c48c:
    // 0x42c48c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42c48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42c490: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42c490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42c494: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42C494u;
    SET_GPR_U32(ctx, 31, 0x42C49Cu);
    ctx->pc = 0x42C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C494u;
    // 0x42c498: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42C494u, 0x42C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C49Cu;
label_42c49c:
    // 0x42c49c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42c4a0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42C4A0u;
    SET_GPR_U32(ctx, 31, 0x42C4A8u);
    ctx->pc = 0x42C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4A0u;
    // 0x42c4a4: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42C4A0u, 0x42C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4A8u;
label_42c4a8:
    // 0x42c4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x42C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C4ACu;
        // 0x42c4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C4B4u;
}
