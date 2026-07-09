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

// Function: sub_002B6EE0
// Address: 0x2b6ee0 - 0x2b6f38
void sub_002B6EE0_0x2b6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6EE0_0x2b6ee0");
#endif

    switch (ctx->pc) {
        case 0x2b6ef0u: goto label_2b6ef0;
        case 0x2b6f04u: goto label_2b6f04;
        case 0x2b6f20u: goto label_2b6f20;
        case 0x2b6f28u: goto label_2b6f28;
        default: break;
    }

    ctx->pc = 0x2b6ee0u;

    // 0x2b6ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b6ee8: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B6EE8u;
    SET_GPR_U32(ctx, 31, 0x2B6EF0u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B6EE8u, 0x2B6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6EF0u;
label_2b6ef0:
    // 0x2b6ef0: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2b6ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2b6ef4: 0xaf820330  sw          $v0, 0x330($gp)
    ctx->pc = 0x2b6ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 816), GPR_U32(ctx, 2));
    // 0x2b6ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6efc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B6EFCu;
    SET_GPR_U32(ctx, 31, 0x2B6F04u);
    ctx->pc = 0x2B6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6EFCu;
    // 0x2b6f00: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B6EFCu, 0x2B6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6F04u;
label_2b6f04:
    // 0x2b6f04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6F04u;
    {
        const bool branch_taken_0x2b6f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F04u;
        // 0x2b6f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6f04) {
            ctx->pc = 0x2B6F20u;
            goto label_2b6f20;
        }
    }
    ctx->pc = 0x2B6F0Cu;
    // 0x2b6f0c: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2b6f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2b6f10: 0xa382033c  sb          $v0, 0x33C($gp)
    ctx->pc = 0x2b6f10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 828), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6f18: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B6F18u;
    SET_GPR_U32(ctx, 31, 0x2B6F20u);
    ctx->pc = 0x2B6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6F18u;
    // 0x2b6f1c: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B6F18u, 0x2B6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6F20u;
label_2b6f20:
    // 0x2b6f20: 0xc0adad2  jal         func_2B6B48
    ctx->pc = 0x2B6F20u;
    SET_GPR_U32(ctx, 31, 0x2B6F28u);
    ctx->pc = 0x2B6B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6B48u, 0x2B6F20u, 0x2B6F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6F28u;
label_2b6f28:
    // 0x2b6f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F2Cu;
        // 0x2b6f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6F34u;
    // 0x2b6f34: 0x0  nop
    ctx->pc = 0x2b6f34u;
    // NOP
}
