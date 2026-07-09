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

// Function: sub_0035E4C8
// Address: 0x35e4c8 - 0x35e670
void sub_0035E4C8_0x35e4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035E4C8_0x35e4c8");
#endif

    switch (ctx->pc) {
        case 0x35e4c8u: goto label_35e4c8;
        case 0x35e4ccu: goto label_35e4cc;
        case 0x35e4d0u: goto label_35e4d0;
        case 0x35e4d4u: goto label_35e4d4;
        case 0x35e4d8u: goto label_35e4d8;
        case 0x35e4dcu: goto label_35e4dc;
        case 0x35e4e0u: goto label_35e4e0;
        case 0x35e4e4u: goto label_35e4e4;
        case 0x35e4e8u: goto label_35e4e8;
        case 0x35e4ecu: goto label_35e4ec;
        case 0x35e4f0u: goto label_35e4f0;
        case 0x35e4f4u: goto label_35e4f4;
        case 0x35e4f8u: goto label_35e4f8;
        case 0x35e4fcu: goto label_35e4fc;
        case 0x35e500u: goto label_35e500;
        case 0x35e504u: goto label_35e504;
        case 0x35e508u: goto label_35e508;
        case 0x35e50cu: goto label_35e50c;
        case 0x35e510u: goto label_35e510;
        case 0x35e514u: goto label_35e514;
        case 0x35e518u: goto label_35e518;
        case 0x35e51cu: goto label_35e51c;
        case 0x35e520u: goto label_35e520;
        case 0x35e524u: goto label_35e524;
        case 0x35e528u: goto label_35e528;
        case 0x35e52cu: goto label_35e52c;
        case 0x35e530u: goto label_35e530;
        case 0x35e534u: goto label_35e534;
        case 0x35e538u: goto label_35e538;
        case 0x35e53cu: goto label_35e53c;
        case 0x35e540u: goto label_35e540;
        case 0x35e544u: goto label_35e544;
        case 0x35e548u: goto label_35e548;
        case 0x35e54cu: goto label_35e54c;
        case 0x35e550u: goto label_35e550;
        case 0x35e554u: goto label_35e554;
        case 0x35e558u: goto label_35e558;
        case 0x35e55cu: goto label_35e55c;
        case 0x35e560u: goto label_35e560;
        case 0x35e564u: goto label_35e564;
        case 0x35e568u: goto label_35e568;
        case 0x35e56cu: goto label_35e56c;
        case 0x35e570u: goto label_35e570;
        case 0x35e574u: goto label_35e574;
        case 0x35e578u: goto label_35e578;
        case 0x35e57cu: goto label_35e57c;
        case 0x35e580u: goto label_35e580;
        case 0x35e584u: goto label_35e584;
        case 0x35e588u: goto label_35e588;
        case 0x35e58cu: goto label_35e58c;
        case 0x35e590u: goto label_35e590;
        case 0x35e594u: goto label_35e594;
        case 0x35e598u: goto label_35e598;
        case 0x35e59cu: goto label_35e59c;
        case 0x35e5a0u: goto label_35e5a0;
        case 0x35e5a4u: goto label_35e5a4;
        case 0x35e5a8u: goto label_35e5a8;
        case 0x35e5acu: goto label_35e5ac;
        case 0x35e5b0u: goto label_35e5b0;
        case 0x35e5b4u: goto label_35e5b4;
        case 0x35e5b8u: goto label_35e5b8;
        case 0x35e5bcu: goto label_35e5bc;
        case 0x35e5c0u: goto label_35e5c0;
        case 0x35e5c4u: goto label_35e5c4;
        case 0x35e5c8u: goto label_35e5c8;
        case 0x35e5ccu: goto label_35e5cc;
        case 0x35e5d0u: goto label_35e5d0;
        case 0x35e5d4u: goto label_35e5d4;
        case 0x35e5d8u: goto label_35e5d8;
        case 0x35e5dcu: goto label_35e5dc;
        case 0x35e5e0u: goto label_35e5e0;
        case 0x35e5e4u: goto label_35e5e4;
        case 0x35e5e8u: goto label_35e5e8;
        case 0x35e5ecu: goto label_35e5ec;
        case 0x35e5f0u: goto label_35e5f0;
        case 0x35e5f4u: goto label_35e5f4;
        case 0x35e5f8u: goto label_35e5f8;
        case 0x35e5fcu: goto label_35e5fc;
        case 0x35e600u: goto label_35e600;
        case 0x35e604u: goto label_35e604;
        case 0x35e608u: goto label_35e608;
        case 0x35e60cu: goto label_35e60c;
        case 0x35e610u: goto label_35e610;
        case 0x35e614u: goto label_35e614;
        case 0x35e618u: goto label_35e618;
        case 0x35e61cu: goto label_35e61c;
        case 0x35e620u: goto label_35e620;
        case 0x35e624u: goto label_35e624;
        case 0x35e628u: goto label_35e628;
        case 0x35e62cu: goto label_35e62c;
        case 0x35e630u: goto label_35e630;
        case 0x35e634u: goto label_35e634;
        case 0x35e638u: goto label_35e638;
        case 0x35e63cu: goto label_35e63c;
        case 0x35e640u: goto label_35e640;
        case 0x35e644u: goto label_35e644;
        case 0x35e648u: goto label_35e648;
        case 0x35e64cu: goto label_35e64c;
        case 0x35e650u: goto label_35e650;
        case 0x35e654u: goto label_35e654;
        case 0x35e658u: goto label_35e658;
        case 0x35e65cu: goto label_35e65c;
        case 0x35e660u: goto label_35e660;
        case 0x35e664u: goto label_35e664;
        case 0x35e668u: goto label_35e668;
        case 0x35e66cu: goto label_35e66c;
        default: break;
    }

    ctx->pc = 0x35e4c8u;

