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

// Function: FUN_003a97a0
// Address: 0x3a97a0 - 0x3a9804
void FUN_003a97a0_0x3a97a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a97a0_0x3a97a0");
#endif

    switch (ctx->pc) {
        case 0x3a97d0u: goto label_3a97d0;
        case 0x3a97dcu: goto label_3a97dc;
        case 0x3a97f0u: goto label_3a97f0;
        default: break;
    }

    ctx->pc = 0x3a97a0u;

    // 0x3a97a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a97a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a97a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a97a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a97a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a97a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a97ac: 0x244206f8  addiu       $v0, $v0, 0x6F8
    ctx->pc = 0x3a97acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
    // 0x3a97b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a97b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a97b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a97b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a97b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a97bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a97bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a97c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a97c4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a97c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a97c8: 0xc0ea6ac  jal         func_3A9AB0
    ctx->pc = 0x3A97C8u;
    SET_GPR_U32(ctx, 31, 0x3A97D0u);
    ctx->pc = 0x3A97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97C8u;
    // 0x3a97cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9AB0u, 0x3A97C8u, 0x3A97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97D0u;
label_3a97d0:
    // 0x3a97d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a97d4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A97D4u;
    SET_GPR_U32(ctx, 31, 0x3A97DCu);
    ctx->pc = 0x3A97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97D4u;
    // 0x3a97d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A97D4u, 0x3A97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97DCu;
label_3a97dc:
    // 0x3a97dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a97dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a97e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A97E0u;
    {
        const bool branch_taken_0x3a97e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A97E0u;
        // 0x3a97e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a97e0) {
            ctx->pc = 0x3A97F0u;
            goto label_3a97f0;
        }
    }
    ctx->pc = 0x3A97E8u;
    // 0x3a97e8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A97E8u;
    SET_GPR_U32(ctx, 31, 0x3A97F0u);
    ctx->pc = 0x3A97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A97E8u;
    // 0x3a97ec: 0x24050094  addiu       $a1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A97E8u, 0x3A97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A97F0u;
label_3a97f0:
    // 0x3a97f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a97f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a97f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a97f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a97f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a97f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a97fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A97FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A97FCu;
        // 0x3a9800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A97FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9804u;
}
