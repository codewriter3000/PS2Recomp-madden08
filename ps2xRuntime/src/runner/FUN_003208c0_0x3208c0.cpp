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

// Function: FUN_003208c0
// Address: 0x3208c0 - 0x320928
void FUN_003208c0_0x3208c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003208c0_0x3208c0");
#endif

    switch (ctx->pc) {
        case 0x3208e8u: goto label_3208e8;
        default: break;
    }

    ctx->pc = 0x3208c0u;

    // 0x3208c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3208c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3208c4: 0x3c06811c  lui         $a2, 0x811C
    ctx->pc = 0x3208c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33052 << 16));
    // 0x3208c8: 0x34c69dc5  ori         $a2, $a2, 0x9DC5
    ctx->pc = 0x3208c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)40389);
    // 0x3208cc: 0x80450008  lb          $a1, 0x8($v0)
    ctx->pc = 0x3208ccu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3208d0: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x3208D0u;
    {
        const bool branch_taken_0x3208d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3208D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3208D0u;
        // 0x3208d4: 0x24470009  addiu       $a3, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3208d0) {
            ctx->pc = 0x32090Cu;
            goto label_32090c;
        }
    }
    ctx->pc = 0x3208D8u;
    // 0x3208d8: 0x3c080100  lui         $t0, 0x100
    ctx->pc = 0x3208d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)256 << 16));
    // 0x3208dc: 0x24090019  addiu       $t1, $zero, 0x19
    ctx->pc = 0x3208dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x3208e0: 0x35080193  ori         $t0, $t0, 0x193
    ctx->pc = 0x3208e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)403);
    // 0x3208e4: 0x0  nop
    ctx->pc = 0x3208e4u;
    // NOP
label_3208e8:
    // 0x3208e8: 0x24a2ffbf  addiu       $v0, $a1, -0x41
    ctx->pc = 0x3208e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
    // 0x3208ec: 0x24a30020  addiu       $v1, $a1, 0x20
    ctx->pc = 0x3208ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3208f0: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x3208f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3208f4: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x3208f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x3208f8: 0xc53026  xor         $a2, $a2, $a1
    ctx->pc = 0x3208f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 5));
    // 0x3208fc: 0x80e50000  lb          $a1, 0x0($a3)
    ctx->pc = 0x3208fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x320900: 0xc83018  mult        $a2, $a2, $t0
    ctx->pc = 0x320900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x320904: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x320904u;
    {
        const bool branch_taken_0x320904 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x320908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320904u;
        // 0x320908: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320904) {
            ctx->pc = 0x3208E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3208e8;
        }
    }
    ctx->pc = 0x32090Cu;
label_32090c:
    // 0x32090c: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x32090cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x320910: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x320910u;
    {
        const bool branch_taken_0x320910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x320914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320910u;
        // 0x320914: 0x24034567  addiu       $v1, $zero, 0x4567 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320910) {
            ctx->pc = 0x32091Cu;
            goto label_32091c;
        }
    }
    ctx->pc = 0x320918u;
    // 0x320918: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x320918u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32091c:
    // 0x32091c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32091cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x320920: 0x3e00008  jr          $ra
    ctx->pc = 0x320920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x320924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320920u;
        // 0x320924: 0xa4430006  sh          $v1, 0x6($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x320928u;
}
