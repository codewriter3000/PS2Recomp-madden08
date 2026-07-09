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

// Function: FUN_0046c180
// Address: 0x46c180 - 0x46c1e0
void FUN_0046c180_0x46c180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c180_0x46c180");
#endif

    ctx->pc = 0x46c180u;

    // 0x46c180: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x46c180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46c184: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x46c184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x46c188: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x46C188u;
    {
        const bool branch_taken_0x46c188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C188u;
        // 0x46c18c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c188) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C190u;
    // 0x46c190: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46c190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46c194: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46c194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x46c198: 0x24425040  addiu       $v0, $v0, 0x5040
    ctx->pc = 0x46c198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20544));
    // 0x46c19c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46c19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46c1a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46c1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46c1a4: 0x800008  jr          $a0
    ctx->pc = 0x46C1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46C1ACu: goto label_46c1ac;
            case 0x46C1B4u: goto label_46c1b4;
            case 0x46C1BCu: goto label_46c1bc;
            case 0x46C1C4u: goto label_46c1c4;
            case 0x46C1CCu: goto label_46c1cc;
            case 0x46C1D4u: goto label_46c1d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C1A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46C1ACu;
label_46c1ac:
    // 0x46c1ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x46C1ACu;
    {
        const bool branch_taken_0x46c1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1ACu;
        // 0x46c1b0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c1ac) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C1B4u;
label_46c1b4:
    // 0x46c1b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x46C1B4u;
    {
        const bool branch_taken_0x46c1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1B4u;
        // 0x46c1b8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c1b4) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C1BCu;
label_46c1bc:
    // 0x46c1bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46C1BCu;
    {
        const bool branch_taken_0x46c1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1BCu;
        // 0x46c1c0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c1bc) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C1C4u;
label_46c1c4:
    // 0x46c1c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46C1C4u;
    {
        const bool branch_taken_0x46c1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1C4u;
        // 0x46c1c8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c1c4) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C1CCu;
label_46c1cc:
    // 0x46c1cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46C1CCu;
    {
        const bool branch_taken_0x46c1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1CCu;
        // 0x46c1d0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c1cc) {
            ctx->pc = 0x46C1D8u;
            goto label_46c1d8;
        }
    }
    ctx->pc = 0x46C1D4u;
label_46c1d4:
    // 0x46c1d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x46c1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_46c1d8:
    // 0x46c1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C1D8u;
        // 0x46c1dc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C1E0u;
}
