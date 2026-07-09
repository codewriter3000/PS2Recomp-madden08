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

// Function: FUN_007234a0
// Address: 0x7234a0 - 0x723530
void FUN_007234a0_0x7234a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007234a0_0x7234a0");
#endif

    switch (ctx->pc) {
        case 0x7234d0u: goto label_7234d0;
        case 0x7234e4u: goto label_7234e4;
        case 0x7234fcu: goto label_7234fc;
        default: break;
    }

    ctx->pc = 0x7234a0u;

    // 0x7234a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7234a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7234a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7234a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7234a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7234a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7234ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7234acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7234b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7234b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7234b4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7234b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7234b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7234b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7234bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7234bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7234c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7234c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7234c4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7234c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7234c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7234c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7234cc: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x7234ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7234d0:
    // 0x7234d0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x7234d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7234d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7234D4u;
    {
        const bool branch_taken_0x7234d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7234D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7234D4u;
        // 0x7234d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7234d4) {
            ctx->pc = 0x723508u;
            goto label_723508;
        }
    }
    ctx->pc = 0x7234DCu;
    // 0x7234dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x7234DCu;
    SET_GPR_U32(ctx, 31, 0x7234E4u);
    ctx->pc = 0x7234E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7234DCu;
    // 0x7234e0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7234DCu, 0x7234E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7234E4u;
label_7234e4:
    // 0x7234e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7234e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7234e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7234e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7234ec: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x7234ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x7234f0: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x7234f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7234f4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x7234F4u;
    SET_GPR_U32(ctx, 31, 0x7234FCu);
    ctx->pc = 0x7234F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7234F4u;
    // 0x7234f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x7234F4u, 0x7234FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7234FCu;
label_7234fc:
    // 0x7234fc: 0x1054fff4  beq         $v0, $s4, . + 4 + (-0xC << 2)
    ctx->pc = 0x7234FCu;
    {
        const bool branch_taken_0x7234fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x723500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7234FCu;
        // 0x723500: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7234fc) {
            ctx->pc = 0x7234D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7234d0;
        }
    }
    ctx->pc = 0x723504u;
    // 0x723504: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x723504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_723508:
    // 0x723508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x723508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72350c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72350cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x723510: 0x232100b  movn        $v0, $s1, $s2
    ctx->pc = 0x723510u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x723514: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x723514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x723518: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x723518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72351c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72351cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x723520: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x723520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x723524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x723524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x723528: 0x3e00008  jr          $ra
    ctx->pc = 0x723528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723528u;
        // 0x72352c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x723530u;
}
