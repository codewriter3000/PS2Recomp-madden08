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

// Function: FUN_00799a98
// Address: 0x799a98 - 0x799b38
void FUN_00799a98_0x799a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799a98_0x799a98");
#endif

    switch (ctx->pc) {
        case 0x799abcu: goto label_799abc;
        case 0x799adcu: goto label_799adc;
        case 0x799af4u: goto label_799af4;
        case 0x799b0cu: goto label_799b0c;
        case 0x799b14u: goto label_799b14;
        case 0x799b1cu: goto label_799b1c;
        default: break;
    }

    ctx->pc = 0x799a98u;

    // 0x799a98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x799a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x799a9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x799a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x799aa0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x799aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x799aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x799aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799aa8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x799aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x799aac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x799aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x799ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x799ab4: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x799AB4u;
    SET_GPR_U32(ctx, 31, 0x799ABCu);
    ctx->pc = 0x799AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AB4u;
    // 0x799ab8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x799AB4u, 0x799ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799ABCu;
label_799abc:
    // 0x799abc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x799abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x799ac0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x799AC0u;
    {
        const bool branch_taken_0x799ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x799AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799AC0u;
        // 0x799ac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ac0) {
            ctx->pc = 0x799AE4u;
            goto label_799ae4;
        }
    }
    ctx->pc = 0x799AC8u;
    // 0x799ac8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799acc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x799accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x799ad0: 0x9444021e  lhu         $a0, 0x21E($v0)
    ctx->pc = 0x799ad0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x95021Eu));
    // 0x799ad4: 0xc1e5c48  jal         func_797120
    ctx->pc = 0x799AD4u;
    SET_GPR_U32(ctx, 31, 0x799ADCu);
    ctx->pc = 0x799AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AD4u;
    // 0x799ad8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797120u, 0x799AD4u, 0x799ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799ADCu;
label_799adc:
    // 0x799adc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x799ADCu;
    {
        const bool branch_taken_0x799adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799ADCu;
        // 0x799ae0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799adc) {
            ctx->pc = 0x799B14u;
            goto label_799b14;
        }
    }
    ctx->pc = 0x799AE4u;
label_799ae4:
    // 0x799ae4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x799AE4u;
    {
        const bool branch_taken_0x799ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x799ae4) {
            ctx->pc = 0x799B14u;
            goto label_799b14;
        }
    }
    ctx->pc = 0x799AECu;
    // 0x799aec: 0xc1e661e  jal         func_799878
    ctx->pc = 0x799AECu;
    SET_GPR_U32(ctx, 31, 0x799AF4u);
    ctx->pc = 0x799AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799AECu;
    // 0x799af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799878u, 0x799AECu, 0x799AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799AF4u;
label_799af4:
    // 0x799af4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799af8: 0x90430232  lbu         $v1, 0x232($v0)
    ctx->pc = 0x799af8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950232u));
    // 0x799afc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x799AFCu;
    {
        const bool branch_taken_0x799afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x799afc) {
            ctx->pc = 0x799B0Cu;
            goto label_799b0c;
        }
    }
    ctx->pc = 0x799B04u;
    // 0x799b04: 0xc1e5c0e  jal         func_797038
    ctx->pc = 0x799B04u;
    SET_GPR_U32(ctx, 31, 0x799B0Cu);
    ctx->pc = 0x799B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B04u;
    // 0x799b08: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797038u, 0x799B04u, 0x799B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799B0Cu;
label_799b0c:
    // 0x799b0c: 0xc1e6638  jal         func_7998E0
    ctx->pc = 0x799B0Cu;
    SET_GPR_U32(ctx, 31, 0x799B14u);
    ctx->pc = 0x799B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B0Cu;
    // 0x799b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7998E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7998E0u, 0x799B0Cu, 0x799B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799B14u;
label_799b14:
    // 0x799b14: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x799B14u;
    SET_GPR_U32(ctx, 31, 0x799B1Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x799B14u, 0x799B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799B1Cu;
label_799b1c:
    // 0x799b1c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x799b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x799b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x799b24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x799b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799b28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x799b28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799b30: 0x3e00008  jr          $ra
    ctx->pc = 0x799B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B30u;
        // 0x799b34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799B38u;
}
