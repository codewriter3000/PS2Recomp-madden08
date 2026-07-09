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

// Function: FUN_00403458
// Address: 0x403458 - 0x4034c0
void FUN_00403458_0x403458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00403458_0x403458");
#endif

    switch (ctx->pc) {
        case 0x403470u: goto label_403470;
        case 0x403488u: goto label_403488;
        case 0x4034a4u: goto label_4034a4;
        case 0x4034b0u: goto label_4034b0;
        default: break;
    }

    ctx->pc = 0x403458u;

    // 0x403458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x403458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40345c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x403460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x403460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x403464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x403464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403468: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x403468u;
    SET_GPR_U32(ctx, 31, 0x403470u);
    ctx->pc = 0x40346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403468u;
    // 0x40346c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x403468u, 0x403470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403470u;
label_403470:
    // 0x403470: 0x8e020958  lw          $v0, 0x958($s0)
    ctx->pc = 0x403470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    // 0x403474: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x403474u;
    {
        const bool branch_taken_0x403474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x403474) {
            ctx->pc = 0x403478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403474u;
            // 0x403478: 0x8e02095c  lw          $v0, 0x95C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403490u;
            goto label_403490;
        }
    }
    ctx->pc = 0x40347Cu;
    // 0x40347c: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x40347cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x403480: 0xc0f6b6c  jal         func_3DADB0
    ctx->pc = 0x403480u;
    SET_GPR_U32(ctx, 31, 0x403488u);
    ctx->pc = 0x403484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403480u;
    // 0x403484: 0x240507d0  addiu       $a1, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DADB0u, 0x403480u, 0x403488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403488u;
label_403488:
    // 0x403488: 0xae020958  sw          $v0, 0x958($s0)
    ctx->pc = 0x403488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2392), GPR_U32(ctx, 2));
    // 0x40348c: 0x8e02095c  lw          $v0, 0x95C($s0)
    ctx->pc = 0x40348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_403490:
    // 0x403490: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x403490u;
    {
        const bool branch_taken_0x403490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x403494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403490u;
        // 0x403494: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403490) {
            ctx->pc = 0x4034A8u;
            goto label_4034a8;
        }
    }
    ctx->pc = 0x403498u;
    // 0x403498: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x403498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x40349c: 0xc0f69fe  jal         func_3DA7F8
    ctx->pc = 0x40349Cu;
    SET_GPR_U32(ctx, 31, 0x4034A4u);
    ctx->pc = 0x4034A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40349Cu;
    // 0x4034a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA7F8u, 0x40349Cu, 0x4034A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4034A4u;
label_4034a4:
    // 0x4034a4: 0xae02095c  sw          $v0, 0x95C($s0)
    ctx->pc = 0x4034a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2396), GPR_U32(ctx, 2));
label_4034a8:
    // 0x4034a8: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x4034A8u;
    SET_GPR_U32(ctx, 31, 0x4034B0u);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x4034A8u, 0x4034B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4034B0u;
label_4034b0:
    // 0x4034b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4034b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4034b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4034b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4034b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4034B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4034BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4034B8u;
        // 0x4034bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4034B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4034C0u;
}
