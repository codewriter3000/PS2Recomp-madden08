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

// Function: FUN_0041da48
// Address: 0x41da48 - 0x41daec
void FUN_0041da48_0x41da48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041da48_0x41da48");
#endif

    switch (ctx->pc) {
        case 0x41da58u: goto label_41da58;
        case 0x41da60u: goto label_41da60;
        case 0x41da68u: goto label_41da68;
        case 0x41da70u: goto label_41da70;
        case 0x41da88u: goto label_41da88;
        case 0x41da90u: goto label_41da90;
        case 0x41daa0u: goto label_41daa0;
        case 0x41dabcu: goto label_41dabc;
        case 0x41dac4u: goto label_41dac4;
        case 0x41dad4u: goto label_41dad4;
        case 0x41dae0u: goto label_41dae0;
        default: break;
    }

    ctx->pc = 0x41da48u;

    // 0x41da48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41da48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41da4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41da4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41da50: 0xc105c3e  jal         func_4170F8
    ctx->pc = 0x41DA50u;
    SET_GPR_U32(ctx, 31, 0x41DA58u);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x41DA50u, 0x41DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA58u;
label_41da58:
    // 0x41da58: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41DA58u;
    SET_GPR_U32(ctx, 31, 0x41DA60u);
    ctx->pc = 0x41DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA58u;
    // 0x41da5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41DA58u, 0x41DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA60u;
label_41da60:
    // 0x41da60: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41DA60u;
    SET_GPR_U32(ctx, 31, 0x41DA68u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41DA60u, 0x41DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA68u;
label_41da68:
    // 0x41da68: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41DA68u;
    SET_GPR_U32(ctx, 31, 0x41DA70u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41DA68u, 0x41DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA70u;
label_41da70:
    // 0x41da70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41da70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41da74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41da78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da7c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41da80: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41DA80u;
    SET_GPR_U32(ctx, 31, 0x41DA88u);
    ctx->pc = 0x41DA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA80u;
    // 0x41da84: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41DA80u, 0x41DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA88u;
label_41da88:
    // 0x41da88: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41DA88u;
    SET_GPR_U32(ctx, 31, 0x41DA90u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41DA88u, 0x41DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DA90u;
label_41da90:
    // 0x41da90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41da94: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41da94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41da98: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41DA98u;
    SET_GPR_U32(ctx, 31, 0x41DAA0u);
    ctx->pc = 0x41DA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DA98u;
    // 0x41da9c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41DA98u, 0x41DAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAA0u;
label_41daa0:
    // 0x41daa0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41daa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41daa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41daa8: 0x244238e8  addiu       $v0, $v0, 0x38E8
    ctx->pc = 0x41daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41daac: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x41daacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F8u, _value); } while (0);
    // 0x41dab0: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x41dab0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dab4: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DAB4u;
    SET_GPR_U32(ctx, 31, 0x41DABCu);
    ctx->pc = 0x41DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DAB4u;
    // 0x41dab8: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DAB4u, 0x41DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DABCu;
label_41dabc:
    // 0x41dabc: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x41DABCu;
    SET_GPR_U32(ctx, 31, 0x41DAC4u);
    ctx->pc = 0x41DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DABCu;
    // 0x41dac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x41DABCu, 0x41DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAC4u;
label_41dac4:
    // 0x41dac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41dac8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41dac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41dacc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41DACCu;
    SET_GPR_U32(ctx, 31, 0x41DAD4u);
    ctx->pc = 0x41DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DACCu;
    // 0x41dad0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41DACCu, 0x41DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAD4u;
label_41dad4:
    // 0x41dad4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41dad8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41DAD8u;
    SET_GPR_U32(ctx, 31, 0x41DAE0u);
    ctx->pc = 0x41DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DAD8u;
    // 0x41dadc: 0x24847c40  addiu       $a0, $a0, 0x7C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41DAD8u, 0x41DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DAE0u;
label_41dae0:
    // 0x41dae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dae4: 0x3e00008  jr          $ra
    ctx->pc = 0x41DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DAE4u;
        // 0x41dae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DAECu;
}
