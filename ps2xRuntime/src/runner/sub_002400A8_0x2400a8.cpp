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

// Function: sub_002400A8
// Address: 0x2400a8 - 0x240110
void sub_002400A8_0x2400a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002400A8_0x2400a8");
#endif

    switch (ctx->pc) {
        case 0x2400c8u: goto label_2400c8;
        case 0x2400d4u: goto label_2400d4;
        case 0x2400e0u: goto label_2400e0;
        case 0x2400e8u: goto label_2400e8;
        case 0x2400f0u: goto label_2400f0;
        case 0x2400f8u: goto label_2400f8;
        case 0x240100u: goto label_240100;
        default: break;
    }

    ctx->pc = 0x2400a8u;

    // 0x2400a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2400a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2400ac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2400acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2400b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2400b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2400b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2400b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2400b8: 0x24a5d630  addiu       $a1, $a1, -0x29D0
    ctx->pc = 0x2400b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    // 0x2400bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2400bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2400c0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2400C0u;
    SET_GPR_U32(ctx, 31, 0x2400C8u);
    ctx->pc = 0x2400C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400C0u;
    // 0x2400c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2400C0u, 0x2400C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400C8u;
label_2400c8:
    // 0x2400c8: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2400c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2400cc: 0xc0667c8  jal         func_199F20
    ctx->pc = 0x2400CCu;
    SET_GPR_U32(ctx, 31, 0x2400D4u);
    ctx->pc = 0x2400D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400CCu;
    // 0x2400d0: 0x2484f238  addiu       $a0, $a0, -0xDC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199F20u, 0x2400CCu, 0x2400D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400D4u;
label_2400d4:
    // 0x2400d4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2400d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2400d8: 0xc073604  jal         func_1CD810
    ctx->pc = 0x2400D8u;
    SET_GPR_U32(ctx, 31, 0x2400E0u);
    ctx->pc = 0x2400DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400D8u;
    // 0x2400dc: 0x2484f0e0  addiu       $a0, $a0, -0xF20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x2400D8u, 0x2400E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400E0u;
label_2400e0:
    // 0x2400e0: 0xc08fe4c  jal         func_23F930
    ctx->pc = 0x2400E0u;
    SET_GPR_U32(ctx, 31, 0x2400E8u);
    ctx->pc = 0x23F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F930u, 0x2400E0u, 0x2400E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400E8u;
label_2400e8:
    // 0x2400e8: 0xc0667c8  jal         func_199F20
    ctx->pc = 0x2400E8u;
    SET_GPR_U32(ctx, 31, 0x2400F0u);
    ctx->pc = 0x2400ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400E8u;
    // 0x2400ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199F20u, 0x2400E8u, 0x2400F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400F0u;
label_2400f0:
    // 0x2400f0: 0xc073604  jal         func_1CD810
    ctx->pc = 0x2400F0u;
    SET_GPR_U32(ctx, 31, 0x2400F8u);
    ctx->pc = 0x2400F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400F0u;
    // 0x2400f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x2400F0u, 0x2400F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400F8u;
label_2400f8:
    // 0x2400f8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2400F8u;
    SET_GPR_U32(ctx, 31, 0x240100u);
    ctx->pc = 0x2400FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2400F8u;
    // 0x2400fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2400F8u, 0x240100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240100u;
label_240100:
    // 0x240100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240104: 0x3e00008  jr          $ra
    ctx->pc = 0x240104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240104u;
        // 0x240108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24010Cu;
    // 0x24010c: 0x0  nop
    ctx->pc = 0x24010cu;
    // NOP
}
