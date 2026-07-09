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

// Function: sub_007EC388
// Address: 0x7ec388 - 0x7ec3e0
void sub_007EC388_0x7ec388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC388_0x7ec388");
#endif

    switch (ctx->pc) {
        case 0x7ec3b0u: goto label_7ec3b0;
        case 0x7ec3c8u: goto label_7ec3c8;
        case 0x7ec3d0u: goto label_7ec3d0;
        default: break;
    }

    ctx->pc = 0x7ec388u;

    // 0x7ec388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ec38c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x7ec38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x7ec390: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EC390u;
    {
        const bool branch_taken_0x7ec390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC390u;
        // 0x7ec394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec390) {
            ctx->pc = 0x7EC3C8u;
            goto label_7ec3c8;
        }
    }
    ctx->pc = 0x7EC398u;
    // 0x7ec398: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x7ec398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x7ec39c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EC39Cu;
    {
        const bool branch_taken_0x7ec39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC39Cu;
        // 0x7ec3a0: 0x30a20002  andi        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec39c) {
            ctx->pc = 0x7EC3B8u;
            goto label_7ec3b8;
        }
    }
    ctx->pc = 0x7EC3A4u;
    // 0x7ec3a4: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x7ec3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ec3a8: 0xc1fcba4  jal         func_7F2E90
    ctx->pc = 0x7EC3A8u;
    SET_GPR_U32(ctx, 31, 0x7EC3B0u);
    ctx->pc = 0x7EC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC3A8u;
    // 0x7ec3ac: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2E90u, 0x7EC3A8u, 0x7EC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC3B0u;
label_7ec3b0:
    // 0x7ec3b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7EC3B0u;
    {
        const bool branch_taken_0x7ec3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec3b0) {
            ctx->pc = 0x7EC3C8u;
            goto label_7ec3c8;
        }
    }
    ctx->pc = 0x7EC3B8u;
label_7ec3b8:
    // 0x7ec3b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EC3B8u;
    {
        const bool branch_taken_0x7ec3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec3b8) {
            ctx->pc = 0x7EC3C8u;
            goto label_7ec3c8;
        }
    }
    ctx->pc = 0x7EC3C0u;
    // 0x7ec3c0: 0xc1fa740  jal         func_7E9D00
    ctx->pc = 0x7EC3C0u;
    SET_GPR_U32(ctx, 31, 0x7EC3C8u);
    ctx->pc = 0x7EC3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC3C0u;
    // 0x7ec3c4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9D00u, 0x7EC3C0u, 0x7EC3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC3C8u;
label_7ec3c8:
    // 0x7ec3c8: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EC3C8u;
    SET_GPR_U32(ctx, 31, 0x7EC3D0u);
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EC3C8u, 0x7EC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC3D0u;
label_7ec3d0:
    // 0x7ec3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC3D4u;
        // 0x7ec3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC3DCu;
    // 0x7ec3dc: 0x0  nop
    ctx->pc = 0x7ec3dcu;
    // NOP
}
