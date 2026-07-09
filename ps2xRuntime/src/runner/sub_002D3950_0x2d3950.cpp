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

// Function: sub_002D3950
// Address: 0x2d3950 - 0x2d39b0
void sub_002D3950_0x2d3950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3950_0x2d3950");
#endif

    switch (ctx->pc) {
        case 0x2d3968u: goto label_2d3968;
        case 0x2d3970u: goto label_2d3970;
        case 0x2d3978u: goto label_2d3978;
        case 0x2d3988u: goto label_2d3988;
        default: break;
    }

    ctx->pc = 0x2d3950u;

    // 0x2d3950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d3954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d395c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d395cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3960: 0xc11b7ba  jal         func_46DEE8
    ctx->pc = 0x2D3960u;
    SET_GPR_U32(ctx, 31, 0x2D3968u);
    ctx->pc = 0x2D3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3960u;
    // 0x2d3964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEE8u, 0x2D3960u, 0x2D3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3968u;
label_2d3968:
    // 0x2d3968: 0xc11b7b8  jal         func_46DEE0
    ctx->pc = 0x2D3968u;
    SET_GPR_U32(ctx, 31, 0x2D3970u);
    ctx->pc = 0x46DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEE0u, 0x2D3968u, 0x2D3970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3970u;
label_2d3970:
    // 0x2d3970: 0xc20bebe  jal         func_82FAF8
    ctx->pc = 0x2D3970u;
    SET_GPR_U32(ctx, 31, 0x2D3978u);
    ctx->pc = 0x2D3974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3970u;
    // 0x2d3974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x2D3970u, 0x2D3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3978u;
label_2d3978:
    // 0x2d3978: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3978u;
    {
        const bool branch_taken_0x2d3978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3978) {
            ctx->pc = 0x2D397Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3978u;
            // 0x2d397c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D398Cu;
            goto label_2d398c;
        }
    }
    ctx->pc = 0x2D3980u;
    // 0x2d3980: 0xc20bea2  jal         func_82FA88
    ctx->pc = 0x2D3980u;
    SET_GPR_U32(ctx, 31, 0x2D3988u);
    ctx->pc = 0x2D3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3980u;
    // 0x2d3984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA88u, 0x2D3980u, 0x2D3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3988u;
label_2d3988:
    // 0x2d3988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d3988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2d398c:
    // 0x2d398c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2d398cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2d3990: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D3990u;
    {
        const bool branch_taken_0x2d3990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3990u;
        // 0x2d3994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3990) {
            ctx->pc = 0x2D3970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d3970;
        }
    }
    ctx->pc = 0x2D3998u;
    // 0x2d3998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d399c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d399cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d39a0: 0xa382087c  sb          $v0, 0x87C($gp)
    ctx->pc = 0x2d39a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2172), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d39a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D39A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D39A4u;
        // 0x2d39a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D39A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D39ACu;
    // 0x2d39ac: 0x0  nop
    ctx->pc = 0x2d39acu;
    // NOP
}
