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

// Function: sub_00787488
// Address: 0x787488 - 0x787b50
void sub_00787488_0x787488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00787488_0x787488");
#endif

    switch (ctx->pc) {
        case 0x787864u: goto label_787864;
        case 0x78787cu: goto label_78787c;
        case 0x7878a0u: goto label_7878a0;
        case 0x7878d4u: goto label_7878d4;
        case 0x7878ecu: goto label_7878ec;
        case 0x787910u: goto label_787910;
        case 0x787944u: goto label_787944;
        case 0x78795cu: goto label_78795c;
        case 0x787980u: goto label_787980;
        case 0x7879b4u: goto label_7879b4;
        case 0x7879ccu: goto label_7879cc;
        case 0x7879f0u: goto label_7879f0;
        case 0x787a24u: goto label_787a24;
        case 0x787a3cu: goto label_787a3c;
        case 0x787a60u: goto label_787a60;
        case 0x787a94u: goto label_787a94;
        case 0x787aacu: goto label_787aac;
        case 0x787ad0u: goto label_787ad0;
        case 0x787b04u: goto label_787b04;
        case 0x787b1cu: goto label_787b1c;
        case 0x787b40u: goto label_787b40;
        default: break;
    }

    ctx->pc = 0x787488u;

    // 0x787488: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78748c: 0x8c82b220  lw          $v0, -0x4DE0($a0)
    ctx->pc = 0x78748cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B220u));
    // 0x787490: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787490u;
    {
        const bool branch_taken_0x787490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787490u;
        // 0x787494: 0x2485b220  addiu       $a1, $a0, -0x4DE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787490) {
            ctx->pc = 0x7874B4u;
            goto label_7874b4;
        }
    }
    ctx->pc = 0x787498u;
    // 0x787498: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787498u;
    {
        const bool branch_taken_0x787498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787498u;
        // 0x78749c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787498) {
            ctx->pc = 0x7874B4u;
            goto label_7874b4;
        }
    }
    ctx->pc = 0x7874A0u;
    // 0x7874a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7874a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7874a4: 0x2463f360  addiu       $v1, $v1, -0xCA0
    ctx->pc = 0x7874a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964064));
    // 0x7874a8: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7874a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7874ac: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7874acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7874b0: 0xac83b220  sw          $v1, -0x4DE0($a0)
    ctx->pc = 0x7874b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947360), GPR_U32(ctx, 3));
label_7874b4:
    // 0x7874b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7874B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7874B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7874B4u;
        // 0x7874b8: 0x2482b220  addiu       $v0, $a0, -0x4DE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7874B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7874BCu;
    // 0x7874bc: 0x0  nop
    ctx->pc = 0x7874bcu;
    // NOP
    // 0x7874c0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7874c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7874c4: 0x8c82b228  lw          $v0, -0x4DD8($a0)
    ctx->pc = 0x7874c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B228u));
    // 0x7874c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7874C8u;
    {
        const bool branch_taken_0x7874c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7874CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7874C8u;
        // 0x7874cc: 0x2485b228  addiu       $a1, $a0, -0x4DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7874c8) {
            ctx->pc = 0x7874ECu;
            goto label_7874ec;
        }
    }
    ctx->pc = 0x7874D0u;
    // 0x7874d0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7874D0u;
    {
        const bool branch_taken_0x7874d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7874D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7874D0u;
        // 0x7874d4: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7874d0) {
            ctx->pc = 0x7874ECu;
            goto label_7874ec;
        }
    }
    ctx->pc = 0x7874D8u;
    // 0x7874d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7874d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7874dc: 0x2463f368  addiu       $v1, $v1, -0xC98
    ctx->pc = 0x7874dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964072));
    // 0x7874e0: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7874e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7874e4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7874e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7874e8: 0xac83b228  sw          $v1, -0x4DD8($a0)
    ctx->pc = 0x7874e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947368), GPR_U32(ctx, 3));
label_7874ec:
    // 0x7874ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7874ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7874F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7874ECu;
        // 0x7874f0: 0x2482b228  addiu       $v0, $a0, -0x4DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7874ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7874F4u;
    // 0x7874f4: 0x0  nop
    ctx->pc = 0x7874f4u;
    // NOP
    // 0x7874f8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7874f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7874fc: 0x8c82b230  lw          $v0, -0x4DD0($a0)
    ctx->pc = 0x7874fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B230u));
    // 0x787500: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787500u;
    {
        const bool branch_taken_0x787500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787500u;
        // 0x787504: 0x2485b230  addiu       $a1, $a0, -0x4DD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787500) {
            ctx->pc = 0x787524u;
            goto label_787524;
        }
    }
    ctx->pc = 0x787508u;
    // 0x787508: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787508u;
    {
        const bool branch_taken_0x787508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787508u;
        // 0x78750c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787508) {
            ctx->pc = 0x787524u;
            goto label_787524;
        }
    }
    ctx->pc = 0x787510u;
    // 0x787510: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x787514: 0x2463f370  addiu       $v1, $v1, -0xC90
    ctx->pc = 0x787514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964080));
    // 0x787518: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x78751c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78751cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787520: 0xac83b230  sw          $v1, -0x4DD0($a0)
    ctx->pc = 0x787520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947376), GPR_U32(ctx, 3));
