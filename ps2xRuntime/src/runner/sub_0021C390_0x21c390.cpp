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

// Function: sub_0021C390
// Address: 0x21c390 - 0x21c3f8
void sub_0021C390_0x21c390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C390_0x21c390");
#endif

    switch (ctx->pc) {
        case 0x21c3b0u: goto label_21c3b0;
        case 0x21c3dcu: goto label_21c3dc;
        default: break;
    }

    ctx->pc = 0x21c390u;

    // 0x21c390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c394: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21c398: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21c39c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21c39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c3a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21c3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3a8: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21C3A8u;
    SET_GPR_U32(ctx, 31, 0x21C3B0u);
    ctx->pc = 0x21C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C3A8u;
    // 0x21c3ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21C3A8u, 0x21C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3B0u;
label_21c3b0:
    // 0x21c3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3b4: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21C3B4u;
    {
        const bool branch_taken_0x21c3b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c3b4) {
            ctx->pc = 0x21C3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C3B4u;
            // 0x21c3b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C3BCu;
    // 0x21c3bc: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x21c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x21c3c0: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C3C0u;
    {
        const bool branch_taken_0x21c3c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3C0u;
        // 0x21c3c4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c3c0) {
            ctx->pc = 0x21C3E0u;
            goto label_21c3e0;
        }
    }
    ctx->pc = 0x21C3C8u;
    // 0x21c3c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c3cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21C3CCu;
    {
        const bool branch_taken_0x21c3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3CCu;
        // 0x21c3d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c3cc) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C3D4u;
    // 0x21c3d4: 0xc19e366  jal         func_678D98
    ctx->pc = 0x21C3D4u;
    SET_GPR_U32(ctx, 31, 0x21C3DCu);
    ctx->pc = 0x678D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D98u, 0x21C3D4u, 0x21C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C3DCu;
label_21c3dc:
    // 0x21c3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21c3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21c3e0:
    // 0x21c3e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21c3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21c3e4:
    // 0x21c3e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21c3e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c3e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x21C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C3ECu;
        // 0x21c3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C3F4u;
    // 0x21c3f4: 0x0  nop
    ctx->pc = 0x21c3f4u;
    // NOP
}
