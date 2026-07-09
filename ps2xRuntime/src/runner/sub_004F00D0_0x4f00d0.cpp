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

// Function: sub_004F00D0
// Address: 0x4f00d0 - 0x4f0148
void sub_004F00D0_0x4f00d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F00D0_0x4f00d0");
#endif

    switch (ctx->pc) {
        case 0x4f0110u: goto label_4f0110;
        default: break;
    }

    ctx->pc = 0x4f00d0u;

    // 0x4f00d0: 0x84850ba0  lh          $a1, 0xBA0($a0)
    ctx->pc = 0x4f00d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x4f00d4: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x4f00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x4f00d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f00d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f00dc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4f00dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4f00e0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4f00e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4f00e4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F00E4u;
    {
        const bool branch_taken_0x4f00e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f00e4) {
            ctx->pc = 0x4F00E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F00E4u;
            // 0x4f00e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F00ECu;
            goto label_4f00ec;
        }
    }
    ctx->pc = 0x4F00ECu;
label_4f00ec:
    // 0x4f00ec: 0x8c82b5e0  lw          $v0, -0x4A20($a0)
    ctx->pc = 0x4f00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948320)));
    // 0x4f00f0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4f00f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f00f4: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x4f00f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4f00f8: 0x2812  mflo        $a1
    ctx->pc = 0x4f00f8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x4f00fc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4f00fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f0100: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F0100u;
    {
        const bool branch_taken_0x4f0100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0100u;
        // 0x4f0104: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0100) {
            ctx->pc = 0x4F012Cu;
            goto label_4f012c;
        }
    }
    ctx->pc = 0x4F0108u;
    // 0x4f0108: 0x24e3b5e0  addiu       $v1, $a3, -0x4A20
    ctx->pc = 0x4f0108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948320));
    // 0x4f010c: 0x0  nop
    ctx->pc = 0x4f010cu;
    // NOP
label_4f0110:
    // 0x4f0110: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x4f0110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x4f0114: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4f0114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f0118: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4f0118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f011c: 0x0  nop
    ctx->pc = 0x4f011cu;
    // NOP
    // 0x4f0120: 0x0  nop
    ctx->pc = 0x4f0120u;
    // NOP
    // 0x4f0124: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4F0124u;
    {
        const bool branch_taken_0x4f0124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0124u;
        // 0x4f0128: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0124) {
            ctx->pc = 0x4F0110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f0110;
        }
    }
    ctx->pc = 0x4F012Cu;
label_4f012c:
    // 0x4f012c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4f012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4f0130: 0x24e3b5e0  addiu       $v1, $a3, -0x4A20
    ctx->pc = 0x4f0130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948320));
    // 0x4f0134: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x4f0134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f0138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f0138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f013c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F013Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F013Cu;
        // 0x4f0140: 0xc4600008  lwc1        $f0, 0x8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F013Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0144u;
    // 0x4f0144: 0x0  nop
    ctx->pc = 0x4f0144u;
    // NOP
}
