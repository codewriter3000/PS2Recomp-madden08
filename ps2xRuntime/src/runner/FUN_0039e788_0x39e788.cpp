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

// Function: FUN_0039e788
// Address: 0x39e788 - 0x39e7fc
void FUN_0039e788_0x39e788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e788_0x39e788");
#endif

    switch (ctx->pc) {
        case 0x39e788u: goto label_39e788;
        case 0x39e78cu: goto label_39e78c;
        case 0x39e790u: goto label_39e790;
        case 0x39e794u: goto label_39e794;
        case 0x39e798u: goto label_39e798;
        case 0x39e79cu: goto label_39e79c;
        case 0x39e7a0u: goto label_39e7a0;
        case 0x39e7a4u: goto label_39e7a4;
        case 0x39e7a8u: goto label_39e7a8;
        case 0x39e7acu: goto label_39e7ac;
        case 0x39e7b0u: goto label_39e7b0;
        case 0x39e7b4u: goto label_39e7b4;
        case 0x39e7b8u: goto label_39e7b8;
        case 0x39e7bcu: goto label_39e7bc;
        case 0x39e7c0u: goto label_39e7c0;
        case 0x39e7c4u: goto label_39e7c4;
        case 0x39e7c8u: goto label_39e7c8;
        case 0x39e7ccu: goto label_39e7cc;
        case 0x39e7d0u: goto label_39e7d0;
        case 0x39e7d4u: goto label_39e7d4;
        case 0x39e7d8u: goto label_39e7d8;
        case 0x39e7dcu: goto label_39e7dc;
        case 0x39e7e0u: goto label_39e7e0;
        case 0x39e7e4u: goto label_39e7e4;
        case 0x39e7e8u: goto label_39e7e8;
        case 0x39e7ecu: goto label_39e7ec;
        case 0x39e7f0u: goto label_39e7f0;
        case 0x39e7f4u: goto label_39e7f4;
        case 0x39e7f8u: goto label_39e7f8;
        default: break;
    }

    ctx->pc = 0x39e788u;

label_39e788:
    // 0x39e788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e78c:
    // 0x39e78c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e790:
    // 0x39e790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e794:
    // 0x39e794: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39e798:
    if (ctx->pc == 0x39E798u) {
        ctx->pc = 0x39E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E794u;
        // 0x39e798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E79Cu;
        goto label_39e79c;
    }
    ctx->pc = 0x39E794u;
    {
        const bool branch_taken_0x39e794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E794u;
        // 0x39e798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e794) {
            ctx->pc = 0x39E7E4u;
            goto label_39e7e4;
        }
    }
    ctx->pc = 0x39E79Cu;
label_39e79c:
    // 0x39e79c: 0xc0e94b8  jal         func_3A52E0
label_39e7a0:
    if (ctx->pc == 0x39E7A0u) {
        ctx->pc = 0x39E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E79Cu;
        // 0x39e7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7A4u;
        goto label_39e7a4;
    }
    ctx->pc = 0x39E79Cu;
    SET_GPR_U32(ctx, 31, 0x39E7A4u);
    ctx->pc = 0x39E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E79Cu;
    // 0x39e7a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E79Cu, 0x39E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7A4u;
label_39e7a4:
    // 0x39e7a4: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e7a8:
    // 0x39e7a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e7ac:
    // 0x39e7ac: 0xc0e25bc  jal         func_3896F0
label_39e7b0:
    if (ctx->pc == 0x39E7B0u) {
        ctx->pc = 0x39E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7ACu;
        // 0x39e7b0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7B4u;
        goto label_39e7b4;
    }
    ctx->pc = 0x39E7ACu;
    SET_GPR_U32(ctx, 31, 0x39E7B4u);
    ctx->pc = 0x39E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7ACu;
    // 0x39e7b0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x39E7ACu, 0x39E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7B4u;
label_39e7b4:
    // 0x39e7b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e7b8:
    // 0x39e7b8: 0xc116efa  jal         func_45BBE8
label_39e7bc:
    if (ctx->pc == 0x39E7BCu) {
        ctx->pc = 0x39E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7B8u;
        // 0x39e7bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7C0u;
        goto label_39e7c0;
    }
    ctx->pc = 0x39E7B8u;
    SET_GPR_U32(ctx, 31, 0x39E7C0u);
    ctx->pc = 0x39E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7B8u;
    // 0x39e7bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39E7B8u, 0x39E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7C0u;
label_39e7c0:
    // 0x39e7c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e7c4:
    // 0x39e7c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39e7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39e7c8:
    // 0x39e7c8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x39e7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39e7cc:
    // 0x39e7cc: 0xa0f809  jalr        $a1
label_39e7d0:
    if (ctx->pc == 0x39E7D0u) {
        ctx->pc = 0x39E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7CCu;
        // 0x39e7d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7D4u;
        goto label_39e7d4;
    }
    ctx->pc = 0x39E7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E7D4u);
        ctx->pc = 0x39E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7CCu;
        // 0x39e7d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E7CCu, 0x39E7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E7D4u;
label_39e7d4:
    // 0x39e7d4: 0xc0e9516  jal         func_3A5458
label_39e7d8:
    if (ctx->pc == 0x39E7D8u) {
        ctx->pc = 0x39E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7D4u;
        // 0x39e7d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7DCu;
        goto label_39e7dc;
    }
    ctx->pc = 0x39E7D4u;
    SET_GPR_U32(ctx, 31, 0x39E7DCu);
    ctx->pc = 0x39E7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E7D4u;
    // 0x39e7d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E7D4u, 0x39E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7DCu;
label_39e7dc:
    // 0x39e7dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e7e0:
    if (ctx->pc == 0x39E7E0u) {
        ctx->pc = 0x39E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7DCu;
        // 0x39e7e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7E4u;
        goto label_39e7e4;
    }
    ctx->pc = 0x39E7DCu;
    {
        const bool branch_taken_0x39e7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7DCu;
        // 0x39e7e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e7dc) {
            ctx->pc = 0x39E7F0u;
            goto label_39e7f0;
        }
    }
    ctx->pc = 0x39E7E4u;
label_39e7e4:
    // 0x39e7e4: 0xc0e94f0  jal         func_3A53C0
label_39e7e8:
    if (ctx->pc == 0x39E7E8u) {
        ctx->pc = 0x39E7ECu;
        goto label_39e7ec;
    }
    ctx->pc = 0x39E7E4u;
    SET_GPR_U32(ctx, 31, 0x39E7ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E7E4u, 0x39E7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E7ECu;
label_39e7ec:
    // 0x39e7ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e7f0:
    // 0x39e7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e7f4:
    // 0x39e7f4: 0x3e00008  jr          $ra
label_39e7f8:
    if (ctx->pc == 0x39E7F8u) {
        ctx->pc = 0x39E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7F4u;
        // 0x39e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E7FCu;
        goto label_fallthrough_0x39e7f4;
    }
    ctx->pc = 0x39E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E7F4u;
        // 0x39e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e7f4:
    ctx->pc = 0x39E7FCu;
}
