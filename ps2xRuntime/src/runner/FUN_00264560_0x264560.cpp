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

// Function: FUN_00264560
// Address: 0x264560 - 0x264608
void FUN_00264560_0x264560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264560_0x264560");
#endif

    switch (ctx->pc) {
        case 0x2645acu: goto label_2645ac;
        case 0x2645b0u: goto label_2645b0;
        case 0x2645ccu: goto label_2645cc;
        case 0x2645ecu: goto label_2645ec;
        default: break;
    }

    ctx->pc = 0x264560u;

    // 0x264560: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x264564: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x264564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x264568: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x264568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26456c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26456cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x264570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x264570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264574: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x264574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x264578: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x264578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26457c: 0x24a5a2c0  addiu       $a1, $a1, -0x5D40
    ctx->pc = 0x26457cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943424));
    // 0x264580: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x264580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x264584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264588: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26458c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26458cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264590: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x264590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x264594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x264594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264598: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x264598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26459c: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x26459cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x2645a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2645a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2645a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2645A4u;
    SET_GPR_U32(ctx, 31, 0x2645ACu);
    ctx->pc = 0x2645A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2645A4u;
    // 0x2645a8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2645A4u, 0x2645ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645ACu;
label_2645ac:
    // 0x2645ac: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2645acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_2645b0:
    // 0x2645b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2645B0u;
    {
        const bool branch_taken_0x2645b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2645B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645B0u;
        // 0x2645b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645b0) {
            ctx->pc = 0x2645D8u;
            goto label_2645d8;
        }
    }
    ctx->pc = 0x2645B8u;
    // 0x2645b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2645b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2645bc: 0x2645a300  addiu       $a1, $s2, -0x5D00
    ctx->pc = 0x2645bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294943488));
    // 0x2645c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2645c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2645c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2645C4u;
    SET_GPR_U32(ctx, 31, 0x2645CCu);
    ctx->pc = 0x2645C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2645C4u;
    // 0x2645c8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2645C4u, 0x2645CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645CCu;
label_2645cc:
    // 0x2645cc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2645ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2645d0: 0x5471fff7  bnel        $v1, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2645D0u;
    {
        const bool branch_taken_0x2645d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x2645d0) {
            ctx->pc = 0x2645D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2645D0u;
            // 0x2645d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2645B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2645b0;
        }
    }
    ctx->pc = 0x2645D8u;
label_2645d8:
    // 0x2645d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2645d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2645dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2645DCu;
    {
        const bool branch_taken_0x2645dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2645E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645DCu;
        // 0x2645e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645dc) {
            ctx->pc = 0x2645F0u;
            goto label_2645f0;
        }
    }
    ctx->pc = 0x2645E4u;
    // 0x2645e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2645E4u;
    SET_GPR_U32(ctx, 31, 0x2645ECu);
    ctx->pc = 0x2645E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2645E4u;
    // 0x2645e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2645E4u, 0x2645ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645ECu;
label_2645ec:
    // 0x2645ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2645ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2645f0:
    // 0x2645f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2645f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2645f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2645f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2645f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2645f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2645fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2645fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264600: 0x3e00008  jr          $ra
    ctx->pc = 0x264600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264600u;
        // 0x264604: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264608u;
}
