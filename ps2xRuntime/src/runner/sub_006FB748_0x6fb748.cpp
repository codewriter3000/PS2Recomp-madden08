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

// Function: sub_006FB748
// Address: 0x6fb748 - 0x6fb7d0
void sub_006FB748_0x6fb748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FB748_0x6fb748");
#endif

    switch (ctx->pc) {
        case 0x6fb798u: goto label_6fb798;
        case 0x6fb7a8u: goto label_6fb7a8;
        default: break;
    }

    ctx->pc = 0x6fb748u;

    // 0x6fb748: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fb748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fb74c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fb74cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fb750: 0x9444dda0  lhu         $a0, -0x2260($v0)
    ctx->pc = 0x6fb750u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DDA0u));
    // 0x6fb754: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x6fb754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fb758: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fb758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fb75c: 0x2442dda0  addiu       $v0, $v0, -0x2260
    ctx->pc = 0x6fb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958496));
    // 0x6fb760: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fb760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fb764: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fb764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fb768: 0x10850012  beq         $a0, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FB768u;
    {
        const bool branch_taken_0x6fb768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x6FB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB768u;
        // 0x6fb76c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb768) {
            ctx->pc = 0x6FB7B4u;
            goto label_6fb7b4;
        }
    }
    ctx->pc = 0x6FB770u;
    // 0x6fb770: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x6fb770u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6fb774: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x6FB774u;
    {
        const bool branch_taken_0x6fb774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x6FB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB774u;
        // 0x6fb778: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb774) {
            ctx->pc = 0x6FB7B4u;
            goto label_6fb7b4;
        }
    }
    ctx->pc = 0x6FB77Cu;
    // 0x6fb77c: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x6fb77cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x6fb780: 0x244281d0  addiu       $v0, $v0, -0x7E30
    ctx->pc = 0x6fb780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934992));
    // 0x6fb784: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x6fb784u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x6fb788: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x6fb788u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6fb78c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6fb78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb790: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6fb790u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb794: 0x0  nop
    ctx->pc = 0x6fb794u;
    // NOP
label_6fb798:
    // 0x6fb798: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x6fb798u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fb79c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fb79cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6fb7a0: 0xc1bedf4  jal         func_6FB7D0
    ctx->pc = 0x6FB7A0u;
    SET_GPR_U32(ctx, 31, 0x6FB7A8u);
    ctx->pc = 0x6FB7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB7A0u;
    // 0x6fb7a4: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB7D0u, 0x6FB7A0u, 0x6FB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB7A8u;
label_6fb7a8:
    // 0x6fb7a8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6fb7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6fb7ac: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FB7ACu;
    {
        const bool branch_taken_0x6fb7ac = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6FB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB7ACu;
        // 0x6fb7b0: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb7ac) {
            ctx->pc = 0x6FB798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb798;
        }
    }
    ctx->pc = 0x6FB7B4u;
label_6fb7b4:
    // 0x6fb7b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fb7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb7b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fb7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb7bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fb7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb7c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fb7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB7C4u;
        // 0x6fb7c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB7CCu;
    // 0x6fb7cc: 0x0  nop
    ctx->pc = 0x6fb7ccu;
    // NOP
}
