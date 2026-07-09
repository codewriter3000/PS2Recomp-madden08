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

// Function: FUN_003a6370
// Address: 0x3a6370 - 0x3a63d4
void FUN_003a6370_0x3a6370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6370_0x3a6370");
#endif

    switch (ctx->pc) {
        case 0x3a63a0u: goto label_3a63a0;
        case 0x3a63acu: goto label_3a63ac;
        case 0x3a63c0u: goto label_3a63c0;
        default: break;
    }

    ctx->pc = 0x3a6370u;

    // 0x3a6370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6374: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6378: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a637c: 0x2442f558  addiu       $v0, $v0, -0xAA8
    ctx->pc = 0x3a637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964568));
    // 0x3a6380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6384: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a638c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a638cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6390: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a6394: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a6394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a6398: 0xc0e995a  jal         func_3A6568
    ctx->pc = 0x3A6398u;
    SET_GPR_U32(ctx, 31, 0x3A63A0u);
    ctx->pc = 0x3A639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6398u;
    // 0x3a639c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6568u, 0x3A6398u, 0x3A63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63A0u;
label_3a63a0:
    // 0x3a63a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a63a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a63a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A63A4u;
    SET_GPR_U32(ctx, 31, 0x3A63ACu);
    ctx->pc = 0x3A63A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A63A4u;
    // 0x3a63a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A63A4u, 0x3A63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63ACu;
label_3a63ac:
    // 0x3a63ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a63acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a63b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A63B0u;
    {
        const bool branch_taken_0x3a63b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63B0u;
        // 0x3a63b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a63b0) {
            ctx->pc = 0x3A63C0u;
            goto label_3a63c0;
        }
    }
    ctx->pc = 0x3A63B8u;
    // 0x3a63b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A63B8u;
    SET_GPR_U32(ctx, 31, 0x3A63C0u);
    ctx->pc = 0x3A63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A63B8u;
    // 0x3a63bc: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A63B8u, 0x3A63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63C0u;
label_3a63c0:
    // 0x3a63c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a63c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a63c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a63c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a63c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a63c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a63cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A63CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63CCu;
        // 0x3a63d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A63CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A63D4u;
}
