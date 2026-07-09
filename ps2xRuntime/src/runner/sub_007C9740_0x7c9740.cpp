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

// Function: sub_007C9740
// Address: 0x7c9740 - 0x7c97f0
void sub_007C9740_0x7c9740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9740_0x7c9740");
#endif

    switch (ctx->pc) {
        case 0x7c976cu: goto label_7c976c;
        case 0x7c9780u: goto label_7c9780;
        case 0x7c978cu: goto label_7c978c;
        case 0x7c97a4u: goto label_7c97a4;
        case 0x7c97b8u: goto label_7c97b8;
        case 0x7c97ccu: goto label_7c97cc;
        default: break;
    }

    ctx->pc = 0x7c9740u;

    // 0x7c9740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c9740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c9744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c9744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c9748: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c9748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c974c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c974cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9750: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c9750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c9754: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c9754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9758: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c9758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c975c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c9760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c9764: 0xc1f25ac  jal         func_7C96B0
    ctx->pc = 0x7C9764u;
    SET_GPR_U32(ctx, 31, 0x7C976Cu);
    ctx->pc = 0x7C9768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9764u;
    // 0x7c9768: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96B0u, 0x7C9764u, 0x7C976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C976Cu;
label_7c976c:
    // 0x7c976c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C976Cu;
    {
        const bool branch_taken_0x7c976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C976Cu;
        // 0x7c9770: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c976c) {
            ctx->pc = 0x7C97ACu;
            goto label_7c97ac;
        }
    }
    ctx->pc = 0x7C9774u;
    // 0x7c9774: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x7c9774u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x7c9778: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C9778u;
    SET_GPR_U32(ctx, 31, 0x7C9780u);
    ctx->pc = 0x7C977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9778u;
    // 0x7c977c: 0x26100cb0  addiu       $s0, $s0, 0xCB0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C9778u, 0x7C9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9780u;
label_7c9780:
    // 0x7c9780: 0x24510031  addiu       $s1, $v0, 0x31
    ctx->pc = 0x7c9780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    // 0x7c9784: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C9784u;
    SET_GPR_U32(ctx, 31, 0x7C978Cu);
    ctx->pc = 0x7C9788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9784u;
    // 0x7c9788: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C9784u, 0x7C978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C978Cu;
label_7c978c:
    // 0x7c978c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7c978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9790: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7c9790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9794: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c9794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9798: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7c9798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c979c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7C979Cu;
    SET_GPR_U32(ctx, 31, 0x7C97A4u);
    ctx->pc = 0x7C97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C979Cu;
    // 0x7c97a0: 0x24480041  addiu       $t0, $v0, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7C979Cu, 0x7C97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C97A4u;
label_7c97a4:
    // 0x7c97a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7C97A4u;
    {
        const bool branch_taken_0x7c97a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C97A4u;
        // 0x7c97a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c97a4) {
            ctx->pc = 0x7C97D0u;
            goto label_7c97d0;
        }
    }
    ctx->pc = 0x7C97ACu;
label_7c97ac:
    // 0x7c97ac: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x7c97acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x7c97b0: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C97B0u;
    SET_GPR_U32(ctx, 31, 0x7C97B8u);
    ctx->pc = 0x7C97B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C97B0u;
    // 0x7c97b4: 0x26100cc8  addiu       $s0, $s0, 0xCC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C97B0u, 0x7C97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C97B8u;
label_7c97b8:
    // 0x7c97b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7c97b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c97bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7c97bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c97c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c97c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c97c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7C97C4u;
    SET_GPR_U32(ctx, 31, 0x7C97CCu);
    ctx->pc = 0x7C97C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C97C4u;
    // 0x7c97c8: 0x24470031  addiu       $a3, $v0, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7C97C4u, 0x7C97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C97CCu;
label_7c97cc:
    // 0x7c97cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c97ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c97d0:
    // 0x7c97d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c97d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c97d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c97d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c97d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c97d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c97dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c97dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c97e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c97e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c97e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C97E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C97E4u;
        // 0x7c97e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C97E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C97ECu;
    // 0x7c97ec: 0x0  nop
    ctx->pc = 0x7c97ecu;
    // NOP
}
