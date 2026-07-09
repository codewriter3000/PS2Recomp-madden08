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

// Function: sub_00700718
// Address: 0x700718 - 0x7007d8
void sub_00700718_0x700718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700718_0x700718");
#endif

    switch (ctx->pc) {
        case 0x70072cu: goto label_70072c;
        case 0x70073cu: goto label_70073c;
        case 0x700754u: goto label_700754;
        case 0x70076cu: goto label_70076c;
        case 0x700778u: goto label_700778;
        case 0x700790u: goto label_700790;
        case 0x7007a8u: goto label_7007a8;
        case 0x7007b4u: goto label_7007b4;
        case 0x7007c4u: goto label_7007c4;
        default: break;
    }

    ctx->pc = 0x700718u;

    // 0x700718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70071c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70071cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x700720: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x700724: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x700724u;
    SET_GPR_U32(ctx, 31, 0x70072Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x700724u, 0x70072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70072Cu;
label_70072c:
    // 0x70072c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70072cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x700730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700734: 0xc1c018c  jal         func_700630
    ctx->pc = 0x700734u;
    SET_GPR_U32(ctx, 31, 0x70073Cu);
    ctx->pc = 0x700738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700734u;
    // 0x700738: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x700734u, 0x70073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70073Cu;
label_70073c:
    // 0x70073c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x70073cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700744: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x700744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70074c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x70074Cu;
    SET_GPR_U32(ctx, 31, 0x700754u);
    ctx->pc = 0x700750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70074Cu;
    // 0x700750: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x70074Cu, 0x700754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700754u;
label_700754:
    // 0x700754: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x700754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700758: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x700758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70075c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x70075cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700764: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x700764u;
    SET_GPR_U32(ctx, 31, 0x70076Cu);
    ctx->pc = 0x700768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700764u;
    // 0x700768: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x700764u, 0x70076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70076Cu;
label_70076c:
    // 0x70076c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70076cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700770: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x700770u;
    SET_GPR_U32(ctx, 31, 0x700778u);
    ctx->pc = 0x700774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700770u;
    // 0x700774: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x700770u, 0x700778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700778u;
label_700778:
    // 0x700778: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x700778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70077c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70077cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700780: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x700780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700784: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x700784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700788: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x700788u;
    SET_GPR_U32(ctx, 31, 0x700790u);
    ctx->pc = 0x70078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700788u;
    // 0x70078c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x700788u, 0x700790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700790u;
label_700790:
    // 0x700790: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x700790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x700794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x700794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700798: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x700798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70079c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x70079cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7007a0: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7007A0u;
    SET_GPR_U32(ctx, 31, 0x7007A8u);
    ctx->pc = 0x7007A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7007A0u;
    // 0x7007a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7007A0u, 0x7007A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7007A8u;
label_7007a8:
    // 0x7007a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7007a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7007ac: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7007ACu;
    SET_GPR_U32(ctx, 31, 0x7007B4u);
    ctx->pc = 0x7007B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7007ACu;
    // 0x7007b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7007ACu, 0x7007B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7007B4u;
label_7007b4:
    // 0x7007b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7007b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7007b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7007b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7007bc: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7007BCu;
    SET_GPR_U32(ctx, 31, 0x7007C4u);
    ctx->pc = 0x7007C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7007BCu;
    // 0x7007c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7007BCu, 0x7007C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7007C4u;
label_7007c4:
    // 0x7007c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7007c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7007c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7007c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7007cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7007CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7007D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7007CCu;
        // 0x7007d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7007CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7007D4u;
    // 0x7007d4: 0x0  nop
    ctx->pc = 0x7007d4u;
    // NOP
}
