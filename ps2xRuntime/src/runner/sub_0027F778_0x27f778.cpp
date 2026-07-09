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

// Function: sub_0027F778
// Address: 0x27f778 - 0x27f7c8
void sub_0027F778_0x27f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F778_0x27f778");
#endif

    switch (ctx->pc) {
        case 0x27f7a8u: goto label_27f7a8;
        default: break;
    }

    ctx->pc = 0x27f778u;

    // 0x27f778: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x27f778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x27f77c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27f77cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27f780: 0x8c6256a0  lw          $v0, 0x56A0($v1)
    ctx->pc = 0x27f780u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856A0u));
    // 0x27f784: 0x246656a0  addiu       $a2, $v1, 0x56A0
    ctx->pc = 0x27f784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22176));
    // 0x27f788: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27F788u;
    {
        const bool branch_taken_0x27f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F788u;
        // 0x27f78c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f788) {
            ctx->pc = 0x27F7B8u;
            goto label_27f7b8;
        }
    }
    ctx->pc = 0x27F790u;
    // 0x27f790: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27f794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f798: 0x24a52998  addiu       $a1, $a1, 0x2998
    ctx->pc = 0x27f798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10648));
    // 0x27f79c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x27f79cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f7a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F7A0u;
    SET_GPR_U32(ctx, 31, 0x27F7A8u);
    ctx->pc = 0x27F7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F7A0u;
    // 0x27f7a4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F7A0u, 0x27F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F7A8u;
label_27f7a8:
    // 0x27f7a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F7A8u;
    {
        const bool branch_taken_0x27f7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F7A8u;
        // 0x27f7ac: 0xa780f3f6  sh          $zero, -0xC0A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294964214), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f7a8) {
            ctx->pc = 0x27F7B8u;
            goto label_27f7b8;
        }
    }
    ctx->pc = 0x27F7B0u;
    // 0x27f7b0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x27f7b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f7b4: 0xa782f3f6  sh          $v0, -0xC0A($gp)
    ctx->pc = 0x27f7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964214), (uint16_t)GPR_U32(ctx, 2));
label_27f7b8:
    // 0x27f7b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27f7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x27F7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F7BCu;
        // 0x27f7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F7C4u;
    // 0x27f7c4: 0x0  nop
    ctx->pc = 0x27f7c4u;
    // NOP
}
