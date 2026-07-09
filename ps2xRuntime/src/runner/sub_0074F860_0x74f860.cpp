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

// Function: sub_0074F860
// Address: 0x74f860 - 0x74f8c8
void sub_0074F860_0x74f860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F860_0x74f860");
#endif

    switch (ctx->pc) {
        case 0x74f888u: goto label_74f888;
        case 0x74f894u: goto label_74f894;
        case 0x74f8acu: goto label_74f8ac;
        default: break;
    }

    ctx->pc = 0x74f860u;

    // 0x74f860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74f860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74f864: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74f864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74f868: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74f86c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74f86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f870: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74f874: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x74f874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f878: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x74f878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f87c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x74f87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x74f880: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x74F880u;
    SET_GPR_U32(ctx, 31, 0x74F888u);
    ctx->pc = 0x74F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F880u;
    // 0x74f884: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x74F880u, 0x74F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F888u;
label_74f888:
    // 0x74f888: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x74f888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x74f88c: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x74F88Cu;
    SET_GPR_U32(ctx, 31, 0x74F894u);
    ctx->pc = 0x74F890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F88Cu;
    // 0x74f890: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x74F88Cu, 0x74F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F894u;
label_74f894:
    // 0x74f894: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x74f894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x74f898: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x74f898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x74f89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74f89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f8a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74f8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f8a4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x74F8A4u;
    SET_GPR_U32(ctx, 31, 0x74F8ACu);
    ctx->pc = 0x74F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F8A4u;
    // 0x74f8a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x74F8A4u, 0x74F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F8ACu;
label_74f8ac:
    // 0x74f8ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74f8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74f8b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74f8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74f8b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74f8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74f8b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x74f8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74f8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x74F8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F8BCu;
        // 0x74f8c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F8C4u;
    // 0x74f8c4: 0x0  nop
    ctx->pc = 0x74f8c4u;
    // NOP
}
