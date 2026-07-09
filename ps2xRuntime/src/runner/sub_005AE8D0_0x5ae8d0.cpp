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

// Function: sub_005AE8D0
// Address: 0x5ae8d0 - 0x5ae980
void sub_005AE8D0_0x5ae8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AE8D0_0x5ae8d0");
#endif

    switch (ctx->pc) {
        case 0x5ae8e8u: goto label_5ae8e8;
        default: break;
    }

    ctx->pc = 0x5ae8d0u;

    // 0x5ae8d0: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5AE8D0u;
    {
        const bool branch_taken_0x5ae8d0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x5AE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE8D0u;
        // 0x5ae8d4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae8d0) {
            ctx->pc = 0x5AE928u;
            goto label_5ae928;
        }
    }
    ctx->pc = 0x5AE8D8u;
    // 0x5ae8d8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5ae8d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae8dc: 0x3c0aff00  lui         $t2, 0xFF00
    ctx->pc = 0x5ae8dcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65280 << 16));
    // 0x5ae8e0: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x5ae8e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x5ae8e4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x5ae8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5ae8e8:
    // 0x5ae8e8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x5ae8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5ae8ec: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x5ae8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x5ae8f0: 0xaa1824  and         $v1, $a1, $t2
    ctx->pc = 0x5ae8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 10));
    // 0x5ae8f4: 0xa91024  and         $v0, $a1, $t1
    ctx->pc = 0x5ae8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
    // 0x5ae8f8: 0x30a4ff00  andi        $a0, $a1, 0xFF00
    ctx->pc = 0x5ae8f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x5ae8fc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x5ae8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x5ae900: 0x31e02  srl         $v1, $v1, 24
    ctx->pc = 0x5ae900u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x5ae904: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5ae904u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5ae908: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x5ae908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x5ae90c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5ae90cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5ae910: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x5ae910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x5ae914: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x5ae914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x5ae918: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x5ae918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x5ae91c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5ae91cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x5ae920: 0x14e0fff1  bnez        $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x5AE920u;
    {
        const bool branch_taken_0x5ae920 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE920u;
        // 0x5ae924: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae920) {
            ctx->pc = 0x5AE8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ae8e8;
        }
    }
    ctx->pc = 0x5AE928u;
label_5ae928:
    // 0x5ae928: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE930u;
    // 0x5ae930: 0x851026  xor         $v0, $a0, $a1
    ctx->pc = 0x5ae930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x5ae934: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE934u;
        // 0x5ae938: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE93Cu;
    // 0x5ae93c: 0x0  nop
    ctx->pc = 0x5ae93cu;
    // NOP
    // 0x5ae940: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE940u;
        // 0x5ae944: 0x85102a  slt         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE948u;
    // 0x5ae948: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE948u;
        // 0x5ae94c: 0xa4102a  slt         $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE950u;
    // 0x5ae950: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x5ae950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5ae954: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE954u;
        // 0x5ae958: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE95Cu;
    // 0x5ae95c: 0x0  nop
    ctx->pc = 0x5ae95cu;
    // NOP
    // 0x5ae960: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x5ae960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5ae964: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE964u;
        // 0x5ae968: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE96Cu;
    // 0x5ae96c: 0x0  nop
    ctx->pc = 0x5ae96cu;
    // NOP
    // 0x5ae970: 0x851026  xor         $v0, $a0, $a1
    ctx->pc = 0x5ae970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
    // 0x5ae974: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE974u;
        // 0x5ae978: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE97Cu;
    // 0x5ae97c: 0x0  nop
    ctx->pc = 0x5ae97cu;
    // NOP
}
