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

// Function: sub_003EA5C0
// Address: 0x3ea5c0 - 0x3ea630
void sub_003EA5C0_0x3ea5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA5C0_0x3ea5c0");
#endif

    switch (ctx->pc) {
        case 0x3ea5e0u: goto label_3ea5e0;
        case 0x3ea5f0u: goto label_3ea5f0;
        case 0x3ea5f8u: goto label_3ea5f8;
        default: break;
    }

    ctx->pc = 0x3ea5c0u;

    // 0x3ea5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ea5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ea5c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3ea5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3ea5c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ea5c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea5cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ea5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ea5d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ea5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ea5d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea5d8: 0xc0fa7d8  jal         func_3E9F60
    ctx->pc = 0x3EA5D8u;
    SET_GPR_U32(ctx, 31, 0x3EA5E0u);
    ctx->pc = 0x3EA5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA5D8u;
    // 0x3ea5dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x3EA5D8u, 0x3EA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA5E0u;
label_3ea5e0:
    // 0x3ea5e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ea5e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea5e4: 0x5a20000b  blezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x3EA5E4u;
    {
        const bool branch_taken_0x3ea5e4 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x3ea5e4) {
            ctx->pc = 0x3EA5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA5E4u;
            // 0x3ea5e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA614u;
            goto label_3ea614;
        }
    }
    ctx->pc = 0x3EA5ECu;
    // 0x3ea5ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ea5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ea5f0:
    // 0x3ea5f0: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3EA5F0u;
    SET_GPR_U32(ctx, 31, 0x3EA5F8u);
    ctx->pc = 0x3EA5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA5F0u;
    // 0x3ea5f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3EA5F0u, 0x3EA5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA5F8u;
label_3ea5f8:
    // 0x3ea5f8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EA5F8u;
    {
        const bool branch_taken_0x3ea5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ea5f8) {
            ctx->pc = 0x3EA5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA5F8u;
            // 0x3ea5fc: 0xa4400006  sh          $zero, 0x6($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA600u;
            goto label_3ea600;
        }
    }
    ctx->pc = 0x3EA600u;
label_3ea600:
    // 0x3ea600: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3ea600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3ea604: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x3ea604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3ea608: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3EA608u;
    {
        const bool branch_taken_0x3ea608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA608u;
        // 0x3ea60c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea608) {
            ctx->pc = 0x3EA5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ea5f0;
        }
    }
    ctx->pc = 0x3EA610u;
    // 0x3ea610: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ea610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ea614:
    // 0x3ea614: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ea614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea618: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ea618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea61c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3ea61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea624: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA624u;
        // 0x3ea628: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA62Cu;
    // 0x3ea62c: 0x0  nop
    ctx->pc = 0x3ea62cu;
    // NOP
}
