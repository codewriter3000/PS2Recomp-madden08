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

// Function: FUN_005eb900
// Address: 0x5eb900 - 0x5eb950
void FUN_005eb900_0x5eb900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb900_0x5eb900");
#endif

    switch (ctx->pc) {
        case 0x5eb91cu: goto label_5eb91c;
        case 0x5eb938u: goto label_5eb938;
        default: break;
    }

    ctx->pc = 0x5eb900u;

    // 0x5eb900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb904: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5eb904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5eb908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb90c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EB90Cu;
    {
        const bool branch_taken_0x5eb90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB90Cu;
        // 0x5eb910: 0xaf829a94  sw          $v0, -0x656C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb90c) {
            ctx->pc = 0x5EB938u;
            goto label_5eb938;
        }
    }
    ctx->pc = 0x5EB914u;
    // 0x5eb914: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x5EB914u;
    SET_GPR_U32(ctx, 31, 0x5EB91Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x5EB914u, 0x5EB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB91Cu;
label_5eb91c:
    // 0x5eb91c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x5eb91cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x5eb920: 0x3c067364  lui         $a2, 0x7364
    ctx->pc = 0x5eb920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29540 << 16));
    // 0x5eb924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eb924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb928: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x5eb928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x5eb92c: 0x34c67475  ori         $a2, $a2, 0x7475
    ctx->pc = 0x5eb92cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29813);
    // 0x5eb930: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x5EB930u;
    SET_GPR_U32(ctx, 31, 0x5EB938u);
    ctx->pc = 0x5EB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB930u;
    // 0x5eb934: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x5EB930u, 0x5EB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB938u;
label_5eb938:
    // 0x5eb938: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5eb938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5eb93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb940: 0xa3809a91  sb          $zero, -0x656F($gp)
    ctx->pc = 0x5eb940u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941329), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eb944: 0xac4002dc  sw          $zero, 0x2DC($v0)
    ctx->pc = 0x5eb944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9302DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9302DCu, _value); } while (0);
    // 0x5eb948: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB948u;
        // 0x5eb94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB950u;
}
