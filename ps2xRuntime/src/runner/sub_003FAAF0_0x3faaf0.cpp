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

// Function: sub_003FAAF0
// Address: 0x3faaf0 - 0x3fab38
void sub_003FAAF0_0x3faaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FAAF0_0x3faaf0");
#endif

    switch (ctx->pc) {
        case 0x3fab04u: goto label_3fab04;
        case 0x3fab1cu: goto label_3fab1c;
        default: break;
    }

    ctx->pc = 0x3faaf0u;

    // 0x3faaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3faaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3faaf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3faaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3faaf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3faaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3faafc: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAAFCu;
    SET_GPR_U32(ctx, 31, 0x3FAB04u);
    ctx->pc = 0x3FAB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAAFCu;
    // 0x3fab00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAAFCu, 0x3FAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAB04u;
label_3fab04:
    // 0x3fab04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FAB04u;
    {
        const bool branch_taken_0x3fab04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAB04u;
        // 0x3fab08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fab04) {
            ctx->pc = 0x3FAB14u;
            goto label_3fab14;
        }
    }
    ctx->pc = 0x3FAB0Cu;
    // 0x3fab0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3FAB0Cu;
    {
        const bool branch_taken_0x3fab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAB0Cu;
        // 0x3fab10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fab0c) {
            ctx->pc = 0x3FAB24u;
            goto label_3fab24;
        }
    }
    ctx->pc = 0x3FAB14u;
label_3fab14:
    // 0x3fab14: 0xc100b9e  jal         func_402E78
    ctx->pc = 0x3FAB14u;
    SET_GPR_U32(ctx, 31, 0x3FAB1Cu);
    ctx->pc = 0x3FAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAB14u;
    // 0x3fab18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402E78u, 0x3FAB14u, 0x3FAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAB1Cu;
label_3fab1c:
    // 0x3fab1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3fab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3fab20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fab20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fab24:
    // 0x3fab24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fab24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fab28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fab28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fab2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAB2Cu;
        // 0x3fab30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAB34u;
    // 0x3fab34: 0x0  nop
    ctx->pc = 0x3fab34u;
    // NOP
}
