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

// Function: FUN_006da950
// Address: 0x6da950 - 0x6da9b0
void FUN_006da950_0x6da950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006da950_0x6da950");
#endif

    switch (ctx->pc) {
        case 0x6da960u: goto label_6da960;
        case 0x6da968u: goto label_6da968;
        case 0x6da974u: goto label_6da974;
        case 0x6da9a0u: goto label_6da9a0;
        default: break;
    }

    ctx->pc = 0x6da950u;

    // 0x6da950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6da950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6da954: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6da954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6da958: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6da958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6da95c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6da95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6da960:
    // 0x6da960: 0xc1b6a2e  jal         func_6DA8B8
    ctx->pc = 0x6DA960u;
    SET_GPR_U32(ctx, 31, 0x6DA968u);
    ctx->pc = 0x6DA964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA960u;
    // 0x6da964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA8B8u, 0x6DA960u, 0x6DA968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA968u;
label_6da968:
    // 0x6da968: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6da968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6da96c: 0xc182aaa  jal         func_60AAA8
    ctx->pc = 0x6DA96Cu;
    SET_GPR_U32(ctx, 31, 0x6DA974u);
    ctx->pc = 0x6DA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA96Cu;
    // 0x6da970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AAA8u, 0x6DA96Cu, 0x6DA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA974u;
label_6da974:
    // 0x6da974: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6da974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6da978: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x6da978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6da97c: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x6da97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x6da980: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6da980u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6da984: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6da984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6da988: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6da988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6da98c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6DA98Cu;
    {
        const bool branch_taken_0x6da98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA98Cu;
        // 0x6da990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da98c) {
            ctx->pc = 0x6DA960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da960;
        }
    }
    ctx->pc = 0x6DA994u;
    // 0x6da994: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6da994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6da998: 0xc1695ec  jal         func_5A57B0
    ctx->pc = 0x6DA998u;
    SET_GPR_U32(ctx, 31, 0x6DA9A0u);
    ctx->pc = 0x6DA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA998u;
    // 0x6da99c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A57B0u, 0x6DA998u, 0x6DA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA9A0u;
label_6da9a0:
    // 0x6da9a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6da9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6da9a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6da9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6da9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA9A8u;
        // 0x6da9ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA9B0u;
}
