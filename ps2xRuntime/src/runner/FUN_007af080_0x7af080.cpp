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

// Function: FUN_007af080
// Address: 0x7af080 - 0x7af0d0
void FUN_007af080_0x7af080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af080_0x7af080");
#endif

    switch (ctx->pc) {
        case 0x7af0a8u: goto label_7af0a8;
        case 0x7af0bcu: goto label_7af0bc;
        default: break;
    }

    ctx->pc = 0x7af080u;

    // 0x7af080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7af080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7af084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7af084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7af088: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7af088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af08c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7af08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7af090: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7af090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af094: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7af094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7af098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af09c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7af09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af0a0: 0xc1fd2a4  jal         func_7F4A90
    ctx->pc = 0x7AF0A0u;
    SET_GPR_U32(ctx, 31, 0x7AF0A8u);
    ctx->pc = 0x7AF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF0A0u;
    // 0x7af0a4: 0x24a5ee58  addiu       $a1, $a1, -0x11A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A90u, 0x7AF0A0u, 0x7AF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF0A8u;
label_7af0a8:
    // 0x7af0a8: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x7af0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x7af0ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7af0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af0b0: 0xc62d00d4  lwc1        $f13, 0xD4($s1)
    ctx->pc = 0x7af0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af0b4: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x7AF0B4u;
    SET_GPR_U32(ctx, 31, 0x7AF0BCu);
    ctx->pc = 0x7AF0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF0B4u;
    // 0x7af0b8: 0xc48c0020  lwc1        $f12, 0x20($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x7AF0B4u, 0x7AF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF0BCu;
label_7af0bc:
    // 0x7af0bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7af0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7af0c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7af0c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF0C8u;
        // 0x7af0cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF0D0u;
}
