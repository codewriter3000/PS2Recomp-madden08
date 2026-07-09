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

// Function: sub_007D44F8
// Address: 0x7d44f8 - 0x7d45a8
void sub_007D44F8_0x7d44f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D44F8_0x7d44f8");
#endif

    ctx->pc = 0x7d44f8u;

    // 0x7d44f8: 0x3c023248  lui         $v0, 0x3248
    ctx->pc = 0x7d44f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12872 << 16));
    // 0x7d44fc: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d44fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d4500: 0x50820024  beql        $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7D4500u;
    {
        const bool branch_taken_0x7d4500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d4500) {
            ctx->pc = 0x7D4504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4500u;
            // 0x7d4504: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4594u;
            goto label_7d4594;
        }
    }
    ctx->pc = 0x7D4508u;
    // 0x7d4508: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x7d4508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7d450c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D450Cu;
    {
        const bool branch_taken_0x7d450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D450Cu;
        // 0x7d4510: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d450c) {
            ctx->pc = 0x7D453Cu;
            goto label_7d453c;
        }
    }
    ctx->pc = 0x7D4514u;
    // 0x7d4514: 0x3c023148  lui         $v0, 0x3148
    ctx->pc = 0x7d4514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12616 << 16));
    // 0x7d4518: 0x34425348  ori         $v0, $v0, 0x5348
    ctx->pc = 0x7d4518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21320);
    // 0x7d451c: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7D451Cu;
    {
        const bool branch_taken_0x7d451c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D451Cu;
        // 0x7d4520: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d451c) {
            ctx->pc = 0x7D458Cu;
            goto label_7d458c;
        }
    }
    ctx->pc = 0x7D4524u;
    // 0x7d4524: 0x3c023152  lui         $v0, 0x3152
    ctx->pc = 0x7d4524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12626 << 16));
    // 0x7d4528: 0x34424944  ori         $v0, $v0, 0x4944
    ctx->pc = 0x7d4528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18756);
    // 0x7d452c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7D452Cu;
    {
        const bool branch_taken_0x7d452c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D452Cu;
        // 0x7d4530: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d452c) {
            ctx->pc = 0x7D4584u;
            goto label_7d4584;
        }
    }
    ctx->pc = 0x7D4534u;
    // 0x7d4534: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7D4534u;
    {
        const bool branch_taken_0x7d4534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4534) {
            ctx->pc = 0x7D459Cu;
            goto label_7d459c;
        }
    }
    ctx->pc = 0x7D453Cu;
label_7d453c:
    // 0x7d453c: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x7d453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x7d4540: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7D4540u;
    {
        const bool branch_taken_0x7d4540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4540u;
        // 0x7d4544: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4540) {
            ctx->pc = 0x7D457Cu;
            goto label_7d457c;
        }
    }
    ctx->pc = 0x7D4548u;
    // 0x7d4548: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D4548u;
    {
        const bool branch_taken_0x7d4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4548u;
        // 0x7d454c: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4548) {
            ctx->pc = 0x7D4568u;
            goto label_7d4568;
        }
    }
    ctx->pc = 0x7D4550u;
    // 0x7d4550: 0x3c02434d  lui         $v0, 0x434D
    ctx->pc = 0x7d4550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17229 << 16));
    // 0x7d4554: 0x34425058  ori         $v0, $v0, 0x5058
    ctx->pc = 0x7d4554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20568);
    // 0x7d4558: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D4558u;
    {
        const bool branch_taken_0x7d4558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4558u;
        // 0x7d455c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4558) {
            ctx->pc = 0x7D4584u;
            goto label_7d4584;
        }
    }
    ctx->pc = 0x7D4560u;
    // 0x7d4560: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7D4560u;
    {
        const bool branch_taken_0x7d4560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4560) {
            ctx->pc = 0x7D459Cu;
            goto label_7d459c;
        }
    }
    ctx->pc = 0x7D4568u;
label_7d4568:
    // 0x7d4568: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x7d4568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x7d456c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D456Cu;
    {
        const bool branch_taken_0x7d456c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D456Cu;
        // 0x7d4570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d456c) {
            ctx->pc = 0x7D4584u;
            goto label_7d4584;
        }
    }
    ctx->pc = 0x7D4574u;
    // 0x7d4574: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D4574u;
    {
        const bool branch_taken_0x7d4574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4574) {
            ctx->pc = 0x7D459Cu;
            goto label_7d459c;
        }
    }
    ctx->pc = 0x7D457Cu;
label_7d457c:
    // 0x7d457c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D457Cu;
        // 0x7d4580: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D457Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4584u;
label_7d4584:
    // 0x7d4584: 0x3e00008  jr          $ra
    ctx->pc = 0x7D4584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4584u;
        // 0x7d4588: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D458Cu;
label_7d458c:
    // 0x7d458c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D458Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D458Cu;
        // 0x7d4590: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D458Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4594u;
label_7d4594:
    // 0x7d4594: 0x3e00008  jr          $ra
    ctx->pc = 0x7D4594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4594u;
        // 0x7d4598: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D459Cu;
label_7d459c:
    // 0x7d459c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D459Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D459Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D45A4u;
    // 0x7d45a4: 0x0  nop
    ctx->pc = 0x7d45a4u;
    // NOP
}
