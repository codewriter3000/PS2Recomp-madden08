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

// Function: sub_004414F0
// Address: 0x4414f0 - 0x441528
void sub_004414F0_0x4414f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004414F0_0x4414f0");
#endif

    switch (ctx->pc) {
        case 0x441504u: goto label_441504;
        case 0x441518u: goto label_441518;
        default: break;
    }

    ctx->pc = 0x4414f0u;

    // 0x4414f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4414f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4414f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4414f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4414f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4414f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4414fc: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4414FCu;
    SET_GPR_U32(ctx, 31, 0x441504u);
    ctx->pc = 0x441500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4414FCu;
    // 0x441500: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4414FCu, 0x441504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441504u;
label_441504:
    // 0x441504: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x441504u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441508: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x441508u;
    {
        const bool branch_taken_0x441508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441508u;
        // 0x44150c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441508) {
            ctx->pc = 0x44151Cu;
            goto label_44151c;
        }
    }
    ctx->pc = 0x441510u;
    // 0x441510: 0xc103ccc  jal         func_40F330
    ctx->pc = 0x441510u;
    SET_GPR_U32(ctx, 31, 0x441518u);
    ctx->pc = 0x441514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441510u;
    // 0x441514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F330u, 0x441510u, 0x441518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441518u;
label_441518:
    // 0x441518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x441518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44151c:
    // 0x44151c: 0x3e00008  jr          $ra
    ctx->pc = 0x44151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44151Cu;
        // 0x441520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441524u;
    // 0x441524: 0x0  nop
    ctx->pc = 0x441524u;
    // NOP
}
