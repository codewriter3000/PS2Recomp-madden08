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

// Function: FUN_0024b740
// Address: 0x24b740 - 0x24b7b0
void FUN_0024b740_0x24b740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024b740_0x24b740");
#endif

    switch (ctx->pc) {
        case 0x24b764u: goto label_24b764;
        default: break;
    }

    ctx->pc = 0x24b740u;

    // 0x24b740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b744: 0x8f82e504  lw          $v0, -0x1AFC($gp)
    ctx->pc = 0x24b744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960388)));
    // 0x24b748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B748u;
    {
        const bool branch_taken_0x24b748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B748u;
        // 0x24b74c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b748) {
            ctx->pc = 0x24B75Cu;
            goto label_24b75c;
        }
    }
    ctx->pc = 0x24B750u;
    // 0x24b750: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24b750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24b754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24B754u;
    {
        const bool branch_taken_0x24b754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B754u;
        // 0x24b758: 0xaf82e504  sw          $v0, -0x1AFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b754) {
            ctx->pc = 0x24B76Cu;
            goto label_24b76c;
        }
    }
    ctx->pc = 0x24B75Cu;
label_24b75c:
    // 0x24b75c: 0xc092804  jal         func_24A010
    ctx->pc = 0x24B75Cu;
    SET_GPR_U32(ctx, 31, 0x24B764u);
    ctx->pc = 0x24A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A010u, 0x24B75Cu, 0x24B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B764u;
label_24b764:
    // 0x24b764: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b768: 0xaf83e504  sw          $v1, -0x1AFC($gp)
    ctx->pc = 0x24b768u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960388), GPR_U32(ctx, 3));
label_24b76c:
    // 0x24b76c: 0x9382e4bc  lbu         $v0, -0x1B44($gp)
    ctx->pc = 0x24b76cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960316)));
    // 0x24b770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24b770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b774: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24B774u;
    {
        const bool branch_taken_0x24b774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x24B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B774u;
        // 0x24b778: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b774) {
            ctx->pc = 0x24B78Cu;
            goto label_24b78c;
        }
    }
    ctx->pc = 0x24B77Cu;
    // 0x24b77c: 0xa380e4bc  sb          $zero, -0x1B44($gp)
    ctx->pc = 0x24b77cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960316), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24b780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b784: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24B784u;
    {
        const bool branch_taken_0x24b784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B784u;
        // 0x24b788: 0xa380e4bd  sb          $zero, -0x1B43($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294960317), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b784) {
            ctx->pc = 0x24B7A0u;
            goto label_24b7a0;
        }
    }
    ctx->pc = 0x24B78Cu;
label_24b78c:
    // 0x24b78c: 0x9382e4bd  lbu         $v0, -0x1B43($gp)
    ctx->pc = 0x24b78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960317)));
    // 0x24b790: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B790u;
    {
        const bool branch_taken_0x24b790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x24B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B790u;
        // 0x24b794: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b790) {
            ctx->pc = 0x24B7A4u;
            goto label_24b7a4;
        }
    }
    ctx->pc = 0x24B798u;
    // 0x24b798: 0xa380e4bd  sb          $zero, -0x1B43($gp)
    ctx->pc = 0x24b798u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960317), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b79c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24b7a0:
    // 0x24b7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b7a4:
    // 0x24b7a4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24b7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x24B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7A8u;
        // 0x24b7ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B7B0u;
}
