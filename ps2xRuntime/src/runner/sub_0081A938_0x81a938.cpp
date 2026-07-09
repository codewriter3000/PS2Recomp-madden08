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

// Function: sub_0081A938
// Address: 0x81a938 - 0x81a988
void sub_0081A938_0x81a938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A938_0x81a938");
#endif

    switch (ctx->pc) {
        case 0x81a964u: goto label_81a964;
        default: break;
    }

    ctx->pc = 0x81a938u;

    // 0x81a938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81a93c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81a940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81a940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81a944: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x81a944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x81a948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a94c: 0x2610e4a8  addiu       $s0, $s0, -0x1B58
    ctx->pc = 0x81a94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960296));
    // 0x81a950: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x81a950u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81a954: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x81a954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x81a958: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x81a958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x81a95c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x81A95Cu;
    SET_GPR_U32(ctx, 31, 0x81A964u);
    ctx->pc = 0x81A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A95Cu;
    // 0x81a960: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x81A95Cu, 0x81A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A964u;
label_81a964:
    // 0x81a964: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x81a964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x81a968: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81a968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a96c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x81a96cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x81a970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a974: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x81a974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x81a978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81a978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a97c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A97Cu;
        // 0x81a980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A984u;
    // 0x81a984: 0x0  nop
    ctx->pc = 0x81a984u;
    // NOP
}
