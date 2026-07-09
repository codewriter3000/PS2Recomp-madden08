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

// Function: sub_0079A618
// Address: 0x79a618 - 0x79a6a0
void sub_0079A618_0x79a618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079A618_0x79a618");
#endif

    switch (ctx->pc) {
        case 0x79a650u: goto label_79a650;
        case 0x79a678u: goto label_79a678;
        default: break;
    }

    ctx->pc = 0x79a618u;

    // 0x79a618: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x79a618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a61c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x79a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x79a620: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x79a620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x79a624: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x79a624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79a628: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x79a628u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x79a62c: 0xa0a30004  sb          $v1, 0x4($a1)
    ctx->pc = 0x79a62cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x79a630: 0x24a20058  addiu       $v0, $a1, 0x58
    ctx->pc = 0x79a630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
    // 0x79a634: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x79a634u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x79a638: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x79a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a63c: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x79a63cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x79a640: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x79a640u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x79a644: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x79a644u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x79a648: 0xa0a00006  sb          $zero, 0x6($a1)
    ctx->pc = 0x79a648u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x79a64c: 0xa0a00007  sb          $zero, 0x7($a1)
    ctx->pc = 0x79a64cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
label_79a650:
    // 0x79a650: 0xac40fff0  sw          $zero, -0x10($v0)
    ctx->pc = 0x79a650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967280), GPR_U32(ctx, 0));
    // 0x79a654: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x79a654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x79a658: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79a658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x79a65c: 0x0  nop
    ctx->pc = 0x79a65cu;
    // NOP
    // 0x79a660: 0x0  nop
    ctx->pc = 0x79a660u;
    // NOP
    // 0x79a664: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79A664u;
    {
        const bool branch_taken_0x79a664 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x79A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A664u;
        // 0x79a668: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a664) {
            ctx->pc = 0x79A650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a650;
        }
    }
    ctx->pc = 0x79A66Cu;
    // 0x79a66c: 0x24a2000c  addiu       $v0, $a1, 0xC
    ctx->pc = 0x79a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x79a670: 0x24a40018  addiu       $a0, $a1, 0x18
    ctx->pc = 0x79a670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x79a674: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x79a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_79a678:
    // 0x79a678: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x79a678u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x79a67c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x79a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x79a680: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x79a680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x79a684: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x79a684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x79a688: 0x0  nop
    ctx->pc = 0x79a688u;
    // NOP
    // 0x79a68c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79A68Cu;
    {
        const bool branch_taken_0x79a68c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x79A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A68Cu;
        // 0x79a690: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a68c) {
            ctx->pc = 0x79A678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a678;
        }
    }
    ctx->pc = 0x79A694u;
    // 0x79a694: 0x3e00008  jr          $ra
    ctx->pc = 0x79A694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A694u;
        // 0x79a698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A69Cu;
    // 0x79a69c: 0x0  nop
    ctx->pc = 0x79a69cu;
    // NOP
}
