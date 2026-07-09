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

// Function: sub_004C9130
// Address: 0x4c9130 - 0x4c91d8
void sub_004C9130_0x4c9130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C9130_0x4c9130");
#endif

    switch (ctx->pc) {
        case 0x4c9198u: goto label_4c9198;
        case 0x4c91a8u: goto label_4c91a8;
        default: break;
    }

    ctx->pc = 0x4c9130u;

    // 0x4c9130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c9130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c9134: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4c9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4c9138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c9138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c913c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c913cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c9140: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4c9140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c9144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c9148: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x4c9148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x4c914c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C914Cu;
    {
        const bool branch_taken_0x4c914c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C9150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C914Cu;
        // 0x4c9150: 0x24910150  addiu       $s1, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c914c) {
            ctx->pc = 0x4C9184u;
            goto label_4c9184;
        }
    }
    ctx->pc = 0x4C9154u;
    // 0x4c9154: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x4c9154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4c9158: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C9158u;
    {
        const bool branch_taken_0x4c9158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9158u;
        // 0x4c915c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9158) {
            ctx->pc = 0x4C9170u;
            goto label_4c9170;
        }
    }
    ctx->pc = 0x4C9160u;
    // 0x4c9160: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C9160u;
    {
        const bool branch_taken_0x4c9160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c9160) {
            ctx->pc = 0x4C9164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9160u;
            // 0x4c9164: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9188u;
            goto label_4c9188;
        }
    }
    ctx->pc = 0x4C9168u;
    // 0x4c9168: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9168u;
    {
        const bool branch_taken_0x4c9168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9168) {
            ctx->pc = 0x4C9188u;
            goto label_4c9188;
        }
    }
    ctx->pc = 0x4C9170u;
label_4c9170:
    // 0x4c9170: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x4c9170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4c9174: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C9174u;
    {
        const bool branch_taken_0x4c9174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c9174) {
            ctx->pc = 0x4C9188u;
            goto label_4c9188;
        }
    }
    ctx->pc = 0x4C917Cu;
    // 0x4c917c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C917Cu;
    {
        const bool branch_taken_0x4c917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C917Cu;
        // 0x4c9180: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c917c) {
            ctx->pc = 0x4C9188u;
            goto label_4c9188;
        }
    }
    ctx->pc = 0x4C9184u;
label_4c9184:
    // 0x4c9184: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x4c9184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4c9188:
    // 0x4c9188: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C9188u;
    {
        const bool branch_taken_0x4c9188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c9188) {
            ctx->pc = 0x4C918Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C9188u;
            // 0x4c918c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C91C0u;
            goto label_4c91c0;
        }
    }
    ctx->pc = 0x4C9190u;
    // 0x4c9190: 0xc132420  jal         func_4C9080
    ctx->pc = 0x4C9190u;
    SET_GPR_U32(ctx, 31, 0x4C9198u);
    ctx->pc = 0x4C9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C9080u, 0x4C9190u, 0x4C9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9198u;
label_4c9198:
    // 0x4c9198: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C9198u;
    {
        const bool branch_taken_0x4c9198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9198u;
        // 0x4c919c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9198) {
            ctx->pc = 0x4C91BCu;
            goto label_4c91bc;
        }
    }
    ctx->pc = 0x4C91A0u;
    // 0x4c91a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C91A0u;
    SET_GPR_U32(ctx, 31, 0x4C91A8u);
    ctx->pc = 0x4C91A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C91A0u;
    // 0x4c91a4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C91A0u, 0x4C91A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C91A8u;
label_4c91a8:
    // 0x4c91a8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4c91a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4c91ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C91ACu;
    {
        const bool branch_taken_0x4c91ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C91ACu;
        // 0x4c91b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c91ac) {
            ctx->pc = 0x4C91BCu;
            goto label_4c91bc;
        }
    }
    ctx->pc = 0x4C91B4u;
    // 0x4c91b4: 0xa620000e  sh          $zero, 0xE($s1)
    ctx->pc = 0x4c91b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x4c91b8: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4c91b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
label_4c91bc:
    // 0x4c91bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c91bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4c91c0:
    // 0x4c91c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c91c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c91c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c91c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c91c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c91c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c91cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4C91CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C91CCu;
        // 0x4c91d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C91CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C91D4u;
    // 0x4c91d4: 0x0  nop
    ctx->pc = 0x4c91d4u;
    // NOP
}
