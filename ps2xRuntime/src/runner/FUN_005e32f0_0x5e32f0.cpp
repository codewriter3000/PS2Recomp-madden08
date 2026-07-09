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

// Function: FUN_005e32f0
// Address: 0x5e32f0 - 0x5e3420
void FUN_005e32f0_0x5e32f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e32f0_0x5e32f0");
#endif

    switch (ctx->pc) {
        case 0x5e331cu: goto label_5e331c;
        case 0x5e3328u: goto label_5e3328;
        case 0x5e3330u: goto label_5e3330;
        case 0x5e3340u: goto label_5e3340;
        case 0x5e3348u: goto label_5e3348;
        case 0x5e3358u: goto label_5e3358;
        case 0x5e3374u: goto label_5e3374;
        case 0x5e338cu: goto label_5e338c;
        case 0x5e33a4u: goto label_5e33a4;
        case 0x5e33b4u: goto label_5e33b4;
        case 0x5e33c0u: goto label_5e33c0;
        case 0x5e33d4u: goto label_5e33d4;
        default: break;
    }

    ctx->pc = 0x5e32f0u;

    // 0x5e32f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5e32f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5e32f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5e32f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5e32f8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5e32f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5e32fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5e32fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5e3300: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5e3300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5e3304: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5e3304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5e3308: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5e3308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5e330c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5e330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5e3310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e3310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e3314: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5E3314u;
    SET_GPR_U32(ctx, 31, 0x5E331Cu);
    ctx->pc = 0x5E3318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3314u;
    // 0x5e3318: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5E3314u, 0x5E331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E331Cu;
label_5e331c:
    // 0x5e331c: 0x2c560004  sltiu       $s6, $v0, 0x4
    ctx->pc = 0x5e331cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5e3320: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5e3320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3324: 0x0  nop
    ctx->pc = 0x5e3324u;
    // NOP
label_5e3328:
    // 0x5e3328: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E3328u;
    SET_GPR_U32(ctx, 31, 0x5E3330u);
    ctx->pc = 0x5E332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3328u;
    // 0x5e332c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E3328u, 0x5E3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3330u;
label_5e3330:
    // 0x5e3330: 0x26750001  addiu       $s5, $s3, 0x1
    ctx->pc = 0x5e3330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5e3334: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5e3334u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3338: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e3338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e333c: 0x0  nop
    ctx->pc = 0x5e333cu;
    // NOP
label_5e3340:
    // 0x5e3340: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E3340u;
    SET_GPR_U32(ctx, 31, 0x5E3348u);
    ctx->pc = 0x5E3344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3340u;
    // 0x5e3344: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E3340u, 0x5E3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3348u;
label_5e3348:
    // 0x5e3348: 0x94510b1e  lhu         $s1, 0xB1E($v0)
    ctx->pc = 0x5e3348u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x5e334c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e334cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3350: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E3350u;
    SET_GPR_U32(ctx, 31, 0x5E3358u);
    ctx->pc = 0x5E3354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3350u;
    // 0x5e3354: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E3350u, 0x5E3358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3358u;
label_5e3358:
    // 0x5e3358: 0x3c06506d  lui         $a2, 0x506D
    ctx->pc = 0x5e3358u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20589 << 16));
    // 0x5e335c: 0x90500b30  lbu         $s0, 0xB30($v0)
    ctx->pc = 0x5e335cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5e3360: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e3360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e3364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3368: 0x34c66767  ori         $a2, $a2, 0x6767
    ctx->pc = 0x5e3368u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26471);
    // 0x5e336c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E336Cu;
    SET_GPR_U32(ctx, 31, 0x5E3374u);
    ctx->pc = 0x5E3370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E336Cu;
    // 0x5e3370: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E336Cu, 0x5E3374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3374u;
