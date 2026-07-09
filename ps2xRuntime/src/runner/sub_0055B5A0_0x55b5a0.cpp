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

// Function: sub_0055B5A0
// Address: 0x55b5a0 - 0x55b648
void sub_0055B5A0_0x55b5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B5A0_0x55b5a0");
#endif

    switch (ctx->pc) {
        case 0x55b5bcu: goto label_55b5bc;
        case 0x55b5c4u: goto label_55b5c4;
        case 0x55b5ccu: goto label_55b5cc;
        case 0x55b5d4u: goto label_55b5d4;
        case 0x55b5dcu: goto label_55b5dc;
        case 0x55b5e4u: goto label_55b5e4;
        case 0x55b5f4u: goto label_55b5f4;
        case 0x55b5fcu: goto label_55b5fc;
        case 0x55b61cu: goto label_55b61c;
        case 0x55b624u: goto label_55b624;
        default: break;
    }

    ctx->pc = 0x55b5a0u;

    // 0x55b5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x55B5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B5A8u;
    // 0x55b5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55b5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55b5ac: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55b5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b5b4: 0xc15480a  jal         func_552028
    ctx->pc = 0x55B5B4u;
    SET_GPR_U32(ctx, 31, 0x55B5BCu);
    ctx->pc = 0x55B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B5B4u;
    // 0x55b5b8: 0x2484a9f8  addiu       $a0, $a0, -0x5608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x55B5B4u, 0x55B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5BCu;
label_55b5bc:
    // 0x55b5bc: 0xc1a6428  jal         func_6990A0
    ctx->pc = 0x55B5BCu;
    SET_GPR_U32(ctx, 31, 0x55B5C4u);
    ctx->pc = 0x6990A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6990A0u, 0x55B5BCu, 0x55B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5C4u;
label_55b5c4:
    // 0x55b5c4: 0xc156650  jal         func_559940
    ctx->pc = 0x55B5C4u;
    SET_GPR_U32(ctx, 31, 0x55B5CCu);
    ctx->pc = 0x559940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559940u, 0x55B5C4u, 0x55B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5CCu;
label_55b5cc:
    // 0x55b5cc: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x55B5CCu;
    SET_GPR_U32(ctx, 31, 0x55B5D4u);
    ctx->pc = 0x55B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B5CCu;
    // 0x55b5d0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x55B5CCu, 0x55B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5D4u;
label_55b5d4:
    // 0x55b5d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55B5D4u;
    SET_GPR_U32(ctx, 31, 0x55B5DCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55B5D4u, 0x55B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5DCu;
label_55b5dc:
    // 0x55b5dc: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55B5DCu;
    SET_GPR_U32(ctx, 31, 0x55B5E4u);
    ctx->pc = 0x55B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B5DCu;
    // 0x55b5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55B5DCu, 0x55B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5E4u;
label_55b5e4:
    // 0x55b5e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55b5e8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x55b5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x55b5ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55B5ECu;
    SET_GPR_U32(ctx, 31, 0x55B5F4u);
    ctx->pc = 0x55B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B5ECu;
    // 0x55b5f0: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55B5ECu, 0x55B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5F4u;
label_55b5f4:
    // 0x55b5f4: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55B5F4u;
    SET_GPR_U32(ctx, 31, 0x55B5FCu);
    ctx->pc = 0x55B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B5F4u;
    // 0x55b5f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55B5F4u, 0x55B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B5FCu;
label_55b5fc:
    // 0x55b5fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55b5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55b600: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x55b600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x55b604: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x55b604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x55b608: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x55b608u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x55b60c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55b60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55b610: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x55b610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x55b614: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x55B614u;
    SET_GPR_U32(ctx, 31, 0x55B61Cu);
    ctx->pc = 0x55B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B614u;
    // 0x55b618: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x55B614u, 0x55B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B61Cu;
label_55b61c:
    // 0x55b61c: 0xc152d20  jal         func_54B480
    ctx->pc = 0x55B61Cu;
    SET_GPR_U32(ctx, 31, 0x55B624u);
    ctx->pc = 0x55B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B61Cu;
    // 0x55b620: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x55B61Cu, 0x55B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B624u;
label_55b624:
    // 0x55b624: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55b628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b62c: 0xa040011b  sb          $zero, 0x11B($v0)
    ctx->pc = 0x55b62cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 283), (uint8_t)GPR_U32(ctx, 0));
    // 0x55b630: 0xac400114  sw          $zero, 0x114($v0)
    ctx->pc = 0x55b630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 276), GPR_U32(ctx, 0));
    // 0x55b634: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55b634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55b638: 0xac400104  sw          $zero, 0x104($v0)
    ctx->pc = 0x55b638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
    // 0x55b63c: 0xa060011c  sb          $zero, 0x11C($v1)
    ctx->pc = 0x55b63cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 284), (uint8_t)GPR_U32(ctx, 0));
    // 0x55b640: 0x3e00008  jr          $ra
    ctx->pc = 0x55B640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B640u;
        // 0x55b644: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B648u;
}
