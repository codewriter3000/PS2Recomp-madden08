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

// Function: FUN_0022b550
// Address: 0x22b550 - 0x22b5b8
void FUN_0022b550_0x22b550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b550_0x22b550");
#endif

    switch (ctx->pc) {
        case 0x22b590u: goto label_22b590;
        case 0x22b5a8u: goto label_22b5a8;
        default: break;
    }

    ctx->pc = 0x22b550u;

    // 0x22b550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b554: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x22b554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22b558: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22b55c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22b55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22b560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b564: 0x24420538  addiu       $v0, $v0, 0x538
    ctx->pc = 0x22b564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1336));
    // 0x22b568: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22b568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b56c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22b56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b570: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22b570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22b574: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b578: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x22b578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22b57c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22b57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b580: 0x24a56b60  addiu       $a1, $a1, 0x6B60
    ctx->pc = 0x22b580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27488));
    // 0x22b584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B588u;
    SET_GPR_U32(ctx, 31, 0x22B590u);
    ctx->pc = 0x22B58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B588u;
    // 0x22b58c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B588u, 0x22B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B590u;
label_22b590:
    // 0x22b590: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22b590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b594: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22b594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22b598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b59c: 0x24a5b228  addiu       $a1, $a1, -0x4DD8
    ctx->pc = 0x22b59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947368));
    // 0x22b5a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B5A0u;
    SET_GPR_U32(ctx, 31, 0x22B5A8u);
    ctx->pc = 0x22B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B5A0u;
    // 0x22b5a4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B5A0u, 0x22B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B5A8u;
label_22b5a8:
    // 0x22b5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22b5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b5ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x22B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5B0u;
        // 0x22b5b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B5B8u;
}
