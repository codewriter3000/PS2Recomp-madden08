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

// Function: sub_0018DA58
// Address: 0x18da58 - 0x18daf8
void sub_0018DA58_0x18da58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DA58_0x18da58");
#endif

    switch (ctx->pc) {
        case 0x18daacu: goto label_18daac;
        default: break;
    }

    ctx->pc = 0x18da58u;

    // 0x18da58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18da58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18da5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18da5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18da60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18da60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18da64: 0x9082001f  lbu         $v0, 0x1F($a0)
    ctx->pc = 0x18da64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x18da68: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x18da68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18da6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18da70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DA70u;
    {
        const bool branch_taken_0x18da70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA70u;
        // 0x18da74: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da70) {
            ctx->pc = 0x18DA80u;
            goto label_18da80;
        }
    }
    ctx->pc = 0x18DA78u;
    // 0x18da78: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x18da78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18da7c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18da7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18da80:
    // 0x18da80: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x18da80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x18da84: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DA84u;
    {
        const bool branch_taken_0x18da84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA84u;
        // 0x18da88: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da84) {
            ctx->pc = 0x18DAA0u;
            goto label_18daa0;
        }
    }
    ctx->pc = 0x18DA8Cu;
    // 0x18da8c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x18da8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da90: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x18da90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x18da94: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18DA94u;
    {
        const bool branch_taken_0x18da94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18da94) {
            ctx->pc = 0x18DA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DA94u;
            // 0x18da98: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DA9Cu;
            goto label_18da9c;
        }
    }
    ctx->pc = 0x18DA9Cu;
label_18da9c:
    // 0x18da9c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18da9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18daa0:
    // 0x18daa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18daa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18daa4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x18DAA4u;
    SET_GPR_U32(ctx, 31, 0x18DAACu);
    ctx->pc = 0x18DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAA4u;
    // 0x18daa8: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x18DAA4u, 0x18DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAACu;
label_18daac:
    // 0x18daac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18daacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18dab0: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x18dab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18dab4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18DAB4u;
    {
        const bool branch_taken_0x18dab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAB4u;
        // 0x18dab8: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dab4) {
            ctx->pc = 0x18DADCu;
            goto label_18dadc;
        }
    }
    ctx->pc = 0x18DABCu;
    // 0x18dabc: 0x2c620034  sltiu       $v0, $v1, 0x34
    ctx->pc = 0x18dabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x18dac0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DAC0u;
    {
        const bool branch_taken_0x18dac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAC0u;
        // 0x18dac4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dac0) {
            ctx->pc = 0x18DADCu;
            goto label_18dadc;
        }
    }
    ctx->pc = 0x18DAC8u;
    // 0x18dac8: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x18dac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x18dacc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18daccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18dad0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x18dad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18dad4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x18dad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x18dad8: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x18dad8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_18dadc:
    // 0x18dadc: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x18dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x18dae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18dae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18dae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18dae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18dae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18daec: 0x3e00008  jr          $ra
    ctx->pc = 0x18DAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAECu;
        // 0x18daf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DAF4u;
    // 0x18daf4: 0x0  nop
    ctx->pc = 0x18daf4u;
    // NOP
}
