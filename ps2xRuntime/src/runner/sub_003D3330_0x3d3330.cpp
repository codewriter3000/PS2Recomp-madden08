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

// Function: sub_003D3330
// Address: 0x3d3330 - 0x3d33c8
void sub_003D3330_0x3d3330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D3330_0x3d3330");
#endif

    switch (ctx->pc) {
        case 0x3d3340u: goto label_3d3340;
        case 0x3d33b0u: goto label_3d33b0;
        default: break;
    }

    ctx->pc = 0x3d3330u;

    // 0x3d3330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d3330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d3334: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d3334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d3338: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d3338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d333c: 0x2444fb80  addiu       $a0, $v0, -0x480
    ctx->pc = 0x3d333cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
label_3d3340:
    // 0x3d3340: 0x8c824db0  lw          $v0, 0x4DB0($a0)
    ctx->pc = 0x3d3340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19888)));
    // 0x3d3344: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3d3344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x3d3348: 0xdc834db8  ld          $v1, 0x4DB8($a0)
    ctx->pc = 0x3d3348u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 19896)));
    // 0x3d334c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x3d334cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x3d3350: 0x40024800  mfc0        $v0, Count
    ctx->pc = 0x3d3350u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_count);
    // 0x3d3354: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d3354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d3358: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3d3358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d335c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3d335cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3d3360: 0x8c824db0  lw          $v0, 0x4DB0($a0)
    ctx->pc = 0x3d3360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19888)));
    // 0x3d3364: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D3364u;
    {
        const bool branch_taken_0x3d3364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d3364) {
            ctx->pc = 0x3D3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3340;
        }
    }
    ctx->pc = 0x3D336Cu;
    // 0x3d336c: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x3d336cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3d3370: 0xdc824db8  ld          $v0, 0x4DB8($a0)
    ctx->pc = 0x3d3370u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 19896)));
    // 0x3d3374: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3D3374u;
    {
        const bool branch_taken_0x3d3374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d3374) {
            ctx->pc = 0x3D3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3340;
        }
    }
    ctx->pc = 0x3D337Cu;
    // 0x3d337c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3d337cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d3380: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x3d3380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x3d3384: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x3d3384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x3d3388: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x3d3388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3d338c: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x3d338cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3d3390: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x3d3390u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3d3394: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3d3394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3d3398: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x3d3398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x3d339c: 0x62182d  daddu       $v1, $v1, $v0
    ctx->pc = 0x3d339cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x3d33a0: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x3d33a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x3d33a4: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x3d33a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d33a8: 0xc1e0924  jal         func_782490
    ctx->pc = 0x3D33A8u;
    SET_GPR_U32(ctx, 31, 0x3D33B0u);
    ctx->pc = 0x782490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782490u, 0x3D33A8u, 0x3D33B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D33B0u;
label_3d33b0:
    // 0x3d33b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d33b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d33b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3d33b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3d33b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3d33b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x3d33bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D33BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D33BCu;
        // 0x3d33c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D33BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D33C4u;
    // 0x3d33c4: 0x0  nop
    ctx->pc = 0x3d33c4u;
    // NOP
}
