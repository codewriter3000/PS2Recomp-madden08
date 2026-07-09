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

// Function: FUN_003c0060
// Address: 0x3c0060 - 0x3c00cc
void FUN_003c0060_0x3c0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0060_0x3c0060");
#endif

    switch (ctx->pc) {
        case 0x3c007cu: goto label_3c007c;
        case 0x3c0088u: goto label_3c0088;
        case 0x3c00a0u: goto label_3c00a0;
        case 0x3c00a8u: goto label_3c00a8;
        case 0x3c00bcu: goto label_3c00bc;
        default: break;
    }

    ctx->pc = 0x3c0060u;

    // 0x3c0060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c0060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3c0064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c0064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c0068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3c006c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3C006Cu;
    {
        const bool branch_taken_0x3c006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C006Cu;
        // 0x3c0070: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c006c) {
            ctx->pc = 0x3C00B4u;
            goto label_3c00b4;
        }
    }
    ctx->pc = 0x3C0074u;
    // 0x3c0074: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C0074u;
    SET_GPR_U32(ctx, 31, 0x3C007Cu);
    ctx->pc = 0x3C0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0074u;
    // 0x3c0078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C0074u, 0x3C007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C007Cu;
label_3c007c:
    // 0x3c007c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c007cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0080: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3C0080u;
    SET_GPR_U32(ctx, 31, 0x3C0088u);
    ctx->pc = 0x3C0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0080u;
    // 0x3c0084: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C0080u, 0x3C0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0088u;
label_3c0088:
    // 0x3c0088: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c008c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3c0090: 0x103a82  srl         $a3, $s0, 10
    ctx->pc = 0x3c0090u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x3c0094: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3c0098: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3C0098u;
    SET_GPR_U32(ctx, 31, 0x3C00A0u);
    ctx->pc = 0x3C009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0098u;
    // 0x3c009c: 0x24c62140  addiu       $a2, $a2, 0x2140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C0098u, 0x3C00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00A0u;
label_3c00a0:
    // 0x3c00a0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C00A0u;
    SET_GPR_U32(ctx, 31, 0x3C00A8u);
    ctx->pc = 0x3C00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C00A0u;
    // 0x3c00a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C00A0u, 0x3C00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00A8u;
label_3c00a8:
    // 0x3c00a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3c00a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c00ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3C00ACu;
    {
        const bool branch_taken_0x3c00ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00ACu;
        // 0x3c00b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c00ac) {
            ctx->pc = 0x3C00BCu;
            goto label_3c00bc;
        }
    }
    ctx->pc = 0x3C00B4u;
label_3c00b4:
    // 0x3c00b4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C00B4u;
    SET_GPR_U32(ctx, 31, 0x3C00BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C00B4u, 0x3C00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00BCu;
label_3c00bc:
    // 0x3c00bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c00bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c00c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c00c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c00c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C00C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00C4u;
        // 0x3c00c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C00C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C00CCu;
}
