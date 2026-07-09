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

// Function: FUN_00695ac0
// Address: 0x695ac0 - 0x695b30
void FUN_00695ac0_0x695ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695ac0_0x695ac0");
#endif

    switch (ctx->pc) {
        case 0x695ae4u: goto label_695ae4;
        case 0x695afcu: goto label_695afc;
        case 0x695b14u: goto label_695b14;
        default: break;
    }

    ctx->pc = 0x695ac0u;

    // 0x695ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x695ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x695ac4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x695ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x695ac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x695ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x695acc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x695accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x695ad0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x695ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695ad4: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x695AD4u;
    {
        const bool branch_taken_0x695ad4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x695AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695AD4u;
        // 0x695ad8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ad4) {
            ctx->pc = 0x695B0Cu;
            goto label_695b0c;
        }
    }
    ctx->pc = 0x695ADCu;
    // 0x695adc: 0xc151478  jal         func_5451E0
    ctx->pc = 0x695ADCu;
    SET_GPR_U32(ctx, 31, 0x695AE4u);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x695ADCu, 0x695AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695AE4u;
label_695ae4:
    // 0x695ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x695ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695ae8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x695ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x695aec: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x695AECu;
    {
        const bool branch_taken_0x695aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x695aec) {
            ctx->pc = 0x695AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695AECu;
            // 0x695af0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x695B1Cu;
            goto label_695b1c;
        }
    }
    ctx->pc = 0x695AF4u;
    // 0x695af4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x695AF4u;
    SET_GPR_U32(ctx, 31, 0x695AFCu);
    ctx->pc = 0x695AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695AF4u;
    // 0x695af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x695AF4u, 0x695AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695AFCu;
label_695afc:
    // 0x695afc: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x695afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x695b00: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x695b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x695b04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x695B04u;
    {
        const bool branch_taken_0x695b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695B04u;
        // 0x695b08: 0x203100a  movz        $v0, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695b04) {
            ctx->pc = 0x695B1Cu;
            goto label_695b1c;
        }
    }
    ctx->pc = 0x695B0Cu;
label_695b0c:
    // 0x695b0c: 0xc1b7fac  jal         func_6DFEB0
    ctx->pc = 0x695B0Cu;
    SET_GPR_U32(ctx, 31, 0x695B14u);
    ctx->pc = 0x695B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695B0Cu;
    // 0x695b10: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFEB0u, 0x695B0Cu, 0x695B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695B14u;
label_695b14:
    // 0x695b14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x695b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x695b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_695b1c:
    // 0x695b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x695b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x695b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x695b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695b28: 0x3e00008  jr          $ra
    ctx->pc = 0x695B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695B28u;
        // 0x695b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695B30u;
}
