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

// Function: sub_00453F90
// Address: 0x453f90 - 0x453ff0
void sub_00453F90_0x453f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453F90_0x453f90");
#endif

    switch (ctx->pc) {
        case 0x453fc0u: goto label_453fc0;
        case 0x453fd8u: goto label_453fd8;
        default: break;
    }

    ctx->pc = 0x453f90u;

    // 0x453f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x453f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x453f94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x453f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x453f98: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x453f98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453f9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x453f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x453fa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x453fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x453fa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x453fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453fac: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x453facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x453fb0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x453FB0u;
    {
        const bool branch_taken_0x453fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x453FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453FB0u;
        // 0x453fb4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453fb0) {
            ctx->pc = 0x453FD8u;
            goto label_453fd8;
        }
    }
    ctx->pc = 0x453FB8u;
    // 0x453fb8: 0xc114fd8  jal         func_453F60
    ctx->pc = 0x453FB8u;
    SET_GPR_U32(ctx, 31, 0x453FC0u);
    ctx->pc = 0x453FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453FB8u;
    // 0x453fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F60u, 0x453FB8u, 0x453FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453FC0u;
label_453fc0:
    // 0x453fc0: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x453fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
    // 0x453fc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x453fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453fc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x453fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453fcc: 0x34a5646d  ori         $a1, $a1, 0x646D
    ctx->pc = 0x453fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25709);
    // 0x453fd0: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x453FD0u;
    SET_GPR_U32(ctx, 31, 0x453FD8u);
    ctx->pc = 0x453FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453FD0u;
    // 0x453fd4: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x453FD0u, 0x453FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453FD8u;
label_453fd8:
    // 0x453fd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x453fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x453fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x453fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x453FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453FE4u;
        // 0x453fe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453FECu;
    // 0x453fec: 0x0  nop
    ctx->pc = 0x453fecu;
    // NOP
}
