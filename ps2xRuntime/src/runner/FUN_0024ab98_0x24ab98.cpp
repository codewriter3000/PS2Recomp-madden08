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

// Function: FUN_0024ab98
// Address: 0x24ab98 - 0x24ac38
void FUN_0024ab98_0x24ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ab98_0x24ab98");
#endif

    switch (ctx->pc) {
        case 0x24abd0u: goto label_24abd0;
        case 0x24abfcu: goto label_24abfc;
        case 0x24ac1cu: goto label_24ac1c;
        default: break;
    }

    ctx->pc = 0x24ab98u;

    // 0x24ab98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24ab9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24aba0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24aba4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24aba8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24aba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24abac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24abb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24abb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24abb4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24abb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24abb8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x24abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x24abbc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x24abbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x24abc0: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x24ABC0u;
    {
        const bool branch_taken_0x24abc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ABC0u;
        // 0x24abc4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24abc0) {
            ctx->pc = 0x24AC1Cu;
            goto label_24ac1c;
        }
    }
    ctx->pc = 0x24ABC8u;
    // 0x24abc8: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x24ABC8u;
    SET_GPR_U32(ctx, 31, 0x24ABD0u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x24ABC8u, 0x24ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABD0u;
label_24abd0:
    // 0x24abd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24abd4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x24ABD4u;
    {
        const bool branch_taken_0x24abd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x24ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ABD4u;
        // 0x24abd8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24abd4) {
            ctx->pc = 0x24AC20u;
            goto label_24ac20;
        }
    }
    ctx->pc = 0x24ABDCu;
    // 0x24abdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24abdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24abe0: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x24abe0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x24abe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24abe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24abe8: 0x24a51110  addiu       $a1, $a1, 0x1110
    ctx->pc = 0x24abe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4368));
    // 0x24abec: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x24abecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x24abf0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x24abf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x24abf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24ABF4u;
    SET_GPR_U32(ctx, 31, 0x24ABFCu);
    ctx->pc = 0x24ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ABF4u;
    // 0x24abf8: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24ABF4u, 0x24ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABFCu;
label_24abfc:
    // 0x24abfc: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x24abfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x24ac00: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24AC00u;
    {
        const bool branch_taken_0x24ac00 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC00u;
        // 0x24ac04: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ac00) {
            ctx->pc = 0x24AC1Cu;
            goto label_24ac1c;
        }
    }
    ctx->pc = 0x24AC08u;
    // 0x24ac08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac0c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x24ac0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ac10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24ac10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac14: 0xc06a8ea  jal         func_1AA3A8
    ctx->pc = 0x24AC14u;
    SET_GPR_U32(ctx, 31, 0x24AC1Cu);
    ctx->pc = 0x24AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC14u;
    // 0x24ac18: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA3A8u, 0x24AC14u, 0x24AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC1Cu;
label_24ac1c:
    // 0x24ac1c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x24ac1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_24ac20:
    // 0x24ac20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24ac20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ac24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24ac24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ac28: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x24ac28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24ac2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ac2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ac30: 0x3e00008  jr          $ra
    ctx->pc = 0x24AC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC30u;
        // 0x24ac34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AC38u;
}
