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

// Function: FUN_0037fc00
// Address: 0x37fc00 - 0x37fc40
void FUN_0037fc00_0x37fc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037fc00_0x37fc00");
#endif

    switch (ctx->pc) {
        case 0x37fc20u: goto label_37fc20;
        case 0x37fc34u: goto label_37fc34;
        default: break;
    }

    ctx->pc = 0x37fc00u;

    // 0x37fc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37fc04: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x37fc04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fc0c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x37fc0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x37fc10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x37FC10u;
    {
        const bool branch_taken_0x37fc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC10u;
        // 0x37fc14: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fc10) {
            ctx->pc = 0x37FC28u;
            goto label_37fc28;
        }
    }
    ctx->pc = 0x37FC18u;
    // 0x37fc18: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FC18u;
    SET_GPR_U32(ctx, 31, 0x37FC20u);
    ctx->pc = 0x37FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC18u;
    // 0x37fc1c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FC18u, 0x37FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC20u;
label_37fc20:
    // 0x37fc20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37FC20u;
    {
        const bool branch_taken_0x37fc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC20u;
        // 0x37fc24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fc20) {
            ctx->pc = 0x37FC38u;
            goto label_37fc38;
        }
    }
    ctx->pc = 0x37FC28u;
label_37fc28:
    // 0x37fc28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x37fc2c: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FC2Cu;
    SET_GPR_U32(ctx, 31, 0x37FC34u);
    ctx->pc = 0x37FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC2Cu;
    // 0x37fc30: 0x24a50708  addiu       $a1, $a1, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FC2Cu, 0x37FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC34u;
label_37fc34:
    // 0x37fc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fc38:
    // 0x37fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x37FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC38u;
        // 0x37fc3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FC40u;
}
