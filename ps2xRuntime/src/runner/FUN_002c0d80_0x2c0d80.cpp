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

// Function: FUN_002c0d80
// Address: 0x2c0d80 - 0x2c0e28
void FUN_002c0d80_0x2c0d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0d80_0x2c0d80");
#endif

    switch (ctx->pc) {
        case 0x2c0d9cu: goto label_2c0d9c;
        case 0x2c0da4u: goto label_2c0da4;
        case 0x2c0dacu: goto label_2c0dac;
        case 0x2c0dd8u: goto label_2c0dd8;
        case 0x2c0de0u: goto label_2c0de0;
        case 0x2c0decu: goto label_2c0dec;
        case 0x2c0df8u: goto label_2c0df8;
        case 0x2c0e04u: goto label_2c0e04;
        case 0x2c0e10u: goto label_2c0e10;
        default: break;
    }

    ctx->pc = 0x2c0d80u;

    // 0x2c0d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c0d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c0d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c0d88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c0d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c0d8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c0d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c0d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0d94: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C0D94u;
    SET_GPR_U32(ctx, 31, 0x2C0D9Cu);
    ctx->pc = 0x2C0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D94u;
    // 0x2c0d98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C0D94u, 0x2C0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D9Cu;
label_2c0d9c:
    // 0x2c0d9c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C0D9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0DA4u);
    ctx->pc = 0x2C0DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D9Cu;
    // 0x2c0da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C0D9Cu, 0x2C0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DA4u;
label_2c0da4:
    // 0x2c0da4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0DA4u;
    SET_GPR_U32(ctx, 31, 0x2C0DACu);
    ctx->pc = 0x2C0DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DA4u;
    // 0x2c0da8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0DA4u, 0x2C0DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DACu;
label_2c0dac:
    // 0x2c0dac: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0DACu;
    {
        const bool branch_taken_0x2c0dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0DACu;
        // 0x2c0db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0dac) {
            ctx->pc = 0x2C0DC8u;
            goto label_2c0dc8;
        }
    }
    ctx->pc = 0x2C0DB4u;
    // 0x2c0db4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c0db8: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0dbc: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0dc0: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0dc4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0dc8:
    // 0x2c0dc8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C0DC8u;
    {
        const bool branch_taken_0x2c0dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0dc8) {
            ctx->pc = 0x2C0E08u;
            goto label_2c0e08;
        }
    }
    ctx->pc = 0x2C0DD0u;
    // 0x2c0dd0: 0xc0b0314  jal         func_2C0C50
    ctx->pc = 0x2C0DD0u;
    SET_GPR_U32(ctx, 31, 0x2C0DD8u);
    ctx->pc = 0x2C0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0C50u, 0x2C0DD0u, 0x2C0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DD8u;
label_2c0dd8:
    // 0x2c0dd8: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2C0DD8u;
    SET_GPR_U32(ctx, 31, 0x2C0DE0u);
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2C0DD8u, 0x2C0DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DE0u;
label_2c0de0:
    // 0x2c0de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0de4: 0xc0b0232  jal         func_2C08C8
    ctx->pc = 0x2C0DE4u;
    SET_GPR_U32(ctx, 31, 0x2C0DECu);
    ctx->pc = 0x2C0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DE4u;
    // 0x2c0de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C08C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C08C8u, 0x2C0DE4u, 0x2C0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DECu;
label_2c0dec:
    // 0x2c0dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0df0: 0xc0b0202  jal         func_2C0808
    ctx->pc = 0x2C0DF0u;
    SET_GPR_U32(ctx, 31, 0x2C0DF8u);
    ctx->pc = 0x2C0DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DF0u;
    // 0x2c0df4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0808u, 0x2C0DF0u, 0x2C0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DF8u;
label_2c0df8:
    // 0x2c0df8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0dfc: 0xc0b0180  jal         func_2C0600
    ctx->pc = 0x2C0DFCu;
    SET_GPR_U32(ctx, 31, 0x2C0E04u);
    ctx->pc = 0x2C0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DFCu;
    // 0x2c0e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0600u, 0x2C0DFCu, 0x2C0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E04u;
label_2c0e04:
    // 0x2c0e04: 0xaf9106a4  sw          $s1, 0x6A4($gp)
    ctx->pc = 0x2c0e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1700), GPR_U32(ctx, 17));
label_2c0e08:
    // 0x2c0e08: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0E08u;
    SET_GPR_U32(ctx, 31, 0x2C0E10u);
    ctx->pc = 0x2C0E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E08u;
    // 0x2c0e0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0E08u, 0x2C0E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E10u;
label_2c0e10:
    // 0x2c0e10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c0e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0e14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c0e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0e18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c0e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0e20: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E20u;
        // 0x2c0e24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0E28u;
}
