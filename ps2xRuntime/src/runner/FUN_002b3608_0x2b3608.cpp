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

// Function: FUN_002b3608
// Address: 0x2b3608 - 0x2b36a8
void FUN_002b3608_0x2b3608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b3608_0x2b3608");
#endif

    switch (ctx->pc) {
        case 0x2b3634u: goto label_2b3634;
        case 0x2b363cu: goto label_2b363c;
        case 0x2b3650u: goto label_2b3650;
        case 0x2b366cu: goto label_2b366c;
        default: break;
    }

    ctx->pc = 0x2b3608u;

    // 0x2b3608: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b3608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b360c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b3610: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b3610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b3614: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b3614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3618: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b3618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b361c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b361cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3620: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2b3620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3624: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2b3624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2b3628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b3628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b362c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B362Cu;
    SET_GPR_U32(ctx, 31, 0x2B3634u);
    ctx->pc = 0x2B3630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B362Cu;
    // 0x2b3630: 0x3c140017  lui         $s4, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B362Cu, 0x2B3634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3634u;
label_2b3634:
    // 0x2b3634: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B3634u;
    SET_GPR_U32(ctx, 31, 0x2B363Cu);
    ctx->pc = 0x2B3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3634u;
    // 0x2b3638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B3634u, 0x2B363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B363Cu;
label_2b363c:
    // 0x2b363c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b363cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3640: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b3640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b3644: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b3644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3648: 0x245129e0  addiu       $s1, $v0, 0x29E0
    ctx->pc = 0x2b3648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10720));
    // 0x2b364c: 0x0  nop
    ctx->pc = 0x2b364cu;
    // NOP
label_2b3650:
    // 0x2b3650: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2b3650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b3654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3658: 0x26852170  addiu       $a1, $s4, 0x2170
    ctx->pc = 0x2b3658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 8560));
    // 0x2b365c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b365cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3660: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2b3660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3664u;
    SET_GPR_U32(ctx, 31, 0x2B366Cu);
    ctx->pc = 0x2B3668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3664u;
    // 0x2b3668: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3664u, 0x2B366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B366Cu;
label_2b366c:
    // 0x2b366c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2b366cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2b3670: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b3670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3674: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2b3674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b3678: 0x2e440006  sltiu       $a0, $s2, 0x6
    ctx->pc = 0x2b3678u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b367c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2B367Cu;
    {
        const bool branch_taken_0x2b367c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B367Cu;
        // 0x2b3680: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b367c) {
            ctx->pc = 0x2B3650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b3650;
        }
    }
    ctx->pc = 0x2B3684u;
    // 0x2b3684: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2b3684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3688: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b3688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b368c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b368cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3690: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b3690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3694: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3698: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2b3698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b369c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b369cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b36a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B36A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B36A0u;
        // 0x2b36a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B36A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B36A8u;
}
