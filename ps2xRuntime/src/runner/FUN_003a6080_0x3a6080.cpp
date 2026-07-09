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

// Function: FUN_003a6080
// Address: 0x3a6080 - 0x3a60e4
void FUN_003a6080_0x3a6080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6080_0x3a6080");
#endif

    switch (ctx->pc) {
        case 0x3a60b0u: goto label_3a60b0;
        case 0x3a60bcu: goto label_3a60bc;
        case 0x3a60d0u: goto label_3a60d0;
        default: break;
    }

    ctx->pc = 0x3a6080u;

    // 0x3a6080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6084: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6088: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a608c: 0x2442f4a0  addiu       $v0, $v0, -0xB60
    ctx->pc = 0x3a608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964384));
    // 0x3a6090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6094: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a609c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a609cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a60a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a60a4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a60a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a60a8: 0xc0e98b8  jal         func_3A62E0
    ctx->pc = 0x3A60A8u;
    SET_GPR_U32(ctx, 31, 0x3A60B0u);
    ctx->pc = 0x3A60ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60A8u;
    // 0x3a60ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A62E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A62E0u, 0x3A60A8u, 0x3A60B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60B0u;
label_3a60b0:
    // 0x3a60b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a60b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a60b4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A60B4u;
    SET_GPR_U32(ctx, 31, 0x3A60BCu);
    ctx->pc = 0x3A60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60B4u;
    // 0x3a60b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A60B4u, 0x3A60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60BCu;
label_3a60bc:
    // 0x3a60bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a60bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a60c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A60C0u;
    {
        const bool branch_taken_0x3a60c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A60C0u;
        // 0x3a60c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a60c0) {
            ctx->pc = 0x3A60D0u;
            goto label_3a60d0;
        }
    }
    ctx->pc = 0x3A60C8u;
    // 0x3a60c8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A60C8u;
    SET_GPR_U32(ctx, 31, 0x3A60D0u);
    ctx->pc = 0x3A60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60C8u;
    // 0x3a60cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A60C8u, 0x3A60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60D0u;
label_3a60d0:
    // 0x3a60d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a60d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a60d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a60d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a60d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a60d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a60dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A60DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A60DCu;
        // 0x3a60e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A60DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A60E4u;
}
