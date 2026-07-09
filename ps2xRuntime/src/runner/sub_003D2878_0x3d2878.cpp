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

// Function: sub_003D2878
// Address: 0x3d2878 - 0x3d28d8
void sub_003D2878_0x3d2878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2878_0x3d2878");
#endif

    switch (ctx->pc) {
        case 0x3d2898u: goto label_3d2898;
        case 0x3d28a0u: goto label_3d28a0;
        case 0x3d28a8u: goto label_3d28a8;
        case 0x3d28b0u: goto label_3d28b0;
        default: break;
    }

    ctx->pc = 0x3d2878u;

    // 0x3d2878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d2878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d287c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d287cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d2880: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x3d2880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3d2884: 0x84800b  movn        $s0, $a0, $a0
    ctx->pc = 0x3d2884u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x3d2888: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3D2888u;
    {
        const bool branch_taken_0x3d2888 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3D288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2888u;
        // 0x3d288c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2888) {
            ctx->pc = 0x3D28BCu;
            goto label_3d28bc;
        }
    }
    ctx->pc = 0x3D2890u;
    // 0x3d2890: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3D2890u;
    SET_GPR_U32(ctx, 31, 0x3D2898u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3D2890u, 0x3D2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2898u;
label_3d2898:
    // 0x3d2898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2898u;
    {
        const bool branch_taken_0x3d2898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2898u;
        // 0x3d289c: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2898) {
            ctx->pc = 0x3D28A8u;
            goto label_3d28a8;
        }
    }
    ctx->pc = 0x3D28A0u;
label_3d28a0:
    // 0x3d28a0: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3D28A0u;
    SET_GPR_U32(ctx, 31, 0x3D28A8u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3D28A0u, 0x3D28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D28A8u;
label_3d28a8:
    // 0x3d28a8: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3D28A8u;
    SET_GPR_U32(ctx, 31, 0x3D28B0u);
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3D28A8u, 0x3D28B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D28B0u;
label_3d28b0:
    // 0x3d28b0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x3d28b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3d28b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D28B4u;
    {
        const bool branch_taken_0x3d28b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d28b4) {
            ctx->pc = 0x3D28A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d28a0;
        }
    }
    ctx->pc = 0x3D28BCu;
label_3d28bc:
    // 0x3d28bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d28bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d28c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d28c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d28c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D28C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D28C4u;
        // 0x3d28c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D28C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D28CCu;
    // 0x3d28cc: 0x0  nop
    ctx->pc = 0x3d28ccu;
    // NOP
    // 0x3d28d0: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x3d28d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3d28d4: 0x0  nop
    ctx->pc = 0x3d28d4u;
    // NOP
}
