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

// Function: sub_0081D0C8
// Address: 0x81d0c8 - 0x81d120
void sub_0081D0C8_0x81d0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081D0C8_0x81d0c8");
#endif

    ctx->pc = 0x81d0c8u;

    // 0x81d0c8: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x81d0c8u;
    SET_GPR_U32(ctx, 3, ctx->vu0_top);
    // 0x81d0cc: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x81d0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x81d0d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D0D0u;
    {
        const bool branch_taken_0x81d0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0D0u;
        // 0x81d0d4: 0x30620400  andi        $v0, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0d0) {
            ctx->pc = 0x81D0E0u;
            goto label_81d0e0;
        }
    }
    ctx->pc = 0x81D0D8u;
    // 0x81d0d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x81D0D8u;
    {
        const bool branch_taken_0x81d0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0D8u;
        // 0x81d0dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0d8) {
            ctx->pc = 0x81D108u;
            goto label_81d108;
        }
    }
    ctx->pc = 0x81D0E0u;
label_81d0e0:
    // 0x81d0e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D0E0u;
    {
        const bool branch_taken_0x81d0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0E0u;
        // 0x81d0e4: 0x30620800  andi        $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0e0) {
            ctx->pc = 0x81D0F0u;
            goto label_81d0f0;
        }
    }
    ctx->pc = 0x81D0E8u;
    // 0x81d0e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x81D0E8u;
    {
        const bool branch_taken_0x81d0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0E8u;
        // 0x81d0ec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0e8) {
            ctx->pc = 0x81D108u;
            goto label_81d108;
        }
    }
    ctx->pc = 0x81D0F0u;
label_81d0f0:
    // 0x81d0f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D0F0u;
    {
        const bool branch_taken_0x81d0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0F0u;
        // 0x81d0f4: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0f0) {
            ctx->pc = 0x81D100u;
            goto label_81d100;
        }
    }
    ctx->pc = 0x81D0F8u;
    // 0x81d0f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81D0F8u;
    {
        const bool branch_taken_0x81d0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0F8u;
        // 0x81d0fc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d0f8) {
            ctx->pc = 0x81D108u;
            goto label_81d108;
        }
    }
    ctx->pc = 0x81D100u;
label_81d100:
    // 0x81d100: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x81d100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81d104: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x81d104u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_81d108:
    // 0x81d108: 0x3e00008  jr          $ra
    ctx->pc = 0x81D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D108u;
        // 0x81d10c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D110u;
    // 0x81d110: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x81d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x81d114: 0x0  nop
    ctx->pc = 0x81d114u;
    // NOP
    // 0x81d118: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x81d118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x81d11c: 0x0  nop
    ctx->pc = 0x81d11cu;
    // NOP
}
