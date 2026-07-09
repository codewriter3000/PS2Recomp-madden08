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

// Function: FUN_004713c8
// Address: 0x4713c8 - 0x471440
void FUN_004713c8_0x4713c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004713c8_0x4713c8");
#endif

    switch (ctx->pc) {
        case 0x4713e4u: goto label_4713e4;
        case 0x4713f8u: goto label_4713f8;
        case 0x471404u: goto label_471404;
        case 0x471410u: goto label_471410;
        case 0x471420u: goto label_471420;
        default: break;
    }

    ctx->pc = 0x4713c8u;

    // 0x4713c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4713c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4713cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4713ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4713d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4713d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4713d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4713d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4713d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4713d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4713dc: 0xc11c356  jal         func_470D58
    ctx->pc = 0x4713DCu;
    SET_GPR_U32(ctx, 31, 0x4713E4u);
    ctx->pc = 0x4713E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4713DCu;
    // 0x4713e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D58u, 0x4713DCu, 0x4713E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4713E4u;
label_4713e4:
    // 0x4713e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4713e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4713e8: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4713E8u;
    {
        const bool branch_taken_0x4713e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4713ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4713E8u;
        // 0x4713ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4713e8) {
            ctx->pc = 0x471428u;
            goto label_471428;
        }
    }
    ctx->pc = 0x4713F0u;
    // 0x4713f0: 0xc11c358  jal         func_470D60
    ctx->pc = 0x4713F0u;
    SET_GPR_U32(ctx, 31, 0x4713F8u);
    ctx->pc = 0x4713F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4713F0u;
    // 0x4713f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x4713F0u, 0x4713F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4713F8u;
label_4713f8:
    // 0x4713f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4713f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4713fc: 0xc11c358  jal         func_470D60
    ctx->pc = 0x4713FCu;
    SET_GPR_U32(ctx, 31, 0x471404u);
    ctx->pc = 0x471400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4713FCu;
    // 0x471400: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x4713FCu, 0x471404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471404u;
label_471404:
    // 0x471404: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x471404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471408: 0xc11c402  jal         func_471008
    ctx->pc = 0x471408u;
    SET_GPR_U32(ctx, 31, 0x471410u);
    ctx->pc = 0x47140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471408u;
    // 0x47140c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x471408u, 0x471410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471410u;
label_471410:
    // 0x471410: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471410u;
    {
        const bool branch_taken_0x471410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471410u;
        // 0x471414: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471410) {
            ctx->pc = 0x471428u;
            goto label_471428;
        }
    }
    ctx->pc = 0x471418u;
    // 0x471418: 0xc11c402  jal         func_471008
    ctx->pc = 0x471418u;
    SET_GPR_U32(ctx, 31, 0x471420u);
    ctx->pc = 0x47141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471418u;
    // 0x47141c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x471418u, 0x471420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471420u;
label_471420:
    // 0x471420: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x471420u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x471424: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x471424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_471428:
    // 0x471428: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x471428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47142c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47142cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471430: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x471430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471438: 0x3e00008  jr          $ra
    ctx->pc = 0x471438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471438u;
        // 0x47143c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471440u;
}
