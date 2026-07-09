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

// Function: sub_00705768
// Address: 0x705768 - 0x705798
void sub_00705768_0x705768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00705768_0x705768");
#endif

    switch (ctx->pc) {
        case 0x705780u: goto label_705780;
        default: break;
    }

    ctx->pc = 0x705768u;

    // 0x705768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x705768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70576c: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x70576cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x705770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x705770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x705774: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x705774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x705778: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x705778u;
    SET_GPR_U32(ctx, 31, 0x705780u);
    ctx->pc = 0x70577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705778u;
    // 0x70577c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x705778u, 0x705780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705780u;
label_705780:
    // 0x705780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x705780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x705784: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x705784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x705788: 0xac222b20  sw          $v0, 0x2B20($at)
    ctx->pc = 0x705788u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B20u, _value); } while (0);
    // 0x70578c: 0x3e00008  jr          $ra
    ctx->pc = 0x70578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70578Cu;
        // 0x705790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70578Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705794u;
    // 0x705794: 0x0  nop
    ctx->pc = 0x705794u;
    // NOP
}
