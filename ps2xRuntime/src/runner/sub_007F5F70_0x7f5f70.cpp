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

// Function: sub_007F5F70
// Address: 0x7f5f70 - 0x7f6038
void sub_007F5F70_0x7f5f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5F70_0x7f5f70");
#endif

    ctx->pc = 0x7f5f70u;

    // 0x7f5f70: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7f5f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5f74: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F5F74u;
    {
        const bool branch_taken_0x7f5f74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5F74u;
        // 0x7f5f78: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5f74) {
            ctx->pc = 0x7F5F84u;
            goto label_7f5f84;
        }
    }
    ctx->pc = 0x7F5F7Cu;
    // 0x7f5f7c: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F5F7Cu;
    {
        const bool branch_taken_0x7f5f7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f5f7c) {
            ctx->pc = 0x7F5F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F5F7Cu;
            // 0x7f5f80: 0x8d420008  lw          $v0, 0x8($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5F8Cu;
            goto label_7f5f8c;
        }
    }
    ctx->pc = 0x7F5F84u;
label_7f5f84:
    // 0x7f5f84: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5F84u;
        // 0x7f5f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5F8Cu;
label_7f5f8c:
    // 0x7f5f8c: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x7f5f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x7f5f90: 0x47202b  sltu        $a0, $v0, $a3
    ctx->pc = 0x7f5f90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7f5f94: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F5F94u;
    {
        const bool branch_taken_0x7f5f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f5f94) {
            ctx->pc = 0x7F5F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F5F94u;
            // 0x7f5f98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5F9Cu;
            goto label_7f5f9c;
        }
    }
    ctx->pc = 0x7F5F9Cu;
label_7f5f9c:
    // 0x7f5f9c: 0x44380a  movz        $a3, $v0, $a0
    ctx->pc = 0x7f5f9cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x7f5fa0: 0x66282b  sltu        $a1, $v1, $a2
    ctx->pc = 0x7f5fa0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7f5fa4: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x7f5fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7f5fa8: 0x65300a  movz        $a2, $v1, $a1
    ctx->pc = 0x7f5fa8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x7f5fac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7f5facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7f5fb0: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x7f5fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7f5fb4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x7f5fb4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x7f5fb8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7f5fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7f5fbc: 0x8d460010  lw          $a2, 0x10($t2)
    ctx->pc = 0x7f5fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x7f5fc0: 0x24c9ffff  addiu       $t1, $a2, -0x1
    ctx->pc = 0x7f5fc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7f5fc4: 0x8d470014  lw          $a3, 0x14($t2)
    ctx->pc = 0x7f5fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x7f5fc8: 0x24e8ffff  addiu       $t0, $a3, -0x1
    ctx->pc = 0x7f5fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7f5fcc: 0x2012  mflo        $a0
    ctx->pc = 0x7f5fccu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7f5fd0: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x7f5fd0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x7f5fd4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x7f5fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7f5fd8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7f5fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7f5fdc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7f5fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7f5fe0: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x7f5fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x7f5fe4: 0x2812  mflo        $a1
    ctx->pc = 0x7f5fe4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7f5fe8: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x7f5fe8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7f5fec: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x7f5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7f5ff0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7f5ff4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7f5ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7f5ff8: 0xa82824  and         $a1, $a1, $t0
    ctx->pc = 0x7f5ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x7f5ffc: 0x1812  mflo        $v1
    ctx->pc = 0x7f5ffcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7f6000: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x7f6000u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x7f6004: 0x1012  mflo        $v0
    ctx->pc = 0x7f6004u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7f6008: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7f6008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7f600c: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x7f600cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7f6010: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7f6010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7f6014: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x7f6014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7f6018: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7f6018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7f601c: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x7f601cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x7f6020: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x7f6020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7f6024: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7f6024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7f6028: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f6028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7f602c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F602Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F602Cu;
        // 0x7f6030: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F602Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6034u;
    // 0x7f6034: 0x0  nop
    ctx->pc = 0x7f6034u;
    // NOP
}
