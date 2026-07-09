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

// Function: FUN_00248f80
// Address: 0x248f80 - 0x248fe8
void FUN_00248f80_0x248f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00248f80_0x248f80");
#endif

    switch (ctx->pc) {
        case 0x248fbcu: goto label_248fbc;
        case 0x248fd4u: goto label_248fd4;
        default: break;
    }

    ctx->pc = 0x248f80u;

    // 0x248f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x248f84: 0x8f82e390  lw          $v0, -0x1C70($gp)
    ctx->pc = 0x248f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960016)));
    // 0x248f88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x248f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x248f8c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x248f8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248f94: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x248f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x248f98: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x248F98u;
    {
        const bool branch_taken_0x248f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F98u;
        // 0x248f9c: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f98) {
            ctx->pc = 0x248FC4u;
            goto label_248fc4;
        }
    }
    ctx->pc = 0x248FA0u;
    // 0x248fa0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x248fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x248fa4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x248fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x248fa8: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x248fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x248fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x248facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x248fb0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x248fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248fb4: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x248FB4u;
    SET_GPR_U32(ctx, 31, 0x248FBCu);
    ctx->pc = 0x248FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248FB4u;
    // 0x248fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x248FB4u, 0x248FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248FBCu;
label_248fbc:
    // 0x248fbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x248FBCu;
    {
        const bool branch_taken_0x248fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FBCu;
        // 0x248fc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248fbc) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248FC4u;
label_248fc4:
    // 0x248fc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x248fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x248fc8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x248fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248fcc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x248FCCu;
    SET_GPR_U32(ctx, 31, 0x248FD4u);
    ctx->pc = 0x248FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248FCCu;
    // 0x248fd0: 0x24a5ba90  addiu       $a1, $a1, -0x4570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x248FCCu, 0x248FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248FD4u;
label_248fd4:
    // 0x248fd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x248fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_248fd8:
    // 0x248fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248fdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x248fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x248FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FE0u;
        // 0x248fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248FE8u;
}
