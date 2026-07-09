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

// Function: FUN_004473d0
// Address: 0x4473d0 - 0x447430
void FUN_004473d0_0x4473d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004473d0_0x4473d0");
#endif

    switch (ctx->pc) {
        case 0x4473d0u: goto label_4473d0;
        case 0x4473d4u: goto label_4473d4;
        case 0x4473d8u: goto label_4473d8;
        case 0x4473dcu: goto label_4473dc;
        case 0x4473e0u: goto label_4473e0;
        case 0x4473e4u: goto label_4473e4;
        case 0x4473e8u: goto label_4473e8;
        case 0x4473ecu: goto label_4473ec;
        case 0x4473f0u: goto label_4473f0;
        case 0x4473f4u: goto label_4473f4;
        case 0x4473f8u: goto label_4473f8;
        case 0x4473fcu: goto label_4473fc;
        case 0x447400u: goto label_447400;
        case 0x447404u: goto label_447404;
        case 0x447408u: goto label_447408;
        case 0x44740cu: goto label_44740c;
        case 0x447410u: goto label_447410;
        case 0x447414u: goto label_447414;
        case 0x447418u: goto label_447418;
        case 0x44741cu: goto label_44741c;
        case 0x447420u: goto label_447420;
        case 0x447424u: goto label_447424;
        case 0x447428u: goto label_447428;
        case 0x44742cu: goto label_44742c;
        default: break;
    }

    ctx->pc = 0x4473d0u;

label_4473d0:
    // 0x4473d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4473d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4473d4:
    // 0x4473d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4473d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4473d8:
    // 0x4473d8: 0xc0df54c  jal         func_37D530
label_4473dc:
    if (ctx->pc == 0x4473DCu) {
        ctx->pc = 0x4473E0u;
        goto label_4473e0;
    }
    ctx->pc = 0x4473D8u;
    SET_GPR_U32(ctx, 31, 0x4473E0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4473D8u, 0x4473E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4473E0u;
label_4473e0:
    // 0x4473e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4473e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4473e4:
    // 0x4473e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4473e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4473e8:
    // 0x4473e8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x4473e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4473ec:
    // 0x4473ec: 0xa0f809  jalr        $a1
label_4473f0:
    if (ctx->pc == 0x4473F0u) {
        ctx->pc = 0x4473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473ECu;
        // 0x4473f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473F4u;
        goto label_4473f4;
    }
    ctx->pc = 0x4473ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4473F4u);
        ctx->pc = 0x4473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473ECu;
        // 0x4473f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4473ECu, 0x4473F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4473F4u;
label_4473f4:
    // 0x4473f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4473f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4473f8:
    // 0x4473f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4473f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4473fc:
    // 0x4473fc: 0x8ca507e8  lw          $a1, 0x7E8($a1)
    ctx->pc = 0x4473fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2024)));
label_447400:
    // 0x447400: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x447400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_447404:
    // 0x447404: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x447404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_447408:
    // 0x447408: 0xc0f809  jalr        $a2
label_44740c:
    if (ctx->pc == 0x44740Cu) {
        ctx->pc = 0x44740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447408u;
        // 0x44740c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447410u;
        goto label_447410;
    }
    ctx->pc = 0x447408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x447410u);
        ctx->pc = 0x44740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447408u;
        // 0x44740c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447408u, 0x447410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447410u;
label_447410:
    // 0x447410: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_447414:
    if (ctx->pc == 0x447414u) {
        ctx->pc = 0x447414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447410u;
        // 0x447414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447418u;
        goto label_447418;
    }
    ctx->pc = 0x447410u;
    {
        const bool branch_taken_0x447410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447410u;
        // 0x447414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447410) {
            ctx->pc = 0x447424u;
            goto label_447424;
        }
    }
    ctx->pc = 0x447418u;
label_447418:
    // 0x447418: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44741c:
    // 0x44741c: 0xc0dfde4  jal         func_37F790
label_447420:
    if (ctx->pc == 0x447420u) {
        ctx->pc = 0x447420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44741Cu;
        // 0x447420: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447424u;
        goto label_447424;
    }
    ctx->pc = 0x44741Cu;
    SET_GPR_U32(ctx, 31, 0x447424u);
    ctx->pc = 0x447420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44741Cu;
    // 0x447420: 0x24a5e730  addiu       $a1, $a1, -0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x44741Cu, 0x447424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447424u;
label_447424:
    // 0x447424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447428:
    // 0x447428: 0x3e00008  jr          $ra
label_44742c:
    if (ctx->pc == 0x44742Cu) {
        ctx->pc = 0x44742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447428u;
        // 0x44742c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447430u;
        goto label_fallthrough_0x447428;
    }
    ctx->pc = 0x447428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447428u;
        // 0x44742c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x447428:
    ctx->pc = 0x447430u;
}
