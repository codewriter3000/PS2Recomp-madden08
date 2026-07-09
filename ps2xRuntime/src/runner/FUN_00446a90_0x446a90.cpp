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

// Function: FUN_00446a90
// Address: 0x446a90 - 0x446b08
void FUN_00446a90_0x446a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00446a90_0x446a90");
#endif

    switch (ctx->pc) {
        case 0x446aacu: goto label_446aac;
        case 0x446abcu: goto label_446abc;
        case 0x446accu: goto label_446acc;
        case 0x446adcu: goto label_446adc;
        case 0x446aecu: goto label_446aec;
        default: break;
    }

    ctx->pc = 0x446a90u;

    // 0x446a90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x446a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x446a94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x446a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x446a98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x446a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x446a9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x446a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x446aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446aa4: 0xc111a86  jal         func_446A18
    ctx->pc = 0x446AA4u;
    SET_GPR_U32(ctx, 31, 0x446AACu);
    ctx->pc = 0x446AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AA4u;
    // 0x446aa8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446A18u, 0x446AA4u, 0x446AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446AACu;
label_446aac:
    // 0x446aac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x446aacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ab0: 0x2610a228  addiu       $s0, $s0, -0x5DD8
    ctx->pc = 0x446ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943272));
    // 0x446ab4: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x446AB4u;
    SET_GPR_U32(ctx, 31, 0x446ABCu);
    ctx->pc = 0x446AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AB4u;
    // 0x446ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x446AB4u, 0x446ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ABCu;
label_446abc:
    // 0x446abc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ac0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x446ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x446ac4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446AC4u;
    SET_GPR_U32(ctx, 31, 0x446ACCu);
    ctx->pc = 0x446AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AC4u;
    // 0x446ac8: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446AC4u, 0x446ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ACCu;
label_446acc:
    // 0x446acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ad0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x446ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ad4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x446AD4u;
    SET_GPR_U32(ctx, 31, 0x446ADCu);
    ctx->pc = 0x446AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AD4u;
    // 0x446ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x446AD4u, 0x446ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446ADCu;
label_446adc:
    // 0x446adc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x446ADCu;
    {
        const bool branch_taken_0x446adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x446AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446ADCu;
        // 0x446ae0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446adc) {
            ctx->pc = 0x446AECu;
            goto label_446aec;
        }
    }
    ctx->pc = 0x446AE4u;
    // 0x446ae4: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x446AE4u;
    SET_GPR_U32(ctx, 31, 0x446AECu);
    ctx->pc = 0x446AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446AE4u;
    // 0x446ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x446AE4u, 0x446AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446AECu;
label_446aec:
    // 0x446aec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x446aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446af0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x446af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x446af4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x446af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446af8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x446af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446b00: 0x3e00008  jr          $ra
    ctx->pc = 0x446B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B00u;
        // 0x446b04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446B08u;
}