label_787524:
    // 0x787524: 0x3e00008  jr          $ra
    ctx->pc = 0x787524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787524u;
        // 0x787528: 0x2482b230  addiu       $v0, $a0, -0x4DD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78752Cu;
    // 0x78752c: 0x0  nop
    ctx->pc = 0x78752cu;
    // NOP
    // 0x787530: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x787534: 0x8c82b238  lw          $v0, -0x4DC8($a0)
    ctx->pc = 0x787534u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B238u));
    // 0x787538: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787538u;
    {
        const bool branch_taken_0x787538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787538u;
        // 0x78753c: 0x2485b238  addiu       $a1, $a0, -0x4DC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787538) {
            ctx->pc = 0x78755Cu;
            goto label_78755c;
        }
    }
    ctx->pc = 0x787540u;
    // 0x787540: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787540u;
    {
        const bool branch_taken_0x787540 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x787544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787540u;
        // 0x787544: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787540) {
            ctx->pc = 0x78755Cu;
            goto label_78755c;
        }
    }
    ctx->pc = 0x787548u;
    // 0x787548: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78754c: 0x2463f378  addiu       $v1, $v1, -0xC88
    ctx->pc = 0x78754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964088));
    // 0x787550: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x787554: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x787554u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787558: 0xac83b238  sw          $v1, -0x4DC8($a0)
    ctx->pc = 0x787558u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947384), GPR_U32(ctx, 3));
label_78755c:
    // 0x78755c: 0x3e00008  jr          $ra
    ctx->pc = 0x78755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78755Cu;
        // 0x787560: 0x2482b238  addiu       $v0, $a0, -0x4DC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78755Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787564u;
    // 0x787564: 0x0  nop
    ctx->pc = 0x787564u;
    // NOP
    // 0x787568: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78756c: 0x8c82b240  lw          $v0, -0x4DC0($a0)
    ctx->pc = 0x78756cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B240u));
    // 0x787570: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787570u;
    {
        const bool branch_taken_0x787570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787570u;
        // 0x787574: 0x2485b240  addiu       $a1, $a0, -0x4DC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787570) {
            ctx->pc = 0x787594u;
            goto label_787594;
        }
    }
    ctx->pc = 0x787578u;
    // 0x787578: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787578u;
    {
        const bool branch_taken_0x787578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787578u;
        // 0x78757c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787578) {
            ctx->pc = 0x787594u;
            goto label_787594;
        }
    }
    ctx->pc = 0x787580u;
    // 0x787580: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x787584: 0x2463f380  addiu       $v1, $v1, -0xC80
    ctx->pc = 0x787584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964096));
    // 0x787588: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x78758c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78758cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787590: 0xac83b240  sw          $v1, -0x4DC0($a0)
    ctx->pc = 0x787590u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947392), GPR_U32(ctx, 3));
label_787594:
    // 0x787594: 0x3e00008  jr          $ra
    ctx->pc = 0x787594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787594u;
        // 0x787598: 0x2482b240  addiu       $v0, $a0, -0x4DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947392));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78759Cu;
    // 0x78759c: 0x0  nop
    ctx->pc = 0x78759cu;
    // NOP
    // 0x7875a0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7875a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7875a4: 0x8c82b248  lw          $v0, -0x4DB8($a0)
    ctx->pc = 0x7875a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B248u));
    // 0x7875a8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7875A8u;
    {
        const bool branch_taken_0x7875a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7875ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7875A8u;
        // 0x7875ac: 0x2485b248  addiu       $a1, $a0, -0x4DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7875a8) {
            ctx->pc = 0x7875CCu;
            goto label_7875cc;
        }
    }
    ctx->pc = 0x7875B0u;
    // 0x7875b0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7875B0u;
    {
        const bool branch_taken_0x7875b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7875B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7875B0u;
        // 0x7875b4: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7875b0) {
            ctx->pc = 0x7875CCu;
            goto label_7875cc;
        }
    }
    ctx->pc = 0x7875B8u;
    // 0x7875b8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7875b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7875bc: 0x2463f388  addiu       $v1, $v1, -0xC78
    ctx->pc = 0x7875bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964104));
    // 0x7875c0: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7875c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7875c4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7875c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7875c8: 0xac83b248  sw          $v1, -0x4DB8($a0)
    ctx->pc = 0x7875c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947400), GPR_U32(ctx, 3));
