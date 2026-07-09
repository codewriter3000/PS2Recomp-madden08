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

// Function: sub_0048DF60
// Address: 0x48df60 - 0x48dfb8
void sub_0048DF60_0x48df60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DF60_0x48df60");
#endif

    switch (ctx->pc) {
        case 0x48df88u: goto label_48df88;
        default: break;
    }

    ctx->pc = 0x48df60u;

    // 0x48df60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48df60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48df64: 0x8f8289e4  lw          $v0, -0x761C($gp)
    ctx->pc = 0x48df64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48df68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48df6c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x48DF6Cu;
    {
        const bool branch_taken_0x48df6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF6Cu;
        // 0x48df70: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df6c) {
            ctx->pc = 0x48DFA4u;
            goto label_48dfa4;
        }
    }
    ctx->pc = 0x48DF74u;
    // 0x48df74: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48df74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48df78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x48DF78u;
    {
        const bool branch_taken_0x48df78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF78u;
        // 0x48df7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df78) {
            ctx->pc = 0x48DFA8u;
            goto label_48dfa8;
        }
    }
    ctx->pc = 0x48DF80u;
    // 0x48df80: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x48DF80u;
    SET_GPR_U32(ctx, 31, 0x48DF88u);
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x48DF80u, 0x48DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DF88u;
label_48df88:
    // 0x48df88: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x48df88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x48df8c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48DF8Cu;
    {
        const bool branch_taken_0x48df8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x48DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF8Cu;
        // 0x48df90: 0x8f8289e4  lw          $v0, -0x761C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df8c) {
            ctx->pc = 0x48DF9Cu;
            goto label_48df9c;
        }
    }
    ctx->pc = 0x48DF94u;
    // 0x48df94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48DF94u;
    {
        const bool branch_taken_0x48df94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF94u;
        // 0x48df98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df94) {
            ctx->pc = 0x48DFACu;
            goto label_48dfac;
        }
    }
    ctx->pc = 0x48DF9Cu;
label_48df9c:
    // 0x48df9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48DF9Cu;
    {
        const bool branch_taken_0x48df9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DF9Cu;
        // 0x48dfa0: 0x2442000f  addiu       $v0, $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48df9c) {
            ctx->pc = 0x48DFA8u;
            goto label_48dfa8;
        }
    }
    ctx->pc = 0x48DFA4u;
label_48dfa4:
    // 0x48dfa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x48dfa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_48dfa8:
    // 0x48dfa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48dfac:
    // 0x48dfac: 0x3e00008  jr          $ra
    ctx->pc = 0x48DFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DFACu;
        // 0x48dfb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DFB4u;
    // 0x48dfb4: 0x0  nop
    ctx->pc = 0x48dfb4u;
    // NOP
}
