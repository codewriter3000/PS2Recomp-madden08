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

// Function: FUN_004443e0
// Address: 0x4443e0 - 0x44443c
void FUN_004443e0_0x4443e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004443e0_0x4443e0");
#endif

    switch (ctx->pc) {
        case 0x4443e0u: goto label_4443e0;
        case 0x4443e4u: goto label_4443e4;
        case 0x4443e8u: goto label_4443e8;
        case 0x4443ecu: goto label_4443ec;
        case 0x4443f0u: goto label_4443f0;
        case 0x4443f4u: goto label_4443f4;
        case 0x4443f8u: goto label_4443f8;
        case 0x4443fcu: goto label_4443fc;
        case 0x444400u: goto label_444400;
        case 0x444404u: goto label_444404;
        case 0x444408u: goto label_444408;
        case 0x44440cu: goto label_44440c;
        case 0x444410u: goto label_444410;
        case 0x444414u: goto label_444414;
        case 0x444418u: goto label_444418;
        case 0x44441cu: goto label_44441c;
        case 0x444420u: goto label_444420;
        case 0x444424u: goto label_444424;
        case 0x444428u: goto label_444428;
        case 0x44442cu: goto label_44442c;
        case 0x444430u: goto label_444430;
        case 0x444434u: goto label_444434;
        case 0x444438u: goto label_444438;
        default: break;
    }

    ctx->pc = 0x4443e0u;

label_4443e0:
    // 0x4443e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4443e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4443e4:
    // 0x4443e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4443e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4443e8:
    // 0x4443e8: 0xc0df54c  jal         func_37D530
label_4443ec:
    if (ctx->pc == 0x4443ECu) {
        ctx->pc = 0x4443F0u;
        goto label_4443f0;
    }
    ctx->pc = 0x4443E8u;
    SET_GPR_U32(ctx, 31, 0x4443F0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4443E8u, 0x4443F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4443F0u;
label_4443f0:
    // 0x4443f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4443f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4443f4:
    // 0x4443f4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4443f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4443f8:
    // 0x4443f8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x4443f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4443fc:
    // 0x4443fc: 0xa0f809  jalr        $a1
label_444400:
    if (ctx->pc == 0x444400u) {
        ctx->pc = 0x444400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443FCu;
        // 0x444400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444404u;
        goto label_444404;
    }
    ctx->pc = 0x4443FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444404u);
        ctx->pc = 0x444400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443FCu;
        // 0x444400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4443FCu, 0x444404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444404u;
label_444404:
    // 0x444404: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444408:
    // 0x444408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44440c:
    // 0x44440c: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x44440cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_444410:
    // 0x444410: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x444410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_444414:
    // 0x444414: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x444414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_444418:
    // 0x444418: 0xc0f809  jalr        $a2
label_44441c:
    if (ctx->pc == 0x44441Cu) {
        ctx->pc = 0x44441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444418u;
        // 0x44441c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444420u;
        goto label_444420;
    }
    ctx->pc = 0x444418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444420u);
        ctx->pc = 0x44441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444418u;
        // 0x44441c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444418u, 0x444420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444420u;
label_444420:
    // 0x444420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x444420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444424:
    // 0x444424: 0xc0e087e  jal         func_3821F8
label_444428:
    if (ctx->pc == 0x444428u) {
        ctx->pc = 0x444428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444424u;
        // 0x444428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44442Cu;
        goto label_44442c;
    }
    ctx->pc = 0x444424u;
    SET_GPR_U32(ctx, 31, 0x44442Cu);
    ctx->pc = 0x444428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444424u;
    // 0x444428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x444424u, 0x44442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44442Cu;
label_44442c:
    // 0x44442c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x44442cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_444430:
    // 0x444430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444434:
    // 0x444434: 0x3e00008  jr          $ra
label_444438:
    if (ctx->pc == 0x444438u) {
        ctx->pc = 0x444438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444434u;
        // 0x444438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44443Cu;
        goto label_fallthrough_0x444434;
    }
    ctx->pc = 0x444434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444434u;
        // 0x444438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x444434:
    ctx->pc = 0x44443Cu;
}
