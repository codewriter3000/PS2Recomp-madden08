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

// Function: FUN_002a9888
// Address: 0x2a9888 - 0x2a9940
void FUN_002a9888_0x2a9888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9888_0x2a9888");
#endif

    switch (ctx->pc) {
        case 0x2a98acu: goto label_2a98ac;
        case 0x2a98c8u: goto label_2a98c8;
        case 0x2a98dcu: goto label_2a98dc;
        case 0x2a9914u: goto label_2a9914;
        case 0x2a9920u: goto label_2a9920;
        default: break;
    }

    ctx->pc = 0x2a9888u;

    // 0x2a9888: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a9888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a988c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a9890: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a9894: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a9894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9898: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a9898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a989c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2a989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2a98a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a98a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a98a4: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2A98A4u;
    SET_GPR_U32(ctx, 31, 0x2A98ACu);
    ctx->pc = 0x2A98A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A98A4u;
    // 0x2a98a8: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2A98A4u, 0x2A98ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A98ACu;
label_2a98ac:
    // 0x2a98ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2a98acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a98b0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2a98b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a98b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a98b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a98b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2a98b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2a98bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a98bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a98c0: 0x244260c0  addiu       $v0, $v0, 0x60C0
    ctx->pc = 0x2a98c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
    // 0x2a98c4: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2a98c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8860C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860C4u, _value); } while (0);
label_2a98c8:
    // 0x2a98c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a98c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a98cc: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2a98ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2a98d0: 0x264660c0  addiu       $a2, $s2, 0x60C0
    ctx->pc = 0x2a98d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 24768));
    // 0x2a98d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A98D4u;
    SET_GPR_U32(ctx, 31, 0x2A98DCu);
    ctx->pc = 0x2A98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A98D4u;
    // 0x2a98d8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A98D4u, 0x2A98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A98DCu;
label_2a98dc:
    // 0x2a98dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a98dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a98e0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A98E0u;
    {
        const bool branch_taken_0x2a98e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A98E0u;
        // 0x2a98e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a98e0) {
            ctx->pc = 0x2A98F0u;
            goto label_2a98f0;
        }
    }
    ctx->pc = 0x2A98E8u;
    // 0x2a98e8: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2A98E8u;
    {
        const bool branch_taken_0x2a98e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2A98ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A98E8u;
        // 0x2a98ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a98e8) {
            ctx->pc = 0x2A9924u;
            goto label_2a9924;
        }
    }
    ctx->pc = 0x2A98F0u;
label_2a98f0:
    // 0x2a98f0: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A98F0u;
    {
        const bool branch_taken_0x2a98f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A98F0u;
        // 0x2a98f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a98f0) {
            ctx->pc = 0x2A98C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a98c8;
        }
    }
    ctx->pc = 0x2A98F8u;
    // 0x2a98f8: 0x264260c0  addiu       $v0, $s2, 0x60C0
    ctx->pc = 0x2a98f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 24768));
    // 0x2a98fc: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2a98fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2a9900: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a9900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9908: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2a9908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a990c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A990Cu;
    SET_GPR_U32(ctx, 31, 0x2A9914u);
    ctx->pc = 0x2A9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A990Cu;
    // 0x2a9910: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A990Cu, 0x2A9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9914u;
label_2a9914:
    // 0x2a9914: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2a9914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9918: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2A9918u;
    SET_GPR_U32(ctx, 31, 0x2A9920u);
    ctx->pc = 0x2A991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9918u;
    // 0x2a991c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2A9918u, 0x2A9920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9920u;
label_2a9920:
    // 0x2a9920: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a9920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a9924:
    // 0x2a9924: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a9924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a9928: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a9928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a992c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a992cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9930: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2a9930u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a9934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9938: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9938u;
        // 0x2a993c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9940u;
}
