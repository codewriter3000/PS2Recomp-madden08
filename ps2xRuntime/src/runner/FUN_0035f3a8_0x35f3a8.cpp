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

// Function: FUN_0035f3a8
// Address: 0x35f3a8 - 0x35f428
void FUN_0035f3a8_0x35f3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f3a8_0x35f3a8");
#endif

    switch (ctx->pc) {
        case 0x35f3d0u: goto label_35f3d0;
        case 0x35f3d8u: goto label_35f3d8;
        case 0x35f3ecu: goto label_35f3ec;
        case 0x35f400u: goto label_35f400;
        case 0x35f40cu: goto label_35f40c;
        default: break;
    }

    ctx->pc = 0x35f3a8u;

    // 0x35f3a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35f3ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35f3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35f3b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35f3bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35f3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35f3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f3c8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35F3C8u;
    SET_GPR_U32(ctx, 31, 0x35F3D0u);
    ctx->pc = 0x35F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3C8u;
    // 0x35f3cc: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35F3C8u, 0x35F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3D0u;
label_35f3d0:
    // 0x35f3d0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35F3D0u;
    SET_GPR_U32(ctx, 31, 0x35F3D8u);
    ctx->pc = 0x35F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3D0u;
    // 0x35f3d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35F3D0u, 0x35F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3D8u;
label_35f3d8:
    // 0x35f3d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35f3d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3dc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x35f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x35f3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35f3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3e4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35F3E4u;
    SET_GPR_U32(ctx, 31, 0x35F3ECu);
    ctx->pc = 0x35F3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3E4u;
    // 0x35f3e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35F3E4u, 0x35F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3ECu;
label_35f3ec:
    // 0x35f3ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35f3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35f3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35f3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f8: 0xc0d7ba4  jal         func_35EE90
    ctx->pc = 0x35F3F8u;
    SET_GPR_U32(ctx, 31, 0x35F400u);
    ctx->pc = 0x35F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3F8u;
    // 0x35f3fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE90u, 0x35F3F8u, 0x35F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F400u;
label_35f400:
    // 0x35f400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35f400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f404: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35F404u;
    SET_GPR_U32(ctx, 31, 0x35F40Cu);
    ctx->pc = 0x35F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F404u;
    // 0x35f408: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35F404u, 0x35F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F40Cu;
label_35f40c:
    // 0x35f40c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35f40cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35f410: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35f410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35f414: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35f414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f418: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35f418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f420: 0x3e00008  jr          $ra
    ctx->pc = 0x35F420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F420u;
        // 0x35f424: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F428u;
}
