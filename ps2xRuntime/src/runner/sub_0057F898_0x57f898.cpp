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

// Function: sub_0057F898
// Address: 0x57f898 - 0x57f948
void sub_0057F898_0x57f898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F898_0x57f898");
#endif

    switch (ctx->pc) {
        case 0x57f8e0u: goto label_57f8e0;
        case 0x57f908u: goto label_57f908;
        default: break;
    }

    ctx->pc = 0x57f898u;

    // 0x57f898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57f898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57f89c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57f89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57f8a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57f8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57f8a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57f8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57f8a8: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x57f8a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57f8ac: 0x2c910001  sltiu       $s1, $a0, 0x1
    ctx->pc = 0x57f8acu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x57f8b0: 0x4980b  movn        $s3, $zero, $a0
    ctx->pc = 0x57f8b0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x57f8b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57f8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57f8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57f8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f8bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57f8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57f8c0: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x57f8c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x57f8c4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x57F8C4u;
    {
        const bool branch_taken_0x57f8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F8C4u;
        // 0x57f8c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f8c4) {
            ctx->pc = 0x57F924u;
            goto label_57f924;
        }
    }
    ctx->pc = 0x57F8CCu;
    // 0x57f8cc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57f8d0: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x57f8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57f8d4: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x57f8d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x57f8d8: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f8dc: 0x0  nop
    ctx->pc = 0x57f8dcu;
    // NOP
label_57f8e0:
    // 0x57f8e0: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x57f8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x57f8e4: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x57f8e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x57f8e8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57f8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57f8ec: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x57F8ECu;
    {
        const bool branch_taken_0x57f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f8ec) {
            ctx->pc = 0x57F8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F8ECu;
            // 0x57f8f0: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F910u;
            goto label_57f910;
        }
    }
    ctx->pc = 0x57F8F4u;
    // 0x57f8f4: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x57f8f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x57f8f8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x57F8F8u;
    {
        const bool branch_taken_0x57f8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f8f8) {
            ctx->pc = 0x57F8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F8F8u;
            // 0x57f8fc: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F910u;
            goto label_57f910;
        }
    }
    ctx->pc = 0x57F900u;
    // 0x57f900: 0xc15fdde  jal         func_57F778
    ctx->pc = 0x57F900u;
    SET_GPR_U32(ctx, 31, 0x57F908u);
    ctx->pc = 0x57F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F900u;
    // 0x57f904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F778u, 0x57F900u, 0x57F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F908u;
label_57f908:
    // 0x57f908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57f908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f90c: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x57f90cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_57f910:
    // 0x57f910: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F910u;
    {
        const bool branch_taken_0x57f910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F910u;
        // 0x57f914: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f910) {
            ctx->pc = 0x57F924u;
            goto label_57f924;
        }
    }
    ctx->pc = 0x57F918u;
    // 0x57f918: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x57f918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x57f91c: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x57F91Cu;
    {
        const bool branch_taken_0x57f91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F91Cu;
        // 0x57f920: 0x8f8393b0  lw          $v1, -0x6C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f91c) {
            ctx->pc = 0x57F8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f8e0;
        }
    }
    ctx->pc = 0x57F924u;
label_57f924:
    // 0x57f924: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57f924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57f928: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x57f928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f92c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57f92cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57f930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57f930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f934: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57f934u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f93c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F93Cu;
        // 0x57f940: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F944u;
    // 0x57f944: 0x0  nop
    ctx->pc = 0x57f944u;
    // NOP
}
