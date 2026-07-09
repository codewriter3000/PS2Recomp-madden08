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

// Function: FUN_0036c000
// Address: 0x36c000 - 0x36c060
void FUN_0036c000_0x36c000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036c000_0x36c000");
#endif

    switch (ctx->pc) {
        case 0x36c034u: goto label_36c034;
        case 0x36c048u: goto label_36c048;
        default: break;
    }

    ctx->pc = 0x36c000u;

    // 0x36c000: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36c000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x36c004: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36c004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x36c008: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x36c00c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x36c00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c010: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36c010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x36c014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c018: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36c018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c01c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x36c01cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x36c020: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x36c020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x36c024: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36c024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c028: 0x24c605b0  addiu       $a2, $a2, 0x5B0
    ctx->pc = 0x36c028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1456));
    // 0x36c02c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x36C02Cu;
    SET_GPR_U32(ctx, 31, 0x36C034u);
    ctx->pc = 0x36C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C02Cu;
    // 0x36c030: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36C02Cu, 0x36C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C034u;
label_36c034:
    // 0x36c034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36c034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36c038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c03c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36c03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c040: 0xc0daff6  jal         func_36BFD8
    ctx->pc = 0x36C040u;
    SET_GPR_U32(ctx, 31, 0x36C048u);
    ctx->pc = 0x36C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C040u;
    // 0x36c044: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BFD8u, 0x36C040u, 0x36C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C048u;
label_36c048:
    // 0x36c048: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36c048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x36c04c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36c04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x36c050: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36c050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36c054: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x36c054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36c058: 0x3e00008  jr          $ra
    ctx->pc = 0x36C058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C058u;
        // 0x36c05c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C060u;
}
