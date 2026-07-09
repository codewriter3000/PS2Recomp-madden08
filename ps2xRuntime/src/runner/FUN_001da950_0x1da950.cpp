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

// Function: FUN_001da950
// Address: 0x1da950 - 0x1da9a0
void FUN_001da950_0x1da950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001da950_0x1da950");
#endif

    switch (ctx->pc) {
        case 0x1da97cu: goto label_1da97c;
        default: break;
    }

    ctx->pc = 0x1da950u;

    // 0x1da950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da954: 0x9382d808  lbu         $v0, -0x27F8($gp)
    ctx->pc = 0x1da954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957064)));
    // 0x1da958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1da95c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA95Cu;
    {
        const bool branch_taken_0x1da95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA95Cu;
        // 0x1da960: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da95c) {
            ctx->pc = 0x1DA990u;
            goto label_1da990;
        }
    }
    ctx->pc = 0x1DA964u;
    // 0x1da964: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1da964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1da968: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1da968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1da96c: 0x24c6a810  addiu       $a2, $a2, -0x57F0
    ctx->pc = 0x1da96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944784));
    // 0x1da970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da974: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1DA974u;
    SET_GPR_U32(ctx, 31, 0x1DA97Cu);
    ctx->pc = 0x1DA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA974u;
    // 0x1da978: 0x34a55249  ori         $a1, $a1, 0x5249 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21065);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1DA974u, 0x1DA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA97Cu;
label_1da97c:
    // 0x1da97c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1da97cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da980: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA980u;
    {
        const bool branch_taken_0x1da980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA980u;
        // 0x1da984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da980) {
            ctx->pc = 0x1DA994u;
            goto label_1da994;
        }
    }
    ctx->pc = 0x1DA988u;
    // 0x1da988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da98c: 0xa382d808  sb          $v0, -0x27F8($gp)
    ctx->pc = 0x1da98cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957064), (uint8_t)GPR_U32(ctx, 2));
label_1da990:
    // 0x1da990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1da994:
    // 0x1da994: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1da994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da998: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA998u;
        // 0x1da99c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA9A0u;
}
