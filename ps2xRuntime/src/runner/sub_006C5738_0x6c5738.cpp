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

// Function: sub_006C5738
// Address: 0x6c5738 - 0x6c57a0
void sub_006C5738_0x6c5738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5738_0x6c5738");
#endif

    switch (ctx->pc) {
        case 0x6c5778u: goto label_6c5778;
        case 0x6c5780u: goto label_6c5780;
        default: break;
    }

    ctx->pc = 0x6c5738u;

    // 0x6c5738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c573c: 0x9782bc40  lhu         $v0, -0x43C0($gp)
    ctx->pc = 0x6c573cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949952)));
    // 0x6c5740: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C5740u;
    {
        const bool branch_taken_0x6c5740 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5740u;
        // 0x6c5744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5740) {
            ctx->pc = 0x6C5760u;
            goto label_6c5760;
        }
    }
    ctx->pc = 0x6C5748u;
    // 0x6c5748: 0x8f82bc3c  lw          $v0, -0x43C4($gp)
    ctx->pc = 0x6c5748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949948)));
    // 0x6c574c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c574cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5750: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C5750u;
    {
        const bool branch_taken_0x6c5750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c5750) {
            ctx->pc = 0x6C5754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C5750u;
            // 0x6c5754: 0xaf80bc3c  sw          $zero, -0x43C4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294949948), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C5770u;
            goto label_6c5770;
        }
    }
    ctx->pc = 0x6C5758u;
    // 0x6c5758: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C5758u;
    {
        const bool branch_taken_0x6c5758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5758u;
        // 0x6c575c: 0xaf83bc3c  sw          $v1, -0x43C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294949948), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5758) {
            ctx->pc = 0x6C5770u;
            goto label_6c5770;
        }
    }
    ctx->pc = 0x6C5760u;
label_6c5760:
    // 0x6c5760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5764: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6C5764u;
    {
        const bool branch_taken_0x6c5764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c5764) {
            ctx->pc = 0x6C5768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C5764u;
            // 0x6c5768: 0xaf82bc3c  sw          $v0, -0x43C4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294949948), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C5770u;
            goto label_6c5770;
        }
    }
    ctx->pc = 0x6C576Cu;
    // 0x6c576c: 0xaf80bc3c  sw          $zero, -0x43C4($gp)
    ctx->pc = 0x6c576cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949948), GPR_U32(ctx, 0));
label_6c5770:
    // 0x6c5770: 0xc1b1a46  jal         func_6C6918
    ctx->pc = 0x6C5770u;
    SET_GPR_U32(ctx, 31, 0x6C5778u);
    ctx->pc = 0x6C5774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5770u;
    // 0x6c5774: 0xa784bc40  sh          $a0, -0x43C0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949952), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6918u, 0x6C5770u, 0x6C5778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5778u;
label_6c5778:
    // 0x6c5778: 0xc1b199c  jal         func_6C6670
    ctx->pc = 0x6C5778u;
    SET_GPR_U32(ctx, 31, 0x6C5780u);
    ctx->pc = 0x6C6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6670u, 0x6C5778u, 0x6C5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5780u;
label_6c5780:
    // 0x6c5780: 0x8f84bc3c  lw          $a0, -0x43C4($gp)
    ctx->pc = 0x6c5780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949948)));
    // 0x6c5784: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c5784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5788: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6c5788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c578c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c578cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5790: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x6c5790u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6c5794: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5794u;
        // 0x6c5798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C579Cu;
    // 0x6c579c: 0x0  nop
    ctx->pc = 0x6c579cu;
    // NOP
}
