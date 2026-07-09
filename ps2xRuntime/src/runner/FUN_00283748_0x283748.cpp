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

// Function: FUN_00283748
// Address: 0x283748 - 0x283800
void FUN_00283748_0x283748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283748_0x283748");
#endif

    switch (ctx->pc) {
        case 0x28377cu: goto label_28377c;
        case 0x2837c0u: goto label_2837c0;
        case 0x2837d0u: goto label_2837d0;
        case 0x2837e0u: goto label_2837e0;
        default: break;
    }

    ctx->pc = 0x283748u;

    // 0x283748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28374c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x283750: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x283750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x283754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x283758: 0x2602fff9  addiu       $v0, $s0, -0x7
    ctx->pc = 0x283758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
    // 0x28375c: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x28375cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x283760: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x283760u;
    {
        const bool branch_taken_0x283760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283760u;
        // 0x283764: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283760) {
            ctx->pc = 0x283784u;
            goto label_283784;
        }
    }
    ctx->pc = 0x283768u;
    // 0x283768: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x283768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28376c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28376Cu;
    {
        const bool branch_taken_0x28376c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x283770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28376Cu;
        // 0x283770: 0xaf90f5a4  sw          $s0, -0xA5C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28376c) {
            ctx->pc = 0x28377Cu;
            goto label_28377c;
        }
    }
    ctx->pc = 0x283774u;
    // 0x283774: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x283774u;
    SET_GPR_U32(ctx, 31, 0x28377Cu);
    ctx->pc = 0x283778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283774u;
    // 0x283778: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x283774u, 0x28377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28377Cu;
label_28377c:
    // 0x28377c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28377Cu;
    {
        const bool branch_taken_0x28377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28377Cu;
        // 0x283780: 0xa380f5a8  sb          $zero, -0xA58($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294964648), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28377c) {
            ctx->pc = 0x2837ECu;
            goto label_2837ec;
        }
    }
    ctx->pc = 0x283784u;
label_283784:
    // 0x283784: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x283784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x283788: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x283788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x28378c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28378Cu;
    {
        const bool branch_taken_0x28378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28378Cu;
        // 0x283790: 0x8f83f5a0  lw          $v1, -0xA60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28378c) {
            ctx->pc = 0x2837ECu;
            goto label_2837ec;
        }
    }
    ctx->pc = 0x283794u;
    // 0x283794: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x283794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x283798: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x283798u;
    {
        const bool branch_taken_0x283798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283798u;
        // 0x28379c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283798) {
            ctx->pc = 0x2837E0u;
            goto label_2837e0;
        }
    }
    ctx->pc = 0x2837A0u;
    // 0x2837a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2837a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2837a4: 0x24423ec0  addiu       $v0, $v0, 0x3EC0
    ctx->pc = 0x2837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16064));
    // 0x2837a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2837a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2837ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2837acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2837b0: 0x800008  jr          $a0
    ctx->pc = 0x2837B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2837B8u: goto label_2837b8;
            case 0x2837C8u: goto label_2837c8;
            case 0x2837D8u: goto label_2837d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2837B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2837B8u;
label_2837b8:
    // 0x2837b8: 0xc079e4c  jal         func_1E7930
    ctx->pc = 0x2837B8u;
    SET_GPR_U32(ctx, 31, 0x2837C0u);
    ctx->pc = 0x2837BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837B8u;
    // 0x2837bc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7930u, 0x2837B8u, 0x2837C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837C0u;
label_2837c0:
    // 0x2837c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2837C0u;
    {
        const bool branch_taken_0x2837c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2837C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837C0u;
        // 0x2837c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2837c0) {
            ctx->pc = 0x2837E4u;
            goto label_2837e4;
        }
    }
    ctx->pc = 0x2837C8u;
label_2837c8:
    // 0x2837c8: 0xc078b62  jal         func_1E2D88
    ctx->pc = 0x2837C8u;
    SET_GPR_U32(ctx, 31, 0x2837D0u);
    ctx->pc = 0x2837CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837C8u;
    // 0x2837cc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2D88u, 0x2837C8u, 0x2837D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837D0u;
label_2837d0:
    // 0x2837d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2837D0u;
    {
        const bool branch_taken_0x2837d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2837D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837D0u;
        // 0x2837d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2837d0) {
            ctx->pc = 0x2837E4u;
            goto label_2837e4;
        }
    }
    ctx->pc = 0x2837D8u;
label_2837d8:
    // 0x2837d8: 0xc071ffc  jal         func_1C7FF0
    ctx->pc = 0x2837D8u;
    SET_GPR_U32(ctx, 31, 0x2837E0u);
    ctx->pc = 0x2837DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2837D8u;
    // 0x2837dc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7FF0u, 0x2837D8u, 0x2837E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2837E0u;
label_2837e0:
    // 0x2837e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2837e4:
    // 0x2837e4: 0xaf90f5a4  sw          $s0, -0xA5C($gp)
    ctx->pc = 0x2837e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964644), GPR_U32(ctx, 16));
    // 0x2837e8: 0xa382f5a8  sb          $v0, -0xA58($gp)
    ctx->pc = 0x2837e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964648), (uint8_t)GPR_U32(ctx, 2));
label_2837ec:
    // 0x2837ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2837ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2837f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2837f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2837f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2837f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2837f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2837F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2837FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2837F8u;
        // 0x2837fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2837F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283800u;
}