label_7875cc:
    // 0x7875cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7875CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7875D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7875CCu;
        // 0x7875d0: 0x2482b248  addiu       $v0, $a0, -0x4DB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7875CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7875D4u;
    // 0x7875d4: 0x0  nop
    ctx->pc = 0x7875d4u;
    // NOP
    // 0x7875d8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7875d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7875dc: 0x8c82b250  lw          $v0, -0x4DB0($a0)
    ctx->pc = 0x7875dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B250u));
    // 0x7875e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7875E0u;
    {
        const bool branch_taken_0x7875e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7875E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7875E0u;
        // 0x7875e4: 0x2485b250  addiu       $a1, $a0, -0x4DB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7875e0) {
            ctx->pc = 0x787604u;
            goto label_787604;
        }
    }
    ctx->pc = 0x7875E8u;
    // 0x7875e8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7875E8u;
    {
        const bool branch_taken_0x7875e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7875ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7875E8u;
        // 0x7875ec: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7875e8) {
            ctx->pc = 0x787604u;
            goto label_787604;
        }
    }
    ctx->pc = 0x7875F0u;
    // 0x7875f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7875f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7875f4: 0x2463f390  addiu       $v1, $v1, -0xC70
    ctx->pc = 0x7875f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964112));
    // 0x7875f8: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7875f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7875fc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7875fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787600: 0xac83b250  sw          $v1, -0x4DB0($a0)
    ctx->pc = 0x787600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947408), GPR_U32(ctx, 3));
label_787604:
    // 0x787604: 0x3e00008  jr          $ra
    ctx->pc = 0x787604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787604u;
        // 0x787608: 0x2482b250  addiu       $v0, $a0, -0x4DB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78760Cu;
    // 0x78760c: 0x0  nop
    ctx->pc = 0x78760cu;
    // NOP
    // 0x787610: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x787614: 0x8c82b258  lw          $v0, -0x4DA8($a0)
    ctx->pc = 0x787614u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B258u));
    // 0x787618: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787618u;
    {
        const bool branch_taken_0x787618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787618u;
        // 0x78761c: 0x2485b258  addiu       $a1, $a0, -0x4DA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787618) {
            ctx->pc = 0x78763Cu;
            goto label_78763c;
        }
    }
    ctx->pc = 0x787620u;
    // 0x787620: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787620u;
    {
        const bool branch_taken_0x787620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x787624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787620u;
        // 0x787624: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787620) {
            ctx->pc = 0x78763Cu;
            goto label_78763c;
        }
    }
    ctx->pc = 0x787628u;
    // 0x787628: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78762c: 0x2463f398  addiu       $v1, $v1, -0xC68
    ctx->pc = 0x78762cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964120));
    // 0x787630: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x787634: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x787634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787638: 0xac83b258  sw          $v1, -0x4DA8($a0)
    ctx->pc = 0x787638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947416), GPR_U32(ctx, 3));
label_78763c:
    // 0x78763c: 0x3e00008  jr          $ra
    ctx->pc = 0x78763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78763Cu;
        // 0x787640: 0x2482b258  addiu       $v0, $a0, -0x4DA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78763Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787644u;
    // 0x787644: 0x0  nop
    ctx->pc = 0x787644u;
    // NOP
    // 0x787648: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78764c: 0x8c82b260  lw          $v0, -0x4DA0($a0)
    ctx->pc = 0x78764cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B260u));
    // 0x787650: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787650u;
    {
        const bool branch_taken_0x787650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787650u;
        // 0x787654: 0x2485b260  addiu       $a1, $a0, -0x4DA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787650) {
            ctx->pc = 0x787674u;
            goto label_787674;
        }
    }
    ctx->pc = 0x787658u;
    // 0x787658: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787658u;
    {
        const bool branch_taken_0x787658 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787658u;
        // 0x78765c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787658) {
            ctx->pc = 0x787674u;
            goto label_787674;
        }
    }
    ctx->pc = 0x787660u;
    // 0x787660: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x787664: 0x2463f3a0  addiu       $v1, $v1, -0xC60
    ctx->pc = 0x787664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964128));
    // 0x787668: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x78766c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78766cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787670: 0xac83b260  sw          $v1, -0x4DA0($a0)
    ctx->pc = 0x787670u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947424), GPR_U32(ctx, 3));
