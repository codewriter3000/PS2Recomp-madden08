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

// Function: FUN_001909a8
// Address: 0x1909a8 - 0x190a28
void FUN_001909a8_0x1909a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001909a8_0x1909a8");
#endif

    switch (ctx->pc) {
        case 0x1909c8u: goto label_1909c8;
        case 0x1909d0u: goto label_1909d0;
        case 0x1909e0u: goto label_1909e0;
        case 0x1909f0u: goto label_1909f0;
        case 0x190a00u: goto label_190a00;
        case 0x190a0cu: goto label_190a0c;
        case 0x190a14u: goto label_190a14;
        case 0x190a1cu: goto label_190a1c;
        default: break;
    }

    ctx->pc = 0x1909a8u;

    // 0x1909a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1909a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1909ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1909acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1909b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1909b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1909b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1909b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1909b8: 0x24a545a0  addiu       $a1, $a1, 0x45A0
    ctx->pc = 0x1909b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17824));
    // 0x1909bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1909bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1909c0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x1909C0u;
    SET_GPR_U32(ctx, 31, 0x1909C8u);
    ctx->pc = 0x1909C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1909C0u;
    // 0x1909c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x1909C0u, 0x1909C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909C8u;
label_1909c8:
    // 0x1909c8: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x1909C8u;
    SET_GPR_U32(ctx, 31, 0x1909D0u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x1909C8u, 0x1909D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909D0u;
label_1909d0:
    // 0x1909d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1909d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1909d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1909d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909d8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x1909D8u;
    SET_GPR_U32(ctx, 31, 0x1909E0u);
    ctx->pc = 0x1909DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1909D8u;
    // 0x1909dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x1909D8u, 0x1909E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909E0u;
label_1909e0:
    // 0x1909e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1909e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1909e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1909e8: 0xc1c2542  jal         func_709508
    ctx->pc = 0x1909E8u;
    SET_GPR_U32(ctx, 31, 0x1909F0u);
    ctx->pc = 0x1909ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1909E8u;
    // 0x1909ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x1909E8u, 0x1909F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909F0u;
label_1909f0:
    // 0x1909f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1909f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1909f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1909f8: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x1909F8u;
    SET_GPR_U32(ctx, 31, 0x190A00u);
    ctx->pc = 0x1909FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1909F8u;
    // 0x1909fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x1909F8u, 0x190A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A00u;
label_190a00:
    // 0x190a00: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x190a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x190a04: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x190A04u;
    SET_GPR_U32(ctx, 31, 0x190A0Cu);
    ctx->pc = 0x190A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A04u;
    // 0x190a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x190A04u, 0x190A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A0Cu;
label_190a0c:
    // 0x190a0c: 0xc19e6b6  jal         func_679AD8
    ctx->pc = 0x190A0Cu;
    SET_GPR_U32(ctx, 31, 0x190A14u);
    ctx->pc = 0x679AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679AD8u, 0x190A0Cu, 0x190A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A14u;
label_190a14:
    // 0x190a14: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x190A14u;
    SET_GPR_U32(ctx, 31, 0x190A1Cu);
    ctx->pc = 0x190A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A14u;
    // 0x190a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x190A14u, 0x190A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A1Cu;
label_190a1c:
    // 0x190a1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x190a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190a20: 0x3e00008  jr          $ra
    ctx->pc = 0x190A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A20u;
        // 0x190a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190A28u;
}
