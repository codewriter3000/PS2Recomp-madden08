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

// Function: FUN_0044cd98
// Address: 0x44cd98 - 0x44cdc8
void FUN_0044cd98_0x44cd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cd98_0x44cd98");
#endif

    switch (ctx->pc) {
        case 0x44cdbcu: goto label_44cdbc;
        default: break;
    }

    ctx->pc = 0x44cd98u;

    // 0x44cd98: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44cd9c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cd9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44cda0: 0x24420fa0  addiu       $v0, $v0, 0xFA0
    ctx->pc = 0x44cda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    // 0x44cda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44cda8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44cdac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44CDACu;
    {
        const bool branch_taken_0x44cdac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDACu;
        // 0x44cdb0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cdac) {
            ctx->pc = 0x44CDBCu;
            goto label_44cdbc;
        }
    }
    ctx->pc = 0x44CDB4u;
    // 0x44cdb4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44CDB4u;
    SET_GPR_U32(ctx, 31, 0x44CDBCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CDB4u, 0x44CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CDBCu;
label_44cdbc:
    // 0x44cdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44cdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x44CDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDC0u;
        // 0x44cdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CDC8u;
}
