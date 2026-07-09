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

// Function: FUN_00779e88
// Address: 0x779e88 - 0x779ef0
void FUN_00779e88_0x779e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779e88_0x779e88");
#endif

    switch (ctx->pc) {
        case 0x779ea4u: goto label_779ea4;
        case 0x779eacu: goto label_779eac;
        case 0x779ebcu: goto label_779ebc;
        case 0x779ec4u: goto label_779ec4;
        case 0x779ed0u: goto label_779ed0;
        case 0x779ed8u: goto label_779ed8;
        default: break;
    }

    ctx->pc = 0x779e88u;

    // 0x779e88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x779e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x779e8c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x779e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x779e90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x779e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x779e94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x779e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779e98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x779e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x779e9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x779E9Cu;
    SET_GPR_U32(ctx, 31, 0x779EA4u);
    ctx->pc = 0x779EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779E9Cu;
    // 0x779ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x779E9Cu, 0x779EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779EA4u;
label_779ea4:
    // 0x779ea4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x779EA4u;
    SET_GPR_U32(ctx, 31, 0x779EACu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x779EA4u, 0x779EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779EACu;
label_779eac:
    // 0x779eac: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x779eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x779eb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x779eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779eb4: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x779EB4u;
    SET_GPR_U32(ctx, 31, 0x779EBCu);
    ctx->pc = 0x779EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779EB4u;
    // 0x779eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x779EB4u, 0x779EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779EBCu;
label_779ebc:
    // 0x779ebc: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x779EBCu;
    SET_GPR_U32(ctx, 31, 0x779EC4u);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x779EBCu, 0x779EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779EC4u;
label_779ec4:
    // 0x779ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779ec8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x779EC8u;
    SET_GPR_U32(ctx, 31, 0x779ED0u);
    ctx->pc = 0x779ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779EC8u;
    // 0x779ecc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x779EC8u, 0x779ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779ED0u;
label_779ed0:
    // 0x779ed0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x779ED0u;
    SET_GPR_U32(ctx, 31, 0x779ED8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x779ED0u, 0x779ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779ED8u;
label_779ed8:
    // 0x779ed8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x779ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x779edc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x779edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779ee0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x779ee0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x779ee4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x779ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x779EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779EE8u;
        // 0x779eec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779EF0u;
}
