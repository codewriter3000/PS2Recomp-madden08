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

// Function: FUN_006a5358
// Address: 0x6a5358 - 0x6a53e0
void FUN_006a5358_0x6a5358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5358_0x6a5358");
#endif

    switch (ctx->pc) {
        case 0x6a5388u: goto label_6a5388;
        case 0x6a5398u: goto label_6a5398;
        case 0x6a53b4u: goto label_6a53b4;
        case 0x6a53bcu: goto label_6a53bc;
        case 0x6a53c4u: goto label_6a53c4;
        default: break;
    }

    ctx->pc = 0x6a5358u;

    // 0x6a5358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a5358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a535c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a535cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a5360: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a5360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a5364: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6a5364u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6a5368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a536c: 0x2650bc30  addiu       $s0, $s2, -0x43D0
    ctx->pc = 0x6a536cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949936));
    // 0x6a5370: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a5370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a5374: 0x8e42bc30  lw          $v0, -0x43D0($s2)
    ctx->pc = 0x6a5374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BC30u));
    // 0x6a5378: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A5378u;
    {
        const bool branch_taken_0x6a5378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5378u;
        // 0x6a537c: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5378) {
            ctx->pc = 0x6A5388u;
            goto label_6a5388;
        }
    }
    ctx->pc = 0x6A5380u;
    // 0x6a5380: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A5380u;
    SET_GPR_U32(ctx, 31, 0x6A5388u);
    ctx->pc = 0x6A5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5380u;
    // 0x6a5384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A5380u, 0x6A5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5388u;
label_6a5388:
    // 0x6a5388: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x6a5388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x6a538c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a538cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5390: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6A5390u;
    SET_GPR_U32(ctx, 31, 0x6A5398u);
    ctx->pc = 0x6A5394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5390u;
    // 0x6a5394: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6A5390u, 0x6A5398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5398u;
label_6a5398:
    // 0x6a5398: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a5398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a539c: 0xae40bc30  sw          $zero, -0x43D0($s2)
    ctx->pc = 0x6a539cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949936), GPR_U32(ctx, 0));
    // 0x6a53a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a53a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a53a4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6a53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6a53a8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6a53a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6a53ac: 0xc1a9794  jal         func_6A5E50
    ctx->pc = 0x6A53ACu;
    SET_GPR_U32(ctx, 31, 0x6A53B4u);
    ctx->pc = 0x6A53B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A53ACu;
    // 0x6a53b0: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E50u, 0x6A53ACu, 0x6A53B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A53B4u;
label_6a53b4:
    // 0x6a53b4: 0xc1a76a6  jal         func_69DA98
    ctx->pc = 0x6A53B4u;
    SET_GPR_U32(ctx, 31, 0x6A53BCu);
    ctx->pc = 0x6A53B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A53B4u;
    // 0x6a53b8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DA98u, 0x6A53B4u, 0x6A53BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A53BCu;
label_6a53bc:
    // 0x6a53bc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6A53BCu;
    SET_GPR_U32(ctx, 31, 0x6A53C4u);
    ctx->pc = 0x6A53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A53BCu;
    // 0x6a53c0: 0x8f84b3e8  lw          $a0, -0x4C18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6A53BCu, 0x6A53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A53C4u;
label_6a53c4:
    // 0x6a53c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a53c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a53c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a53c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a53cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a53ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a53d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a53d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a53d4: 0xaf80b3e8  sw          $zero, -0x4C18($gp)
    ctx->pc = 0x6a53d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947816), GPR_U32(ctx, 0));
    // 0x6a53d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A53D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A53D8u;
        // 0x6a53dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A53D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A53E0u;
}
