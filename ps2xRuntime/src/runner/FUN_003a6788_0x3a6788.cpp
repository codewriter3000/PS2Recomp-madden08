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

// Function: FUN_003a6788
// Address: 0x3a6788 - 0x3a67ec
void FUN_003a6788_0x3a6788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6788_0x3a6788");
#endif

    switch (ctx->pc) {
        case 0x3a67b8u: goto label_3a67b8;
        case 0x3a67c4u: goto label_3a67c4;
        case 0x3a67d8u: goto label_3a67d8;
        default: break;
    }

    ctx->pc = 0x3a6788u;

    // 0x3a6788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a678c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a678cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6794: 0x2442f6c8  addiu       $v0, $v0, -0x938
    ctx->pc = 0x3a6794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964936));
    // 0x3a6798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a679c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a679cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a67a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a67a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a67a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a67a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a67ac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a67acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a67b0: 0xc0e9a06  jal         func_3A6818
    ctx->pc = 0x3A67B0u;
    SET_GPR_U32(ctx, 31, 0x3A67B8u);
    ctx->pc = 0x3A67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67B0u;
    // 0x3a67b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6818u, 0x3A67B0u, 0x3A67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67B8u;
label_3a67b8:
    // 0x3a67b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a67b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67bc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A67BCu;
    SET_GPR_U32(ctx, 31, 0x3A67C4u);
    ctx->pc = 0x3A67C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67BCu;
    // 0x3a67c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A67BCu, 0x3A67C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67C4u;
label_3a67c4:
    // 0x3a67c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a67c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a67c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A67C8u;
    {
        const bool branch_taken_0x3a67c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A67C8u;
        // 0x3a67cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a67c8) {
            ctx->pc = 0x3A67D8u;
            goto label_3a67d8;
        }
    }
    ctx->pc = 0x3A67D0u;
    // 0x3a67d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A67D0u;
    SET_GPR_U32(ctx, 31, 0x3A67D8u);
    ctx->pc = 0x3A67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67D0u;
    // 0x3a67d4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A67D0u, 0x3A67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67D8u;
label_3a67d8:
    // 0x3a67d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a67d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a67dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a67dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a67e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a67e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a67e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A67E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A67E4u;
        // 0x3a67e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A67E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A67ECu;
}
