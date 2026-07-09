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

// Function: sub_007007D8
// Address: 0x7007d8 - 0x700898
void sub_007007D8_0x7007d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007007D8_0x7007d8");
#endif

    switch (ctx->pc) {
        case 0x7007ecu: goto label_7007ec;
        case 0x7007fcu: goto label_7007fc;
        case 0x700814u: goto label_700814;
        case 0x70082cu: goto label_70082c;
        case 0x700838u: goto label_700838;
        case 0x700850u: goto label_700850;
        case 0x700868u: goto label_700868;
        case 0x700874u: goto label_700874;
        case 0x700884u: goto label_700884;
        default: break;
    }

    ctx->pc = 0x7007d8u;

    // 0x7007d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7007d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7007dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7007dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7007e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7007e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7007e4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7007E4u;
    SET_GPR_U32(ctx, 31, 0x7007ECu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7007E4u, 0x7007ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7007ECu;
label_7007ec:
    // 0x7007ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7007ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7007f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7007f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7007f4: 0xc1c018c  jal         func_700630
    ctx->pc = 0x7007F4u;
    SET_GPR_U32(ctx, 31, 0x7007FCu);
    ctx->pc = 0x7007F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7007F4u;
    // 0x7007f8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x7007F4u, 0x7007FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7007FCu;
label_7007fc:
    // 0x7007fc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7007fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700808: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x700808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x70080c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x70080Cu;
    SET_GPR_U32(ctx, 31, 0x700814u);
    ctx->pc = 0x700810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70080Cu;
    // 0x700810: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x70080Cu, 0x700814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700814u;
label_700814:
    // 0x700814: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x700814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x700818: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70081c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x70081cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700824: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700824u;
    SET_GPR_U32(ctx, 31, 0x70082Cu);
    ctx->pc = 0x700828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700824u;
    // 0x700828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700824u, 0x70082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70082Cu;
label_70082c:
    // 0x70082c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70082cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700830: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700830u;
    SET_GPR_U32(ctx, 31, 0x700838u);
    ctx->pc = 0x700834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700830u;
    // 0x700834: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700830u, 0x700838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700838u;
label_700838:
    // 0x700838: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x700838u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70083c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700840: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x700840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700844: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x700844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700848: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700848u;
    SET_GPR_U32(ctx, 31, 0x700850u);
    ctx->pc = 0x70084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700848u;
    // 0x70084c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700848u, 0x700850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700850u;
label_700850:
    // 0x700850: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x700850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700858: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70085c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x70085cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x700860: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700860u;
    SET_GPR_U32(ctx, 31, 0x700868u);
    ctx->pc = 0x700864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700860u;
    // 0x700864: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700860u, 0x700868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700868u;
label_700868:
    // 0x700868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70086c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x70086Cu;
    SET_GPR_U32(ctx, 31, 0x700874u);
    ctx->pc = 0x700870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70086Cu;
    // 0x700870: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x70086Cu, 0x700874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700874u;
label_700874:
    // 0x700874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700878: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x700878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70087c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x70087Cu;
    SET_GPR_U32(ctx, 31, 0x700884u);
    ctx->pc = 0x700880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70087Cu;
    // 0x700880: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x70087Cu, 0x700884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700884u;
label_700884:
    // 0x700884: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x700884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70088c: 0x3e00008  jr          $ra
    ctx->pc = 0x70088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70088Cu;
        // 0x700890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70088Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700894u;
    // 0x700894: 0x0  nop
    ctx->pc = 0x700894u;
    // NOP
}
