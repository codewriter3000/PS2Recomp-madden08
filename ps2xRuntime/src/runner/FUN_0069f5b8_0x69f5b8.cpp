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

// Function: FUN_0069f5b8
// Address: 0x69f5b8 - 0x69f610
void FUN_0069f5b8_0x69f5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f5b8_0x69f5b8");
#endif

    switch (ctx->pc) {
        case 0x69f5ccu: goto label_69f5cc;
        case 0x69f5dcu: goto label_69f5dc;
        case 0x69f5f0u: goto label_69f5f0;
        case 0x69f5f8u: goto label_69f5f8;
        case 0x69f604u: goto label_69f604;
        default: break;
    }

    ctx->pc = 0x69f5b8u;

    // 0x69f5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69f5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69f5bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69f5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69f5c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x69f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x69f5c4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F5C4u;
    SET_GPR_U32(ctx, 31, 0x69F5CCu);
    ctx->pc = 0x69F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F5C4u;
    // 0x69f5c8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F5C4u, 0x69F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F5CCu;
label_69f5cc:
    // 0x69f5cc: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69F5CCu;
    {
        const bool branch_taken_0x69f5cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x69F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F5CCu;
        // 0x69f5d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f5cc) {
            ctx->pc = 0x69F5FCu;
            goto label_69f5fc;
        }
    }
    ctx->pc = 0x69F5D4u;
    // 0x69f5d4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F5D4u;
    SET_GPR_U32(ctx, 31, 0x69F5DCu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F5D4u, 0x69F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F5DCu;
label_69f5dc:
    // 0x69f5dc: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69f5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x69f5e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69F5E0u;
    {
        const bool branch_taken_0x69f5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F5E0u;
        // 0x69f5e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f5e0) {
            ctx->pc = 0x69F5FCu;
            goto label_69f5fc;
        }
    }
    ctx->pc = 0x69F5E8u;
    // 0x69f5e8: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F5E8u;
    SET_GPR_U32(ctx, 31, 0x69F5F0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F5E8u, 0x69F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F5F0u;
label_69f5f0:
    // 0x69f5f0: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69F5F0u;
    SET_GPR_U32(ctx, 31, 0x69F5F8u);
    ctx->pc = 0x69F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F5F0u;
    // 0x69f5f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69F5F0u, 0x69F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F5F8u;
label_69f5f8:
    // 0x69f5f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69f5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_69f5fc:
    // 0x69f5fc: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69F5FCu;
    SET_GPR_U32(ctx, 31, 0x69F604u);
    ctx->pc = 0x69F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F5FCu;
    // 0x69f600: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69F5FCu, 0x69F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F604u;
label_69f604:
    // 0x69f604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f608: 0x3e00008  jr          $ra
    ctx->pc = 0x69F608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F608u;
        // 0x69f60c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F610u;
}
