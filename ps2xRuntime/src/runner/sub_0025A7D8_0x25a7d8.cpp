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

// Function: sub_0025A7D8
// Address: 0x25a7d8 - 0x25a888
void sub_0025A7D8_0x25a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A7D8_0x25a7d8");
#endif

    switch (ctx->pc) {
        case 0x25a818u: goto label_25a818;
        case 0x25a82cu: goto label_25a82c;
        default: break;
    }

    ctx->pc = 0x25a7d8u;

    // 0x25a7d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25a7dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25a7dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a7e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25a7e4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a7e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25a7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25a7ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25a7ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25a7f0: 0x26102ec8  addiu       $s0, $s0, 0x2EC8
    ctx->pc = 0x25a7f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11976));
    // 0x25a7f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25a7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25a7f8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x25a7f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a7fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25a800: 0x245277f8  addiu       $s2, $v0, 0x77F8
    ctx->pc = 0x25a800u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
    // 0x25a804: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x25a804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x25a808: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25a808u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a810: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x25a810u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x25a814: 0x0  nop
    ctx->pc = 0x25a814u;
    // NOP
label_25a818:
    // 0x25a818: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25A818u;
    {
        const bool branch_taken_0x25a818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a818) {
            ctx->pc = 0x25A830u;
            goto label_25a830;
        }
    }
    ctx->pc = 0x25A820u;
    // 0x25a820: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25a820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25a824: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25A824u;
    SET_GPR_U32(ctx, 31, 0x25A82Cu);
    ctx->pc = 0x25A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A824u;
    // 0x25a828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25A824u, 0x25A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A82Cu;
label_25a82c:
    // 0x25a82c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25a82cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a830:
    // 0x25a830: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A830u;
    {
        const bool branch_taken_0x25a830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x25a830) {
            ctx->pc = 0x25A844u;
            goto label_25a844;
        }
    }
    ctx->pc = 0x25A838u;
    // 0x25a838: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x25a838u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a83c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25A83Cu;
    {
        const bool branch_taken_0x25a83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A83Cu;
        // 0x25a840: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a83c) {
            ctx->pc = 0x25A84Cu;
            goto label_25a84c;
        }
    }
    ctx->pc = 0x25A844u;
label_25a844:
    // 0x25a844: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25A844u;
    {
        const bool branch_taken_0x25a844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a844) {
            ctx->pc = 0x25A848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A844u;
            // 0x25a848: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A84Cu;
            goto label_25a84c;
        }
    }
    ctx->pc = 0x25A84Cu;
label_25a84c:
    // 0x25a84c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25a84cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25a850: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25a850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25a854: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x25a854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x25a858: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x25A858u;
    {
        const bool branch_taken_0x25a858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A858u;
        // 0x25a85c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a858) {
            ctx->pc = 0x25A818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25a818;
        }
    }
    ctx->pc = 0x25A860u;
    // 0x25a860: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25a860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25a864: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a868: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25a868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a86c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25a86cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a870: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25a870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a874: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x25a874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a87c: 0x3e00008  jr          $ra
    ctx->pc = 0x25A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A87Cu;
        // 0x25a880: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A884u;
    // 0x25a884: 0x0  nop
    ctx->pc = 0x25a884u;
    // NOP
}
