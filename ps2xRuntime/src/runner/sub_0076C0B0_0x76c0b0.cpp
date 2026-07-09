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

// Function: sub_0076C0B0
// Address: 0x76c0b0 - 0x76c120
void sub_0076C0B0_0x76c0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C0B0_0x76c0b0");
#endif

    ctx->pc = 0x76c0b0u;

    // 0x76c0b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x76c0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x76c0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76c0b8: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x76c0b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x76c0bc: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x76c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x76c0c0: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x76c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x76c0c4: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76C0C4u;
    {
        const bool branch_taken_0x76c0c4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C0C4u;
        // 0x76c0c8: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c0c4) {
            ctx->pc = 0x76C0DCu;
            goto label_76c0dc;
        }
    }
    ctx->pc = 0x76C0CCu;
    // 0x76c0cc: 0x24020160  addiu       $v0, $zero, 0x160
    ctx->pc = 0x76c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x76c0d0: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x76c0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
    // 0x76c0d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76C0D4u;
    {
        const bool branch_taken_0x76c0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C0D4u;
        // 0x76c0d8: 0xac820084  sw          $v0, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c0d4) {
            ctx->pc = 0x76C0ECu;
            goto label_76c0ec;
        }
    }
    ctx->pc = 0x76C0DCu;
label_76c0dc:
    // 0x76c0dc: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x76c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x76c0e0: 0x71940  sll         $v1, $a3, 5
    ctx->pc = 0x76c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x76c0e4: 0xac820080  sw          $v0, 0x80($a0)
    ctx->pc = 0x76c0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 2));
    // 0x76c0e8: 0xac830084  sw          $v1, 0x84($a0)
    ctx->pc = 0x76c0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 3));
label_76c0ec:
    // 0x76c0ec: 0x8c850084  lw          $a1, 0x84($a0)
    ctx->pc = 0x76c0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x76c0f0: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x76c0f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x76c0f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76C0F4u;
    {
        const bool branch_taken_0x76c0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C0F4u;
        // 0x76c0f8: 0x24a2ff00  addiu       $v0, $a1, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c0f4) {
            ctx->pc = 0x76C108u;
            goto label_76c108;
        }
    }
    ctx->pc = 0x76C0FCu;
    // 0x76c0fc: 0x8f82d288  lw          $v0, -0x2D78($gp)
    ctx->pc = 0x76c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955656)));
    // 0x76c100: 0x3e00008  jr          $ra
    ctx->pc = 0x76C100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C100u;
        // 0x76c104: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C108u;
label_76c108:
    // 0x76c108: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x76c108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x76c10c: 0x8c63a9fc  lw          $v1, -0x5604($v1)
    ctx->pc = 0x76c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A9FCu));
    // 0x76c110: 0xac820084  sw          $v0, 0x84($a0)
    ctx->pc = 0x76c110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 2));
    // 0x76c114: 0x3e00008  jr          $ra
    ctx->pc = 0x76C114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C114u;
        // 0x76c118: 0xac830010  sw          $v1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C11Cu;
    // 0x76c11c: 0x0  nop
    ctx->pc = 0x76c11cu;
    // NOP
}