label_35e4c8:
    // 0x35e4c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35e4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35e4cc:
    // 0x35e4cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35e4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35e4d0:
    // 0x35e4d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35e4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35e4d4:
    // 0x35e4d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35e4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35e4d8:
    // 0x35e4d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35e4dc:
    // 0x35e4dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x35e4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_35e4e0:
    // 0x35e4e0: 0xc117194  jal         func_45C650
label_35e4e4:
    if (ctx->pc == 0x35E4E4u) {
        ctx->pc = 0x35E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E4E0u;
        // 0x35e4e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E4E8u;
        goto label_35e4e8;
    }
    ctx->pc = 0x35E4E0u;
    SET_GPR_U32(ctx, 31, 0x35E4E8u);
    ctx->pc = 0x35E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E4E0u;
    // 0x35e4e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35E4E0u, 0x35E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E4E8u;
label_35e4e8:
    // 0x35e4e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35e4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e4ec:
    // 0x35e4ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35e4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e4f0:
    // 0x35e4f0: 0xc117ac4  jal         func_45EB10
label_35e4f4:
    if (ctx->pc == 0x35E4F4u) {
        ctx->pc = 0x35E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E4F0u;
        // 0x35e4f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E4F8u;
        goto label_35e4f8;
    }
    ctx->pc = 0x35E4F0u;
    SET_GPR_U32(ctx, 31, 0x35E4F8u);
    ctx->pc = 0x35E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E4F0u;
    // 0x35e4f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35E4F0u, 0x35E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E4F8u;
label_35e4f8:
    // 0x35e4f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35e4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e4fc:
    // 0x35e4fc: 0xc117b3e  jal         func_45ECF8
label_35e500:
    if (ctx->pc == 0x35E500u) {
        ctx->pc = 0x35E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E4FCu;
        // 0x35e500: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E504u;
        goto label_35e504;
    }
    ctx->pc = 0x35E4FCu;
    SET_GPR_U32(ctx, 31, 0x35E504u);
    ctx->pc = 0x35E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E4FCu;
    // 0x35e500: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECF8u, 0x35E4FCu, 0x35E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E504u;
label_35e504:
    // 0x35e504: 0x10000003  b           . + 4 + (0x3 << 2)
label_35e508:
    if (ctx->pc == 0x35E508u) {
        ctx->pc = 0x35E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E504u;
        // 0x35e508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E50Cu;
        goto label_35e50c;
    }
    ctx->pc = 0x35E504u;
    {
        const bool branch_taken_0x35e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E504u;
        // 0x35e508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e504) {
            ctx->pc = 0x35E514u;
            goto label_35e514;
        }
    }
    ctx->pc = 0x35E50Cu;
