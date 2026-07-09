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

// Function: sub_005C0E98
// Address: 0x5c0e98 - 0x5c0f18
void sub_005C0E98_0x5c0e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0E98_0x5c0e98");
#endif

    ctx->pc = 0x5c0e98u;

    // 0x5c0e98: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x5c0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c0e9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5c0e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c0ea0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5c0ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c0ea4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C0EA4u;
    {
        const bool branch_taken_0x5c0ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EA4u;
        // 0x5c0ea8: 0x90840002  lbu         $a0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0ea4) {
            ctx->pc = 0x5C0F08u;
            goto label_5c0f08;
        }
    }
    ctx->pc = 0x5C0EACu;
    // 0x5c0eac: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x5c0eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5c0eb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0EB0u;
    {
        const bool branch_taken_0x5c0eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EB0u;
        // 0x5c0eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0eb0) {
            ctx->pc = 0x5C0EC8u;
            goto label_5c0ec8;
        }
    }
    ctx->pc = 0x5C0EB8u;
    // 0x5c0eb8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C0EB8u;
    {
        const bool branch_taken_0x5c0eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EB8u;
        // 0x5c0ebc: 0x51202  srl         $v0, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0eb8) {
            ctx->pc = 0x5C0EE8u;
            goto label_5c0ee8;
        }
    }
    ctx->pc = 0x5C0EC0u;
    // 0x5c0ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EC0u;
        // 0x5c0ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0EC8u;
label_5c0ec8:
    // 0x5c0ec8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5c0ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c0ecc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C0ECCu;
    {
        const bool branch_taken_0x5c0ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C0ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0ECCu;
        // 0x5c0ed0: 0x24820016  addiu       $v0, $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0ecc) {
            ctx->pc = 0x5C0F00u;
            goto label_5c0f00;
        }
    }
    ctx->pc = 0x5C0ED4u;
    // 0x5c0ed4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5c0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c0ed8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C0ED8u;
    {
        const bool branch_taken_0x5c0ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0ED8u;
        // 0x5c0edc: 0x24820016  addiu       $v0, $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0ed8) {
            ctx->pc = 0x5C0F00u;
            goto label_5c0f00;
        }
    }
    ctx->pc = 0x5C0EE0u;
    // 0x5c0ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EE0u;
        // 0x5c0ee4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0EE8u;
label_5c0ee8:
    // 0x5c0ee8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5c0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c0eec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c0eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c0ef0: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x5c0ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5c0ef4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x5c0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5c0ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0EF8u;
        // 0x5c0efc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0F00u;
label_5c0f00:
    // 0x5c0f00: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F00u;
        // 0x5c0f04: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0F08u;
label_5c0f08:
    // 0x5c0f08: 0x24820018  addiu       $v0, $a0, 0x18
    ctx->pc = 0x5c0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x5c0f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F0Cu;
        // 0x5c0f10: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0F14u;
    // 0x5c0f14: 0x0  nop
    ctx->pc = 0x5c0f14u;
    // NOP
}
