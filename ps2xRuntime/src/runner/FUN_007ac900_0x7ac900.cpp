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

// Function: FUN_007ac900
// Address: 0x7ac900 - 0x7ac948
void FUN_007ac900_0x7ac900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac900_0x7ac900");
#endif

    switch (ctx->pc) {
        case 0x7ac910u: goto label_7ac910;
        default: break;
    }

    ctx->pc = 0x7ac900u;

    // 0x7ac900: 0x94870028  lhu         $a3, 0x28($a0)
    ctx->pc = 0x7ac900u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7ac904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ac904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac908: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ac908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac90c: 0x0  nop
    ctx->pc = 0x7ac90cu;
    // NOP
label_7ac910:
    // 0x7ac910: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x7ac910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7ac914: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AC914u;
    {
        const bool branch_taken_0x7ac914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC914u;
        // 0x7ac918: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac914) {
            ctx->pc = 0x7AC940u;
            goto label_7ac940;
        }
    }
    ctx->pc = 0x7AC91Cu;
    // 0x7ac91c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x7ac91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x7ac920: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ac920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ac924: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7ac924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ac928: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x7ac928u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ac92c: 0x0  nop
    ctx->pc = 0x7ac92cu;
    // NOP
    // 0x7ac930: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7AC930u;
    {
        const bool branch_taken_0x7ac930 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7AC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC930u;
        // 0x7ac934: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac930) {
            ctx->pc = 0x7AC940u;
            goto label_7ac940;
        }
    }
    ctx->pc = 0x7AC938u;
    // 0x7ac938: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x7AC938u;
    {
        const bool branch_taken_0x7ac938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC938u;
        // 0x7ac93c: 0x90660004  lbu         $a2, 0x4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac938) {
            ctx->pc = 0x7AC910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac910;
        }
    }
    ctx->pc = 0x7AC940u;
label_7ac940:
    // 0x7ac940: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC940u;
        // 0x7ac944: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC948u;
}
