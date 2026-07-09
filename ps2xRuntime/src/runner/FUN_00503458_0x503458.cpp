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

// Function: FUN_00503458
// Address: 0x503458 - 0x5034a0
void FUN_00503458_0x503458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503458_0x503458");
#endif

    switch (ctx->pc) {
        case 0x503484u: goto label_503484;
        case 0x503490u: goto label_503490;
        default: break;
    }

    ctx->pc = 0x503458u;

    // 0x503458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x503458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50345c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503460: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x503460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x503464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x503464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503468: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x503468u;
    {
        const bool branch_taken_0x503468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503468u;
        // 0x50346c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503468) {
            ctx->pc = 0x503484u;
            goto label_503484;
        }
    }
    ctx->pc = 0x503470u;
    // 0x503470: 0x26030150  addiu       $v1, $s0, 0x150
    ctx->pc = 0x503470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x503474: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x503474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x503478: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x503478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x50347c: 0xc13995a  jal         func_4E6568
    ctx->pc = 0x50347Cu;
    SET_GPR_U32(ctx, 31, 0x503484u);
    ctx->pc = 0x503480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50347Cu;
    // 0x503480: 0xa4620018  sh          $v0, 0x18($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6568u, 0x50347Cu, 0x503484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503484u;
label_503484:
    // 0x503484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x503484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503488: 0xc140cb0  jal         func_5032C0
    ctx->pc = 0x503488u;
    SET_GPR_U32(ctx, 31, 0x503490u);
    ctx->pc = 0x50348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503488u;
    // 0x50348c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5032C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5032C0u, 0x503488u, 0x503490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503490u;
label_503490:
    // 0x503490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x503490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x503498: 0x3e00008  jr          $ra
    ctx->pc = 0x503498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503498u;
        // 0x50349c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5034A0u;
}
