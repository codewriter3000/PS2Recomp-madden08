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

// Function: FUN_00831360
// Address: 0x831360 - 0x8313a8
void FUN_00831360_0x831360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831360_0x831360");
#endif

    switch (ctx->pc) {
        case 0x831378u: goto label_831378;
        case 0x831380u: goto label_831380;
        default: break;
    }

    ctx->pc = 0x831360u;

    // 0x831360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x831360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x831364: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x831364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x831368: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x831368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x83136c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83136cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x831370: 0xc20c3cc  jal         func_830F30
    ctx->pc = 0x831370u;
    SET_GPR_U32(ctx, 31, 0x831378u);
    ctx->pc = 0x831374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831370u;
    // 0x831374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830F30u, 0x831370u, 0x831378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831378u;
label_831378:
    // 0x831378: 0xc20c3e2  jal         func_830F88
    ctx->pc = 0x831378u;
    SET_GPR_U32(ctx, 31, 0x831380u);
    ctx->pc = 0x83137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831378u;
    // 0x83137c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830F88u, 0x831378u, 0x831380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831380u;
label_831380:
    // 0x831380: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x831380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x831384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x831384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831388: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x831388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83138c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x83138cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x831390: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831390u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831394: 0x2442fde4  addiu       $v0, $v0, -0x21C
    ctx->pc = 0x831394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966756));
    // 0x831398: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x831398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83139c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x83139cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8313a0: 0x820c4b2  j           func_8312C8
    ctx->pc = 0x8313A0u;
    ctx->pc = 0x8313A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8313A0u;
    // 0x8313a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8312C8u;
    FUN_008312c8_0x8312c8(rdram, ctx, runtime); return;
    ctx->pc = 0x8313A8u;
}
