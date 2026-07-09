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

// Function: sub_002D3348
// Address: 0x2d3348 - 0x2d3590
void sub_002D3348_0x2d3348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3348_0x2d3348");
#endif

    ctx->pc = 0x2d3348u;

    // 0x2d3348: 0x2c8200a1  sltiu       $v0, $a0, 0xA1
    ctx->pc = 0x2d3348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)161) ? 1 : 0);
    // 0x2d334c: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x2D334Cu;
    {
        const bool branch_taken_0x2d334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D334Cu;
        // 0x2d3350: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d334c) {
            ctx->pc = 0x2D357Cu;
            goto label_2d357c;
        }
    }
    ctx->pc = 0x2D3354u;
    // 0x2d3354: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d3354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d3358: 0x244274e0  addiu       $v0, $v0, 0x74E0
    ctx->pc = 0x2d3358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29920));
    // 0x2d335c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d335cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d3360: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d3360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d3364: 0x800008  jr          $a0
    ctx->pc = 0x2D3364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D336Cu: goto label_2d336c;
            case 0x2D3374u: goto label_2d3374;
            case 0x2D337Cu: goto label_2d337c;
            case 0x2D3384u: goto label_2d3384;
            case 0x2D338Cu: goto label_2d338c;
            case 0x2D3394u: goto label_2d3394;
            case 0x2D339Cu: goto label_2d339c;
            case 0x2D33A4u: goto label_2d33a4;
            case 0x2D33ACu: goto label_2d33ac;
            case 0x2D33B4u: goto label_2d33b4;
            case 0x2D33BCu: goto label_2d33bc;
            case 0x2D33C4u: goto label_2d33c4;
            case 0x2D33CCu: goto label_2d33cc;
            case 0x2D33D4u: goto label_2d33d4;
            case 0x2D33DCu: goto label_2d33dc;
            case 0x2D33E4u: goto label_2d33e4;
            case 0x2D33ECu: goto label_2d33ec;
            case 0x2D340Cu: goto label_2d340c;
            case 0x2D342Cu: goto label_2d342c;
            case 0x2D344Cu: goto label_2d344c;
            case 0x2D346Cu: goto label_2d346c;
            case 0x2D348Cu: goto label_2d348c;
            case 0x2D34ACu: goto label_2d34ac;
            case 0x2D34CCu: goto label_2d34cc;
            case 0x2D34ECu: goto label_2d34ec;
            case 0x2D350Cu: goto label_2d350c;
            case 0x2D352Cu: goto label_2d352c;
            case 0x2D3534u: goto label_2d3534;
            case 0x2D353Cu: goto label_2d353c;
            case 0x2D355Cu: goto label_2d355c;
            case 0x2D357Cu: goto label_2d357c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3364u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D336Cu;
label_2d336c:
    // 0x2d336c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D336Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D336Cu;
        // 0x2d3370: 0x2402012d  addiu       $v0, $zero, 0x12D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D336Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3374u;
label_2d3374:
    // 0x2d3374: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3374u;
        // 0x2d3378: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D337Cu;
label_2d337c:
    // 0x2d337c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D337Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D337Cu;
        // 0x2d3380: 0x24020130  addiu       $v0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D337Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3384u;
label_2d3384:
    // 0x2d3384: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3384u;
        // 0x2d3388: 0x2402012e  addiu       $v0, $zero, 0x12E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 302));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D338Cu;
label_2d338c:
    // 0x2d338c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D338Cu;
        // 0x2d3390: 0x24020131  addiu       $v0, $zero, 0x131 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 305));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3394u;
label_2d3394:
    // 0x2d3394: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3394u;
        // 0x2d3398: 0x2402012f  addiu       $v0, $zero, 0x12F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 303));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D339Cu;
label_2d339c:
    // 0x2d339c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D339Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D339Cu;
        // 0x2d33a0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D339Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33A4u;
label_2d33a4:
    // 0x2d33a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33A4u;
        // 0x2d33a8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33ACu;
label_2d33ac:
    // 0x2d33ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33ACu;
        // 0x2d33b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33B4u;
label_2d33b4:
    // 0x2d33b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33B4u;
        // 0x2d33b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33BCu;
label_2d33bc:
    // 0x2d33bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33BCu;
        // 0x2d33c0: 0x24020132  addiu       $v0, $zero, 0x132 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33C4u;