label_787674:
    // 0x787674: 0x3e00008  jr          $ra
    ctx->pc = 0x787674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787674u;
        // 0x787678: 0x2482b260  addiu       $v0, $a0, -0x4DA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78767Cu;
    // 0x78767c: 0x0  nop
    ctx->pc = 0x78767cu;
    // NOP
    // 0x787680: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x787684: 0x8c82b268  lw          $v0, -0x4D98($a0)
    ctx->pc = 0x787684u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B268u));
    // 0x787688: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787688u;
    {
        const bool branch_taken_0x787688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787688u;
        // 0x78768c: 0x2485b268  addiu       $a1, $a0, -0x4D98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787688) {
            ctx->pc = 0x7876ACu;
            goto label_7876ac;
        }
    }
    ctx->pc = 0x787690u;
    // 0x787690: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787690u;
    {
        const bool branch_taken_0x787690 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x787694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787690u;
        // 0x787694: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787690) {
            ctx->pc = 0x7876ACu;
            goto label_7876ac;
        }
    }
    ctx->pc = 0x787698u;
    // 0x787698: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78769c: 0x2463f3a8  addiu       $v1, $v1, -0xC58
    ctx->pc = 0x78769cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964136));
    // 0x7876a0: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7876a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7876a4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7876a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7876a8: 0xac83b268  sw          $v1, -0x4D98($a0)
    ctx->pc = 0x7876a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947432), GPR_U32(ctx, 3));
label_7876ac:
    // 0x7876ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7876ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7876B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7876ACu;
        // 0x7876b0: 0x2482b268  addiu       $v0, $a0, -0x4D98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7876ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7876B4u;
    // 0x7876b4: 0x0  nop
    ctx->pc = 0x7876b4u;
    // NOP
    // 0x7876b8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7876b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7876bc: 0x8c82b270  lw          $v0, -0x4D90($a0)
    ctx->pc = 0x7876bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B270u));
    // 0x7876c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7876C0u;
    {
        const bool branch_taken_0x7876c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7876C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7876C0u;
        // 0x7876c4: 0x2485b270  addiu       $a1, $a0, -0x4D90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7876c0) {
            ctx->pc = 0x7876E4u;
            goto label_7876e4;
        }
    }
    ctx->pc = 0x7876C8u;
    // 0x7876c8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7876C8u;
    {
        const bool branch_taken_0x7876c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7876CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7876C8u;
        // 0x7876cc: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7876c8) {
            ctx->pc = 0x7876E4u;
            goto label_7876e4;
        }
    }
    ctx->pc = 0x7876D0u;
    // 0x7876d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7876d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7876d4: 0x2463f3b0  addiu       $v1, $v1, -0xC50
    ctx->pc = 0x7876d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964144));
    // 0x7876d8: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7876d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7876dc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7876dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7876e0: 0xac83b270  sw          $v1, -0x4D90($a0)
    ctx->pc = 0x7876e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947440), GPR_U32(ctx, 3));
label_7876e4:
    // 0x7876e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7876E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7876E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7876E4u;
        // 0x7876e8: 0x2482b270  addiu       $v0, $a0, -0x4D90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947440));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7876E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7876ECu;
    // 0x7876ec: 0x0  nop
    ctx->pc = 0x7876ecu;
    // NOP
    // 0x7876f0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7876f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7876f4: 0x8c82b278  lw          $v0, -0x4D88($a0)
    ctx->pc = 0x7876f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B278u));
    // 0x7876f8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7876F8u;
    {
        const bool branch_taken_0x7876f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7876FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7876F8u;
        // 0x7876fc: 0x2485b278  addiu       $a1, $a0, -0x4D88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7876f8) {
            ctx->pc = 0x78771Cu;
            goto label_78771c;
        }
    }
    ctx->pc = 0x787700u;
    // 0x787700: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787700u;
    {
        const bool branch_taken_0x787700 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x787704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787700u;
        // 0x787704: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787700) {
            ctx->pc = 0x78771Cu;
            goto label_78771c;
        }
    }
    ctx->pc = 0x787708u;
    // 0x787708: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78770c: 0x2463f3b8  addiu       $v1, $v1, -0xC48
    ctx->pc = 0x78770cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964152));
    // 0x787710: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x787714: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x787714u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787718: 0xac83b278  sw          $v1, -0x4D88($a0)
    ctx->pc = 0x787718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947448), GPR_U32(ctx, 3));
label_78771c:
    // 0x78771c: 0x3e00008  jr          $ra
    ctx->pc = 0x78771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78771Cu;
        // 0x787720: 0x2482b278  addiu       $v0, $a0, -0x4D88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78771Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787724u;
    // 0x787724: 0x0  nop
    ctx->pc = 0x787724u;
    // NOP
    // 0x787728: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78772c: 0x8c82b280  lw          $v0, -0x4D80($a0)
    ctx->pc = 0x78772cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B280u));
    // 0x787730: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787730u;
    {
        const bool branch_taken_0x787730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787730u;
        // 0x787734: 0x2485b280  addiu       $a1, $a0, -0x4D80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787730) {
            ctx->pc = 0x787754u;
            goto label_787754;
        }
    }
    ctx->pc = 0x787738u;
    // 0x787738: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787738u;
    {
        const bool branch_taken_0x787738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787738u;
        // 0x78773c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787738) {
            ctx->pc = 0x787754u;
            goto label_787754;
        }
    }
    ctx->pc = 0x787740u;
    // 0x787740: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x787744: 0x2463f3c0  addiu       $v1, $v1, -0xC40
    ctx->pc = 0x787744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964160));
    // 0x787748: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x78774c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78774cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787750: 0xac83b280  sw          $v1, -0x4D80($a0)
    ctx->pc = 0x787750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947456), GPR_U32(ctx, 3));
