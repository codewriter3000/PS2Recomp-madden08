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

// Function: sub_0051CAB0
// Address: 0x51cab0 - 0x51caf8
void sub_0051CAB0_0x51cab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CAB0_0x51cab0");
#endif

    switch (ctx->pc) {
        case 0x51cac0u: goto label_51cac0;
        case 0x51cae8u: goto label_51cae8;
        default: break;
    }

    ctx->pc = 0x51cab0u;

    // 0x51cab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51cab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cab8: 0xc15de34  jal         func_5778D0
    ctx->pc = 0x51CAB8u;
    SET_GPR_U32(ctx, 31, 0x51CAC0u);
    ctx->pc = 0x5778D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5778D0u, 0x51CAB8u, 0x51CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CAC0u;
label_51cac0:
    // 0x51cac0: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x51cac0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x51cac4: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x51cac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x51cac8: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x51cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x51cacc: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x51caccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x51cad0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x51cad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x51cad4: 0x2484c970  addiu       $a0, $a0, -0x3690
    ctx->pc = 0x51cad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953328));
    // 0x51cad8: 0x24a5c9f0  addiu       $a1, $a1, -0x3610
    ctx->pc = 0x51cad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953456));
    // 0x51cadc: 0x24e76488  addiu       $a3, $a3, 0x6488
    ctx->pc = 0x51cadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25736));
    // 0x51cae0: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x51CAE0u;
    SET_GPR_U32(ctx, 31, 0x51CAE8u);
    ctx->pc = 0x51CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CAE0u;
    // 0x51cae4: 0xaf824fc8  sw          $v0, 0x4FC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20424), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x51CAE0u, 0x51CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CAE8u;
label_51cae8:
    // 0x51cae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51cae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51caec: 0x3e00008  jr          $ra
    ctx->pc = 0x51CAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CAECu;
        // 0x51caf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CAF4u;
    // 0x51caf4: 0x0  nop
    ctx->pc = 0x51caf4u;
    // NOP
}
