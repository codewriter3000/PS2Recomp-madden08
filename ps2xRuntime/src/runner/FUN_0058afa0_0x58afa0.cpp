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

// Function: FUN_0058afa0
// Address: 0x58afa0 - 0x58b000
void FUN_0058afa0_0x58afa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058afa0_0x58afa0");
#endif

    switch (ctx->pc) {
        case 0x58afccu: goto label_58afcc;
        case 0x58afe0u: goto label_58afe0;
        default: break;
    }

    ctx->pc = 0x58afa0u;

    // 0x58afa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58afa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58afa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58afa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58afa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58afac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58afacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58afb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58afb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58afb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58afb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58afb8: 0x2630006c  addiu       $s0, $s1, 0x6C
    ctx->pc = 0x58afb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x58afbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58afbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58afc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58afc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58afc4: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x58AFC4u;
    SET_GPR_U32(ctx, 31, 0x58AFCCu);
    ctx->pc = 0x58AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AFC4u;
    // 0x58afc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x58AFC4u, 0x58AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AFCCu;
label_58afcc:
    // 0x58afcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58afccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58afd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58afd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58afd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58afd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58afd8: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x58AFD8u;
    SET_GPR_U32(ctx, 31, 0x58AFE0u);
    ctx->pc = 0x58AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AFD8u;
    // 0x58afdc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x58AFD8u, 0x58AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AFE0u;
label_58afe0:
    // 0x58afe0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x58afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x58afe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58afe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58afe8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x58afe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x58afec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58afecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58aff0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x58aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x58aff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58aff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58aff8: 0x3e00008  jr          $ra
    ctx->pc = 0x58AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AFF8u;
        // 0x58affc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B000u;
}
