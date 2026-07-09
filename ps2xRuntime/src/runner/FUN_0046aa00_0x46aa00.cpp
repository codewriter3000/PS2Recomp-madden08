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

// Function: FUN_0046aa00
// Address: 0x46aa00 - 0x46aaa8
void FUN_0046aa00_0x46aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046aa00_0x46aa00");
#endif

    switch (ctx->pc) {
        case 0x46aa50u: goto label_46aa50;
        case 0x46aa58u: goto label_46aa58;
        default: break;
    }

    ctx->pc = 0x46aa00u;

    // 0x46aa00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46aa04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46aa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46aa08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x46aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x46aa0c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x46aa0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46aa10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x46aa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x46aa14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x46aa14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aa18: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x46aa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x46aa1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46aa1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aa20: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x46aa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x46aa24: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x46aa24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aa28: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46aa2c: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x46aa2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x46aa30: 0x12800014  beqz        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x46AA30u;
    {
        const bool branch_taken_0x46aa30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AA30u;
        // 0x46aa34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aa30) {
            ctx->pc = 0x46AA84u;
            goto label_46aa84;
        }
    }
    ctx->pc = 0x46AA38u;
    // 0x46aa38: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x46aa38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46aa3c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x46aa3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46aa40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x46AA40u;
    {
        const bool branch_taken_0x46aa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AA40u;
        // 0x46aa44: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aa40) {
            ctx->pc = 0x46AA78u;
            goto label_46aa78;
        }
    }
    ctx->pc = 0x46AA48u;
    // 0x46aa48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46aa48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46aa4c: 0x0  nop
    ctx->pc = 0x46aa4cu;
    // NOP
label_46aa50:
    // 0x46aa50: 0xc11aa40  jal         func_46A900
    ctx->pc = 0x46AA50u;
    SET_GPR_U32(ctx, 31, 0x46AA58u);
    ctx->pc = 0x46AA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AA50u;
    // 0x46aa54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A900u, 0x46AA50u, 0x46AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AA58u;
label_46aa58:
    // 0x46aa58: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46aa5c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x46aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46aa60: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x46aa60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x46aa64: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x46aa64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x46aa68: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x46aa68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46aa6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46AA6Cu;
    {
        const bool branch_taken_0x46aa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AA6Cu;
        // 0x46aa70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46aa6c) {
            ctx->pc = 0x46AA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46aa50;
        }
    }
    ctx->pc = 0x46AA74u;
    // 0x46aa74: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x46aa74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_46aa78:
    // 0x46aa78: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46aa7c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x46aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x46aa80: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x46aa80u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_46aa84:
    // 0x46aa84: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x46aa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46aa88: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46aa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46aa8c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x46aa8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46aa90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x46aa90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46aa94: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x46aa94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46aa98: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x46aa98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46aa9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46aa9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46aaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x46AAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AAA0u;
        // 0x46aaa4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46AAA8u;
}