label_787754:
    // 0x787754: 0x3e00008  jr          $ra
    ctx->pc = 0x787754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787754u;
        // 0x787758: 0x2482b280  addiu       $v0, $a0, -0x4D80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78775Cu;
    // 0x78775c: 0x0  nop
    ctx->pc = 0x78775cu;
    // NOP
    // 0x787760: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x787764: 0x8c82b288  lw          $v0, -0x4D78($a0)
    ctx->pc = 0x787764u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B288u));
    // 0x787768: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787768u;
    {
        const bool branch_taken_0x787768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787768u;
        // 0x78776c: 0x2485b288  addiu       $a1, $a0, -0x4D78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787768) {
            ctx->pc = 0x78778Cu;
            goto label_78778c;
        }
    }
    ctx->pc = 0x787770u;
    // 0x787770: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787770u;
    {
        const bool branch_taken_0x787770 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x787774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787770u;
        // 0x787774: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787770) {
            ctx->pc = 0x78778Cu;
            goto label_78778c;
        }
    }
    ctx->pc = 0x787778u;
    // 0x787778: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78777c: 0x2463f3c8  addiu       $v1, $v1, -0xC38
    ctx->pc = 0x78777cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964168));
    // 0x787780: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x787784: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x787784u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787788: 0xac83b288  sw          $v1, -0x4D78($a0)
    ctx->pc = 0x787788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947464), GPR_U32(ctx, 3));
label_78778c:
    // 0x78778c: 0x3e00008  jr          $ra
    ctx->pc = 0x78778Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78778Cu;
        // 0x787790: 0x2482b288  addiu       $v0, $a0, -0x4D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78778Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787794u;
    // 0x787794: 0x0  nop
    ctx->pc = 0x787794u;
    // NOP
    // 0x787798: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78779c: 0x8c82b290  lw          $v0, -0x4D70($a0)
    ctx->pc = 0x78779cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B290u));
    // 0x7877a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7877A0u;
    {
        const bool branch_taken_0x7877a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7877A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877A0u;
        // 0x7877a4: 0x2485b290  addiu       $a1, $a0, -0x4D70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7877a0) {
            ctx->pc = 0x7877C4u;
            goto label_7877c4;
        }
    }
    ctx->pc = 0x7877A8u;
    // 0x7877a8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7877A8u;
    {
        const bool branch_taken_0x7877a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7877ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877A8u;
        // 0x7877ac: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7877a8) {
            ctx->pc = 0x7877C4u;
            goto label_7877c4;
        }
    }
    ctx->pc = 0x7877B0u;
    // 0x7877b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7877b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7877b4: 0x2463f3d0  addiu       $v1, $v1, -0xC30
    ctx->pc = 0x7877b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964176));
    // 0x7877b8: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7877b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7877bc: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7877bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7877c0: 0xac83b290  sw          $v1, -0x4D70($a0)
    ctx->pc = 0x7877c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947472), GPR_U32(ctx, 3));
label_7877c4:
    // 0x7877c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7877C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7877C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877C4u;
        // 0x7877c8: 0x2482b290  addiu       $v0, $a0, -0x4D70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947472));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7877C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7877CCu;
    // 0x7877cc: 0x0  nop
    ctx->pc = 0x7877ccu;
    // NOP
    // 0x7877d0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7877d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7877d4: 0x8c82b298  lw          $v0, -0x4D68($a0)
    ctx->pc = 0x7877d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B298u));
    // 0x7877d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7877D8u;
    {
        const bool branch_taken_0x7877d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7877DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877D8u;
        // 0x7877dc: 0x2485b298  addiu       $a1, $a0, -0x4D68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7877d8) {
            ctx->pc = 0x7877FCu;
            goto label_7877fc;
        }
    }
    ctx->pc = 0x7877E0u;
    // 0x7877e0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7877E0u;
    {
        const bool branch_taken_0x7877e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7877E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877E0u;
        // 0x7877e4: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7877e0) {
            ctx->pc = 0x7877FCu;
            goto label_7877fc;
        }
    }
    ctx->pc = 0x7877E8u;
    // 0x7877e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7877e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7877ec: 0x2463f3d8  addiu       $v1, $v1, -0xC28
    ctx->pc = 0x7877ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964184));
    // 0x7877f0: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x7877f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x7877f4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7877f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7877f8: 0xac83b298  sw          $v1, -0x4D68($a0)
    ctx->pc = 0x7877f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947480), GPR_U32(ctx, 3));
