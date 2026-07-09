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

// Function: sub_0063AB48
// Address: 0x63ab48 - 0x63ab98
void sub_0063AB48_0x63ab48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063AB48_0x63ab48");
#endif

    switch (ctx->pc) {
        case 0x63ab74u: goto label_63ab74;
        default: break;
    }

    ctx->pc = 0x63ab48u;

    // 0x63ab48: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x63ab48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ab4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63ab4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63ab50: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x63ab50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ab54: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x63ab54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ab58: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x63ab58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ab5c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x63ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x63ab60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63ab60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63ab64: 0x24453e60  addiu       $a1, $v0, 0x3E60
    ctx->pc = 0x63ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15968));
    // 0x63ab68: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63ab68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ab6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63AB6Cu;
    SET_GPR_U32(ctx, 31, 0x63AB74u);
    ctx->pc = 0x63AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AB6Cu;
    // 0x63ab70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AB6Cu, 0x63AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AB74u;
label_63ab74:
    // 0x63ab74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63ab74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63ab78: 0x3e00008  jr          $ra
    ctx->pc = 0x63AB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AB78u;
        // 0x63ab7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63AB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63AB80u;
    // 0x63ab80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x63ab80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63ab84: 0x0  nop
    ctx->pc = 0x63ab84u;
    // NOP
    // 0x63ab88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x63ab88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63ab8c: 0x0  nop
    ctx->pc = 0x63ab8cu;
    // NOP
    // 0x63ab90: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x63ab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x63ab94: 0x0  nop
    ctx->pc = 0x63ab94u;
    // NOP
}
