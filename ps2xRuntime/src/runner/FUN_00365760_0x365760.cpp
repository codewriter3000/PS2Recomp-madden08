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

// Function: FUN_00365760
// Address: 0x365760 - 0x3657e8
void FUN_00365760_0x365760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365760_0x365760");
#endif

    switch (ctx->pc) {
        case 0x365788u: goto label_365788;
        case 0x365790u: goto label_365790;
        case 0x3657a4u: goto label_3657a4;
        case 0x3657b4u: goto label_3657b4;
        case 0x3657c0u: goto label_3657c0;
        case 0x3657ccu: goto label_3657cc;
        default: break;
    }

    ctx->pc = 0x365760u;

    // 0x365760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x365760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x365764: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x365764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x365768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x365768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x36576c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36576cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365770: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x365770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x365774: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x365774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x365778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x36577c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x365780: 0xc117a02  jal         func_45E808
    ctx->pc = 0x365780u;
    SET_GPR_U32(ctx, 31, 0x365788u);
    ctx->pc = 0x365784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365780u;
    // 0x365784: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x365780u, 0x365788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365788u;
label_365788:
    // 0x365788: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x365788u;
    SET_GPR_U32(ctx, 31, 0x365790u);
    ctx->pc = 0x36578Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365788u;
    // 0x36578c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365788u, 0x365790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365790u;
label_365790:
    // 0x365790: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x365790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365794: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x365794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x365798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36579c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36579Cu;
    SET_GPR_U32(ctx, 31, 0x3657A4u);
    ctx->pc = 0x3657A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36579Cu;
    // 0x3657a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36579Cu, 0x3657A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657A4u;
label_3657a4:
    // 0x3657a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3657a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3657a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657ac: 0xc0d95fa  jal         func_3657E8
    ctx->pc = 0x3657ACu;
    SET_GPR_U32(ctx, 31, 0x3657B4u);
    ctx->pc = 0x3657B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657ACu;
    // 0x3657b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3657E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3657E8u, 0x3657ACu, 0x3657B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657B4u;
label_3657b4:
    // 0x3657b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3657b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3657b8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3657B8u;
    SET_GPR_U32(ctx, 31, 0x3657C0u);
    ctx->pc = 0x3657BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657B8u;
    // 0x3657bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3657B8u, 0x3657C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657C0u;
label_3657c0:
    // 0x3657c0: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x3657c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x3657c4: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3657C4u;
    SET_GPR_U32(ctx, 31, 0x3657CCu);
    ctx->pc = 0x3657C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3657C4u;
    // 0x3657c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3657C4u, 0x3657CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3657CCu;
label_3657cc:
    // 0x3657cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3657ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3657d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3657d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3657d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3657d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3657d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3657d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3657dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3657dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3657e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3657E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3657E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3657E0u;
        // 0x3657e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3657E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3657E8u;
}