label_35e50c:
    // 0x35e50c: 0x0  nop
    ctx->pc = 0x35e50cu;
    // NOP
label_35e510:
    // 0x35e510: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x35e510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_35e514:
    // 0x35e514: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_35e518:
    if (ctx->pc == 0x35E518u) {
        ctx->pc = 0x35E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E514u;
        // 0x35e518: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E51Cu;
        goto label_35e51c;
    }
    ctx->pc = 0x35E514u;
    {
        const bool branch_taken_0x35e514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E514u;
        // 0x35e518: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e514) {
            ctx->pc = 0x35E52Cu;
            goto label_35e52c;
        }
    }
    ctx->pc = 0x35E51Cu;
label_35e51c:
    // 0x35e51c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x35e51cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_35e520:
    // 0x35e520: 0x5462fffb  bnel        $v1, $v0, . + 4 + (-0x5 << 2)
label_35e524:
    if (ctx->pc == 0x35E524u) {
        ctx->pc = 0x35E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E520u;
        // 0x35e524: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E528u;
        goto label_35e528;
    }
    ctx->pc = 0x35E520u;
    {
        const bool branch_taken_0x35e520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35e520) {
            ctx->pc = 0x35E524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E520u;
            // 0x35e524: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e510;
        }
    }
    ctx->pc = 0x35E528u;
label_35e528:
    // 0x35e528: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x35e528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_35e52c:
    // 0x35e52c: 0x26220040  addiu       $v0, $s1, 0x40
    ctx->pc = 0x35e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_35e530:
    // 0x35e530: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35e530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e534:
    // 0x35e534: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x35e534u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35e538:
    // 0x35e538: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_35e53c:
    if (ctx->pc == 0x35E53Cu) {
        ctx->pc = 0x35E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E538u;
        // 0x35e53c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E540u;
        goto label_35e540;
    }
    ctx->pc = 0x35E538u;
    {
        const bool branch_taken_0x35e538 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E538u;
        // 0x35e53c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e538) {
            ctx->pc = 0x35E58Cu;
            goto label_35e58c;
        }
    }
    ctx->pc = 0x35E540u;
label_35e540:
    // 0x35e540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35e540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e544:
    // 0x35e544: 0x0  nop
    ctx->pc = 0x35e544u;
    // NOP
label_35e548:
    // 0x35e548: 0xc116efa  jal         func_45BBE8
label_35e54c:
    if (ctx->pc == 0x35E54Cu) {
        ctx->pc = 0x35E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E548u;
        // 0x35e54c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E550u;
        goto label_35e550;
    }
    ctx->pc = 0x35E548u;
    SET_GPR_U32(ctx, 31, 0x35E550u);
    ctx->pc = 0x35E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E548u;
    // 0x35e54c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35E548u, 0x35E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E550u;
label_35e550:
    // 0x35e550: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x35e550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35e554:
    // 0x35e554: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35e554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35e558:
    // 0x35e558: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e55c:
    // 0x35e55c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e560:
    // 0x35e560: 0x40f809  jalr        $v0
label_35e564:
    if (ctx->pc == 0x35E564u) {
        ctx->pc = 0x35E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E560u;
        // 0x35e564: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E568u;
        goto label_35e568;
    }
    ctx->pc = 0x35E560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E568u);
        ctx->pc = 0x35E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E560u;
        // 0x35e564: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E560u, 0x35E568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E568u;
label_35e568:
    // 0x35e568: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35e568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e56c:
    // 0x35e56c: 0xc117b32  jal         func_45ECC8
label_35e570:
    if (ctx->pc == 0x35E570u) {
        ctx->pc = 0x35E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E56Cu;
        // 0x35e570: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E574u;
        goto label_35e574;
    }
    ctx->pc = 0x35E56Cu;
    SET_GPR_U32(ctx, 31, 0x35E574u);
    ctx->pc = 0x35E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E56Cu;
    // 0x35e570: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x35E56Cu, 0x35E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E574u;
