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

// Function: FUN_005488a0
// Address: 0x5488a0 - 0x548900
void FUN_005488a0_0x5488a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005488a0_0x5488a0");
#endif

    switch (ctx->pc) {
        case 0x5488c4u: goto label_5488c4;
        case 0x5488d0u: goto label_5488d0;
        case 0x5488e8u: goto label_5488e8;
        default: break;
    }

    ctx->pc = 0x5488a0u;

    // 0x5488a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5488a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5488a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5488a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5488a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5488a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5488ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5488acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5488b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5488b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5488b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5488b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5488b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5488b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5488bc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5488BCu;
    SET_GPR_U32(ctx, 31, 0x5488C4u);
    ctx->pc = 0x5488C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5488BCu;
    // 0x5488c0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5488BCu, 0x5488C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5488C4u;
label_5488c4:
    // 0x5488c4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5488c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5488c8: 0xc150e9e  jal         func_543A78
    ctx->pc = 0x5488C8u;
    SET_GPR_U32(ctx, 31, 0x5488D0u);
    ctx->pc = 0x5488CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5488C8u;
    // 0x5488cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543A78u, 0x5488C8u, 0x5488D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5488D0u;
label_5488d0:
    // 0x5488d0: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x5488d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5488d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5488d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5488d8: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x5488d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5488dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5488dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5488e0: 0xc150e66  jal         func_543998
    ctx->pc = 0x5488E0u;
    SET_GPR_U32(ctx, 31, 0x5488E8u);
    ctx->pc = 0x5488E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5488E0u;
    // 0x5488e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543998u, 0x5488E0u, 0x5488E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5488E8u;
label_5488e8:
    // 0x5488e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5488e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5488ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5488ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5488f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5488f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5488f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5488f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5488f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5488F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5488FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5488F8u;
        // 0x5488fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5488F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548900u;
}
