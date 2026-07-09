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

// Function: FUN_007bc218
// Address: 0x7bc218 - 0x7bc2a8
void FUN_007bc218_0x7bc218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc218_0x7bc218");
#endif

    switch (ctx->pc) {
        case 0x7bc260u: goto label_7bc260;
        default: break;
    }

    ctx->pc = 0x7bc218u;

    // 0x7bc218: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7bc218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7bc21c: 0x24a2ffe0  addiu       $v0, $a1, -0x20
    ctx->pc = 0x7bc21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
    // 0x7bc220: 0x9467000a  lhu         $a3, 0xA($v1)
    ctx->pc = 0x7bc220u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x7bc224: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x7bc224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7bc228: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7BC228u;
    {
        const bool branch_taken_0x7bc228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC228u;
        // 0x7bc22c: 0x8c880008  lw          $t0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc228) {
            ctx->pc = 0x7BC254u;
            goto label_7bc254;
        }
    }
    ctx->pc = 0x7BC230u;
    // 0x7bc230: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7bc230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7bc234: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x7bc234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7bc238: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x7bc238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x7bc23c: 0x9462fe80  lhu         $v0, -0x180($v1)
    ctx->pc = 0x7bc23cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966912)));
    // 0x7bc240: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BC240u;
    {
        const bool branch_taken_0x7bc240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7BC244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC240u;
        // 0x7bc244: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc240) {
            ctx->pc = 0x7BC258u;
            goto label_7bc258;
        }
    }
    ctx->pc = 0x7BC248u;
    // 0x7bc248: 0x2482fe80  addiu       $v0, $a0, -0x180
    ctx->pc = 0x7bc248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966912));
    // 0x7bc24c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC24Cu;
        // 0x7bc250: 0x1021021  addu        $v0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC254u;
label_7bc254:
    // 0x7bc254: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7bc254u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bc258:
    // 0x7bc258: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x7bc258u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7bc25c: 0x0  nop
    ctx->pc = 0x7bc25cu;
    // NOP
label_7bc260:
    // 0x7bc260: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x7BC260u;
    {
        const bool branch_taken_0x7bc260 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC260u;
        // 0x7bc264: 0x73042  srl         $a2, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc260) {
            ctx->pc = 0x7BC2A0u;
            goto label_7bc2a0;
        }
    }
    ctx->pc = 0x7BC268u;
    // 0x7bc268: 0xca1018  mult        $v0, $a2, $t2
    ctx->pc = 0x7bc268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7bc26c: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x7bc26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7bc270: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7bc270u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7bc274: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x7bc274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7bc278: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC278u;
    {
        const bool branch_taken_0x7bc278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC278u;
        // 0x7bc27c: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc278) {
            ctx->pc = 0x7BC288u;
            goto label_7bc288;
        }
    }
    ctx->pc = 0x7BC280u;
    // 0x7bc280: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x7BC280u;
    {
        const bool branch_taken_0x7bc280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC280u;
        // 0x7bc284: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc280) {
            ctx->pc = 0x7BC260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bc260;
        }
    }
    ctx->pc = 0x7BC288u;
label_7bc288:
    // 0x7bc288: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC288u;
    {
        const bool branch_taken_0x7bc288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC288u;
        // 0x7bc28c: 0xe61023  subu        $v0, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc288) {
            ctx->pc = 0x7BC29Cu;
            goto label_7bc29c;
        }
    }
    ctx->pc = 0x7BC290u;
    // 0x7bc290: 0x2488000c  addiu       $t0, $a0, 0xC
    ctx->pc = 0x7bc290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7bc294: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x7BC294u;
    {
        const bool branch_taken_0x7bc294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC294u;
        // 0x7bc298: 0x2447ffff  addiu       $a3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc294) {
            ctx->pc = 0x7BC260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bc260;
        }
    }
    ctx->pc = 0x7BC29Cu;
label_7bc29c:
    // 0x7bc29c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7bc29cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bc2a0:
    // 0x7bc2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC2A0u;
        // 0x7bc2a4: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC2A8u;
}
