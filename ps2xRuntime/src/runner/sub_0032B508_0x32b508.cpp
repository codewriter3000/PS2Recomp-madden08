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

// Function: sub_0032B508
// Address: 0x32b508 - 0x32b548
void sub_0032B508_0x32b508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B508_0x32b508");
#endif

    switch (ctx->pc) {
        case 0x32b538u: goto label_32b538;
        default: break;
    }

    ctx->pc = 0x32b508u;

    // 0x32b508: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x32b508u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x32b50c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x32b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x32b510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b514: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x32b514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x32b518: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32b518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32b51c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b524: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x32b524u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x32b528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32b528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32b52c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x32b52cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x32b530: 0xc0cad00  jal         func_32B400
    ctx->pc = 0x32B530u;
    SET_GPR_U32(ctx, 31, 0x32B538u);
    ctx->pc = 0x32B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B530u;
    // 0x32b534: 0xc44c0070  lwc1        $f12, 0x70($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B400u, 0x32B530u, 0x32B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B538u;
label_32b538:
    // 0x32b538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b53c: 0x3e00008  jr          $ra
    ctx->pc = 0x32B53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B53Cu;
        // 0x32b540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B544u;
    // 0x32b544: 0x0  nop
    ctx->pc = 0x32b544u;
    // NOP
}
