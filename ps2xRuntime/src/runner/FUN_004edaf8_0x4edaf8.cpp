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

// Function: FUN_004edaf8
// Address: 0x4edaf8 - 0x4edb2c
void FUN_004edaf8_0x4edaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004edaf8_0x4edaf8");
#endif

    switch (ctx->pc) {
        case 0x4edb10u: goto label_4edb10;
        case 0x4edb1cu: goto label_4edb1c;
        default: break;
    }

    ctx->pc = 0x4edaf8u;

    // 0x4edaf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4edaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4edafc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x4edafcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4edb00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4edb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4edb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4edb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4edb08: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4EDB08u;
    SET_GPR_U32(ctx, 31, 0x4EDB10u);
    ctx->pc = 0x4EDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDB08u;
    // 0x4edb0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4EDB08u, 0x4EDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDB10u;
label_4edb10:
    // 0x4edb10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4edb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4edb14: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EDB14u;
    SET_GPR_U32(ctx, 31, 0x4EDB1Cu);
    ctx->pc = 0x4EDB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EDB14u;
    // 0x4edb18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EDB14u, 0x4EDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EDB1Cu;
label_4edb1c:
    // 0x4edb1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4edb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4edb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4edb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4edb24: 0x3e00008  jr          $ra
    ctx->pc = 0x4EDB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EDB24u;
        // 0x4edb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EDB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EDB2Cu;
}
