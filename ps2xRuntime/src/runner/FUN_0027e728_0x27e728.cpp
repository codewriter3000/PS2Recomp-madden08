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

// Function: FUN_0027e728
// Address: 0x27e728 - 0x27e7e8
void FUN_0027e728_0x27e728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e728_0x27e728");
#endif

    switch (ctx->pc) {
        case 0x27e7bcu: goto label_27e7bc;
        case 0x27e7d8u: goto label_27e7d8;
        default: break;
    }

    ctx->pc = 0x27e728u;

    // 0x27e728: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27e72c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e730: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27e730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27e734: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x27e734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27e738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27e73c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x27E73Cu;
    {
        const bool branch_taken_0x27e73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E73Cu;
        // 0x27e740: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e73c) {
            ctx->pc = 0x27E7D8u;
            goto label_27e7d8;
        }
    }
    ctx->pc = 0x27E744u;
    // 0x27e744: 0x8f82f3e8  lw          $v0, -0xC18($gp)
    ctx->pc = 0x27e744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
    // 0x27e748: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27E748u;
    {
        const bool branch_taken_0x27e748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E748u;
        // 0x27e74c: 0x2c820012  sltiu       $v0, $a0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e748) {
            ctx->pc = 0x27E7D8u;
            goto label_27e7d8;
        }
    }
    ctx->pc = 0x27E750u;
    // 0x27e750: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27E750u;
    {
        const bool branch_taken_0x27e750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E750u;
        // 0x27e754: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e750) {
            ctx->pc = 0x27E7D8u;
            goto label_27e7d8;
        }
    }
    ctx->pc = 0x27E758u;
    // 0x27e758: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27e758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27e75c: 0x24422470  addiu       $v0, $v0, 0x2470
    ctx->pc = 0x27e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9328));
    // 0x27e760: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27e764: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27e764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27e768: 0x800008  jr          $a0
    ctx->pc = 0x27E768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27E770u: goto label_27e770;
            case 0x27E780u: goto label_27e780;
            case 0x27E790u: goto label_27e790;
            case 0x27E798u: goto label_27e798;
            case 0x27E7A8u: goto label_27e7a8;
            case 0x27E7C4u: goto label_27e7c4;
            case 0x27E7D8u: goto label_27e7d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E768u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27E770u;
label_27e770:
    // 0x27e770: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e778: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27E778u;
    {
        const bool branch_taken_0x27e778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E778u;
        // 0x27e77c: 0x24a52350  addiu       $a1, $a1, 0x2350 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e778) {
            ctx->pc = 0x27E7B4u;
            goto label_27e7b4;
        }
    }
    ctx->pc = 0x27E780u;
label_27e780:
    // 0x27e780: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e788: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27E788u;
    {
        const bool branch_taken_0x27e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E788u;
        // 0x27e78c: 0x24a52388  addiu       $a1, $a1, 0x2388 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e788) {
            ctx->pc = 0x27E7B4u;
            goto label_27e7b4;
        }
    }
    ctx->pc = 0x27E790u;
label_27e790:
    // 0x27e790: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x27E790u;
    {
        const bool branch_taken_0x27e790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E790u;
        // 0x27e794: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e790) {
            ctx->pc = 0x27E7D8u;
            goto label_27e7d8;
        }
    }
    ctx->pc = 0x27E798u;
label_27e798:
    // 0x27e798: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e7a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27E7A0u;
    {
        const bool branch_taken_0x27e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E7A0u;
        // 0x27e7a4: 0x24a523c0  addiu       $a1, $a1, 0x23C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e7a0) {
            ctx->pc = 0x27E7B4u;
            goto label_27e7b4;
        }
    }
    ctx->pc = 0x27E7A8u;
label_27e7a8:
    // 0x27e7a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e7ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e7b0: 0x24a523f8  addiu       $a1, $a1, 0x23F8
    ctx->pc = 0x27e7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9208));
label_27e7b4:
    // 0x27e7b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E7B4u;
    SET_GPR_U32(ctx, 31, 0x27E7BCu);
    ctx->pc = 0x27E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E7B4u;
    // 0x27e7b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E7B4u, 0x27E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E7BCu;
label_27e7bc:
    // 0x27e7bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27E7BCu;
    {
        const bool branch_taken_0x27e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E7BCu;
        // 0x27e7c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e7bc) {
            ctx->pc = 0x27E7DCu;
            goto label_27e7dc;
        }
    }
    ctx->pc = 0x27E7C4u;
label_27e7c4:
    // 0x27e7c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e7c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e7cc: 0x24a52430  addiu       $a1, $a1, 0x2430
    ctx->pc = 0x27e7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9264));
    // 0x27e7d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E7D0u;
    SET_GPR_U32(ctx, 31, 0x27E7D8u);
    ctx->pc = 0x27E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E7D0u;
    // 0x27e7d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E7D0u, 0x27E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E7D8u;
label_27e7d8:
    // 0x27e7d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27e7dc:
    // 0x27e7dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x27E7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E7E0u;
        // 0x27e7e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E7E8u;
}
