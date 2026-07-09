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

// Function: sub_0083B6D0
// Address: 0x83b6d0 - 0x83b738
void sub_0083B6D0_0x83b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B6D0_0x83b6d0");
#endif

    switch (ctx->pc) {
        case 0x83b6e8u: goto label_83b6e8;
        case 0x83b700u: goto label_83b700;
        case 0x83b708u: goto label_83b708;
        case 0x83b714u: goto label_83b714;
        default: break;
    }

    ctx->pc = 0x83b6d0u;

    // 0x83b6d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x83b6d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83b6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x83b6d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x83b6dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83b6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83b6e0: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83B6E0u;
    SET_GPR_U32(ctx, 31, 0x83B6E8u);
    ctx->pc = 0x83B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B6E0u;
    // 0x83b6e4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83B6E0u, 0x83B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B6E8u;
label_83b6e8:
    // 0x83b6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83b6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b6ec: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x83B6ECu;
    {
        const bool branch_taken_0x83b6ec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x83B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B6ECu;
        // 0x83b6f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b6ec) {
            ctx->pc = 0x83B71Cu;
            goto label_83b71c;
        }
    }
    ctx->pc = 0x83B6F4u;
    // 0x83b6f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83B6F4u;
    {
        const bool branch_taken_0x83b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B6F4u;
        // 0x83b6f8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b6f4) {
            ctx->pc = 0x83B708u;
            goto label_83b708;
        }
    }
    ctx->pc = 0x83B6FCu;
    // 0x83b6fc: 0x0  nop
    ctx->pc = 0x83b6fcu;
    // NOP
label_83b700:
    // 0x83b700: 0xc1e42aa  jal         func_790AA8
    ctx->pc = 0x83B700u;
    SET_GPR_U32(ctx, 31, 0x83B708u);
    ctx->pc = 0x83B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B700u;
    // 0x83b704: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790AA8u, 0x83B700u, 0x83B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B708u;
label_83b708:
    // 0x83b708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83b708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b70c: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x83B70Cu;
    SET_GPR_U32(ctx, 31, 0x83B714u);
    ctx->pc = 0x83B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B70Cu;
    // 0x83b710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83B70Cu, 0x83B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B714u;
label_83b714:
    // 0x83b714: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83B714u;
    {
        const bool branch_taken_0x83b714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B714u;
        // 0x83b718: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b714) {
            ctx->pc = 0x83B700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b700;
        }
    }
    ctx->pc = 0x83B71Cu;
label_83b71c:
    // 0x83b71c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83b71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b720: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83b720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b724: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83b724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83b728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b72c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B72Cu;
        // 0x83b730: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B734u;
    // 0x83b734: 0x0  nop
    ctx->pc = 0x83b734u;
    // NOP
}