label_35e574:
    // 0x35e574: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_35e578:
    if (ctx->pc == 0x35E578u) {
        ctx->pc = 0x35E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E574u;
        // 0x35e578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E57Cu;
        goto label_35e57c;
    }
    ctx->pc = 0x35E574u;
    {
        const bool branch_taken_0x35e574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e574) {
            ctx->pc = 0x35E578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E574u;
            // 0x35e578: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E590u;
            goto label_35e590;
        }
    }
    ctx->pc = 0x35E57Cu;
label_35e57c:
    // 0x35e57c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35e57cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35e580:
    // 0x35e580: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35e580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35e584:
    // 0x35e584: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_35e588:
    if (ctx->pc == 0x35E588u) {
        ctx->pc = 0x35E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E584u;
        // 0x35e588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E58Cu;
        goto label_35e58c;
    }
    ctx->pc = 0x35E584u;
    {
        const bool branch_taken_0x35e584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E584u;
        // 0x35e588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e584) {
            ctx->pc = 0x35E548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e548;
        }
    }
    ctx->pc = 0x35E58Cu;
label_35e58c:
    // 0x35e58c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e590:
    // 0x35e590: 0xc117b14  jal         func_45EC50
label_35e594:
    if (ctx->pc == 0x35E594u) {
        ctx->pc = 0x35E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E590u;
        // 0x35e594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E598u;
        goto label_35e598;
    }
    ctx->pc = 0x35E590u;
    SET_GPR_U32(ctx, 31, 0x35E598u);
    ctx->pc = 0x35E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E590u;
    // 0x35e594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35E590u, 0x35E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E598u;
label_35e598:
    // 0x35e598: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35e598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e59c:
    // 0x35e59c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35e59cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e5a0:
    // 0x35e5a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35e5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35e5a4:
    // 0x35e5a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35e5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e5a8:
    // 0x35e5a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35e5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35e5ac:
    // 0x35e5ac: 0x3e00008  jr          $ra
label_35e5b0:
    if (ctx->pc == 0x35E5B0u) {
        ctx->pc = 0x35E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5ACu;
        // 0x35e5b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E5B4u;
        goto label_35e5b4;
    }
    ctx->pc = 0x35E5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5ACu;
        // 0x35e5b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E5B4u;
label_35e5b4:
    // 0x35e5b4: 0x0  nop
    ctx->pc = 0x35e5b4u;
    // NOP
label_35e5b8:
    // 0x35e5b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35e5bc:
    // 0x35e5bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35e5c0:
    // 0x35e5c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35e5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35e5c4:
    // 0x35e5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e5c8:
    // 0x35e5c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35e5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35e5cc:
    // 0x35e5cc: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x35e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_35e5d0:
    // 0x35e5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e5d4:
    // 0x35e5d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35e5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35e5d8:
    // 0x35e5d8: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x35e5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_35e5dc:
    // 0x35e5dc: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_35e5e0:
    if (ctx->pc == 0x35E5E0u) {
        ctx->pc = 0x35E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5DCu;
        // 0x35e5e0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E5E4u;
        goto label_35e5e4;
    }
    ctx->pc = 0x35E5DCu;
    {
        const bool branch_taken_0x35e5dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5DCu;
        // 0x35e5e0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e5dc) {
            ctx->pc = 0x35E650u;
            goto label_35e650;
        }
    }
    ctx->pc = 0x35E5E4u;
label_35e5e4:
    // 0x35e5e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x35e5e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35e5e8:
    // 0x35e5e8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35e5ec:
    // 0x35e5ec: 0x0  nop
    ctx->pc = 0x35e5ecu;
    // NOP
label_35e5f0:
    // 0x35e5f0: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x35e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_35e5f4:
    // 0x35e5f4: 0xc116efa  jal         func_45BBE8
label_35e5f8:
    if (ctx->pc == 0x35E5F8u) {
        ctx->pc = 0x35E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5F4u;
        // 0x35e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E5FCu;
        goto label_35e5fc;
    }
    ctx->pc = 0x35E5F4u;
    SET_GPR_U32(ctx, 31, 0x35E5FCu);
    ctx->pc = 0x35E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E5F4u;
    // 0x35e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35E5F4u, 0x35E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E5FCu;