label_2d33c4:
    // 0x2d33c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33C4u;
        // 0x2d33c8: 0x24020133  addiu       $v0, $zero, 0x133 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33CCu;
label_2d33cc:
    // 0x2d33cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33CCu;
        // 0x2d33d0: 0x24020134  addiu       $v0, $zero, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33D4u;
label_2d33d4:
    // 0x2d33d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33D4u;
        // 0x2d33d8: 0x24020135  addiu       $v0, $zero, 0x135 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33DCu;
label_2d33dc:
    // 0x2d33dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33DCu;
        // 0x2d33e0: 0x24020136  addiu       $v0, $zero, 0x136 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33E4u;
label_2d33e4:
    // 0x2d33e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D33E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33E4u;
        // 0x2d33e8: 0x24020137  addiu       $v0, $zero, 0x137 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D33E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D33ECu;
label_2d33ec:
    // 0x2d33ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d33ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d33f0: 0x0  nop
    ctx->pc = 0x2d33f0u;
    // NOP
    // 0x2d33f4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d33f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d33f8: 0x0  nop
    ctx->pc = 0x2d33f8u;
    // NOP
    // 0x2d33fc: 0x45000061  bc1f        . + 4 + (0x61 << 2)
    ctx->pc = 0x2D33FCu;
    {
        const bool branch_taken_0x2d33fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D33FCu;
        // 0x2d3400: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d33fc) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3404u;
    // 0x2d3404: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3404u;
        // 0x2d3408: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D340Cu;
label_2d340c:
    // 0x2d340c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d340cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3410: 0x0  nop
    ctx->pc = 0x2d3410u;
    // NOP
    // 0x2d3414: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3414u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3418: 0x0  nop
    ctx->pc = 0x2d3418u;
    // NOP
    // 0x2d341c: 0x45000059  bc1f        . + 4 + (0x59 << 2)
    ctx->pc = 0x2D341Cu;
    {
        const bool branch_taken_0x2d341c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D341Cu;
        // 0x2d3420: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d341c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3424u;
    // 0x2d3424: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3424u;
        // 0x2d3428: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D342Cu;
label_2d342c:
    // 0x2d342c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d342cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3430: 0x0  nop
    ctx->pc = 0x2d3430u;
    // NOP
    // 0x2d3434: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3434u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3438: 0x0  nop
    ctx->pc = 0x2d3438u;
    // NOP
    // 0x2d343c: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x2D343Cu;
    {
        const bool branch_taken_0x2d343c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D343Cu;
        // 0x2d3440: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d343c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3444u;
    // 0x2d3444: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3444u;
        // 0x2d3448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D344Cu;
label_2d344c:
    // 0x2d344c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d344cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3450: 0x0  nop
    ctx->pc = 0x2d3450u;
    // NOP
    // 0x2d3454: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3454u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3458: 0x0  nop
    ctx->pc = 0x2d3458u;
    // NOP
    // 0x2d345c: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x2D345Cu;
    {
        const bool branch_taken_0x2d345c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D345Cu;
        // 0x2d3460: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d345c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3464u;
    // 0x2d3464: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3464u;
        // 0x2d3468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D346Cu;
label_2d346c:
    // 0x2d346c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d346cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3470: 0x0  nop
    ctx->pc = 0x2d3470u;
    // NOP
    // 0x2d3474: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3474u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3478: 0x0  nop
    ctx->pc = 0x2d3478u;
    // NOP
    // 0x2d347c: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x2D347Cu;
    {
        const bool branch_taken_0x2d347c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D347Cu;
        // 0x2d3480: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d347c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3484u;
    // 0x2d3484: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3484u;
        // 0x2d3488: 0x24020132  addiu       $v0, $zero, 0x132 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D348Cu;
label_2d348c:
    // 0x2d348c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d348cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3490: 0x0  nop
    ctx->pc = 0x2d3490u;
    // NOP
    // 0x2d3494: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3494u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3498: 0x0  nop
    ctx->pc = 0x2d3498u;
    // NOP
    // 0x2d349c: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x2D349Cu;
    {
        const bool branch_taken_0x2d349c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D34A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D349Cu;
        // 0x2d34a0: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d349c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D34A4u;
    // 0x2d34a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D34A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D34A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34A4u;
        // 0x2d34a8: 0x24020133  addiu       $v0, $zero, 0x133 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D34A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D34ACu;
label_2d34ac:
    // 0x2d34ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d34acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d34b0: 0x0  nop
    ctx->pc = 0x2d34b0u;
    // NOP
    // 0x2d34b4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d34b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d34b8: 0x0  nop
    ctx->pc = 0x2d34b8u;
    // NOP
    // 0x2d34bc: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x2D34BCu;
    {
        const bool branch_taken_0x2d34bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34BCu;
        // 0x2d34c0: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34bc) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D34C4u;
    // 0x2d34c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D34C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34C4u;
        // 0x2d34c8: 0x24020134  addiu       $v0, $zero, 0x134 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D34C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D34CCu;
label_2d34cc:
    // 0x2d34cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d34ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d34d0: 0x0  nop
    ctx->pc = 0x2d34d0u;
    // NOP
    // 0x2d34d4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d34d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d34d8: 0x0  nop
    ctx->pc = 0x2d34d8u;
    // NOP
    // 0x2d34dc: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x2D34DCu;
    {
        const bool branch_taken_0x2d34dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D34E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34DCu;
        // 0x2d34e0: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34dc) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D34E4u;
    // 0x2d34e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D34E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34E4u;
        // 0x2d34e8: 0x24020135  addiu       $v0, $zero, 0x135 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D34E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D34ECu;
label_2d34ec:
    // 0x2d34ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d34ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d34f0: 0x0  nop
    ctx->pc = 0x2d34f0u;
    // NOP
    // 0x2d34f4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d34f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d34f8: 0x0  nop
    ctx->pc = 0x2d34f8u;
    // NOP
    // 0x2d34fc: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x2D34FCu;
    {
        const bool branch_taken_0x2d34fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D34FCu;
        // 0x2d3500: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d34fc) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3504u;
    // 0x2d3504: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3504u;
        // 0x2d3508: 0x24020136  addiu       $v0, $zero, 0x136 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D350Cu;
label_2d350c:
    // 0x2d350c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d350cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3510: 0x0  nop
    ctx->pc = 0x2d3510u;
    // NOP
    // 0x2d3514: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x2d3514u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3518: 0x0  nop
    ctx->pc = 0x2d3518u;
    // NOP
    // 0x2d351c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x2D351Cu;
    {
        const bool branch_taken_0x2d351c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D351Cu;
        // 0x2d3520: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d351c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3524u;
    // 0x2d3524: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3524u;
        // 0x2d3528: 0x24020137  addiu       $v0, $zero, 0x137 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 311));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D352Cu;
label_2d352c:
    // 0x2d352c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D352Cu;
        // 0x2d3530: 0x2402021b  addiu       $v0, $zero, 0x21B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 539));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D352Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3534u;
label_2d3534:
    // 0x2d3534: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3534u;
        // 0x2d3538: 0x240201f6  addiu       $v0, $zero, 0x1F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D353Cu;
label_2d353c:
    // 0x2d353c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d353cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3540: 0x0  nop
    ctx->pc = 0x2d3540u;
    // NOP
    // 0x2d3544: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x2d3544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3548: 0x0  nop
    ctx->pc = 0x2d3548u;
    // NOP
    // 0x2d354c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x2D354Cu;
    {
        const bool branch_taken_0x2d354c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D354Cu;
        // 0x2d3550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d354c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3554u;
    // 0x2d3554: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3554u;
        // 0x2d3558: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D355Cu;
label_2d355c:
    // 0x2d355c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2d355cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3560: 0x0  nop
    ctx->pc = 0x2d3560u;
    // NOP
    // 0x2d3564: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x2d3564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d3568: 0x0  nop
    ctx->pc = 0x2d3568u;
    // NOP
    // 0x2d356c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2D356Cu;
    {
        const bool branch_taken_0x2d356c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2D3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D356Cu;
        // 0x2d3570: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d356c) {
            ctx->pc = 0x2D3584u;
            goto label_2d3584;
        }
    }
    ctx->pc = 0x2D3574u;
    // 0x2d3574: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3574u;
        // 0x2d3578: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D357Cu;
label_2d357c:
    // 0x2d357c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D357Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D357Cu;
        // 0x2d3580: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D357Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3584u;
label_2d3584:
    // 0x2d3584: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D358Cu;
    // 0x2d358c: 0x0  nop
    ctx->pc = 0x2d358cu;
    // NOP
}