label_7877fc:
    // 0x7877fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7877FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7877FCu;
        // 0x787800: 0x2482b298  addiu       $v0, $a0, -0x4D68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7877FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787804u;
    // 0x787804: 0x0  nop
    ctx->pc = 0x787804u;
    // NOP
    // 0x787808: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x787808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x78780c: 0x8c82b2a0  lw          $v0, -0x4D60($a0)
    ctx->pc = 0x78780cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B2A0u));
    // 0x787810: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x787810u;
    {
        const bool branch_taken_0x787810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787810u;
        // 0x787814: 0x2485b2a0  addiu       $a1, $a0, -0x4D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787810) {
            ctx->pc = 0x787834u;
            goto label_787834;
        }
    }
    ctx->pc = 0x787818u;
    // 0x787818: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x787818u;
    {
        const bool branch_taken_0x787818 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787818u;
        // 0x78781c: 0x3c030090  lui         $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787818) {
            ctx->pc = 0x787834u;
            goto label_787834;
        }
    }
    ctx->pc = 0x787820u;
    // 0x787820: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x787820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x787824: 0x2463f3e0  addiu       $v1, $v1, -0xC20
    ctx->pc = 0x787824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964192));
    // 0x787828: 0x2442f428  addiu       $v0, $v0, -0xBD8
    ctx->pc = 0x787828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
    // 0x78782c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x78782cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x787830: 0xac83b2a0  sw          $v1, -0x4D60($a0)
    ctx->pc = 0x787830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947488), GPR_U32(ctx, 3));
label_787834:
    // 0x787834: 0x3e00008  jr          $ra
    ctx->pc = 0x787834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787834u;
        // 0x787838: 0x2482b2a0  addiu       $v0, $a0, -0x4D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78783Cu;
    // 0x78783c: 0x0  nop
    ctx->pc = 0x78783cu;
    // NOP
    // 0x787840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787844: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787848: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78784c: 0x8c622030  lw          $v0, 0x2030($v1)
    ctx->pc = 0x78784cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982030u));
    // 0x787850: 0x24702030  addiu       $s0, $v1, 0x2030
    ctx->pc = 0x787850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8240));
    // 0x787854: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787854u;
    {
        const bool branch_taken_0x787854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787854u;
        // 0x787858: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787854) {
            ctx->pc = 0x78787Cu;
            goto label_78787c;
        }
    }
    ctx->pc = 0x78785Cu;
    // 0x78785c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x78785Cu;
    SET_GPR_U32(ctx, 31, 0x787864u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x78785Cu, 0x787864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787864u;
label_787864:
    // 0x787864: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787868: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x78786c: 0x24a5f458  addiu       $a1, $a1, -0xBA8
    ctx->pc = 0x78786cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964312));
    // 0x787870: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787874: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787874u;
    SET_GPR_U32(ctx, 31, 0x78787Cu);
    ctx->pc = 0x787878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787874u;
    // 0x787878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787874u, 0x78787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78787Cu;
label_78787c:
    // 0x78787c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78787cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787888: 0x3e00008  jr          $ra
    ctx->pc = 0x787888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787888u;
        // 0x78788c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787890u;
    // 0x787890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787898: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787898u;
    SET_GPR_U32(ctx, 31, 0x7878A0u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787898u, 0x7878A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7878A0u;
label_7878a0:
    // 0x7878a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7878a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7878a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7878A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7878A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7878A4u;
        // 0x7878a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7878A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7878ACu;
    // 0x7878ac: 0x0  nop
    ctx->pc = 0x7878acu;
    // NOP
    // 0x7878b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7878b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7878b4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x7878b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x7878b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7878b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7878bc: 0x8c622040  lw          $v0, 0x2040($v1)
    ctx->pc = 0x7878bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982040u));
    // 0x7878c0: 0x24702040  addiu       $s0, $v1, 0x2040
    ctx->pc = 0x7878c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8256));
    // 0x7878c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7878C4u;
    {
        const bool branch_taken_0x7878c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7878C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7878C4u;
        // 0x7878c8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7878c4) {
            ctx->pc = 0x7878ECu;
            goto label_7878ec;
        }
    }
    ctx->pc = 0x7878CCu;
    // 0x7878cc: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x7878CCu;
    SET_GPR_U32(ctx, 31, 0x7878D4u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x7878CCu, 0x7878D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7878D4u;
label_7878d4:
    // 0x7878d4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7878d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7878d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7878d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7878dc: 0x24a5f470  addiu       $a1, $a1, -0xB90
    ctx->pc = 0x7878dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964336));
    // 0x7878e0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x7878e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x7878e4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x7878E4u;
    SET_GPR_U32(ctx, 31, 0x7878ECu);
    ctx->pc = 0x7878E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7878E4u;
    // 0x7878e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x7878E4u, 0x7878ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7878ECu;
