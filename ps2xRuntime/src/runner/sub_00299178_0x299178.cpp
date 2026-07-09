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

// Function: sub_00299178
// Address: 0x299178 - 0x2991d8
void sub_00299178_0x299178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00299178_0x299178");
#endif

    ctx->pc = 0x299178u;

    // 0x299178: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x299178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x29917c: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x29917Cu;
    {
        const bool branch_taken_0x29917c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x299180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29917Cu;
        // 0x299180: 0x310800ff  andi        $t0, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29917c) {
            ctx->pc = 0x2991ACu;
            goto label_2991ac;
        }
    }
    ctx->pc = 0x299184u;
    // 0x299184: 0x51000007  beql        $t0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x299184u;
    {
        const bool branch_taken_0x299184 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x299184) {
            ctx->pc = 0x299188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299184u;
            // 0x299188: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2991A4u;
            goto label_2991a4;
        }
    }
    ctx->pc = 0x29918Cu;
    // 0x29918c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x29918cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x299190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x299190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299194: 0xa088000c  sb          $t0, 0xC($a0)
    ctx->pc = 0x299194u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x299198: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x299198u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x29919c: 0x3e00008  jr          $ra
    ctx->pc = 0x29919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29919Cu;
        // 0x2991a0: 0xa0a3000c  sb          $v1, 0xC($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2991A4u;
label_2991a4:
    // 0x2991a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2991A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2991A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2991A4u;
        // 0x2991a8: 0xa080000c  sb          $zero, 0xC($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2991A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2991ACu;
label_2991ac:
    // 0x2991ac: 0x51000007  beql        $t0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2991ACu;
    {
        const bool branch_taken_0x2991ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2991ac) {
            ctx->pc = 0x2991B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2991ACu;
            // 0x2991b0: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2991CCu;
            goto label_2991cc;
        }
    }
    ctx->pc = 0x2991B4u;
    // 0x2991b4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2991b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2991b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2991b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2991bc: 0xa088000d  sb          $t0, 0xD($a0)
    ctx->pc = 0x2991bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x2991c0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2991c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x2991c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2991C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2991C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2991C4u;
        // 0x2991c8: 0xa0a3000d  sb          $v1, 0xD($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2991C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2991CCu;
label_2991cc:
    // 0x2991cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2991CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2991CCu;
        // 0x2991d0: 0xa080000d  sb          $zero, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2991CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2991D4u;
    // 0x2991d4: 0x0  nop
    ctx->pc = 0x2991d4u;
    // NOP
}
