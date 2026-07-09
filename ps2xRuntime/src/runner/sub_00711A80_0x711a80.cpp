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

// Function: sub_00711A80
// Address: 0x711a80 - 0x711ad0
void sub_00711A80_0x711a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711A80_0x711a80");
#endif

    switch (ctx->pc) {
        case 0x711ab0u: goto label_711ab0;
        default: break;
    }

    ctx->pc = 0x711a80u;

    // 0x711a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x711a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x711a84: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x711a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x711a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x711a8c: 0x24438748  addiu       $v1, $v0, -0x78B8
    ctx->pc = 0x711a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x711a90: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x711a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x711a94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x711A94u;
    {
        const bool branch_taken_0x711a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711A94u;
        // 0x711a98: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711a94) {
            ctx->pc = 0x711AB8u;
            goto label_711ab8;
        }
    }
    ctx->pc = 0x711A9Cu;
    // 0x711a9c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x711a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x711aa0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x711aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x711aa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x711aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x711aa8: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x711AA8u;
    SET_GPR_U32(ctx, 31, 0x711AB0u);
    ctx->pc = 0x711AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711AA8u;
    // 0x711aac: 0x9066000c  lbu         $a2, 0xC($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x711AA8u, 0x711AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711AB0u;
label_711ab0:
    // 0x711ab0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x711AB0u;
    {
        const bool branch_taken_0x711ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711AB0u;
        // 0x711ab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711ab0) {
            ctx->pc = 0x711AC4u;
            goto label_711ac4;
        }
    }
    ctx->pc = 0x711AB8u;
label_711ab8:
    // 0x711ab8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x711ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x711abc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x711abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x711ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_711ac4:
    // 0x711ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x711AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711AC4u;
        // 0x711ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711ACCu;
    // 0x711acc: 0x0  nop
    ctx->pc = 0x711accu;
    // NOP
}
