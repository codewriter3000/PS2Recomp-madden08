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

// Function: FUN_003a80c8
// Address: 0x3a80c8 - 0x3a812c
void FUN_003a80c8_0x3a80c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a80c8_0x3a80c8");
#endif

    switch (ctx->pc) {
        case 0x3a80f8u: goto label_3a80f8;
        case 0x3a8104u: goto label_3a8104;
        case 0x3a8118u: goto label_3a8118;
        default: break;
    }

    ctx->pc = 0x3a80c8u;

    // 0x3a80c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a80c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a80cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a80d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a80d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a80d4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x3a80d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3a80d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a80dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a80dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a80e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a80e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a80e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a80e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a80e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a80e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a80ec: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a80f0: 0xc0ea0be  jal         func_3A82F8
    ctx->pc = 0x3A80F0u;
    SET_GPR_U32(ctx, 31, 0x3A80F8u);
    ctx->pc = 0x3A80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A80F0u;
    // 0x3a80f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A82F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A82F8u, 0x3A80F0u, 0x3A80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A80F8u;
label_3a80f8:
    // 0x3a80f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a80f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a80fc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A80FCu;
    SET_GPR_U32(ctx, 31, 0x3A8104u);
    ctx->pc = 0x3A8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A80FCu;
    // 0x3a8100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A80FCu, 0x3A8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8104u;
label_3a8104:
    // 0x3a8104: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a8108: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8108u;
    {
        const bool branch_taken_0x3a8108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8108u;
        // 0x3a810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8108) {
            ctx->pc = 0x3A8118u;
            goto label_3a8118;
        }
    }
    ctx->pc = 0x3A8110u;
    // 0x3a8110: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A8110u;
    SET_GPR_U32(ctx, 31, 0x3A8118u);
    ctx->pc = 0x3A8114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8110u;
    // 0x3a8114: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A8110u, 0x3A8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8118u;
label_3a8118:
    // 0x3a8118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a811c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a811cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8124: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8124u;
        // 0x3a8128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A812Cu;
}
