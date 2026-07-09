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

// Function: FUN_00483aa8
// Address: 0x483aa8 - 0x483af4
void FUN_00483aa8_0x483aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483aa8_0x483aa8");
#endif

    switch (ctx->pc) {
        case 0x483ab8u: goto label_483ab8;
        case 0x483ac0u: goto label_483ac0;
        case 0x483ad4u: goto label_483ad4;
        case 0x483adcu: goto label_483adc;
        case 0x483ae4u: goto label_483ae4;
        default: break;
    }

    ctx->pc = 0x483aa8u;

    // 0x483aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483ab0: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x483AB0u;
    SET_GPR_U32(ctx, 31, 0x483AB8u);
    ctx->pc = 0x483AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483AB0u;
    // 0x483ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x483AB0u, 0x483AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AB8u;
label_483ab8:
    // 0x483ab8: 0xc1a0e20  jal         func_683880
    ctx->pc = 0x483AB8u;
    SET_GPR_U32(ctx, 31, 0x483AC0u);
    ctx->pc = 0x683880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683880u, 0x483AB8u, 0x483AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AC0u;
label_483ac0:
    // 0x483ac0: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x483ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x483ac4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x483ac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x483ac8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x483ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x483acc: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x483ACCu;
    SET_GPR_U32(ctx, 31, 0x483AD4u);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x483ACCu, 0x483AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AD4u;
label_483ad4:
    // 0x483ad4: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x483AD4u;
    SET_GPR_U32(ctx, 31, 0x483ADCu);
    ctx->pc = 0x483AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483AD4u;
    // 0x483ad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x483AD4u, 0x483ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483ADCu;
label_483adc:
    // 0x483adc: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x483ADCu;
    SET_GPR_U32(ctx, 31, 0x483AE4u);
    ctx->pc = 0x483AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483ADCu;
    // 0x483ae0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x483ADCu, 0x483AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AE4u;
label_483ae4:
    // 0x483ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483aec: 0x3e00008  jr          $ra
    ctx->pc = 0x483AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483AECu;
        // 0x483af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483AF4u;
}
