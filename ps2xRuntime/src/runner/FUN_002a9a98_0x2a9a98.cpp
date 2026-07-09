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

// Function: FUN_002a9a98
// Address: 0x2a9a98 - 0x2a9b00
void FUN_002a9a98_0x2a9a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9a98_0x2a9a98");
#endif

    switch (ctx->pc) {
        case 0x2a9ad4u: goto label_2a9ad4;
        case 0x2a9aecu: goto label_2a9aec;
        default: break;
    }

    ctx->pc = 0x2a9a98u;

    // 0x2a9a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a9a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a9a9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a9aa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a9aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a9aa4: 0x244260d0  addiu       $v0, $v0, 0x60D0
    ctx->pc = 0x2a9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24784));
    // 0x2a9aa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a9aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a9aac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9ab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a9ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a9ab4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2a9ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ab8: 0xa4460004  sh          $a2, 0x4($v0)
    ctx->pc = 0x2a9ab8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x8860D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860D4u, _value); } while (0);
    // 0x2a9abc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2a9abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ac0: 0x24a5f390  addiu       $a1, $a1, -0xC70
    ctx->pc = 0x2a9ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964112));
    // 0x2a9ac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a9ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9ACCu;
    SET_GPR_U32(ctx, 31, 0x2A9AD4u);
    ctx->pc = 0x2A9AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9ACCu;
    // 0x2a9ad0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9ACCu, 0x2A9AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9AD4u;
label_2a9ad4:
    // 0x2a9ad4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A9AD4u;
    {
        const bool branch_taken_0x2a9ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a9ad4) {
            ctx->pc = 0x2A9AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A9AD4u;
            // 0x2a9ad8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A9AF0u;
            goto label_2a9af0;
        }
    }
    ctx->pc = 0x2A9ADCu;
    // 0x2a9adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a9adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ae0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a9ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ae4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9AE4u;
    SET_GPR_U32(ctx, 31, 0x2A9AECu);
    ctx->pc = 0x2A9AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9AE4u;
    // 0x2a9ae8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9AE4u, 0x2A9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9AECu;
label_2a9aec:
    // 0x2a9aec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a9aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2a9af0:
    // 0x2a9af0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a9af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9af4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9af8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9AF8u;
        // 0x2a9afc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B00u;
}