label_7878ec:
    // 0x7878ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7878ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7878f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7878f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7878f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7878f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7878f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7878F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7878FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7878F8u;
        // 0x7878fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7878F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787900u;
    // 0x787900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787908: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787908u;
    SET_GPR_U32(ctx, 31, 0x787910u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787908u, 0x787910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787910u;
label_787910:
    // 0x787910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787914: 0x3e00008  jr          $ra
    ctx->pc = 0x787914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787914u;
        // 0x787918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78791Cu;
    // 0x78791c: 0x0  nop
    ctx->pc = 0x78791cu;
    // NOP
    // 0x787920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787924: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787928: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78792c: 0x8c622050  lw          $v0, 0x2050($v1)
    ctx->pc = 0x78792cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982050u));
    // 0x787930: 0x24702050  addiu       $s0, $v1, 0x2050
    ctx->pc = 0x787930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8272));
    // 0x787934: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787934u;
    {
        const bool branch_taken_0x787934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787934u;
        // 0x787938: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787934) {
            ctx->pc = 0x78795Cu;
            goto label_78795c;
        }
    }
    ctx->pc = 0x78793Cu;
    // 0x78793c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x78793Cu;
    SET_GPR_U32(ctx, 31, 0x787944u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x78793Cu, 0x787944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787944u;
label_787944:
    // 0x787944: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787948: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x78794c: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x78794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x787950: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787954: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787954u;
    SET_GPR_U32(ctx, 31, 0x78795Cu);
    ctx->pc = 0x787958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787954u;
    // 0x787958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787954u, 0x78795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78795Cu;
label_78795c:
    // 0x78795c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78795cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787964: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787964u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787968: 0x3e00008  jr          $ra
    ctx->pc = 0x787968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787968u;
        // 0x78796c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787970u;
    // 0x787970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787978: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787978u;
    SET_GPR_U32(ctx, 31, 0x787980u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787978u, 0x787980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787980u;
label_787980:
    // 0x787980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787984: 0x3e00008  jr          $ra
    ctx->pc = 0x787984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787984u;
        // 0x787988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78798Cu;
    // 0x78798c: 0x0  nop
    ctx->pc = 0x78798cu;
    // NOP
    // 0x787990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787994: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787998: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78799c: 0x8c622060  lw          $v0, 0x2060($v1)
    ctx->pc = 0x78799cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982060u));
    // 0x7879a0: 0x24702060  addiu       $s0, $v1, 0x2060
    ctx->pc = 0x7879a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8288));
    // 0x7879a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7879A4u;
    {
        const bool branch_taken_0x7879a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7879A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7879A4u;
        // 0x7879a8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7879a4) {
            ctx->pc = 0x7879CCu;
            goto label_7879cc;
        }
    }
    ctx->pc = 0x7879ACu;
    // 0x7879ac: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x7879ACu;
    SET_GPR_U32(ctx, 31, 0x7879B4u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x7879ACu, 0x7879B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7879B4u;
label_7879b4:
    // 0x7879b4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7879b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7879b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7879b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7879bc: 0x24a5f4a0  addiu       $a1, $a1, -0xB60
    ctx->pc = 0x7879bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964384));
    // 0x7879c0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x7879c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x7879c4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x7879C4u;
    SET_GPR_U32(ctx, 31, 0x7879CCu);
    ctx->pc = 0x7879C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7879C4u;
    // 0x7879c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x7879C4u, 0x7879CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7879CCu;
label_7879cc:
    // 0x7879cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7879ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7879d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7879d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7879d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7879d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7879d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7879D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7879DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7879D8u;
        // 0x7879dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7879D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7879E0u;
    // 0x7879e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7879e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7879e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7879e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7879e8: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x7879E8u;
    SET_GPR_U32(ctx, 31, 0x7879F0u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x7879E8u, 0x7879F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7879F0u;
label_7879f0:
    // 0x7879f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7879f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7879f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7879F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7879F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7879F4u;
        // 0x7879f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7879F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7879FCu;
    // 0x7879fc: 0x0  nop
    ctx->pc = 0x7879fcu;
    // NOP
    // 0x787a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787a04: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787a08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x787a0c: 0x8c622070  lw          $v0, 0x2070($v1)
    ctx->pc = 0x787a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982070u));
    // 0x787a10: 0x24702070  addiu       $s0, $v1, 0x2070
    ctx->pc = 0x787a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8304));
    // 0x787a14: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787A14u;
    {
        const bool branch_taken_0x787a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A14u;
        // 0x787a18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787a14) {
            ctx->pc = 0x787A3Cu;
            goto label_787a3c;
        }
    }
    ctx->pc = 0x787A1Cu;
    // 0x787a1c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x787A1Cu;
    SET_GPR_U32(ctx, 31, 0x787A24u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x787A1Cu, 0x787A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A24u;
label_787a24:
    // 0x787a24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787a28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787a28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x787a2c: 0x24a5f4b8  addiu       $a1, $a1, -0xB48
    ctx->pc = 0x787a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964408));
    // 0x787a30: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787a34: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787A34u;
    SET_GPR_U32(ctx, 31, 0x787A3Cu);
    ctx->pc = 0x787A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787A34u;
    // 0x787a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787A34u, 0x787A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A3Cu;
