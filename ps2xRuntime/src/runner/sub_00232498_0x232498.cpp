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

// Function: sub_00232498
// Address: 0x232498 - 0x2324f0
void sub_00232498_0x232498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232498_0x232498");
#endif

    switch (ctx->pc) {
        case 0x2324c0u: goto label_2324c0;
        case 0x2324c8u: goto label_2324c8;
        case 0x2324d4u: goto label_2324d4;
        default: break;
    }

    ctx->pc = 0x232498u;

    // 0x232498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23249c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x23249cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2324a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2324a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2324a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2324a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2324a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2324a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2324acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2324b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2324b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2324b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2324b8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x2324B8u;
    SET_GPR_U32(ctx, 31, 0x2324C0u);
    ctx->pc = 0x2324BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2324B8u;
    // 0x2324bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x2324B8u, 0x2324C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2324C0u;
label_2324c0:
    // 0x2324c0: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x2324C0u;
    SET_GPR_U32(ctx, 31, 0x2324C8u);
    ctx->pc = 0x2324C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2324C0u;
    // 0x2324c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x2324C0u, 0x2324C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2324C8u;
label_2324c8:
    // 0x2324c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2324c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2324cc: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x2324CCu;
    SET_GPR_U32(ctx, 31, 0x2324D4u);
    ctx->pc = 0x2324D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2324CCu;
    // 0x2324d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x2324CCu, 0x2324D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2324D4u;
label_2324d4:
    // 0x2324d4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2324d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2324d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2324d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2324dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2324dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2324e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2324e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2324e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2324E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2324E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324E4u;
        // 0x2324e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2324ECu;
    // 0x2324ec: 0x0  nop
    ctx->pc = 0x2324ecu;
    // NOP
}
