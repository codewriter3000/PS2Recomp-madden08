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

// Function: sub_0064D9D0
// Address: 0x64d9d0 - 0x64da38
void sub_0064D9D0_0x64d9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D9D0_0x64d9d0");
#endif

    switch (ctx->pc) {
        case 0x64d9e4u: goto label_64d9e4;
        case 0x64d9ecu: goto label_64d9ec;
        case 0x64d9fcu: goto label_64d9fc;
        case 0x64da0cu: goto label_64da0c;
        case 0x64da1cu: goto label_64da1c;
        default: break;
    }

    ctx->pc = 0x64d9d0u;

    // 0x64d9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x64d9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x64d9d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x64d9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x64d9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d9dc: 0xc193654  jal         func_64D950
    ctx->pc = 0x64D9DCu;
    SET_GPR_U32(ctx, 31, 0x64D9E4u);
    ctx->pc = 0x64D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D9DCu;
    // 0x64d9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D950u, 0x64D9DCu, 0x64D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D9E4u;
label_64d9e4:
    // 0x64d9e4: 0xc19365e  jal         func_64D978
    ctx->pc = 0x64D9E4u;
    SET_GPR_U32(ctx, 31, 0x64D9ECu);
    ctx->pc = 0x64D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D9E4u;
    // 0x64d9e8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D978u, 0x64D9E4u, 0x64D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D9ECu;
label_64d9ec:
    // 0x64d9ec: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x64d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x64d9f0: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x64d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x64d9f4: 0xc193668  jal         func_64D9A0
    ctx->pc = 0x64D9F4u;
    SET_GPR_U32(ctx, 31, 0x64D9FCu);
    ctx->pc = 0x64D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D9F4u;
    // 0x64d9f8: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D9A0u, 0x64D9F4u, 0x64D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D9FCu;
label_64d9fc:
    // 0x64d9fc: 0x3c044750  lui         $a0, 0x4750
    ctx->pc = 0x64d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18256 << 16));
    // 0x64da00: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x64da00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x64da04: 0xc193668  jal         func_64D9A0
    ctx->pc = 0x64DA04u;
    SET_GPR_U32(ctx, 31, 0x64DA0Cu);
    ctx->pc = 0x64DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DA04u;
    // 0x64da08: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D9A0u, 0x64DA04u, 0x64DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DA0Cu;
label_64da0c:
    // 0x64da0c: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x64da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x64da10: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x64da10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x64da14: 0xc193668  jal         func_64D9A0
    ctx->pc = 0x64DA14u;
    SET_GPR_U32(ctx, 31, 0x64DA1Cu);
    ctx->pc = 0x64DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DA14u;
    // 0x64da18: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D9A0u, 0x64DA14u, 0x64DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DA1Cu;
label_64da1c:
    // 0x64da1c: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x64da1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x64da20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64da20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x64da24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64da28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64da28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64da2c: 0x3e00008  jr          $ra
    ctx->pc = 0x64DA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DA2Cu;
        // 0x64da30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64DA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64DA34u;
    // 0x64da34: 0x0  nop
    ctx->pc = 0x64da34u;
    // NOP
}
