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

// Function: sub_00711978
// Address: 0x711978 - 0x7119c0
void sub_00711978_0x711978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711978_0x711978");
#endif

    ctx->pc = 0x711978u;

    // 0x711978: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x711978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71197c: 0x24638748  addiu       $v1, $v1, -0x78B8
    ctx->pc = 0x71197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x711980: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x711980u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x711984: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x711984u;
    {
        const bool branch_taken_0x711984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x711984) {
            ctx->pc = 0x711988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711984u;
            // 0x711988: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711994u;
            goto label_711994;
        }
    }
    ctx->pc = 0x71198Cu;
    // 0x71198c: 0x3e00008  jr          $ra
    ctx->pc = 0x71198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71198Cu;
        // 0x711990: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711994u;
label_711994:
    // 0x711994: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x711994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x711998: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x711998u;
    {
        const bool branch_taken_0x711998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711998) {
            ctx->pc = 0x7119B4u;
            goto label_7119b4;
        }
    }
    ctx->pc = 0x7119A0u;
    // 0x7119a0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7119a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7119a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7119a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7119a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7119a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7119ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7119ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7119B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7119ACu;
        // 0x7119b0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7119ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7119B4u;
label_7119b4:
    // 0x7119b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7119B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7119B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7119B4u;
        // 0x7119b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7119B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7119BCu;
    // 0x7119bc: 0x0  nop
    ctx->pc = 0x7119bcu;
    // NOP
}
