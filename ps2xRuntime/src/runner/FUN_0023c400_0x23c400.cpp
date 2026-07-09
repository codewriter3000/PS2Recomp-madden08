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

// Function: FUN_0023c400
// Address: 0x23c400 - 0x23c498
void FUN_0023c400_0x23c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c400_0x23c400");
#endif

    switch (ctx->pc) {
        case 0x23c454u: goto label_23c454;
        case 0x23c470u: goto label_23c470;
        case 0x23c48cu: goto label_23c48c;
        default: break;
    }

    ctx->pc = 0x23c400u;

    // 0x23c400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c404: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23c404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23c408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c40c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23C40Cu;
    {
        const bool branch_taken_0x23c40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C40Cu;
        // 0x23c410: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c40c) {
            ctx->pc = 0x23C440u;
            goto label_23c440;
        }
    }
    ctx->pc = 0x23C414u;
    // 0x23c414: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x23c414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23c418: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23C418u;
    {
        const bool branch_taken_0x23c418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C418u;
        // 0x23c41c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c418) {
            ctx->pc = 0x23C430u;
            goto label_23c430;
        }
    }
    ctx->pc = 0x23C420u;
    // 0x23c420: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x23C420u;
    {
        const bool branch_taken_0x23c420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C420u;
        // 0x23c424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c420) {
            ctx->pc = 0x23C45Cu;
            goto label_23c45c;
        }
    }
    ctx->pc = 0x23C428u;
    // 0x23c428: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23C428u;
    {
        const bool branch_taken_0x23c428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C428u;
        // 0x23c42c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c428) {
            ctx->pc = 0x23C490u;
            goto label_23c490;
        }
    }
    ctx->pc = 0x23C430u;
label_23c430:
    // 0x23c430: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23C430u;
    {
        const bool branch_taken_0x23c430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C430u;
        // 0x23c434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c430) {
            ctx->pc = 0x23C478u;
            goto label_23c478;
        }
    }
    ctx->pc = 0x23C438u;
    // 0x23c438: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23C438u;
    {
        const bool branch_taken_0x23c438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C438u;
        // 0x23c43c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c438) {
            ctx->pc = 0x23C490u;
            goto label_23c490;
        }
    }
    ctx->pc = 0x23C440u;
label_23c440:
    // 0x23c440: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23c440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c444: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23c444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c448: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23c448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c44c: 0xc10fd22  jal         func_43F488
    ctx->pc = 0x23C44Cu;
    SET_GPR_U32(ctx, 31, 0x23C454u);
    ctx->pc = 0x23C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C44Cu;
    // 0x23c450: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F488u, 0x23C44Cu, 0x23C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C454u;
label_23c454:
    // 0x23c454: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23C454u;
    {
        const bool branch_taken_0x23c454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C454u;
        // 0x23c458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c454) {
            ctx->pc = 0x23C490u;
            goto label_23c490;
        }
    }
    ctx->pc = 0x23C45Cu;
label_23c45c:
    // 0x23c45c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23c45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c460: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23c460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c464: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23c464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c468: 0xc10fb9c  jal         func_43EE70
    ctx->pc = 0x23C468u;
    SET_GPR_U32(ctx, 31, 0x23C470u);
    ctx->pc = 0x23C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C468u;
    // 0x23c46c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EE70u, 0x23C468u, 0x23C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C470u;
label_23c470:
    // 0x23c470: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23C470u;
    {
        const bool branch_taken_0x23c470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C470u;
        // 0x23c474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c470) {
            ctx->pc = 0x23C490u;
            goto label_23c490;
        }
    }
    ctx->pc = 0x23C478u;
label_23c478:
    // 0x23c478: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23c478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c47c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23c47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c480: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23c480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c484: 0xc08f0e6  jal         func_23C398
    ctx->pc = 0x23C484u;
    SET_GPR_U32(ctx, 31, 0x23C48Cu);
    ctx->pc = 0x23C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C484u;
    // 0x23c488: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C398u, 0x23C484u, 0x23C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C48Cu;
label_23c48c:
    // 0x23c48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23c490:
    // 0x23c490: 0x3e00008  jr          $ra
    ctx->pc = 0x23C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C490u;
        // 0x23c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C498u;
}
