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

// Function: sub_003F00E8
// Address: 0x3f00e8 - 0x3f0168
void sub_003F00E8_0x3f00e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F00E8_0x3f00e8");
#endif

    ctx->pc = 0x3f00e8u;

    // 0x3f00e8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f00e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f00ec: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3f00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3f00f0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f00f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f00f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F00F4u;
    {
        const bool branch_taken_0x3f00f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F00F4u;
        // 0x3f00f8: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f00f4) {
            ctx->pc = 0x3F010Cu;
            goto label_3f010c;
        }
    }
    ctx->pc = 0x3F00FCu;
    // 0x3f00fc: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3f00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x3f0100: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f0100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f0104: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0104u;
    {
        const bool branch_taken_0x3f0104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f0104) {
            ctx->pc = 0x3F0108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0104u;
            // 0x3f0108: 0x8ce20030  lw          $v0, 0x30($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0114u;
            goto label_3f0114;
        }
    }
    ctx->pc = 0x3F010Cu;
label_3f010c:
    // 0x3f010c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F010Cu;
        // 0x3f0110: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F010Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0114u;
label_3f0114:
    // 0x3f0114: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3f0114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f0118: 0x8ce40044  lw          $a0, 0x44($a3)
    ctx->pc = 0x3f0118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3f011c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F011Cu;
    {
        const bool branch_taken_0x3f011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f011c) {
            ctx->pc = 0x3F0120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F011Cu;
            // 0x3f0120: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0124u;
            goto label_3f0124;
        }
    }
    ctx->pc = 0x3F0124u;
label_3f0124:
    // 0x3f0124: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x3f0124u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f0128: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x3f0128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3f012c: 0x1810  mfhi        $v1
    ctx->pc = 0x3f012cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3f0130: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f0130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f0134: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x3f0134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3f0138: 0x9482007c  lhu         $v0, 0x7C($a0)
    ctx->pc = 0x3f0138u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x3f013c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x3f013cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f0140: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F0140u;
    {
        const bool branch_taken_0x3f0140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0140u;
        // 0x3f0144: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0140) {
            ctx->pc = 0x3F015Cu;
            goto label_3f015c;
        }
    }
    ctx->pc = 0x3F0148u;
    // 0x3f0148: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x3f0148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x3f014c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x3f014cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f0150: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f0150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f0154: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0154u;
        // 0x3f0158: 0x8c620080  lw          $v0, 0x80($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F015Cu;
label_3f015c:
    // 0x3f015c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F015Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F015Cu;
        // 0x3f0160: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F015Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0164u;
    // 0x3f0164: 0x0  nop
    ctx->pc = 0x3f0164u;
    // NOP
}