label_5e3374:
    // 0x5e3374: 0x3c067064  lui         $a2, 0x7064
    ctx->pc = 0x5e3374u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28772 << 16));
    // 0x5e3378: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e3378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e337c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e337cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3380: 0x34c66767  ori         $a2, $a2, 0x6767
    ctx->pc = 0x5e3380u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26471);
    // 0x5e3384: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3384u;
    SET_GPR_U32(ctx, 31, 0x5E338Cu);
    ctx->pc = 0x5E3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3384u;
    // 0x5e3388: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3384u, 0x5E338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E338Cu;
label_5e338c:
    // 0x5e338c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E338Cu;
    {
        const bool branch_taken_0x5e338c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E338Cu;
        // 0x5e3390: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e338c) {
            ctx->pc = 0x5E33D8u;
            goto label_5e33d8;
        }
    }
    ctx->pc = 0x5E3394u;
    // 0x5e3394: 0x56c00011  bnel        $s6, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E3394u;
    {
        const bool branch_taken_0x5e3394 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e3394) {
            ctx->pc = 0x5E3398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3394u;
            // 0x5e3398: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E33DCu;
            goto label_5e33dc;
        }
    }
    ctx->pc = 0x5E339Cu;
    // 0x5e339c: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5E339Cu;
    SET_GPR_U32(ctx, 31, 0x5E33A4u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5E339Cu, 0x5E33A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E33A4u;
label_5e33a4:
    // 0x5e33a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E33A4u;
    {
        const bool branch_taken_0x5e33a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E33A4u;
        // 0x5e33a8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e33a4) {
            ctx->pc = 0x5E33D8u;
            goto label_5e33d8;
        }
    }
    ctx->pc = 0x5E33ACu;
    // 0x5e33ac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E33ACu;
    SET_GPR_U32(ctx, 31, 0x5E33B4u);
    ctx->pc = 0x5E33B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E33ACu;
    // 0x5e33b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E33ACu, 0x5E33B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E33B4u;
label_5e33b4:
    // 0x5e33b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e33b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e33b8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5E33B8u;
    SET_GPR_U32(ctx, 31, 0x5E33C0u);
    ctx->pc = 0x5E33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E33B8u;
    // 0x5e33bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5E33B8u, 0x5E33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E33C0u;
label_5e33c0:
    // 0x5e33c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e33c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e33c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e33c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e33c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5e33c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e33cc: 0xc18fd88  jal         func_63F620
    ctx->pc = 0x5E33CCu;
    SET_GPR_U32(ctx, 31, 0x5E33D4u);
    ctx->pc = 0x5E33D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E33CCu;
    // 0x5e33d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F620u, 0x5E33CCu, 0x5E33D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E33D4u;
label_5e33d4:
    // 0x5e33d4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5e33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5e33d8:
    // 0x5e33d8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5e33d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e33dc:
    // 0x5e33dc: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5e33dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5e33e0: 0x5460ffd7  bnel        $v1, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x5E33E0u;
    {
        const bool branch_taken_0x5e33e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e33e0) {
            ctx->pc = 0x5E33E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E33E0u;
            // 0x5e33e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3340;
        }
    }
    ctx->pc = 0x5E33E8u;
    // 0x5e33e8: 0x32b300ff  andi        $s3, $s5, 0xFF
    ctx->pc = 0x5e33e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5e33ec: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x5e33ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e33f0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x5E33F0u;
    {
        const bool branch_taken_0x5e33f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E33F0u;
        // 0x5e33f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e33f0) {
            ctx->pc = 0x5E3328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e3328;
        }
    }
    ctx->pc = 0x5E33F8u;
    // 0x5e33f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5e33f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e33fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5e33fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e3400: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5e3400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e3404: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5e3404u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e3408: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5e3408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e340c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5e340cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e3410: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5e3410u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e3414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e3414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3418: 0x3e00008  jr          $ra
    ctx->pc = 0x5E3418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E3418u;
        // 0x5e341c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E3418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E3420u;
}
