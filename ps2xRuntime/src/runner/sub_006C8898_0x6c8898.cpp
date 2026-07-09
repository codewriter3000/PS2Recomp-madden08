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

// Function: sub_006C8898
// Address: 0x6c8898 - 0x6c8920
void sub_006C8898_0x6c8898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8898_0x6c8898");
#endif

    switch (ctx->pc) {
        case 0x6c88ccu: goto label_6c88cc;
        default: break;
    }

    ctx->pc = 0x6c8898u;

    // 0x6c8898: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c8898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c889c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c889cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c88a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c88a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c88a4: 0x24a57278  addiu       $a1, $a1, 0x7278
    ctx->pc = 0x6c88a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29304));
    // 0x6c88a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c88a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c88ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c88acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c88b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c88b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c88b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c88b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c88b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c88b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c88bc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c88bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c88c0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x6c88c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6c88c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C88C4u;
    SET_GPR_U32(ctx, 31, 0x6C88CCu);
    ctx->pc = 0x6C88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C88C4u;
    // 0x6c88c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C88C4u, 0x6C88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C88CCu;
label_6c88cc:
    // 0x6c88cc: 0x8f83bc90  lw          $v1, -0x4370($gp)
    ctx->pc = 0x6c88ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950032)));
    // 0x6c88d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c88d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c88d4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C88D4u;
    {
        const bool branch_taken_0x6c88d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C88D4u;
        // 0x6c88d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c88d4) {
            ctx->pc = 0x6C8908u;
            goto label_6c8908;
        }
    }
    ctx->pc = 0x6C88DCu;
    // 0x6c88dc: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c88dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c88e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c88e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c88e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C88E4u;
    {
        const bool branch_taken_0x6c88e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C88E4u;
        // 0x6c88e8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c88e4) {
            ctx->pc = 0x6C8904u;
            goto label_6c8904;
        }
    }
    ctx->pc = 0x6C88ECu;
    // 0x6c88ec: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x6c88ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x6c88f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C88F0u;
    {
        const bool branch_taken_0x6c88f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C88F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C88F0u;
        // 0x6c88f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c88f0) {
            ctx->pc = 0x6C8908u;
            goto label_6c8908;
        }
    }
    ctx->pc = 0x6C88F8u;
    // 0x6c88f8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6c88f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c88fc: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x6c88fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x6c8900: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x6c8900u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6c8904:
    // 0x6c8904: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c8904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c8908:
    // 0x6c8908: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c8908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c890c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c890cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c8910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c8910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c8914: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8914u;
        // 0x6c8918: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C891Cu;
    // 0x6c891c: 0x0  nop
    ctx->pc = 0x6c891cu;
    // NOP
}
