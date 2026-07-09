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

// Function: sub_007B2EF0
// Address: 0x7b2ef0 - 0x7b2f50
void sub_007B2EF0_0x7b2ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2EF0_0x7b2ef0");
#endif

    switch (ctx->pc) {
        case 0x7b2f20u: goto label_7b2f20;
        case 0x7b2f30u: goto label_7b2f30;
        case 0x7b2f40u: goto label_7b2f40;
        default: break;
    }

    ctx->pc = 0x7b2ef0u;

    // 0x7b2ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b2ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b2ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2ef8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B2EF8u;
    {
        const bool branch_taken_0x7b2ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2EF8u;
        // 0x7b2efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2ef8) {
            ctx->pc = 0x7B2F28u;
            goto label_7b2f28;
        }
    }
    ctx->pc = 0x7B2F00u;
    // 0x7b2f00: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B2F00u;
    {
        const bool branch_taken_0x7b2f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F00u;
        // 0x7b2f04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f00) {
            ctx->pc = 0x7B2F18u;
            goto label_7b2f18;
        }
    }
    ctx->pc = 0x7B2F08u;
    // 0x7b2f08: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B2F08u;
    {
        const bool branch_taken_0x7b2f08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F08u;
        // 0x7b2f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f08) {
            ctx->pc = 0x7B2F38u;
            goto label_7b2f38;
        }
    }
    ctx->pc = 0x7B2F10u;
    // 0x7b2f10: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7B2F10u;
    {
        const bool branch_taken_0x7b2f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2f10) {
            ctx->pc = 0x7B2F44u;
            goto label_7b2f44;
        }
    }
    ctx->pc = 0x7B2F18u;
label_7b2f18:
    // 0x7b2f18: 0xc1ecb4c  jal         func_7B2D30
    ctx->pc = 0x7B2F18u;
    SET_GPR_U32(ctx, 31, 0x7B2F20u);
    ctx->pc = 0x7B2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2F18u;
    // 0x7b2f1c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2D30u, 0x7B2F18u, 0x7B2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2F20u;
label_7b2f20:
    // 0x7b2f20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B2F20u;
    {
        const bool branch_taken_0x7b2f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F20u;
        // 0x7b2f24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f20) {
            ctx->pc = 0x7B2F44u;
            goto label_7b2f44;
        }
    }
    ctx->pc = 0x7B2F28u;
label_7b2f28:
    // 0x7b2f28: 0xc1ecb56  jal         func_7B2D58
    ctx->pc = 0x7B2F28u;
    SET_GPR_U32(ctx, 31, 0x7B2F30u);
    ctx->pc = 0x7B2F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2F28u;
    // 0x7b2f2c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2D58u, 0x7B2F28u, 0x7B2F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2F30u;
label_7b2f30:
    // 0x7b2f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B2F30u;
    {
        const bool branch_taken_0x7b2f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F30u;
        // 0x7b2f34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f30) {
            ctx->pc = 0x7B2F44u;
            goto label_7b2f44;
        }
    }
    ctx->pc = 0x7B2F38u;
label_7b2f38:
    // 0x7b2f38: 0xc1ecb60  jal         func_7B2D80
    ctx->pc = 0x7B2F38u;
    SET_GPR_U32(ctx, 31, 0x7B2F40u);
    ctx->pc = 0x7B2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2F38u;
    // 0x7b2f3c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2D80u, 0x7B2F38u, 0x7B2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2F40u;
label_7b2f40:
    // 0x7b2f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b2f44:
    // 0x7b2f44: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F44u;
        // 0x7b2f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2F4Cu;
    // 0x7b2f4c: 0x0  nop
    ctx->pc = 0x7b2f4cu;
    // NOP
}