label_787a3c:
    // 0x787a3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x787a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787a40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787a44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787a44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787a48: 0x3e00008  jr          $ra
    ctx->pc = 0x787A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A48u;
        // 0x787a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787A50u;
    // 0x787a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787a58: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787A58u;
    SET_GPR_U32(ctx, 31, 0x787A60u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787A58u, 0x787A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A60u;
label_787a60:
    // 0x787a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787a64: 0x3e00008  jr          $ra
    ctx->pc = 0x787A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A64u;
        // 0x787a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787A6Cu;
    // 0x787a6c: 0x0  nop
    ctx->pc = 0x787a6cu;
    // NOP
    // 0x787a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787a74: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787a78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x787a7c: 0x8c622080  lw          $v0, 0x2080($v1)
    ctx->pc = 0x787a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982080u));
    // 0x787a80: 0x24702080  addiu       $s0, $v1, 0x2080
    ctx->pc = 0x787a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8320));
    // 0x787a84: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787A84u;
    {
        const bool branch_taken_0x787a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A84u;
        // 0x787a88: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787a84) {
            ctx->pc = 0x787AACu;
            goto label_787aac;
        }
    }
    ctx->pc = 0x787A8Cu;
    // 0x787a8c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x787A8Cu;
    SET_GPR_U32(ctx, 31, 0x787A94u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x787A8Cu, 0x787A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A94u;
label_787a94:
    // 0x787a94: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x787a9c: 0x24a5f4d0  addiu       $a1, $a1, -0xB30
    ctx->pc = 0x787a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964432));
    // 0x787aa0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787aa4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787AA4u;
    SET_GPR_U32(ctx, 31, 0x787AACu);
    ctx->pc = 0x787AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787AA4u;
    // 0x787aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787AA4u, 0x787AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787AACu;
label_787aac:
    // 0x787aac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x787aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787ab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787ab4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787ab4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x787AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787AB8u;
        // 0x787abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787AC0u;
    // 0x787ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787ac8: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787AC8u;
    SET_GPR_U32(ctx, 31, 0x787AD0u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787AC8u, 0x787AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787AD0u;
label_787ad0:
    // 0x787ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x787AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787AD4u;
        // 0x787ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787ADCu;
    // 0x787adc: 0x0  nop
    ctx->pc = 0x787adcu;
    // NOP
    // 0x787ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787ae4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787ae8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x787aec: 0x8c622090  lw          $v0, 0x2090($v1)
    ctx->pc = 0x787aecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982090u));
    // 0x787af0: 0x24702090  addiu       $s0, $v1, 0x2090
    ctx->pc = 0x787af0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8336));
    // 0x787af4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787AF4u;
    {
        const bool branch_taken_0x787af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787AF4u;
        // 0x787af8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787af4) {
            ctx->pc = 0x787B1Cu;
            goto label_787b1c;
        }
    }
    ctx->pc = 0x787AFCu;
    // 0x787afc: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x787AFCu;
    SET_GPR_U32(ctx, 31, 0x787B04u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x787AFCu, 0x787B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787B04u;
label_787b04:
    // 0x787b04: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787b08: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787b08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x787b0c: 0x24a5f4e8  addiu       $a1, $a1, -0xB18
    ctx->pc = 0x787b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964456));
    // 0x787b10: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787b14: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787B14u;
    SET_GPR_U32(ctx, 31, 0x787B1Cu);
    ctx->pc = 0x787B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787B14u;
    // 0x787b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787B14u, 0x787B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787B1Cu;
label_787b1c:
    // 0x787b1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x787b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787b20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787b24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787b24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787b28: 0x3e00008  jr          $ra
    ctx->pc = 0x787B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787B28u;
        // 0x787b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787B30u;
    // 0x787b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x787b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x787b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x787b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x787b38: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x787B38u;
    SET_GPR_U32(ctx, 31, 0x787B40u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x787B38u, 0x787B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787B40u;
label_787b40:
    // 0x787b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x787b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787b44: 0x3e00008  jr          $ra
    ctx->pc = 0x787B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787B44u;
        // 0x787b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787B4Cu;
    // 0x787b4c: 0x0  nop
    ctx->pc = 0x787b4cu;
    // NOP
}
