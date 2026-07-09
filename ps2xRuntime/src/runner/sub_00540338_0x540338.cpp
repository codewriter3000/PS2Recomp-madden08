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

// Function: sub_00540338
// Address: 0x540338 - 0x540398
void sub_00540338_0x540338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540338_0x540338");
#endif

    switch (ctx->pc) {
        case 0x540368u: goto label_540368;
        default: break;
    }

    ctx->pc = 0x540338u;

    // 0x540338: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x540338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x54033c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540340: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x540340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540344: 0x9446000c  lhu         $a2, 0xC($v0)
    ctx->pc = 0x540344u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x540348: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x540348u;
    {
        const bool branch_taken_0x540348 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x54034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540348u;
        // 0x54034c: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540348) {
            ctx->pc = 0x54038Cu;
            goto label_54038c;
        }
    }
    ctx->pc = 0x540350u;
    // 0x540350: 0x95020b1e  lhu         $v0, 0xB1E($t0)
    ctx->pc = 0x540350u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2846)));
    // 0x540354: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x540354u;
    {
        const bool branch_taken_0x540354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x540358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540354u;
        // 0x540358: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540354) {
            ctx->pc = 0x540368u;
            goto label_540368;
        }
    }
    ctx->pc = 0x54035Cu;
    // 0x54035c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x54035Cu;
    {
        const bool branch_taken_0x54035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54035Cu;
        // 0x540360: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54035c) {
            ctx->pc = 0x54038Cu;
            goto label_54038c;
        }
    }
    ctx->pc = 0x540364u;
    // 0x540364: 0x0  nop
    ctx->pc = 0x540364u;
    // NOP
label_540368:
    // 0x540368: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x540368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x54036c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54036Cu;
    {
        const bool branch_taken_0x54036c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x540370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54036Cu;
        // 0x540370: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54036c) {
            ctx->pc = 0x54038Cu;
            goto label_54038c;
        }
    }
    ctx->pc = 0x540374u;
    // 0x540374: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x540374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x540378: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x540378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x54037c: 0x94430b1e  lhu         $v1, 0xB1E($v0)
    ctx->pc = 0x54037cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x540380: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x540380u;
    {
        const bool branch_taken_0x540380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x540384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540380u;
        // 0x540384: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540380) {
            ctx->pc = 0x540368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_540368;
        }
    }
    ctx->pc = 0x540388u;
    // 0x540388: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x540388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54038c:
    // 0x54038c: 0x3e00008  jr          $ra
    ctx->pc = 0x54038Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54038Cu;
        // 0x540390: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54038Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540394u;
    // 0x540394: 0x0  nop
    ctx->pc = 0x540394u;
    // NOP
}
