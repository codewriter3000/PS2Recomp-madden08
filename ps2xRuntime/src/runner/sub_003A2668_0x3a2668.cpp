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

// Function: sub_003A2668
// Address: 0x3a2668 - 0x3a2710
void sub_003A2668_0x3a2668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2668_0x3a2668");
#endif

    switch (ctx->pc) {
        case 0x3a2704u: goto label_3a2704;
        default: break;
    }

    ctx->pc = 0x3a2668u;

label_3a2668:
    // 0x3a2668: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3a2668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3a266c: 0x14a2001d  bne         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3A266Cu;
    {
        const bool branch_taken_0x3a266c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a266c) {
            ctx->pc = 0x3A26E4u;
            goto label_3a26e4;
        }
    }
    ctx->pc = 0x3A2674u;
    // 0x3a2674: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3A2674u;
    {
        const bool branch_taken_0x3a2674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2674u;
        // 0x3a2678: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2674) {
            ctx->pc = 0x3A26E4u;
            goto label_3a26e4;
        }
    }
    ctx->pc = 0x3A267Cu;
    // 0x3a267c: 0x8f842900  lw          $a0, 0x2900($gp)
    ctx->pc = 0x3a267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10496)));
    // 0x3a2680: 0x2462b420  addiu       $v0, $v1, -0x4BE0
    ctx->pc = 0x3a2680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947872));
    // 0x3a2684: 0x8f852910  lw          $a1, 0x2910($gp)
    ctx->pc = 0x3a2684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10512)));
    // 0x3a2688: 0xac64b420  sw          $a0, -0x4BE0($v1)
    ctx->pc = 0x3a2688u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947872), GPR_U32(ctx, 4));
    // 0x3a268c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a2690: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x3a2690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x3a2694: 0x8f832920  lw          $v1, 0x2920($gp)
    ctx->pc = 0x3a2694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10528)));
    // 0x3a2698: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a2698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a269c: 0x8f842930  lw          $a0, 0x2930($gp)
    ctx->pc = 0x3a269cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10544)));
    // 0x3a26a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3a26a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x3a26a4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a26a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a26a8: 0x8f832940  lw          $v1, 0x2940($gp)
    ctx->pc = 0x3a26a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10560)));
    // 0x3a26ac: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3a26acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x3a26b0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a26b4: 0x8f842950  lw          $a0, 0x2950($gp)
    ctx->pc = 0x3a26b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10576)));
    // 0x3a26b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3a26b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x3a26bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a26c0: 0x8f852960  lw          $a1, 0x2960($gp)
    ctx->pc = 0x3a26c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10592)));
    // 0x3a26c4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3a26c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x3a26c8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a26cc: 0x8f842970  lw          $a0, 0x2970($gp)
    ctx->pc = 0x3a26ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10608)));
    // 0x3a26d0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x3a26d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x3a26d4: 0x8f832980  lw          $v1, 0x2980($gp)
    ctx->pc = 0x3a26d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10624)));
    // 0x3a26d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a26dc: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3a26dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x3a26e0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x3a26e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_3a26e4:
    // 0x3a26e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A26E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A26E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A26ECu;
    // 0x3a26ec: 0x0  nop
    ctx->pc = 0x3a26ecu;
    // NOP
    // 0x3a26f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a26f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a26f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3a26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a26f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a26f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a26fc: 0xc0e899a  jal         func_3A2668
    ctx->pc = 0x3A26FCu;
    SET_GPR_U32(ctx, 31, 0x3A2704u);
    ctx->pc = 0x3A2700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A26FCu;
    // 0x3a2700: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2668u;
    goto label_3a2668;
    ctx->pc = 0x3A2704u;
label_3a2704:
    // 0x3a2704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2708: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2708u;
        // 0x3a270c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2710u;
}
