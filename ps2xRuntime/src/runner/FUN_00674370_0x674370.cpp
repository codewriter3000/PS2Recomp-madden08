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

// Function: FUN_00674370
// Address: 0x674370 - 0x6743e8
void FUN_00674370_0x674370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674370_0x674370");
#endif

    switch (ctx->pc) {
        case 0x67438cu: goto label_67438c;
        case 0x67439cu: goto label_67439c;
        case 0x6743bcu: goto label_6743bc;
        case 0x6743ccu: goto label_6743cc;
        case 0x6743dcu: goto label_6743dc;
        default: break;
    }

    ctx->pc = 0x674370u;

    // 0x674370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674374: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67437c: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x67437cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x674380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674384u;
    SET_GPR_U32(ctx, 31, 0x67438Cu);
    ctx->pc = 0x674388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674384u;
    // 0x674388: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674384u, 0x67438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67438Cu;
label_67438c:
    // 0x67438c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67438Cu;
    {
        const bool branch_taken_0x67438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67438Cu;
        // 0x674390: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67438c) {
            ctx->pc = 0x6743E0u;
            goto label_6743e0;
        }
    }
    ctx->pc = 0x674394u;
    // 0x674394: 0xc19d0c4  jal         func_674310
    ctx->pc = 0x674394u;
    SET_GPR_U32(ctx, 31, 0x67439Cu);
    ctx->pc = 0x674310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674310u, 0x674394u, 0x67439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67439Cu;
label_67439c:
    // 0x67439c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x67439Cu;
    {
        const bool branch_taken_0x67439c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6743A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67439Cu;
        // 0x6743a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67439c) {
            ctx->pc = 0x6743E0u;
            goto label_6743e0;
        }
    }
    ctx->pc = 0x6743A4u;
    // 0x6743a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6743a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6743a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6743a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6743ac: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6743ACu;
    {
        const bool branch_taken_0x6743ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6743ac) {
            ctx->pc = 0x6743D4u;
            goto label_6743d4;
        }
    }
    ctx->pc = 0x6743B4u;
    // 0x6743b4: 0xc06a310  jal         func_1A8C40
    ctx->pc = 0x6743B4u;
    SET_GPR_U32(ctx, 31, 0x6743BCu);
    ctx->pc = 0x1A8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8C40u, 0x6743B4u, 0x6743BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6743BCu;
label_6743bc:
    // 0x6743bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6743BCu;
    {
        const bool branch_taken_0x6743bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6743C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6743BCu;
        // 0x6743c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6743bc) {
            ctx->pc = 0x6743E0u;
            goto label_6743e0;
        }
    }
    ctx->pc = 0x6743C4u;
    // 0x6743c4: 0xc19d0fc  jal         func_6743F0
    ctx->pc = 0x6743C4u;
    SET_GPR_U32(ctx, 31, 0x6743CCu);
    ctx->pc = 0x6743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6743F0u, 0x6743C4u, 0x6743CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6743CCu;
label_6743cc:
    // 0x6743cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6743CCu;
    {
        const bool branch_taken_0x6743cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6743D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6743CCu;
        // 0x6743d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6743cc) {
            ctx->pc = 0x6743E0u;
            goto label_6743e0;
        }
    }
    ctx->pc = 0x6743D4u;
label_6743d4:
    // 0x6743d4: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x6743D4u;
    SET_GPR_U32(ctx, 31, 0x6743DCu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x6743D4u, 0x6743DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6743DCu;
label_6743dc:
    // 0x6743dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6743dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6743e0:
    // 0x6743e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6743E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6743E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6743E0u;
        // 0x6743e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6743E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6743E8u;
}
