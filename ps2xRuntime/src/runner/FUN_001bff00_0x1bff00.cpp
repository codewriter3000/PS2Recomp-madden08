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

// Function: FUN_001bff00
// Address: 0x1bff00 - 0x1bff48
void FUN_001bff00_0x1bff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bff00_0x1bff00");
#endif

    switch (ctx->pc) {
        case 0x1bff10u: goto label_1bff10;
        case 0x1bff34u: goto label_1bff34;
        default: break;
    }

    ctx->pc = 0x1bff00u;

    // 0x1bff00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bff04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bff04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bff08: 0xc070076  jal         func_1C01D8
    ctx->pc = 0x1BFF08u;
    SET_GPR_U32(ctx, 31, 0x1BFF10u);
    ctx->pc = 0x1BFF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF08u;
    // 0x1bff0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C01D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C01D8u, 0x1BFF08u, 0x1BFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF10u;
label_1bff10:
    // 0x1bff10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff14: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BFF14u;
    {
        const bool branch_taken_0x1bff14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF14u;
        // 0x1bff18: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff14) {
            ctx->pc = 0x1BFF3Cu;
            goto label_1bff3c;
        }
    }
    ctx->pc = 0x1BFF1Cu;
    // 0x1bff1c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1bff1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bff20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bff24: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFF24u;
    {
        const bool branch_taken_0x1bff24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF24u;
        // 0x1bff28: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff24) {
            ctx->pc = 0x1BFF40u;
            goto label_1bff40;
        }
    }
    ctx->pc = 0x1BFF2Cu;
    // 0x1bff2c: 0xc06fd9a  jal         func_1BF668
    ctx->pc = 0x1BFF2Cu;
    SET_GPR_U32(ctx, 31, 0x1BFF34u);
    ctx->pc = 0x1BF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF668u, 0x1BFF2Cu, 0x1BFF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF34u;
label_1bff34:
    // 0x1bff34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bff34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bff38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bff3c:
    // 0x1bff3c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1bff3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bff40:
    // 0x1bff40: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF40u;
        // 0x1bff44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFF48u;
}
