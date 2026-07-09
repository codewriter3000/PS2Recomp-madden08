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

// Function: sub_003D48A8
// Address: 0x3d48a8 - 0x3d4910
void sub_003D48A8_0x3d48a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D48A8_0x3d48a8");
#endif

    switch (ctx->pc) {
        case 0x3d48c8u: goto label_3d48c8;
        case 0x3d48fcu: goto label_3d48fc;
        default: break;
    }

    ctx->pc = 0x3d48a8u;

    // 0x3d48a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d48a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d48ac: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d48acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d48b0: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3d48b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3d48b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d48b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d48b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d48b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d48bc: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d48bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d48c0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D48C0u;
    SET_GPR_U32(ctx, 31, 0x3D48C8u);
    ctx->pc = 0x3D48C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D48C0u;
    // 0x3d48c4: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D48C0u, 0x3D48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D48C8u;
label_3d48c8:
    // 0x3d48c8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3d48c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d48cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d48d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d48d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d48d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d48d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d48d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d48d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d48dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d48dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d48e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d48e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d48e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d48e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d48e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d48e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d48ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d48ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d48f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d48f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d48f4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D48F4u;
    SET_GPR_U32(ctx, 31, 0x3D48FCu);
    ctx->pc = 0x3D48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D48F4u;
    // 0x3d48f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D48F4u, 0x3D48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D48FCu;
label_3d48fc:
    // 0x3d48fc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d48fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4900: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d4900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4904: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4904u;
        // 0x3d4908: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D490Cu;
    // 0x3d490c: 0x0  nop
    ctx->pc = 0x3d490cu;
    // NOP
}
