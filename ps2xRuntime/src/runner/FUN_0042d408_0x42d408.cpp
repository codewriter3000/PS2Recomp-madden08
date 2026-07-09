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

// Function: FUN_0042d408
// Address: 0x42d408 - 0x42d4a4
void FUN_0042d408_0x42d408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d408_0x42d408");
#endif

    switch (ctx->pc) {
        case 0x42d418u: goto label_42d418;
        case 0x42d420u: goto label_42d420;
        case 0x42d428u: goto label_42d428;
        case 0x42d430u: goto label_42d430;
        case 0x42d438u: goto label_42d438;
        case 0x42d440u: goto label_42d440;
        case 0x42d458u: goto label_42d458;
        case 0x42d460u: goto label_42d460;
        case 0x42d470u: goto label_42d470;
        case 0x42d47cu: goto label_42d47c;
        case 0x42d48cu: goto label_42d48c;
        case 0x42d498u: goto label_42d498;
        default: break;
    }

    ctx->pc = 0x42d408u;

    // 0x42d408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42d408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42d40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d410: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42D410u;
    SET_GPR_U32(ctx, 31, 0x42D418u);
    ctx->pc = 0x42D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D410u;
    // 0x42d414: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42D410u, 0x42D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D418u;
label_42d418:
    // 0x42d418: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42D418u;
    SET_GPR_U32(ctx, 31, 0x42D420u);
    ctx->pc = 0x42D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D418u;
    // 0x42d41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42D418u, 0x42D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D420u;
label_42d420:
    // 0x42d420: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42D420u;
    SET_GPR_U32(ctx, 31, 0x42D428u);
    ctx->pc = 0x42D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D420u;
    // 0x42d424: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42D420u, 0x42D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D428u;
label_42d428:
    // 0x42d428: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42D428u;
    SET_GPR_U32(ctx, 31, 0x42D430u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42D428u, 0x42D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D430u;
label_42d430:
    // 0x42d430: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42D430u;
    SET_GPR_U32(ctx, 31, 0x42D438u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42D430u, 0x42D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D438u;
label_42d438:
    // 0x42d438: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42D438u;
    SET_GPR_U32(ctx, 31, 0x42D440u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42D438u, 0x42D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D440u;
label_42d440:
    // 0x42d440: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42d440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42d444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d44c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42d450: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42D450u;
    SET_GPR_U32(ctx, 31, 0x42D458u);
    ctx->pc = 0x42D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D450u;
    // 0x42d454: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42D450u, 0x42D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D458u;
label_42d458:
    // 0x42d458: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42D458u;
    SET_GPR_U32(ctx, 31, 0x42D460u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42D458u, 0x42D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D460u;
label_42d460:
    // 0x42d460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42d460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d464: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x42d464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x42d468: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42D468u;
    SET_GPR_U32(ctx, 31, 0x42D470u);
    ctx->pc = 0x42D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D468u;
    // 0x42d46c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42D468u, 0x42D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D470u;
label_42d470:
    // 0x42d470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d474: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x42D474u;
    SET_GPR_U32(ctx, 31, 0x42D47Cu);
    ctx->pc = 0x42D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D474u;
    // 0x42d478: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x42D474u, 0x42D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D47Cu;
label_42d47c:
    // 0x42d47c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42d47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42d480: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42d480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42d484: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42D484u;
    SET_GPR_U32(ctx, 31, 0x42D48Cu);
    ctx->pc = 0x42D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D484u;
    // 0x42d488: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42D484u, 0x42D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D48Cu;
label_42d48c:
    // 0x42d48c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42d490: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42D490u;
    SET_GPR_U32(ctx, 31, 0x42D498u);
    ctx->pc = 0x42D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D490u;
    // 0x42d494: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42D490u, 0x42D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D498u;
label_42d498:
    // 0x42d498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d49c: 0x3e00008  jr          $ra
    ctx->pc = 0x42D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D49Cu;
        // 0x42d4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D4A4u;
}
