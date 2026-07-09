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

// Function: sub_006BE7A0
// Address: 0x6be7a0 - 0x6be840
void sub_006BE7A0_0x6be7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE7A0_0x6be7a0");
#endif

    switch (ctx->pc) {
        case 0x6be7c0u: goto label_6be7c0;
        case 0x6be7e0u: goto label_6be7e0;
        case 0x6be804u: goto label_6be804;
        default: break;
    }

    ctx->pc = 0x6be7a0u;

    // 0x6be7a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6be7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6be7a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6be7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6be7a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6be7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6be7ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6be7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6be7b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6be7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6be7b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6be7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6be7b8: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6BE7B8u;
    SET_GPR_U32(ctx, 31, 0x6BE7C0u);
    ctx->pc = 0x6BE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE7B8u;
    // 0x6be7bc: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6BE7B8u, 0x6BE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE7C0u;
label_6be7c0:
    // 0x6be7c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6be7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be7c4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6be7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6be7c8: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6BE7C8u;
    {
        const bool branch_taken_0x6be7c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE7C8u;
        // 0x6be7cc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be7c8) {
            ctx->pc = 0x6BE818u;
            goto label_6be818;
        }
    }
    ctx->pc = 0x6BE7D0u;
    // 0x6be7d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6be7d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be7d4: 0x2452c7f8  addiu       $s2, $v0, -0x3808
    ctx->pc = 0x6be7d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952952));
    // 0x6be7d8: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6be7d8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6be7dc: 0x0  nop
    ctx->pc = 0x6be7dcu;
    // NOP
label_6be7e0:
    // 0x6be7e0: 0x8f82ba5c  lw          $v0, -0x45A4($gp)
    ctx->pc = 0x6be7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949468)));
    // 0x6be7e4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6be7e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6be7e8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6BE7E8u;
    {
        const bool branch_taken_0x6be7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE7E8u;
        // 0x6be7ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be7e8) {
            ctx->pc = 0x6BE81Cu;
            goto label_6be81c;
        }
    }
    ctx->pc = 0x6BE7F0u;
    // 0x6be7f0: 0xa6500004  sh          $s0, 0x4($s2)
    ctx->pc = 0x6be7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6be7f4: 0x26655648  addiu       $a1, $s3, 0x5648
    ctx->pc = 0x6be7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22088));
    // 0x6be7f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6be7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be7fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BE7FCu;
    SET_GPR_U32(ctx, 31, 0x6BE804u);
    ctx->pc = 0x6BE800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE7FCu;
    // 0x6be800: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BE7FCu, 0x6BE804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE804u;
label_6be804:
    // 0x6be804: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6be804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be808: 0x5471fff5  bnel        $v1, $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6BE808u;
    {
        const bool branch_taken_0x6be808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x6be808) {
            ctx->pc = 0x6BE80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BE808u;
            // 0x6be80c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BE7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6be7e0;
        }
    }
    ctx->pc = 0x6BE810u;
    // 0x6be810: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE810u;
    {
        const bool branch_taken_0x6be810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE810u;
        // 0x6be814: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be810) {
            ctx->pc = 0x6BE820u;
            goto label_6be820;
        }
    }
    ctx->pc = 0x6BE818u;
label_6be818:
    // 0x6be818: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6be818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6be81c:
    // 0x6be81c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6be81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6be820:
    // 0x6be820: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6be820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6be824: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6be824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6be828: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6be828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6be82c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6be82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6be830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6be830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be834: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE834u;
        // 0x6be838: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE83Cu;
    // 0x6be83c: 0x0  nop
    ctx->pc = 0x6be83cu;
    // NOP
}
