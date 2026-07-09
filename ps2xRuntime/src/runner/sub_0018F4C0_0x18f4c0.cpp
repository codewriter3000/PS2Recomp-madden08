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

// Function: sub_0018F4C0
// Address: 0x18f4c0 - 0x18f528
void sub_0018F4C0_0x18f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F4C0_0x18f4c0");
#endif

    ctx->pc = 0x18f4c0u;

    // 0x18f4c0: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18F4C0u;
    {
        const bool branch_taken_0x18f4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4C0u;
        // 0x18f4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4c0) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F4C8u;
    // 0x18f4c8: 0x9083001e  lbu         $v1, 0x1E($a0)
    ctx->pc = 0x18f4c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x18f4cc: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x18f4ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18f4d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18F4D0u;
    {
        const bool branch_taken_0x18f4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4D0u;
        // 0x18f4d4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4d0) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F4D8u;
    // 0x18f4d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18f4dc: 0x24423f20  addiu       $v0, $v0, 0x3F20
    ctx->pc = 0x18f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16160));
    // 0x18f4e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18f4e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18f4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f4e8: 0x800008  jr          $a0
    ctx->pc = 0x18F4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F4F0u: goto label_18f4f0;
            case 0x18F4F8u: goto label_18f4f8;
            case 0x18F500u: goto label_18f500;
            case 0x18F508u: goto label_18f508;
            case 0x18F510u: goto label_18f510;
            case 0x18F518u: goto label_18f518;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F4E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18F4F0u;
label_18f4f0:
    // 0x18f4f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18F4F0u;
    {
        const bool branch_taken_0x18f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4F0u;
        // 0x18f4f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4f0) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F4F8u;
label_18f4f8:
    // 0x18f4f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18F4F8u;
    {
        const bool branch_taken_0x18f4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4F8u;
        // 0x18f4fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4f8) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F500u;
label_18f500:
    // 0x18f500: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18F500u;
    {
        const bool branch_taken_0x18f500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F500u;
        // 0x18f504: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f500) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F508u;
label_18f508:
    // 0x18f508: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18F508u;
    {
        const bool branch_taken_0x18f508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F508u;
        // 0x18f50c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f508) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F510u;
label_18f510:
    // 0x18f510: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18F510u;
    {
        const bool branch_taken_0x18f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F510u;
        // 0x18f514: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f510) {
            ctx->pc = 0x18F51Cu;
            goto label_18f51c;
        }
    }
    ctx->pc = 0x18F518u;
label_18f518:
    // 0x18f518: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18f518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f51c:
    // 0x18f51c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F51Cu;
        // 0x18f520: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F524u;
    // 0x18f524: 0x0  nop
    ctx->pc = 0x18f524u;
    // NOP
}
