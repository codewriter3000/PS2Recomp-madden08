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

// Function: sub_00577760
// Address: 0x577760 - 0x5777c0
void sub_00577760_0x577760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577760_0x577760");
#endif

    switch (ctx->pc) {
        case 0x577790u: goto label_577790;
        case 0x5777acu: goto label_5777ac;
        default: break;
    }

    ctx->pc = 0x577760u;

    // 0x577760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x577760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x577764: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x577764u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x577768: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x577768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57776c: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x57776cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x577770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x577770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577778: 0x24e774d8  addiu       $a3, $a3, 0x74D8
    ctx->pc = 0x577778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29912));
    // 0x57777c: 0x25087580  addiu       $t0, $t0, 0x7580
    ctx->pc = 0x57777cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30080));
    // 0x577780: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x577780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x577784: 0x24050340  addiu       $a1, $zero, 0x340
    ctx->pc = 0x577784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 832));
    // 0x577788: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x577788u;
    SET_GPR_U32(ctx, 31, 0x577790u);
    ctx->pc = 0x57778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577788u;
    // 0x57778c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x577788u, 0x577790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577790u;
label_577790:
    // 0x577790: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x577790u;
    {
        const bool branch_taken_0x577790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x577794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577790u;
        // 0x577794: 0x3c070057  lui         $a3, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577790) {
            ctx->pc = 0x5777ACu;
            goto label_5777ac;
        }
    }
    ctx->pc = 0x577798u;
    // 0x577798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57779c: 0x24e77858  addiu       $a3, $a3, 0x7858
    ctx->pc = 0x57779cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30808));
    // 0x5777a0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5777a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5777a4: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5777A4u;
    SET_GPR_U32(ctx, 31, 0x5777ACu);
    ctx->pc = 0x5777A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5777A4u;
    // 0x5777a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5777A4u, 0x5777ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5777ACu;
label_5777ac:
    // 0x5777ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5777acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5777b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5777b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5777b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5777B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5777B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5777B4u;
        // 0x5777b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5777B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5777BCu;
    // 0x5777bc: 0x0  nop
    ctx->pc = 0x5777bcu;
    // NOP
}
