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

// Function: FUN_0054b860
// Address: 0x54b860 - 0x54b8e0
void FUN_0054b860_0x54b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b860_0x54b860");
#endif

    switch (ctx->pc) {
        case 0x54b898u: goto label_54b898;
        case 0x54b8a8u: goto label_54b8a8;
        default: break;
    }

    ctx->pc = 0x54b860u;

    // 0x54b860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54b864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54b868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54b86c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54b86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b870: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54b870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54b874: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54b874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b878: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54b87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54b87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54b880: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54b884: 0x96510008  lhu         $s1, 0x8($s2)
    ctx->pc = 0x54b884u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x54b888: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x54B888u;
    {
        const bool branch_taken_0x54b888 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B888u;
        // 0x54b88c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b888) {
            ctx->pc = 0x54B8BCu;
            goto label_54b8bc;
        }
    }
    ctx->pc = 0x54B890u;
    // 0x54b890: 0x24140e60  addiu       $s4, $zero, 0xE60
    ctx->pc = 0x54b890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b894: 0x2141018  mult        $v0, $s0, $s4
    ctx->pc = 0x54b894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_54b898:
    // 0x54b898: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x54b898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x54b89c: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x54b89cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x54b8a0: 0xc14e08e  jal         func_538238
    ctx->pc = 0x54B8A0u;
    SET_GPR_U32(ctx, 31, 0x54B8A8u);
    ctx->pc = 0x54B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B8A0u;
    // 0x54b8a4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538238u, 0x54B8A0u, 0x54B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B8A8u;
label_54b8a8:
    // 0x54b8a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54b8ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54b8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b8b0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54b8b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54b8b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54B8B4u;
    {
        const bool branch_taken_0x54b8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B8B4u;
        // 0x54b8b8: 0x2141018  mult        $v0, $s0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b8b4) {
            ctx->pc = 0x54B898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b898;
        }
    }
    ctx->pc = 0x54B8BCu;
label_54b8bc:
    // 0x54b8bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54b8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b8c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54b8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b8c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54b8c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b8cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54b8ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b8d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54b8d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54b8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x54B8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B8D8u;
        // 0x54b8dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B8E0u;
}
