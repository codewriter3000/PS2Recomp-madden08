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

// Function: sub_00221508
// Address: 0x221508 - 0x221540
void sub_00221508_0x221508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221508_0x221508");
#endif

    switch (ctx->pc) {
        case 0x22151cu: goto label_22151c;
        case 0x22152cu: goto label_22152c;
        default: break;
    }

    ctx->pc = 0x221508u;

    // 0x221508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22150c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x221510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x221510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x221514: 0xc088550  jal         func_221540
    ctx->pc = 0x221514u;
    SET_GPR_U32(ctx, 31, 0x22151Cu);
    ctx->pc = 0x221518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221514u;
    // 0x221518: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221540u, 0x221514u, 0x22151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22151Cu;
label_22151c:
    // 0x22151c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22151Cu;
    {
        const bool branch_taken_0x22151c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22151c) {
            ctx->pc = 0x221520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22151Cu;
            // 0x221520: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221530u;
            goto label_221530;
        }
    }
    ctx->pc = 0x221524u;
    // 0x221524: 0xc0885ac  jal         func_2216B0
    ctx->pc = 0x221524u;
    SET_GPR_U32(ctx, 31, 0x22152Cu);
    ctx->pc = 0x221528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221524u;
    // 0x221528: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2216B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2216B0u, 0x221524u, 0x22152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22152Cu;
label_22152c:
    // 0x22152c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_221530:
    // 0x221530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221534: 0x3e00008  jr          $ra
    ctx->pc = 0x221534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221534u;
        // 0x221538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22153Cu;
    // 0x22153c: 0x0  nop
    ctx->pc = 0x22153cu;
    // NOP
}
