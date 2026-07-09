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

// Function: FUN_003573a0
// Address: 0x3573a0 - 0x357458
void FUN_003573a0_0x3573a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003573a0_0x3573a0");
#endif

    switch (ctx->pc) {
        case 0x3573ccu: goto label_3573cc;
        case 0x3573d4u: goto label_3573d4;
        case 0x3573e8u: goto label_3573e8;
        case 0x3573f4u: goto label_3573f4;
        case 0x357414u: goto label_357414;
        case 0x357424u: goto label_357424;
        case 0x357438u: goto label_357438;
        default: break;
    }

    ctx->pc = 0x3573a0u;

    // 0x3573a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3573a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3573a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3573a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3573a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3573a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3573ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3573acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3573b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3573b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3573b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3573b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3573bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3573bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3573c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3573c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3573c4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3573C4u;
    SET_GPR_U32(ctx, 31, 0x3573CCu);
    ctx->pc = 0x3573C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3573C4u;
    // 0x3573c8: 0x249400c0  addiu       $s4, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3573C4u, 0x3573CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3573CCu;
label_3573cc:
    // 0x3573cc: 0xc11717c  jal         func_45C5F0
    ctx->pc = 0x3573CCu;
    SET_GPR_U32(ctx, 31, 0x3573D4u);
    ctx->pc = 0x3573D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3573CCu;
    // 0x3573d0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3573CCu, 0x3573D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3573D4u;
label_3573d4:
    // 0x3573d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3573d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3573d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3573dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573e0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3573E0u;
    SET_GPR_U32(ctx, 31, 0x3573E8u);
    ctx->pc = 0x3573E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3573E0u;
    // 0x3573e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3573E0u, 0x3573E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3573E8u;
label_3573e8:
    // 0x3573e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3573e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3573ec: 0xc0db2e0  jal         func_36CB80
    ctx->pc = 0x3573ECu;
    SET_GPR_U32(ctx, 31, 0x3573F4u);
    ctx->pc = 0x3573F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3573ECu;
    // 0x3573f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB80u, 0x3573ECu, 0x3573F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3573F4u;
label_3573f4:
    // 0x3573f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3573f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3573f8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3573f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3573fc: 0x24639840  addiu       $v1, $v1, -0x67C0
    ctx->pc = 0x3573fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940736));
    // 0x357400: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x357400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x357404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x357404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x357408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35740c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35740Cu;
    SET_GPR_U32(ctx, 31, 0x357414u);
    ctx->pc = 0x357410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35740Cu;
    // 0x357410: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35740Cu, 0x357414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357414u;
label_357414:
    // 0x357414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x357418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35741c: 0xc116fa0  jal         func_45BE80
    ctx->pc = 0x35741Cu;
    SET_GPR_U32(ctx, 31, 0x357424u);
    ctx->pc = 0x357420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35741Cu;
    // 0x357420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x35741Cu, 0x357424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357424u;
label_357424:
    // 0x357424: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x357424u;
    {
        const bool branch_taken_0x357424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x357424) {
            ctx->pc = 0x357428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x357424u;
            // 0x357428: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35743Cu;
            goto label_35743c;
        }
    }
    ctx->pc = 0x35742Cu;
    // 0x35742c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35742cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357430: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x357430u;
    SET_GPR_U32(ctx, 31, 0x357438u);
    ctx->pc = 0x357434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357430u;
    // 0x357434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x357430u, 0x357438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357438u;
label_357438:
    // 0x357438: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x357438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35743c:
    // 0x35743c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35743cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x357440: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x357440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x357444: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x357444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x357448: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x357448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35744c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35744cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357450: 0x3e00008  jr          $ra
    ctx->pc = 0x357450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357450u;
        // 0x357454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357458u;
}
