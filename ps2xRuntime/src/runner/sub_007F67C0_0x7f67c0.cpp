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

// Function: sub_007F67C0
// Address: 0x7f67c0 - 0x7f6818
void sub_007F67C0_0x7f67c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F67C0_0x7f67c0");
#endif

    switch (ctx->pc) {
        case 0x7f6808u: goto label_7f6808;
        default: break;
    }

    ctx->pc = 0x7f67c0u;

    // 0x7f67c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f67c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f67c4: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x7f67c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f67c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f67cc: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x7f67ccu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67d0: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x7f67d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67d4: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x7f67d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67d8: 0x908c0015  lbu         $t4, 0x15($a0)
    ctx->pc = 0x7f67d8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x7f67dc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x7f67dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67e0: 0x90850014  lbu         $a1, 0x14($a0)
    ctx->pc = 0x7f67e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7f67e4: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x7f67e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67e8: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x7f67e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7f67ec: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x7f67ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67f0: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x7f67f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x7f67f4: 0x1c0402d  daddu       $t0, $t6, $zero
    ctx->pc = 0x7f67f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f67f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67fc: 0x1a0482d  daddu       $t1, $t5, $zero
    ctx->pc = 0x7f67fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6800: 0xc1fd9ba  jal         func_7F66E8
    ctx->pc = 0x7F6800u;
    SET_GPR_U32(ctx, 31, 0x7F6808u);
    ctx->pc = 0x7F6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6800u;
    // 0x7f6804: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66E8u, 0x7F6800u, 0x7F6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6808u;
label_7f6808:
    // 0x7f6808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f6808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f680c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F680Cu;
        // 0x7f6810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F680Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6814u;
    // 0x7f6814: 0x0  nop
    ctx->pc = 0x7f6814u;
    // NOP
}
