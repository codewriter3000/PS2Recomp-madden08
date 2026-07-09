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

// Function: sub_00636280
// Address: 0x636280 - 0x636310
void sub_00636280_0x636280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00636280_0x636280");
#endif

    switch (ctx->pc) {
        case 0x6362b0u: goto label_6362b0;
        default: break;
    }

    ctx->pc = 0x636280u;

    // 0x636280: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x636280u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x636284: 0x1100001c  beqz        $t0, . + 4 + (0x1C << 2)
    ctx->pc = 0x636284u;
    {
        const bool branch_taken_0x636284 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x636288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636284u;
        // 0x636288: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636284) {
            ctx->pc = 0x6362F8u;
            goto label_6362f8;
        }
    }
    ctx->pc = 0x63628Cu;
    // 0x63628c: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x63628cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x636290: 0x3c0a4449  lui         $t2, 0x4449
    ctx->pc = 0x636290u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17481 << 16));
    // 0x636294: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x636294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x636298: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x636298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x63629c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x63629cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6362a0: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x6362a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x6362a4: 0x354a4754  ori         $t2, $t2, 0x4754
    ctx->pc = 0x6362a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18260);
    // 0x6362a8: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x6362a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x6362ac: 0x0  nop
    ctx->pc = 0x6362acu;
    // NOP
label_6362b0:
    // 0x6362b0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6362b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6362b4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x6362b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6362b8: 0x144a0005  bne         $v0, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6362B8u;
    {
        const bool branch_taken_0x6362b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x6362BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6362B8u;
        // 0x6362bc: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6362b8) {
            ctx->pc = 0x6362D0u;
            goto label_6362d0;
        }
    }
    ctx->pc = 0x6362C0u;
    // 0x6362c0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x6362c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x6362c4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6362c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6362c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6362C8u;
    {
        const bool branch_taken_0x6362c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6362CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6362C8u;
        // 0x6362cc: 0xfc450000  sd          $a1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6362c8) {
            ctx->pc = 0x6362E4u;
            goto label_6362e4;
        }
    }
    ctx->pc = 0x6362D0u;
label_6362d0:
    // 0x6362d0: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x6362d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x6362d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6362d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6362d8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x6362d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6362dc: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x6362dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x6362e0: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x6362e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
label_6362e4:
    // 0x6362e4: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x6362e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6362e8: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x6362e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6362ec: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x6362ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x6362f0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6362F0u;
    {
        const bool branch_taken_0x6362f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6362F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6362F0u;
        // 0x6362f4: 0x91100  sll         $v0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6362f0) {
            ctx->pc = 0x6362B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6362b0;
        }
    }
    ctx->pc = 0x6362F8u;
label_6362f8:
    // 0x6362f8: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x6362f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x6362fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6362fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x636300: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x636300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x636304: 0x3e00008  jr          $ra
    ctx->pc = 0x636304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x636308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636304u;
        // 0x636308: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x636304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63630Cu;
    // 0x63630c: 0x0  nop
    ctx->pc = 0x63630cu;
    // NOP
}
