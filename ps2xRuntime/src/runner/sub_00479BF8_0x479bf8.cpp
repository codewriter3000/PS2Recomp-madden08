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

// Function: sub_00479BF8
// Address: 0x479bf8 - 0x479c40
void sub_00479BF8_0x479bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479BF8_0x479bf8");
#endif

    switch (ctx->pc) {
        case 0x479c14u: goto label_479c14;
        case 0x479c24u: goto label_479c24;
        case 0x479c2cu: goto label_479c2c;
        default: break;
    }

    ctx->pc = 0x479bf8u;

    // 0x479bf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479bfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x479bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x479c00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479c04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x479c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479c0c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x479C0Cu;
    SET_GPR_U32(ctx, 31, 0x479C14u);
    ctx->pc = 0x479C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479C0Cu;
    // 0x479c10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x479C0Cu, 0x479C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479C14u;
label_479c14:
    // 0x479c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x479c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479c18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x479c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479c1c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x479C1Cu;
    SET_GPR_U32(ctx, 31, 0x479C24u);
    ctx->pc = 0x479C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479C1Cu;
    // 0x479c20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x479C1Cu, 0x479C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479C24u;
label_479c24:
    // 0x479c24: 0xc11e600  jal         func_479800
    ctx->pc = 0x479C24u;
    SET_GPR_U32(ctx, 31, 0x479C2Cu);
    ctx->pc = 0x479C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479C24u;
    // 0x479c28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x479C24u, 0x479C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479C2Cu;
label_479c2c:
    // 0x479c2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479c34: 0x3e00008  jr          $ra
    ctx->pc = 0x479C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479C34u;
        // 0x479c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479C3Cu;
    // 0x479c3c: 0x0  nop
    ctx->pc = 0x479c3cu;
    // NOP
}
