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

// Function: sub_001FF1B0
// Address: 0x1ff1b0 - 0x1ff218
void sub_001FF1B0_0x1ff1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF1B0_0x1ff1b0");
#endif

    switch (ctx->pc) {
        case 0x1ff1e0u: goto label_1ff1e0;
        default: break;
    }

    ctx->pc = 0x1ff1b0u;

    // 0x1ff1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ff1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ff1b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ff1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ff1b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ff1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ff1bc: 0x24a5d238  addiu       $a1, $a1, -0x2DC8
    ctx->pc = 0x1ff1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955576));
    // 0x1ff1c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ff1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ff1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ff1c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ff1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ff1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ff1d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff1d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ff1d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF1D8u;
    SET_GPR_U32(ctx, 31, 0x1FF1E0u);
    ctx->pc = 0x1FF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF1D8u;
    // 0x1ff1dc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF1D8u, 0x1FF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF1E0u;
label_1ff1e0:
    // 0x1ff1e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ff1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff1e4: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FF1E4u;
    {
        const bool branch_taken_0x1ff1e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff1e4) {
            ctx->pc = 0x1FF1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF1E4u;
            // 0x1ff1e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF204u;
            goto label_1ff204;
        }
    }
    ctx->pc = 0x1FF1ECu;
    // 0x1ff1ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF1ECu;
    {
        const bool branch_taken_0x1ff1ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF1ECu;
        // 0x1ff1f0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff1ec) {
            ctx->pc = 0x1FF200u;
            goto label_1ff200;
        }
    }
    ctx->pc = 0x1FF1F4u;
    // 0x1ff1f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ff1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff1f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ff1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ff1fc: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1ff1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_1ff200:
    // 0x1ff200: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ff200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ff204:
    // 0x1ff204: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ff204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff208: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ff208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff20c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF20Cu;
        // 0x1ff210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF214u;
    // 0x1ff214: 0x0  nop
    ctx->pc = 0x1ff214u;
    // NOP
}
