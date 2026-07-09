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

// Function: FUN_003d40f8
// Address: 0x3d40f8 - 0x3d4128
void FUN_003d40f8_0x3d40f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d40f8_0x3d40f8");
#endif

    switch (ctx->pc) {
        case 0x3d40f8u: goto label_3d40f8;
        case 0x3d40fcu: goto label_3d40fc;
        case 0x3d4100u: goto label_3d4100;
        case 0x3d4104u: goto label_3d4104;
        case 0x3d4108u: goto label_3d4108;
        case 0x3d410cu: goto label_3d410c;
        case 0x3d4110u: goto label_3d4110;
        case 0x3d4114u: goto label_3d4114;
        case 0x3d4118u: goto label_3d4118;
        case 0x3d411cu: goto label_3d411c;
        case 0x3d4120u: goto label_3d4120;
        case 0x3d4124u: goto label_3d4124;
        default: break;
    }

    ctx->pc = 0x3d40f8u;

label_3d40f8:
    // 0x3d40f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d40f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d40fc:
    // 0x3d40fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d40fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d4100:
    // 0x3d4100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d4104:
    // 0x3d4104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d4108:
    // 0x3d4108: 0x8e024040  lw          $v0, 0x4040($s0)
    ctx->pc = 0x3d4108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16448)));
label_3d410c:
    // 0x3d410c: 0x40f809  jalr        $v0
label_3d4110:
    if (ctx->pc == 0x3D4110u) {
        ctx->pc = 0x3D4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D410Cu;
        // 0x3d4110: 0x8e04403c  lw          $a0, 0x403C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4114u;
        goto label_3d4114;
    }
    ctx->pc = 0x3D410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D4114u);
        ctx->pc = 0x3D4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D410Cu;
        // 0x3d4110: 0x8e04403c  lw          $a0, 0x403C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16444)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D410Cu, 0x3D4114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D4114u;
label_3d4114:
    // 0x3d4114: 0xae024020  sw          $v0, 0x4020($s0)
    ctx->pc = 0x3d4114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16416), GPR_U32(ctx, 2));
label_3d4118:
    // 0x3d4118: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d4118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d411c:
    // 0x3d411c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d4120:
    // 0x3d4120: 0x3e00008  jr          $ra
label_3d4124:
    if (ctx->pc == 0x3D4124u) {
        ctx->pc = 0x3D4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4120u;
        // 0x3d4124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D4128u;
        goto label_fallthrough_0x3d4120;
    }
    ctx->pc = 0x3D4120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4120u;
        // 0x3d4124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d4120:
    ctx->pc = 0x3D4128u;
}
