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

// Function: sub_0081CFE8
// Address: 0x81cfe8 - 0x81d050
void sub_0081CFE8_0x81cfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081CFE8_0x81cfe8");
#endif

    ctx->pc = 0x81cfe8u;

    // 0x81cfe8: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x81cfe8u;
    SET_GPR_U32(ctx, 3, ctx->vu0_top);
    // 0x81cfec: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x81cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x81cff0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81CFF0u;
    {
        const bool branch_taken_0x81cff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CFF0u;
        // 0x81cff4: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cff0) {
            ctx->pc = 0x81D000u;
            goto label_81d000;
        }
    }
    ctx->pc = 0x81CFF8u;
    // 0x81cff8: 0x3e00008  jr          $ra
    ctx->pc = 0x81CFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CFF8u;
        // 0x81cffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D000u;
label_81d000:
    // 0x81d000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D000u;
    {
        const bool branch_taken_0x81d000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D000u;
        // 0x81d004: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d000) {
            ctx->pc = 0x81D010u;
            goto label_81d010;
        }
    }
    ctx->pc = 0x81D008u;
    // 0x81d008: 0x3e00008  jr          $ra
    ctx->pc = 0x81D008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D008u;
        // 0x81d00c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D010u;
label_81d010:
    // 0x81d010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D010u;
    {
        const bool branch_taken_0x81d010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D010u;
        // 0x81d014: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d010) {
            ctx->pc = 0x81D020u;
            goto label_81d020;
        }
    }
    ctx->pc = 0x81D018u;
    // 0x81d018: 0x3e00008  jr          $ra
    ctx->pc = 0x81D018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D018u;
        // 0x81d01c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D020u;
label_81d020:
    // 0x81d020: 0x3e00008  jr          $ra
    ctx->pc = 0x81D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D020u;
        // 0x81d024: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D028u;
    // 0x81d028: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x81d028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x81d02c: 0x0  nop
    ctx->pc = 0x81d02cu;
    // NOP
    // 0x81d030: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x81d030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x81d034: 0x0  nop
    ctx->pc = 0x81d034u;
    // NOP
    // 0x81d038: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x81d038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x81d03c: 0x0  nop
    ctx->pc = 0x81d03cu;
    // NOP
    // 0x81d040: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x81d040u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x81d044: 0x0  nop
    ctx->pc = 0x81d044u;
    // NOP
    // 0x81d048: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x81d048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x81d04c: 0x0  nop
    ctx->pc = 0x81d04cu;
    // NOP
}
