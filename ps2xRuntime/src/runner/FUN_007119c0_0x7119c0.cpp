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

// Function: FUN_007119c0
// Address: 0x7119c0 - 0x711a20
void FUN_007119c0_0x7119c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007119c0_0x7119c0");
#endif

    switch (ctx->pc) {
        case 0x7119f8u: goto label_7119f8;
        case 0x711a08u: goto label_711a08;
        default: break;
    }

    ctx->pc = 0x7119c0u;

    // 0x7119c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7119c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7119c4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7119c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7119c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7119c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7119cc: 0x24638748  addiu       $v1, $v1, -0x78B8
    ctx->pc = 0x7119ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x7119d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7119d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7119d4: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x7119d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x7119d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7119D8u;
    {
        const bool branch_taken_0x7119d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7119DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7119D8u;
        // 0x7119dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7119d8) {
            ctx->pc = 0x711A10u;
            goto label_711a10;
        }
    }
    ctx->pc = 0x7119E0u;
    // 0x7119e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7119e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7119e4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7119e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7119e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7119E8u;
    {
        const bool branch_taken_0x7119e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7119ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7119E8u;
        // 0x7119ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7119e8) {
            ctx->pc = 0x711A10u;
            goto label_711a10;
        }
    }
    ctx->pc = 0x7119F0u;
    // 0x7119f0: 0xc1c465e  jal         func_711978
    ctx->pc = 0x7119F0u;
    SET_GPR_U32(ctx, 31, 0x7119F8u);
    ctx->pc = 0x7119F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7119F0u;
    // 0x7119f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711978u, 0x7119F0u, 0x7119F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7119F8u;
label_7119f8:
    // 0x7119f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7119F8u;
    {
        const bool branch_taken_0x7119f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7119f8) {
            ctx->pc = 0x7119FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7119F8u;
            // 0x7119fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711A10u;
            goto label_711a10;
        }
    }
    ctx->pc = 0x711A00u;
    // 0x711a00: 0xc1f7038  jal         func_7DC0E0
    ctx->pc = 0x711A00u;
    SET_GPR_U32(ctx, 31, 0x711A08u);
    ctx->pc = 0x711A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711A00u;
    // 0x711a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC0E0u, 0x711A00u, 0x711A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711A08u;
label_711a08:
    // 0x711a08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x711a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711a0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x711a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_711a10:
    // 0x711a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x711a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711a18: 0x3e00008  jr          $ra
    ctx->pc = 0x711A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A18u;
        // 0x711a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711A20u;
}
