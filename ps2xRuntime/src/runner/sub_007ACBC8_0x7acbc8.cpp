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

// Function: sub_007ACBC8
// Address: 0x7acbc8 - 0x7acc58
void sub_007ACBC8_0x7acbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACBC8_0x7acbc8");
#endif

    switch (ctx->pc) {
        case 0x7acbf0u: goto label_7acbf0;
        case 0x7acbfcu: goto label_7acbfc;
        case 0x7acc40u: goto label_7acc40;
        default: break;
    }

    ctx->pc = 0x7acbc8u;

    // 0x7acbc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7acbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7acbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7acbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acbd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7acbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7acbd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7acbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7acbd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7acbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7acbdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7acbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acbe0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7acbe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acbe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acbe8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7ACBE8u;
    SET_GPR_U32(ctx, 31, 0x7ACBF0u);
    ctx->pc = 0x7ACBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACBE8u;
    // 0x7acbec: 0x24050098  addiu       $a1, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7ACBE8u, 0x7ACBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACBF0u;
label_7acbf0:
    // 0x7acbf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7acbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acbf4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7ACBF4u;
    SET_GPR_U32(ctx, 31, 0x7ACBFCu);
    ctx->pc = 0x7ACBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACBF4u;
    // 0x7acbf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7ACBF4u, 0x7ACBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACBFCu;
label_7acbfc:
    // 0x7acbfc: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x7acbfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7acc00: 0xa2230048  sb          $v1, 0x48($s1)
    ctx->pc = 0x7acc00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x7acc04: 0x96020022  lhu         $v0, 0x22($s0)
    ctx->pc = 0x7acc04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x7acc08: 0xa622004a  sh          $v0, 0x4A($s1)
    ctx->pc = 0x7acc08u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x7acc0c: 0x96030024  lhu         $v1, 0x24($s0)
    ctx->pc = 0x7acc0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7acc10: 0xa623004c  sh          $v1, 0x4C($s1)
    ctx->pc = 0x7acc10u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x7acc14: 0x96020026  lhu         $v0, 0x26($s0)
    ctx->pc = 0x7acc14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x7acc18: 0xa622004e  sh          $v0, 0x4E($s1)
    ctx->pc = 0x7acc18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x7acc1c: 0x92030021  lbu         $v1, 0x21($s0)
    ctx->pc = 0x7acc1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x7acc20: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ACC20u;
    {
        const bool branch_taken_0x7acc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ACC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACC20u;
        // 0x7acc24: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acc20) {
            ctx->pc = 0x7ACC38u;
            goto label_7acc38;
        }
    }
    ctx->pc = 0x7ACC28u;
    // 0x7acc28: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7acc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7acc2c: 0xa2030021  sb          $v1, 0x21($s0)
    ctx->pc = 0x7acc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x7acc30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7acc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7acc34: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x7acc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_7acc38:
    // 0x7acc38: 0xc1eb2dc  jal         func_7ACB70
    ctx->pc = 0x7ACC38u;
    SET_GPR_U32(ctx, 31, 0x7ACC40u);
    ctx->pc = 0x7ACC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACC38u;
    // 0x7acc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACB70u, 0x7ACC38u, 0x7ACC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACC40u;
label_7acc40:
    // 0x7acc40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7acc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7acc44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7acc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7acc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7acc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7acc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACC4Cu;
        // 0x7acc50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACC54u;
    // 0x7acc54: 0x0  nop
    ctx->pc = 0x7acc54u;
    // NOP
}
