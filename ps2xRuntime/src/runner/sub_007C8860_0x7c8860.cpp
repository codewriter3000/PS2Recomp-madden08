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

// Function: sub_007C8860
// Address: 0x7c8860 - 0x7c8940
void sub_007C8860_0x7c8860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8860_0x7c8860");
#endif

    switch (ctx->pc) {
        case 0x7c88a0u: goto label_7c88a0;
        case 0x7c88b0u: goto label_7c88b0;
        case 0x7c88d0u: goto label_7c88d0;
        case 0x7c88d8u: goto label_7c88d8;
        case 0x7c88e4u: goto label_7c88e4;
        case 0x7c88fcu: goto label_7c88fc;
        default: break;
    }

    ctx->pc = 0x7c8860u;

    // 0x7c8860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c8860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c8864: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c8868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c886c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c8870: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c8870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c8874: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c8878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c887c: 0x24508718  addiu       $s0, $v0, -0x78E8
    ctx->pc = 0x7c887cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8880: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c8880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c8884: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c8884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8888: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c8888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c888c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c888cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8890: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c8890u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8894: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7c8894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8898: 0xc1f25ac  jal         func_7C96B0
    ctx->pc = 0x7C8898u;
    SET_GPR_U32(ctx, 31, 0x7C88A0u);
    ctx->pc = 0x7C889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8898u;
    // 0x7c889c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96B0u, 0x7C8898u, 0x7C88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C88A0u;
label_7c88a0:
    // 0x7c88a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C88A0u;
    {
        const bool branch_taken_0x7c88a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C88A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C88A0u;
        // 0x7c88a4: 0x3c140096  lui         $s4, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c88a0) {
            ctx->pc = 0x7C88C8u;
            goto label_7c88c8;
        }
    }
    ctx->pc = 0x7C88A8u;
    // 0x7c88a8: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C88A8u;
    SET_GPR_U32(ctx, 31, 0x7C88B0u);
    ctx->pc = 0x7C88ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C88A8u;
    // 0x7c88ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C88A8u, 0x7C88B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C88B0u;
label_7c88b0:
    // 0x7c88b0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C88B0u;
    {
        const bool branch_taken_0x7c88b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C88B0u;
        // 0x7c88b4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c88b0) {
            ctx->pc = 0x7C88C4u;
            goto label_7c88c4;
        }
    }
    ctx->pc = 0x7C88B8u;
    // 0x7c88b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7c88b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c88bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7C88BCu;
    {
        const bool branch_taken_0x7c88bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C88BCu;
        // 0x7c88c0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c88bc) {
            ctx->pc = 0x7C8918u;
            goto label_7c8918;
        }
    }
    ctx->pc = 0x7C88C4u;
label_7c88c4:
    // 0x7c88c4: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x7c88c4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
label_7c88c8:
    // 0x7c88c8: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7c88c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c88cc: 0x0  nop
    ctx->pc = 0x7c88ccu;
    // NOP
label_7c88d0:
    // 0x7c88d0: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C88D0u;
    SET_GPR_U32(ctx, 31, 0x7C88D8u);
    ctx->pc = 0x7C88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C88D0u;
    // 0x7c88d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C88D0u, 0x7C88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C88D8u;
label_7c88d8:
    // 0x7c88d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c88d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c88dc: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C88DCu;
    SET_GPR_U32(ctx, 31, 0x7C88E4u);
    ctx->pc = 0x7C88E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C88DCu;
    // 0x7c88e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C88DCu, 0x7C88E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C88E4u;
label_7c88e4:
    // 0x7c88e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c88e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c88e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c88e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c88ec: 0x26868750  addiu       $a2, $s4, -0x78B0
    ctx->pc = 0x7c88ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936400));
    // 0x7c88f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c88f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c88f4: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x7C88F4u;
    SET_GPR_U32(ctx, 31, 0x7C88FCu);
    ctx->pc = 0x7C88F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C88F4u;
    // 0x7c88f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x7C88F4u, 0x7C88FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C88FCu;
label_7c88fc:
    // 0x7c88fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c88fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8900: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8900u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8904: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8904u;
    {
        const bool branch_taken_0x7c8904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8904u;
        // 0x7c8908: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8904) {
            ctx->pc = 0x7C8918u;
            goto label_7c8918;
        }
    }
    ctx->pc = 0x7C890Cu;
    // 0x7c890c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c890cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8910: 0x1653ffef  bne         $s2, $s3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C8910u;
    {
        const bool branch_taken_0x7c8910 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x7c8910) {
            ctx->pc = 0x7C88D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c88d0;
        }
    }
    ctx->pc = 0x7C8918u;
label_7c8918:
    // 0x7c8918: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c891c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c891cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8920: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8924: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c8924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8928: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c8928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c892c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c892cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8934: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8934u;
        // 0x7c8938: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C893Cu;
    // 0x7c893c: 0x0  nop
    ctx->pc = 0x7c893cu;
    // NOP
}