label_35e5fc:
    // 0x35e5fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35e5fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e600:
    // 0x35e600: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35e600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_35e604:
    // 0x35e604: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_35e608:
    if (ctx->pc == 0x35E608u) {
        ctx->pc = 0x35E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E604u;
        // 0x35e608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E60Cu;
        goto label_35e60c;
    }
    ctx->pc = 0x35E604u;
    {
        const bool branch_taken_0x35e604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E604u;
        // 0x35e608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e604) {
            ctx->pc = 0x35E624u;
            goto label_35e624;
        }
    }
    ctx->pc = 0x35E60Cu;
label_35e60c:
    // 0x35e60c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x35e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e610:
    // 0x35e610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35e610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35e614:
    // 0x35e614: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x35e614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_35e618:
    // 0x35e618: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35e618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_35e61c:
    // 0x35e61c: 0x10000006  b           . + 4 + (0x6 << 2)
label_35e620:
    if (ctx->pc == 0x35E620u) {
        ctx->pc = 0x35E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E61Cu;
        // 0x35e620: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E624u;
        goto label_35e624;
    }
    ctx->pc = 0x35E61Cu;
    {
        const bool branch_taken_0x35e61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E61Cu;
        // 0x35e620: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e61c) {
            ctx->pc = 0x35E638u;
            goto label_35e638;
        }
    }
    ctx->pc = 0x35E624u;
label_35e624:
    // 0x35e624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35e628:
    // 0x35e628: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_35e62c:
    if (ctx->pc == 0x35E62Cu) {
        ctx->pc = 0x35E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E628u;
        // 0x35e62c: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E630u;
        goto label_35e630;
    }
    ctx->pc = 0x35E628u;
    {
        const bool branch_taken_0x35e628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E628u;
        // 0x35e62c: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e628) {
            ctx->pc = 0x35E638u;
            goto label_35e638;
        }
    }
    ctx->pc = 0x35E630u;
label_35e630:
    // 0x35e630: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x35e630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_35e634:
    // 0x35e634: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x35e634u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_35e638:
    // 0x35e638: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_35e63c:
    if (ctx->pc == 0x35E63Cu) {
        ctx->pc = 0x35E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E638u;
        // 0x35e63c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E640u;
        goto label_35e640;
    }
    ctx->pc = 0x35E638u;
    {
        const bool branch_taken_0x35e638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E638u;
        // 0x35e63c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e638) {
            ctx->pc = 0x35E648u;
            goto label_35e648;
        }
    }
    ctx->pc = 0x35E640u;
label_35e640:
    // 0x35e640: 0xc116fbc  jal         func_45BEF0
label_35e644:
    if (ctx->pc == 0x35E644u) {
        ctx->pc = 0x35E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E640u;
        // 0x35e644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E648u;
        goto label_35e648;
    }
    ctx->pc = 0x35E640u;
    SET_GPR_U32(ctx, 31, 0x35E648u);
    ctx->pc = 0x35E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E640u;
    // 0x35e644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E640u, 0x35E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E648u;
label_35e648:
    // 0x35e648: 0x1600ffe9  bnez        $s0, . + 4 + (-0x17 << 2)
label_35e64c:
    if (ctx->pc == 0x35E64Cu) {
        ctx->pc = 0x35E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E648u;
        // 0x35e64c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E650u;
        goto label_35e650;
    }
    ctx->pc = 0x35E648u;
    {
        const bool branch_taken_0x35e648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E648u;
        // 0x35e64c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e648) {
            ctx->pc = 0x35E5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e5f0;
        }
    }
    ctx->pc = 0x35E650u;
label_35e650:
    // 0x35e650: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35e650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e654:
    // 0x35e654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35e654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35e658:
    // 0x35e658: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35e658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e65c:
    // 0x35e65c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35e65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e660:
    // 0x35e660: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35e660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e664:
    // 0x35e664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e668:
    // 0x35e668: 0x3e00008  jr          $ra
label_35e66c:
    if (ctx->pc == 0x35E66Cu) {
        ctx->pc = 0x35E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E668u;
        // 0x35e66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E670u;
        goto label_fallthrough_0x35e668;
    }
    ctx->pc = 0x35E668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E668u;
        // 0x35e66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35e668:
    ctx->pc = 0x35E670u;
}
