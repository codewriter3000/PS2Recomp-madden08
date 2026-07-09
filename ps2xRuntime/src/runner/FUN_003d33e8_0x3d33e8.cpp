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

// Function: FUN_003d33e8
// Address: 0x3d33e8 - 0x3d34b8
void FUN_003d33e8_0x3d33e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d33e8_0x3d33e8");
#endif

    ctx->pc = 0x3d33e8u;

    // 0x3d33e8: 0x3c070fff  lui         $a3, 0xFFF
    ctx->pc = 0x3d33e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4095 << 16));
    // 0x3d33ec: 0x3c092000  lui         $t1, 0x2000
    ctx->pc = 0x3d33ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8192 << 16));
    // 0x3d33f0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x3d33f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x3d33f4: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x3d33f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x3d33f8: 0x893025  or          $a2, $a0, $t1
    ctx->pc = 0x3d33f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3d33fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3d33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3d3400: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D3400u;
    {
        const bool branch_taken_0x3d3400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3400) {
            ctx->pc = 0x3D3428u;
            goto label_3d3428;
        }
    }
    ctx->pc = 0x3D3408u;
    // 0x3d3408: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x3d3408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3d340c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D340Cu;
    {
        const bool branch_taken_0x3d340c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3d340c) {
            ctx->pc = 0x3D3428u;
            goto label_3d3428;
        }
    }
    ctx->pc = 0x3D3414u;
    // 0x3d3414: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x3d3414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3d3418: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3d3418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3d341c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3d341cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3d3420: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3420u;
    {
        const bool branch_taken_0x3d3420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3420) {
            ctx->pc = 0x3D3430u;
            goto label_3d3430;
        }
    }
    ctx->pc = 0x3D3428u;
label_3d3428:
    // 0x3d3428: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3428u;
        // 0x3d342c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3430u;
label_3d3430:
    // 0x3d3430: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x3d3430u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3d3434: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x3d3434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x3d3438: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x3d3438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3d343c: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x3d343cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x3d3440: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3d3440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3d3444: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x3d3444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x3d3448: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3d3448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3d344c: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x3d344cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x3d3450: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3d3450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3d3454: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x3d3454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x3d3458: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3d3458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3d345c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D345Cu;
    {
        const bool branch_taken_0x3d345c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3d345c) {
            ctx->pc = 0x3D3478u;
            goto label_3d3478;
        }
    }
    ctx->pc = 0x3D3464u;
    // 0x3d3464: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3d3464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d3468: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x3d3468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x3d346c: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x3d346cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x3d3470: 0x10460003  beq         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3470u;
    {
        const bool branch_taken_0x3d3470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3d3470) {
            ctx->pc = 0x3D3480u;
            goto label_3d3480;
        }
    }
    ctx->pc = 0x3D3478u;
label_3d3478:
    // 0x3d3478: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3478u;
        // 0x3d347c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3480u;
label_3d3480:
    // 0x3d3480: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3d3480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3d3484: 0x15020004  bne         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D3484u;
    {
        const bool branch_taken_0x3d3484 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d3484) {
            ctx->pc = 0x3D3498u;
            goto label_3d3498;
        }
    }
    ctx->pc = 0x3D348Cu;
    // 0x3d348c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3d348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3d3490: 0x11020003  beq         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D3490u;
    {
        const bool branch_taken_0x3d3490 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d3490) {
            ctx->pc = 0x3D34A0u;
            goto label_3d34a0;
        }
    }
    ctx->pc = 0x3D3498u;
label_3d3498:
    // 0x3d3498: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3498u;
        // 0x3d349c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D34A0u;
label_3d34a0:
    // 0x3d34a0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D34A0u;
    {
        const bool branch_taken_0x3d34a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d34a0) {
            ctx->pc = 0x3D34B0u;
            goto label_3d34b0;
        }
    }
    ctx->pc = 0x3D34A8u;
    // 0x3d34a8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x3d34a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3d34ac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3d34acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_3d34b0:
    // 0x3d34b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D34B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D34B0u;
        // 0x3d34b4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D34B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D34B8u;
}
