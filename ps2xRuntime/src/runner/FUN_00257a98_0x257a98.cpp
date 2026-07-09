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

// Function: FUN_00257a98
// Address: 0x257a98 - 0x257b00
void FUN_00257a98_0x257a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257a98_0x257a98");
#endif

    switch (ctx->pc) {
        case 0x257ac4u: goto label_257ac4;
        case 0x257adcu: goto label_257adc;
        case 0x257af0u: goto label_257af0;
        default: break;
    }

    ctx->pc = 0x257a98u;

    // 0x257a98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257a9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x257a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x257aa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257aa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257aac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257ab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x257ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ab4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x257ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x257ab8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x257ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x257abc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x257ABCu;
    SET_GPR_U32(ctx, 31, 0x257AC4u);
    ctx->pc = 0x257AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257ABCu;
    // 0x257ac0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x257ABCu, 0x257AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257AC4u;
label_257ac4:
    // 0x257ac4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x257ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257ac8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257acc: 0x24a55340  addiu       $a1, $a1, 0x5340
    ctx->pc = 0x257accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21312));
    // 0x257ad0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x257ad0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x257ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257AD4u;
    SET_GPR_U32(ctx, 31, 0x257ADCu);
    ctx->pc = 0x257AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257AD4u;
    // 0x257ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257AD4u, 0x257ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257ADCu;
label_257adc:
    // 0x257adc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x257adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257ae0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x257ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x257ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ae8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x257AE8u;
    SET_GPR_U32(ctx, 31, 0x257AF0u);
    ctx->pc = 0x257AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257AE8u;
    // 0x257aec: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x257AE8u, 0x257AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257AF0u;
label_257af0:
    // 0x257af0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257af4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257af8: 0x3e00008  jr          $ra
    ctx->pc = 0x257AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AF8u;
        // 0x257afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257B00u;
}
