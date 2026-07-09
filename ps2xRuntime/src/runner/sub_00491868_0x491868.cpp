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

// Function: sub_00491868
// Address: 0x491868 - 0x491900
void sub_00491868_0x491868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491868_0x491868");
#endif

    switch (ctx->pc) {
        case 0x49189cu: goto label_49189c;
        case 0x4918a0u: goto label_4918a0;
        case 0x4918a8u: goto label_4918a8;
        case 0x4918c4u: goto label_4918c4;
        case 0x4918d4u: goto label_4918d4;
        default: break;
    }

    ctx->pc = 0x491868u;

    // 0x491868: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x491868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49186c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x49186cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x491870: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x491870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x491874: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x491874u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x491878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x491878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x49187c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x49187cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491880: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x491880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x491884: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x491884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491888: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x491888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49188c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x491890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x491894: 0xc179a88  jal         func_5E6A20
    ctx->pc = 0x491894u;
    SET_GPR_U32(ctx, 31, 0x49189Cu);
    ctx->pc = 0x491898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491894u;
    // 0x491898: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A20u, 0x491894u, 0x49189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49189Cu;
label_49189c:
    // 0x49189c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x49189cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4918a0:
    // 0x4918a0: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x4918A0u;
    SET_GPR_U32(ctx, 31, 0x4918A8u);
    ctx->pc = 0x4918A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4918A0u;
    // 0x4918a4: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x4918A0u, 0x4918A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4918A8u;
label_4918a8:
    // 0x4918a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4918a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4918ac: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x4918acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4918b0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4918b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4918b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4918B4u;
    {
        const bool branch_taken_0x4918b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4918B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4918B4u;
        // 0x4918b8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4918b4) {
            ctx->pc = 0x4918A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4918a0;
        }
    }
    ctx->pc = 0x4918BCu;
    // 0x4918bc: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x4918BCu;
    SET_GPR_U32(ctx, 31, 0x4918C4u);
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x4918BCu, 0x4918C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4918C4u;
label_4918c4:
    // 0x4918c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4918c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4918c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4918c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4918cc: 0xc1245e2  jal         func_491788
    ctx->pc = 0x4918CCu;
    SET_GPR_U32(ctx, 31, 0x4918D4u);
    ctx->pc = 0x4918D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4918CCu;
    // 0x4918d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491788u, 0x4918CCu, 0x4918D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4918D4u;
label_4918d4:
    // 0x4918d4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4918d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4918d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4918d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4918dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4918dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4918e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4918e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4918e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4918e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4918e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4918e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4918ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4918ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4918f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4918F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4918F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4918F0u;
        // 0x4918f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4918F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4918F8u;
    // 0x4918f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x4918f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4918fc: 0x0  nop
    ctx->pc = 0x4918fcu;
    // NOP
}
