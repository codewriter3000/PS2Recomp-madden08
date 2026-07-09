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

// Function: FUN_004938b0
// Address: 0x4938b0 - 0x493930
void FUN_004938b0_0x4938b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004938b0_0x4938b0");
#endif

    switch (ctx->pc) {
        case 0x4938f4u: goto label_4938f4;
        default: break;
    }

    ctx->pc = 0x4938b0u;

    // 0x4938b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4938b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4938b4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x4938b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4938b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4938bc: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x4938bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4938c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4938c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4938c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4938c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938cc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x4938ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938d0: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x4938d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938d4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4938d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4938d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4938d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4938dc: 0x24a5db98  addiu       $a1, $a1, -0x2468
    ctx->pc = 0x4938dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957976));
    // 0x4938e0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4938e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4938e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4938e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4938ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4938ECu;
    SET_GPR_U32(ctx, 31, 0x4938F4u);
    ctx->pc = 0x4938F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4938ECu;
    // 0x4938f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4938ECu, 0x4938F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4938F4u;
label_4938f4:
    // 0x4938f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4938f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4938f8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4938f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4938fc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4938FCu;
    {
        const bool branch_taken_0x4938fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4938fc) {
            ctx->pc = 0x493900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4938FCu;
            // 0x493900: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x493914u;
            goto label_493914;
        }
    }
    ctx->pc = 0x493904u;
    // 0x493904: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x493904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x493908: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x493908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49390c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x49390cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x493910: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x493910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_493914:
    // 0x493914: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x493914u;
    {
        const bool branch_taken_0x493914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x493914) {
            ctx->pc = 0x493918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493914u;
            // 0x493918: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49391Cu;
            goto label_49391c;
        }
    }
    ctx->pc = 0x49391Cu;
label_49391c:
    // 0x49391c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49391cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x493920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x493924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493928: 0x3e00008  jr          $ra
    ctx->pc = 0x493928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493928u;
        // 0x49392c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493930u;
}
