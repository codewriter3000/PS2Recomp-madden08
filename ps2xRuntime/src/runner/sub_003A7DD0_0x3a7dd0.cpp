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

// Function: sub_003A7DD0
// Address: 0x3a7dd0 - 0x3a7e60
void sub_003A7DD0_0x3a7dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7DD0_0x3a7dd0");
#endif

    switch (ctx->pc) {
        case 0x3a7e04u: goto label_3a7e04;
        case 0x3a7e20u: goto label_3a7e20;
        case 0x3a7e50u: goto label_3a7e50;
        default: break;
    }

    ctx->pc = 0x3a7dd0u;

    // 0x3a7dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a7dd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7dd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7ddc: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x3a7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x3a7de0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7de4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7dec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a7decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a7df0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a7df4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7DF4u;
    {
        const bool branch_taken_0x3a7df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7DF4u;
        // 0x3a7df8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7df4) {
            ctx->pc = 0x3A7E04u;
            goto label_3a7e04;
        }
    }
    ctx->pc = 0x3A7DFCu;
    // 0x3a7dfc: 0xc0e789e  jal         func_39E278
    ctx->pc = 0x3A7DFCu;
    SET_GPR_U32(ctx, 31, 0x3A7E04u);
    ctx->pc = 0x39E278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39E278u, 0x3A7DFCu, 0x3A7E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7E04u;
label_3a7e04:
    // 0x3a7e04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7e08: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a7e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a7e0c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a7e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a7e10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7E10u;
    {
        const bool branch_taken_0x3a7e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7E10u;
        // 0x3a7e14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7e10) {
            ctx->pc = 0x3A7E20u;
            goto label_3a7e20;
        }
    }
    ctx->pc = 0x3A7E18u;
    // 0x3a7e18: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A7E18u;
    SET_GPR_U32(ctx, 31, 0x3A7E20u);
    ctx->pc = 0x3A7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7E18u;
    // 0x3a7e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A7E18u, 0x3A7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7E20u;
label_3a7e20:
    // 0x3a7e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7E2Cu;
        // 0x3a7e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7E34u;
    // 0x3a7e34: 0x0  nop
    ctx->pc = 0x3a7e34u;
    // NOP
    // 0x3a7e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a7e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a7e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7e40: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a7e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a7e44: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a7e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7e48: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A7E48u;
    SET_GPR_U32(ctx, 31, 0x3A7E50u);
    ctx->pc = 0x3A7E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7E48u;
    // 0x3a7e4c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A7E48u, 0x3A7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7E50u;
label_3a7e50:
    // 0x3a7e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7e54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7E54u;
        // 0x3a7e58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7E5Cu;
    // 0x3a7e5c: 0x0  nop
    ctx->pc = 0x3a7e5cu;
    // NOP
}
