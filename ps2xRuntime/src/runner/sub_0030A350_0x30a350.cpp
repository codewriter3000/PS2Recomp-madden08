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

// Function: sub_0030A350
// Address: 0x30a350 - 0x30a398
void sub_0030A350_0x30a350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A350_0x30a350");
#endif

    switch (ctx->pc) {
        case 0x30a388u: goto label_30a388;
        default: break;
    }

    ctx->pc = 0x30a350u;

    // 0x30a350: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x30a350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x30a354: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x30a354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x30a358: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x30a358u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x30a35c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x30a35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x30a360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x30a360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x30a364: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x30a364u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x30a368: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x30a368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30a36c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x30a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x30a370: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x30a370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x30a374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30a374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x30a378: 0xac623374  sw          $v0, 0x3374($v1)
    ctx->pc = 0x30a378u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x913374u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913374u, _value); } while (0);
    // 0x30a37c: 0xaca43378  sw          $a0, 0x3378($a1)
    ctx->pc = 0x30a37cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x913378u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913378u, _value); } while (0);
    // 0x30a380: 0xc0c2892  jal         func_30A248
    ctx->pc = 0x30A380u;
    SET_GPR_U32(ctx, 31, 0x30A388u);
    ctx->pc = 0x30A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A380u;
    // 0x30a384: 0xacc23368  sw          $v0, 0x3368($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 13160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A248u, 0x30A380u, 0x30A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A388u;
label_30a388:
    // 0x30a388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30a388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x30A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A38Cu;
        // 0x30a390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A394u;
    // 0x30a394: 0x0  nop
    ctx->pc = 0x30a394u;
    // NOP
}
