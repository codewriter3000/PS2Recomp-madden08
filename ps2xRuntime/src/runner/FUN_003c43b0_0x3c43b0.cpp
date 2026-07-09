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

// Function: FUN_003c43b0
// Address: 0x3c43b0 - 0x3c441c
void FUN_003c43b0_0x3c43b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c43b0_0x3c43b0");
#endif

    switch (ctx->pc) {
        case 0x3c43ccu: goto label_3c43cc;
        case 0x3c43d8u: goto label_3c43d8;
        case 0x3c43f0u: goto label_3c43f0;
        case 0x3c43f8u: goto label_3c43f8;
        case 0x3c440cu: goto label_3c440c;
        default: break;
    }

    ctx->pc = 0x3c43b0u;

    // 0x3c43b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c43b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3c43b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c43b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3c43bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3C43BCu;
    {
        const bool branch_taken_0x3c43bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43BCu;
        // 0x3c43c0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c43bc) {
            ctx->pc = 0x3C4404u;
            goto label_3c4404;
        }
    }
    ctx->pc = 0x3C43C4u;
    // 0x3c43c4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C43C4u;
    SET_GPR_U32(ctx, 31, 0x3C43CCu);
    ctx->pc = 0x3C43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43C4u;
    // 0x3c43c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C43C4u, 0x3C43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43CCu;
label_3c43cc:
    // 0x3c43cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c43ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c43d0: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3C43D0u;
    SET_GPR_U32(ctx, 31, 0x3C43D8u);
    ctx->pc = 0x3C43D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43D0u;
    // 0x3c43d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C43D0u, 0x3C43D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43D8u;
label_3c43d8:
    // 0x3c43d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c43d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c43dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c43dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3c43e0: 0x103a82  srl         $a3, $s0, 10
    ctx->pc = 0x3c43e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x3c43e4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3c43e8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3C43E8u;
    SET_GPR_U32(ctx, 31, 0x3C43F0u);
    ctx->pc = 0x3C43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43E8u;
    // 0x3c43ec: 0x24c62238  addiu       $a2, $a2, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C43E8u, 0x3C43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43F0u;
label_3c43f0:
    // 0x3c43f0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C43F0u;
    SET_GPR_U32(ctx, 31, 0x3C43F8u);
    ctx->pc = 0x3C43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43F0u;
    // 0x3c43f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C43F0u, 0x3C43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43F8u;
label_3c43f8:
    // 0x3c43f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3c43f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c43fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3C43FCu;
    {
        const bool branch_taken_0x3c43fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43FCu;
        // 0x3c4400: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c43fc) {
            ctx->pc = 0x3C440Cu;
            goto label_3c440c;
        }
    }
    ctx->pc = 0x3C4404u;
label_3c4404:
    // 0x3c4404: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4404u;
    SET_GPR_U32(ctx, 31, 0x3C440Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4404u, 0x3C440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C440Cu;
label_3c440c:
    // 0x3c440c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c440cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c4410: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c4410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c4414: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4414u;
        // 0x3c4418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C441Cu;
}
