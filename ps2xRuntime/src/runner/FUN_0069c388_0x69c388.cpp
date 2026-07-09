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

// Function: FUN_0069c388
// Address: 0x69c388 - 0x69c3e0
void FUN_0069c388_0x69c388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c388_0x69c388");
#endif

    switch (ctx->pc) {
        case 0x69c3acu: goto label_69c3ac;
        case 0x69c3c4u: goto label_69c3c4;
        case 0x69c3d4u: goto label_69c3d4;
        default: break;
    }

    ctx->pc = 0x69c388u;

    // 0x69c388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69c388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69c38c: 0x9382b28c  lbu         $v0, -0x4D74($gp)
    ctx->pc = 0x69c38cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947468)));
    // 0x69c390: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C390u;
    {
        const bool branch_taken_0x69c390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C390u;
        // 0x69c394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c390) {
            ctx->pc = 0x69C3B0u;
            goto label_69c3b0;
        }
    }
    ctx->pc = 0x69C398u;
    // 0x69c398: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x69c398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x69c39c: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x69c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x69c3a0: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x69c3a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x69c3a4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x69C3A4u;
    SET_GPR_U32(ctx, 31, 0x69C3ACu);
    ctx->pc = 0x69C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C3A4u;
    // 0x69c3a8: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x69C3A4u, 0x69C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C3ACu;
label_69c3ac:
    // 0x69c3ac: 0xa380b28c  sb          $zero, -0x4D74($gp)
    ctx->pc = 0x69c3acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947468), (uint8_t)GPR_U32(ctx, 0));
label_69c3b0:
    // 0x69c3b0: 0x9382b28b  lbu         $v0, -0x4D75($gp)
    ctx->pc = 0x69c3b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947467)));
    // 0x69c3b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C3B4u;
    {
        const bool branch_taken_0x69c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69c3b4) {
            ctx->pc = 0x69C3CCu;
            goto label_69c3cc;
        }
    }
    ctx->pc = 0x69C3BCu;
    // 0x69c3bc: 0xc1c0816  jal         func_702058
    ctx->pc = 0x69C3BCu;
    SET_GPR_U32(ctx, 31, 0x69C3C4u);
    ctx->pc = 0x702058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702058u, 0x69C3BCu, 0x69C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C3C4u;
label_69c3c4:
    // 0x69c3c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69C3C4u;
    {
        const bool branch_taken_0x69c3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C3C4u;
        // 0x69c3c8: 0xa380b28b  sb          $zero, -0x4D75($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947467), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c3c4) {
            ctx->pc = 0x69C3D4u;
            goto label_69c3d4;
        }
    }
    ctx->pc = 0x69C3CCu;
label_69c3cc:
    // 0x69c3cc: 0xc1c09de  jal         func_702778
    ctx->pc = 0x69C3CCu;
    SET_GPR_U32(ctx, 31, 0x69C3D4u);
    ctx->pc = 0x702778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702778u, 0x69C3CCu, 0x69C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C3D4u;
label_69c3d4:
    // 0x69c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x69C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C3D8u;
        // 0x69c3dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C3E0u;
}
