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

// Function: sub_0070F168
// Address: 0x70f168 - 0x70f210
void sub_0070F168_0x70f168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F168_0x70f168");
#endif

    switch (ctx->pc) {
        case 0x70f188u: goto label_70f188;
        case 0x70f1a0u: goto label_70f1a0;
        case 0x70f1bcu: goto label_70f1bc;
        case 0x70f1d4u: goto label_70f1d4;
        case 0x70f1dcu: goto label_70f1dc;
        case 0x70f1e4u: goto label_70f1e4;
        case 0x70f1ecu: goto label_70f1ec;
        case 0x70f1f4u: goto label_70f1f4;
        case 0x70f1fcu: goto label_70f1fc;
        default: break;
    }

    ctx->pc = 0x70f168u;

    // 0x70f168: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x70f168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x70f16c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f170: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x70f170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x70f174: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x70f174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x70f178: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x70f178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x70f17c: 0x24a55610  addiu       $a1, $a1, 0x5610
    ctx->pc = 0x70f17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22032));
    // 0x70f180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F180u;
    SET_GPR_U32(ctx, 31, 0x70F188u);
    ctx->pc = 0x70F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F180u;
    // 0x70f184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F180u, 0x70F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F188u;
label_70f188:
    // 0x70f188: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x70f188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70f18c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f190: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x70f190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x70f194: 0x24a55638  addiu       $a1, $a1, 0x5638
    ctx->pc = 0x70f194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22072));
    // 0x70f198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F198u;
    SET_GPR_U32(ctx, 31, 0x70F1A0u);
    ctx->pc = 0x70F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F198u;
    // 0x70f19c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F198u, 0x70F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1A0u;
label_70f1a0:
    // 0x70f1a0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70f1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70f1a4: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x70f1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70f1a8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f1ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70f1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f1b0: 0x24a55670  addiu       $a1, $a1, 0x5670
    ctx->pc = 0x70f1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22128));
    // 0x70f1b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F1B4u;
    SET_GPR_U32(ctx, 31, 0x70F1BCu);
    ctx->pc = 0x70F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1B4u;
    // 0x70f1b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F1B4u, 0x70F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1BCu;
label_70f1bc:
    // 0x70f1bc: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x70f1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x70f1c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f1c4: 0x24a556a8  addiu       $a1, $a1, 0x56A8
    ctx->pc = 0x70f1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22184));
    // 0x70f1c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70f1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f1cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F1CCu;
    SET_GPR_U32(ctx, 31, 0x70F1D4u);
    ctx->pc = 0x70F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1CCu;
    // 0x70f1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F1CCu, 0x70F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1D4u;
label_70f1d4:
    // 0x70f1d4: 0xc1c3866  jal         func_70E198
    ctx->pc = 0x70F1D4u;
    SET_GPR_U32(ctx, 31, 0x70F1DCu);
    ctx->pc = 0x70F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1D4u;
    // 0x70f1d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70E198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E198u, 0x70F1D4u, 0x70F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1DCu;
label_70f1dc:
    // 0x70f1dc: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70F1DCu;
    SET_GPR_U32(ctx, 31, 0x70F1E4u);
    ctx->pc = 0x70F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1DCu;
    // 0x70f1e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70F1DCu, 0x70F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1E4u;
label_70f1e4:
    // 0x70f1e4: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70F1E4u;
    SET_GPR_U32(ctx, 31, 0x70F1ECu);
    ctx->pc = 0x70F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1E4u;
    // 0x70f1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70F1E4u, 0x70F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1ECu;
label_70f1ec:
    // 0x70f1ec: 0xc1c3a8a  jal         func_70EA28
    ctx->pc = 0x70F1ECu;
    SET_GPR_U32(ctx, 31, 0x70F1F4u);
    ctx->pc = 0x70F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1ECu;
    // 0x70f1f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EA28u, 0x70F1ECu, 0x70F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1F4u;
label_70f1f4:
    // 0x70f1f4: 0xc1c3ac6  jal         func_70EB18
    ctx->pc = 0x70F1F4u;
    SET_GPR_U32(ctx, 31, 0x70F1FCu);
    ctx->pc = 0x70F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F1F4u;
    // 0x70f1f8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EB18u, 0x70F1F4u, 0x70F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F1FCu;
label_70f1fc:
    // 0x70f1fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x70f1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70f200: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x70f200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70f204: 0x3e00008  jr          $ra
    ctx->pc = 0x70F204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F204u;
        // 0x70f208: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F20Cu;
    // 0x70f20c: 0x0  nop
    ctx->pc = 0x70f20cu;
    // NOP
}
