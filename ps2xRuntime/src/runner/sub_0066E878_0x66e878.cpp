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

// Function: sub_0066E878
// Address: 0x66e878 - 0x66e8e0
void sub_0066E878_0x66e878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E878_0x66e878");
#endif

    switch (ctx->pc) {
        case 0x66e898u: goto label_66e898;
        case 0x66e8acu: goto label_66e8ac;
        case 0x66e8bcu: goto label_66e8bc;
        default: break;
    }

    ctx->pc = 0x66e878u;

    // 0x66e878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66e878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66e87c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66e87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66e880: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66e880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e884: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66e884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66e888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e88c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66e88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e890: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66E890u;
    SET_GPR_U32(ctx, 31, 0x66E898u);
    ctx->pc = 0x66E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E890u;
    // 0x66e894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66E890u, 0x66E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E898u;
label_66e898:
    // 0x66e898: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66e898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66e89c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66e89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e8a0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66e8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66e8a4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66E8A4u;
    SET_GPR_U32(ctx, 31, 0x66E8ACu);
    ctx->pc = 0x66E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E8A4u;
    // 0x66e8a8: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66E8A4u, 0x66E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E8ACu;
label_66e8ac:
    // 0x66e8ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66e8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e8b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e8b4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66E8B4u;
    SET_GPR_U32(ctx, 31, 0x66E8BCu);
    ctx->pc = 0x66E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E8B4u;
    // 0x66e8b8: 0xaf82a4dc  sw          $v0, -0x5B24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943964), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66E8B4u, 0x66E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E8BCu;
label_66e8bc:
    // 0x66e8bc: 0xaf91a4e0  sw          $s1, -0x5B20($gp)
    ctx->pc = 0x66e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943968), GPR_U32(ctx, 17));
    // 0x66e8c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66e8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e8c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66e8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66e8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x66E8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E8D0u;
        // 0x66e8d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E8D8u;
    // 0x66e8d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66e8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66e8dc: 0x0  nop
    ctx->pc = 0x66e8dcu;
    // NOP
}
