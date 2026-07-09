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

// Function: sub_00571980
// Address: 0x571980 - 0x571a50
void sub_00571980_0x571980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571980_0x571980");
#endif

    switch (ctx->pc) {
        case 0x5719b4u: goto label_5719b4;
        case 0x5719bcu: goto label_5719bc;
        case 0x5719c8u: goto label_5719c8;
        case 0x5719d0u: goto label_5719d0;
        case 0x5719d8u: goto label_5719d8;
        case 0x5719f4u: goto label_5719f4;
        case 0x5719fcu: goto label_5719fc;
        case 0x571a08u: goto label_571a08;
        case 0x571a10u: goto label_571a10;
        case 0x571a18u: goto label_571a18;
        case 0x571a34u: goto label_571a34;
        default: break;
    }

    ctx->pc = 0x571980u;

    // 0x571980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x571980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x571984: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x571984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x571988: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x571988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57198c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57198cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x571990: 0x8c464640  lw          $a2, 0x4640($v0)
    ctx->pc = 0x571990u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x874640u));
    // 0x571994: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x571994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x571998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x571998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57199c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x57199cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5719a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5719a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5719a4: 0x24524640  addiu       $s2, $v0, 0x4640
    ctx->pc = 0x5719a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x5719a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5719a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5719ac: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5719ACu;
    SET_GPR_U32(ctx, 31, 0x5719B4u);
    ctx->pc = 0x5719B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5719ACu;
    // 0x5719b0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5719ACu, 0x5719B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719B4u;
label_5719b4:
    // 0x5719b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5719B4u;
    SET_GPR_U32(ctx, 31, 0x5719BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5719B4u, 0x5719BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719BCu;
label_5719bc:
    // 0x5719bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5719bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5719c0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5719C0u;
    SET_GPR_U32(ctx, 31, 0x5719C8u);
    ctx->pc = 0x5719C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5719C0u;
    // 0x5719c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5719C0u, 0x5719C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719C8u;
label_5719c8:
    // 0x5719c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5719C8u;
    SET_GPR_U32(ctx, 31, 0x5719D0u);
    ctx->pc = 0x5719CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5719C8u;
    // 0x5719cc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5719C8u, 0x5719D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719D0u;
label_5719d0:
    // 0x5719d0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5719D0u;
    SET_GPR_U32(ctx, 31, 0x5719D8u);
    ctx->pc = 0x5719D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5719D0u;
    // 0x5719d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5719D0u, 0x5719D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719D8u;
label_5719d8:
    // 0x5719d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5719d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5719dc: 0x10910005  beq         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5719DCu;
    {
        const bool branch_taken_0x5719dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x5719E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5719DCu;
        // 0x5719e0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5719dc) {
            ctx->pc = 0x5719F4u;
            goto label_5719f4;
        }
    }
    ctx->pc = 0x5719E4u;
    // 0x5719e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5719e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5719e8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5719e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5719ec: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5719ECu;
    SET_GPR_U32(ctx, 31, 0x5719F4u);
    ctx->pc = 0x5719F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5719ECu;
    // 0x5719f0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5719ECu, 0x5719F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719F4u;
label_5719f4:
    // 0x5719f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5719F4u;
    SET_GPR_U32(ctx, 31, 0x5719FCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5719F4u, 0x5719FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5719FCu;
label_5719fc:
    // 0x5719fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5719fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571a00: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x571A00u;
    SET_GPR_U32(ctx, 31, 0x571A08u);
    ctx->pc = 0x571A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571A00u;
    // 0x571a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x571A00u, 0x571A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571A08u;
label_571a08:
    // 0x571a08: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x571A08u;
    SET_GPR_U32(ctx, 31, 0x571A10u);
    ctx->pc = 0x571A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571A08u;
    // 0x571a0c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x571A08u, 0x571A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571A10u;
label_571a10:
    // 0x571a10: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571A10u;
    SET_GPR_U32(ctx, 31, 0x571A18u);
    ctx->pc = 0x571A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571A10u;
    // 0x571a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571A10u, 0x571A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571A18u;
label_571a18:
    // 0x571a18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571a1c: 0x10910005  beq         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x571A1Cu;
    {
        const bool branch_taken_0x571a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x571A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571A1Cu;
        // 0x571a20: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571a1c) {
            ctx->pc = 0x571A34u;
            goto label_571a34;
        }
    }
    ctx->pc = 0x571A24u;
    // 0x571a24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x571a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x571a28: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x571a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x571a2c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x571A2Cu;
    SET_GPR_U32(ctx, 31, 0x571A34u);
    ctx->pc = 0x571A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571A2Cu;
    // 0x571a30: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x571A2Cu, 0x571A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571A34u;
label_571a34:
    // 0x571a34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x571a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x571a38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x571a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x571a3c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x571a3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x571a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571a44: 0x3e00008  jr          $ra
    ctx->pc = 0x571A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571A44u;
        // 0x571a48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571A4Cu;
    // 0x571a4c: 0x0  nop
    ctx->pc = 0x571a4cu;
    // NOP
}
