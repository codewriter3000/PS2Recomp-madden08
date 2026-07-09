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

// Function: sub_0060DA18
// Address: 0x60da18 - 0x60db08
void sub_0060DA18_0x60da18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060DA18_0x60da18");
#endif

    switch (ctx->pc) {
        case 0x60da4cu: goto label_60da4c;
        case 0x60da60u: goto label_60da60;
        case 0x60da70u: goto label_60da70;
        case 0x60da78u: goto label_60da78;
        case 0x60da8cu: goto label_60da8c;
        case 0x60dac4u: goto label_60dac4;
        case 0x60dad4u: goto label_60dad4;
        default: break;
    }

    ctx->pc = 0x60da18u;

    // 0x60da18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x60da18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x60da1c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x60da1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x60da20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x60da20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x60da24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60da24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x60da28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x60da2c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x60da2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x60da30: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x60da30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60da34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x60da34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x60da38: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x60da38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x60da3c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x60da3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x60da40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60da40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60da44: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60DA44u;
    SET_GPR_U32(ctx, 31, 0x60DA4Cu);
    ctx->pc = 0x60DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DA44u;
    // 0x60da48: 0x2415001c  addiu       $s5, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60DA44u, 0x60DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DA4Cu;
label_60da4c:
    // 0x60da4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60da4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60da54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60DA58u;
    SET_GPR_U32(ctx, 31, 0x60DA60u);
    ctx->pc = 0x60DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DA58u;
    // 0x60da5c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60DA58u, 0x60DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DA60u;
label_60da60:
    // 0x60da60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x60da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60da64: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x60da64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60da68: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x60da68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x60da6c: 0x0  nop
    ctx->pc = 0x60da6cu;
    // NOP
label_60da70:
    // 0x60da70: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60DA70u;
    SET_GPR_U32(ctx, 31, 0x60DA78u);
    ctx->pc = 0x60DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DA70u;
    // 0x60da74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60DA70u, 0x60DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DA78u;
label_60da78:
    // 0x60da78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x60da78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60da7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60da7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60da80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da84: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x60DA84u;
    SET_GPR_U32(ctx, 31, 0x60DA8Cu);
    ctx->pc = 0x60DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DA84u;
    // 0x60da88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x60DA84u, 0x60DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DA8Cu;
label_60da8c:
    // 0x60da8c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x60da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x60da90: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x60da90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60da94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60da98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60da9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60da9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60daa0: 0x10750006  beq         $v1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x60DAA0u;
    {
        const bool branch_taken_0x60daa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x60DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DAA0u;
        // 0x60daa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60daa0) {
            ctx->pc = 0x60DABCu;
            goto label_60dabc;
        }
    }
    ctx->pc = 0x60DAA8u;
    // 0x60daa8: 0x14740008  bne         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x60DAA8u;
    {
        const bool branch_taken_0x60daa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x60daa8) {
            ctx->pc = 0x60DACCu;
            goto label_60dacc;
        }
    }
    ctx->pc = 0x60DAB0u;
    // 0x60dab0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x60dab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x60dab4: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x60DAB4u;
    {
        const bool branch_taken_0x60dab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x60DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DAB4u;
        // 0x60dab8: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dab4) {
            ctx->pc = 0x60DAD8u;
            goto label_60dad8;
        }
    }
    ctx->pc = 0x60DABCu;
label_60dabc:
    // 0x60dabc: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x60DABCu;
    SET_GPR_U32(ctx, 31, 0x60DAC4u);
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x60DABCu, 0x60DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DAC4u;
label_60dac4:
    // 0x60dac4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60DAC4u;
    {
        const bool branch_taken_0x60dac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DAC4u;
        // 0x60dac8: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dac4) {
            ctx->pc = 0x60DAD8u;
            goto label_60dad8;
        }
    }
    ctx->pc = 0x60DACCu;
label_60dacc:
    // 0x60dacc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x60DACCu;
    SET_GPR_U32(ctx, 31, 0x60DAD4u);
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x60DACCu, 0x60DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DAD4u;
label_60dad4:
    // 0x60dad4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x60dad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_60dad8:
    // 0x60dad8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x60DAD8u;
    {
        const bool branch_taken_0x60dad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DAD8u;
        // 0x60dadc: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dad8) {
            ctx->pc = 0x60DA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60da70;
        }
    }
    ctx->pc = 0x60DAE0u;
    // 0x60dae0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x60dae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60dae4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x60dae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60dae8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x60dae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60daec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x60daecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60daf0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x60daf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60daf4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x60daf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60daf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60daf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60dafc: 0x3e00008  jr          $ra
    ctx->pc = 0x60DAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DAFCu;
        // 0x60db00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60DAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60DB04u;
    // 0x60db04: 0x0  nop
    ctx->pc = 0x60db04u;
    // NOP
}
