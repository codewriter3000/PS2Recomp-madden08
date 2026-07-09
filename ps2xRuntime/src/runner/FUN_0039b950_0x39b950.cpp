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

// Function: FUN_0039b950
// Address: 0x39b950 - 0x39b9b0
void FUN_0039b950_0x39b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b950_0x39b950");
#endif

    switch (ctx->pc) {
        case 0x39b96cu: goto label_39b96c;
        case 0x39b980u: goto label_39b980;
        case 0x39b988u: goto label_39b988;
        case 0x39b998u: goto label_39b998;
        case 0x39b9a0u: goto label_39b9a0;
        default: break;
    }

    ctx->pc = 0x39b950u;

    // 0x39b950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b954: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39b95c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39B95Cu;
    {
        const bool branch_taken_0x39b95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B95Cu;
        // 0x39b960: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b95c) {
            ctx->pc = 0x39B998u;
            goto label_39b998;
        }
    }
    ctx->pc = 0x39B964u;
    // 0x39b964: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39B964u;
    SET_GPR_U32(ctx, 31, 0x39B96Cu);
    ctx->pc = 0x39B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B964u;
    // 0x39b968: 0x8f903900  lw          $s0, 0x3900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B964u, 0x39B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B96Cu;
label_39b96c:
    // 0x39b96c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b970: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b978: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39B978u;
    SET_GPR_U32(ctx, 31, 0x39B980u);
    ctx->pc = 0x39B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B978u;
    // 0x39b97c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B978u, 0x39B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B980u;
label_39b980:
    // 0x39b980: 0xc0e17aa  jal         func_385EA8
    ctx->pc = 0x39B980u;
    SET_GPR_U32(ctx, 31, 0x39B988u);
    ctx->pc = 0x39B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B980u;
    // 0x39b984: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385EA8u, 0x39B980u, 0x39B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B988u;
label_39b988:
    // 0x39b988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b98c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b990: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39B990u;
    SET_GPR_U32(ctx, 31, 0x39B998u);
    ctx->pc = 0x39B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B990u;
    // 0x39b994: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B990u, 0x39B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B998u;
label_39b998:
    // 0x39b998: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B998u;
    SET_GPR_U32(ctx, 31, 0x39B9A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B998u, 0x39B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B9A0u;
label_39b9a0:
    // 0x39b9a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x39B9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9A8u;
        // 0x39b9ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B9B0u;
}
