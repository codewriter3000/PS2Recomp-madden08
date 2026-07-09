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

// Function: sub_003934D0
// Address: 0x3934d0 - 0x393550
void sub_003934D0_0x3934d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003934D0_0x3934d0");
#endif

    switch (ctx->pc) {
        case 0x3934d0u: goto label_3934d0;
        case 0x3934d4u: goto label_3934d4;
        case 0x3934d8u: goto label_3934d8;
        case 0x3934dcu: goto label_3934dc;
        case 0x3934e0u: goto label_3934e0;
        case 0x3934e4u: goto label_3934e4;
        case 0x3934e8u: goto label_3934e8;
        case 0x3934ecu: goto label_3934ec;
        case 0x3934f0u: goto label_3934f0;
        case 0x3934f4u: goto label_3934f4;
        case 0x3934f8u: goto label_3934f8;
        case 0x3934fcu: goto label_3934fc;
        case 0x393500u: goto label_393500;
        case 0x393504u: goto label_393504;
        case 0x393508u: goto label_393508;
        case 0x39350cu: goto label_39350c;
        case 0x393510u: goto label_393510;
        case 0x393514u: goto label_393514;
        case 0x393518u: goto label_393518;
        case 0x39351cu: goto label_39351c;
        case 0x393520u: goto label_393520;
        case 0x393524u: goto label_393524;
        case 0x393528u: goto label_393528;
        case 0x39352cu: goto label_39352c;
        case 0x393530u: goto label_393530;
        case 0x393534u: goto label_393534;
        case 0x393538u: goto label_393538;
        case 0x39353cu: goto label_39353c;
        case 0x393540u: goto label_393540;
        case 0x393544u: goto label_393544;
        case 0x393548u: goto label_393548;
        case 0x39354cu: goto label_39354c;
        default: break;
    }

    ctx->pc = 0x3934d0u;

label_3934d0:
    // 0x3934d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3934d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3934d4:
    // 0x3934d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3934d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3934d8:
    // 0x3934d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3934d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3934dc:
    // 0x3934dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3934dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3934e0:
    // 0x3934e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3934e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3934e4:
    // 0x3934e4: 0xc117194  jal         func_45C650
label_3934e8:
    if (ctx->pc == 0x3934E8u) {
        ctx->pc = 0x3934E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934E4u;
        // 0x3934e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3934ECu;
        goto label_3934ec;
    }
    ctx->pc = 0x3934E4u;
    SET_GPR_U32(ctx, 31, 0x3934ECu);
    ctx->pc = 0x3934E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3934E4u;
    // 0x3934e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3934E4u, 0x3934ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3934ECu;
label_3934ec:
    // 0x3934ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3934ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3934f0:
    // 0x3934f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3934f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3934f4:
    // 0x3934f4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3934f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3934f8:
    // 0x3934f8: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x3934f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3934fc:
    // 0x3934fc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3934fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_393500:
    // 0x393500: 0xc1eb99e  jal         func_7AE678
label_393504:
    if (ctx->pc == 0x393504u) {
        ctx->pc = 0x393504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393500u;
        // 0x393504: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393508u;
        goto label_393508;
    }
    ctx->pc = 0x393500u;
    SET_GPR_U32(ctx, 31, 0x393508u);
    ctx->pc = 0x393504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393500u;
    // 0x393504: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x393500u, 0x393508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393508u;
label_393508:
    // 0x393508: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x393508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39350c:
    // 0x39350c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39350cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393510:
    // 0x393510: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x393510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393514:
    // 0x393514: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x393514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393518:
    // 0x393518: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x393518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39351c:
    // 0x39351c: 0x60f809  jalr        $v1
label_393520:
    if (ctx->pc == 0x393520u) {
        ctx->pc = 0x393520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39351Cu;
        // 0x393520: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393524u;
        goto label_393524;
    }
    ctx->pc = 0x39351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x393524u);
        ctx->pc = 0x393520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39351Cu;
        // 0x393520: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39351Cu, 0x393524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393524u;
label_393524:
    // 0x393524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x393524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_393528:
    // 0x393528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x393528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39352c:
    // 0x39352c: 0xc1eb8d2  jal         func_7AE348
label_393530:
    if (ctx->pc == 0x393530u) {
        ctx->pc = 0x393530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39352Cu;
        // 0x393530: 0xaf8234fc  sw          $v0, 0x34FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 13564), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393534u;
        goto label_393534;
    }
    ctx->pc = 0x39352Cu;
    SET_GPR_U32(ctx, 31, 0x393534u);
    ctx->pc = 0x393530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39352Cu;
    // 0x393530: 0xaf8234fc  sw          $v0, 0x34FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 13564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x39352Cu, 0x393534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393534u;
label_393534:
    // 0x393534: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x393534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_393538:
    // 0x393538: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x393538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39353c:
    // 0x39353c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39353cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393540:
    // 0x393540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393544:
    // 0x393544: 0x3e00008  jr          $ra
label_393548:
    if (ctx->pc == 0x393548u) {
        ctx->pc = 0x393548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393544u;
        // 0x393548: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39354Cu;
        goto label_39354c;
    }
    ctx->pc = 0x393544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393544u;
        // 0x393548: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39354Cu;
label_39354c:
    // 0x39354c: 0x0  nop
    ctx->pc = 0x39354cu;
    // NOP
}
