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

// Function: FUN_005b3ac0
// Address: 0x5b3ac0 - 0x5b3b40
void FUN_005b3ac0_0x5b3ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3ac0_0x5b3ac0");
#endif

    switch (ctx->pc) {
        case 0x5b3aecu: goto label_5b3aec;
        case 0x5b3b18u: goto label_5b3b18;
        case 0x5b3b2cu: goto label_5b3b2c;
        default: break;
    }

    ctx->pc = 0x5b3ac0u;

    // 0x5b3ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b3ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b3ac4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b3ac8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b3ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b3acc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b3accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b3ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b3ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b3ad4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b3ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b3ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b3adc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B3ADCu;
    {
        const bool branch_taken_0x5b3adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3ADCu;
        // 0x5b3ae0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3adc) {
            ctx->pc = 0x5B3AF4u;
            goto label_5b3af4;
        }
    }
    ctx->pc = 0x5B3AE4u;
    // 0x5b3ae4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B3AE4u;
    SET_GPR_U32(ctx, 31, 0x5B3AECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B3AE4u, 0x5B3AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3AECu;
label_5b3aec:
    // 0x5b3aec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B3AECu;
    {
        const bool branch_taken_0x5b3aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3AECu;
        // 0x5b3af0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3aec) {
            ctx->pc = 0x5B3AFCu;
            goto label_5b3afc;
        }
    }
    ctx->pc = 0x5B3AF4u;
label_5b3af4:
    // 0x5b3af4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b3af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3af8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b3af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b3afc:
    // 0x5b3afc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B3AFCu;
    {
        const bool branch_taken_0x5b3afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3afc) {
            ctx->pc = 0x5B3B10u;
            goto label_5b3b10;
        }
    }
    ctx->pc = 0x5B3B04u;
    // 0x5b3b04: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5b3b04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b3b08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3B08u;
    {
        const bool branch_taken_0x5b3b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3B08u;
        // 0x5b3b0c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3b08) {
            ctx->pc = 0x5B3B2Cu;
            goto label_5b3b2c;
        }
    }
    ctx->pc = 0x5B3B10u;
label_5b3b10:
    // 0x5b3b10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B3B10u;
    SET_GPR_U32(ctx, 31, 0x5B3B18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B3B10u, 0x5B3B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3B18u;
label_5b3b18:
    // 0x5b3b18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b3b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3b1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b3b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3b20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5b3b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3b24: 0xc16ca54  jal         func_5B2950
    ctx->pc = 0x5B3B24u;
    SET_GPR_U32(ctx, 31, 0x5B3B2Cu);
    ctx->pc = 0x5B3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3B24u;
    // 0x5b3b28: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2950u, 0x5B3B24u, 0x5B3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3B2Cu;
label_5b3b2c:
    // 0x5b3b2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b3b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3b30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b3b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3b34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b3b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b3b38: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3B38u;
        // 0x5b3b3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3B40u;
}
