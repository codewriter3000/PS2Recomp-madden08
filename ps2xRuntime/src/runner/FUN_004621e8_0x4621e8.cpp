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

// Function: FUN_004621e8
// Address: 0x4621e8 - 0x462224
void FUN_004621e8_0x4621e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004621e8_0x4621e8");
#endif

    switch (ctx->pc) {
        case 0x462204u: goto label_462204;
        case 0x46220cu: goto label_46220c;
        case 0x462214u: goto label_462214;
        default: break;
    }

    ctx->pc = 0x4621e8u;

    // 0x4621e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4621e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4621ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4621ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4621f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4621f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4621f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4621f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4621f8: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x4621f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4621fc: 0xc102b08  jal         func_40AC20
    ctx->pc = 0x4621FCu;
    SET_GPR_U32(ctx, 31, 0x462204u);
    ctx->pc = 0x462200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4621FCu;
    // 0x462200: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AC20u, 0x4621FCu, 0x462204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462204u;
label_462204:
    // 0x462204: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x462204u;
    SET_GPR_U32(ctx, 31, 0x46220Cu);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x462204u, 0x46220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46220Cu;
label_46220c:
    // 0x46220c: 0xc118658  jal         func_461960
    ctx->pc = 0x46220Cu;
    SET_GPR_U32(ctx, 31, 0x462214u);
    ctx->pc = 0x462210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46220Cu;
    // 0x462210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461960u, 0x46220Cu, 0x462214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462214u;
label_462214:
    // 0x462214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x462214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x462218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46221c: 0x3e00008  jr          $ra
    ctx->pc = 0x46221Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46221Cu;
        // 0x462220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46221Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462224u;
}
