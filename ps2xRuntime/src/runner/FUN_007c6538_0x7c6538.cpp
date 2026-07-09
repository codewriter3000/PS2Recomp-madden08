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

// Function: FUN_007c6538
// Address: 0x7c6538 - 0x7c670c
void FUN_007c6538_0x7c6538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6538_0x7c6538");
#endif

    switch (ctx->pc) {
        case 0x7c6538u: goto label_7c6538;
        case 0x7c653cu: goto label_7c653c;
        case 0x7c6540u: goto label_7c6540;
        case 0x7c6544u: goto label_7c6544;
        case 0x7c6548u: goto label_7c6548;
        case 0x7c654cu: goto label_7c654c;
        case 0x7c6550u: goto label_7c6550;
        case 0x7c6554u: goto label_7c6554;
        case 0x7c6558u: goto label_7c6558;
        case 0x7c655cu: goto label_7c655c;
        case 0x7c6560u: goto label_7c6560;
        case 0x7c6564u: goto label_7c6564;
        case 0x7c6568u: goto label_7c6568;
        case 0x7c656cu: goto label_7c656c;
        case 0x7c6570u: goto label_7c6570;
        case 0x7c6574u: goto label_7c6574;
        case 0x7c6578u: goto label_7c6578;
        case 0x7c657cu: goto label_7c657c;
        case 0x7c6580u: goto label_7c6580;
        case 0x7c6584u: goto label_7c6584;
        case 0x7c6588u: goto label_7c6588;
        case 0x7c658cu: goto label_7c658c;
        case 0x7c6590u: goto label_7c6590;
        case 0x7c6594u: goto label_7c6594;
        case 0x7c6598u: goto label_7c6598;
        case 0x7c659cu: goto label_7c659c;
        case 0x7c65a0u: goto label_7c65a0;
        case 0x7c65a4u: goto label_7c65a4;
        case 0x7c65a8u: goto label_7c65a8;
        case 0x7c65acu: goto label_7c65ac;
        case 0x7c65b0u: goto label_7c65b0;
        case 0x7c65b4u: goto label_7c65b4;
        case 0x7c65b8u: goto label_7c65b8;
        case 0x7c65bcu: goto label_7c65bc;
        case 0x7c65c0u: goto label_7c65c0;
        case 0x7c65c4u: goto label_7c65c4;
        case 0x7c65c8u: goto label_7c65c8;
        case 0x7c65ccu: goto label_7c65cc;
        case 0x7c65d0u: goto label_7c65d0;
        case 0x7c65d4u: goto label_7c65d4;
        case 0x7c65d8u: goto label_7c65d8;
        case 0x7c65dcu: goto label_7c65dc;
        case 0x7c65e0u: goto label_7c65e0;
        case 0x7c65e4u: goto label_7c65e4;
        case 0x7c65e8u: goto label_7c65e8;
        case 0x7c65ecu: goto label_7c65ec;
        case 0x7c65f0u: goto label_7c65f0;
        case 0x7c65f4u: goto label_7c65f4;
        case 0x7c65f8u: goto label_7c65f8;
        case 0x7c65fcu: goto label_7c65fc;
        case 0x7c6600u: goto label_7c6600;
        case 0x7c6604u: goto label_7c6604;
        case 0x7c6608u: goto label_7c6608;
        case 0x7c660cu: goto label_7c660c;
        case 0x7c6610u: goto label_7c6610;
        case 0x7c6614u: goto label_7c6614;
        case 0x7c6618u: goto label_7c6618;
        case 0x7c661cu: goto label_7c661c;
        case 0x7c6620u: goto label_7c6620;
        case 0x7c6624u: goto label_7c6624;
        case 0x7c6628u: goto label_7c6628;
        case 0x7c662cu: goto label_7c662c;
        case 0x7c6630u: goto label_7c6630;
        case 0x7c6634u: goto label_7c6634;
        case 0x7c6638u: goto label_7c6638;
        case 0x7c663cu: goto label_7c663c;
        case 0x7c6640u: goto label_7c6640;
        case 0x7c6644u: goto label_7c6644;
        case 0x7c6648u: goto label_7c6648;
        case 0x7c664cu: goto label_7c664c;
        case 0x7c6650u: goto label_7c6650;
        case 0x7c6654u: goto label_7c6654;
        case 0x7c6658u: goto label_7c6658;
        case 0x7c665cu: goto label_7c665c;
        case 0x7c6660u: goto label_7c6660;
        case 0x7c6664u: goto label_7c6664;
        case 0x7c6668u: goto label_7c6668;
        case 0x7c666cu: goto label_7c666c;
        case 0x7c6670u: goto label_7c6670;
        case 0x7c6674u: goto label_7c6674;
        case 0x7c6678u: goto label_7c6678;
        case 0x7c667cu: goto label_7c667c;
        case 0x7c6680u: goto label_7c6680;
        case 0x7c6684u: goto label_7c6684;
        case 0x7c6688u: goto label_7c6688;
        case 0x7c668cu: goto label_7c668c;
        case 0x7c6690u: goto label_7c6690;
        case 0x7c6694u: goto label_7c6694;
        case 0x7c6698u: goto label_7c6698;
        case 0x7c669cu: goto label_7c669c;
        case 0x7c66a0u: goto label_7c66a0;
        case 0x7c66a4u: goto label_7c66a4;
        case 0x7c66a8u: goto label_7c66a8;
        case 0x7c66acu: goto label_7c66ac;
        case 0x7c66b0u: goto label_7c66b0;
        case 0x7c66b4u: goto label_7c66b4;
        case 0x7c66b8u: goto label_7c66b8;
        case 0x7c66bcu: goto label_7c66bc;
        case 0x7c66c0u: goto label_7c66c0;
        case 0x7c66c4u: goto label_7c66c4;
        case 0x7c66c8u: goto label_7c66c8;
        case 0x7c66ccu: goto label_7c66cc;
        case 0x7c66d0u: goto label_7c66d0;
        case 0x7c66d4u: goto label_7c66d4;
        case 0x7c66d8u: goto label_7c66d8;
        case 0x7c66dcu: goto label_7c66dc;
        case 0x7c66e0u: goto label_7c66e0;
        case 0x7c66e4u: goto label_7c66e4;
        case 0x7c66e8u: goto label_7c66e8;
        case 0x7c66ecu: goto label_7c66ec;
        case 0x7c66f0u: goto label_7c66f0;
        case 0x7c66f4u: goto label_7c66f4;
        case 0x7c66f8u: goto label_7c66f8;
        case 0x7c66fcu: goto label_7c66fc;
        case 0x7c6700u: goto label_7c6700;
        case 0x7c6704u: goto label_7c6704;
        case 0x7c6708u: goto label_7c6708;
        default: break;
    }

    ctx->pc = 0x7c6538u;

label_7c6538:
    // 0x7c6538: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x7c6538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_7c653c:
    // 0x7c653c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x7c653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_7c6540:
    // 0x7c6540: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x7c6540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_7c6544:
    // 0x7c6544: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c6544u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c6548:
    // 0x7c6548: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x7c6548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_7c654c:
    // 0x7c654c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7c654cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c6550:
    // 0x7c6550: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x7c6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_7c6554:
    // 0x7c6554: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7c6554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7c6558:
    // 0x7c6558: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x7c6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_7c655c:
    // 0x7c655c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x7c655cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_7c6560:
    // 0x7c6560: 0xc1f13ea  jal         func_7C4FA8
label_7c6564:
    if (ctx->pc == 0x7C6564u) {
        ctx->pc = 0x7C6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6560u;
        // 0x7c6564: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6568u;
        goto label_7c6568;
    }
    ctx->pc = 0x7C6560u;
    SET_GPR_U32(ctx, 31, 0x7C6568u);
    ctx->pc = 0x7C6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6560u;
    // 0x7c6564: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6560u, 0x7C6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6568u;
label_7c6568:
    // 0x7c6568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c6568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c656c:
    // 0x7c656c: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x7c656cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
label_7c6570:
    // 0x7c6570: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7c6574:
    if (ctx->pc == 0x7C6574u) {
        ctx->pc = 0x7C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6570u;
        // 0x7c6574: 0x32420010  andi        $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6578u;
        goto label_7c6578;
    }
    ctx->pc = 0x7C6570u;
    {
        const bool branch_taken_0x7c6570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6570u;
        // 0x7c6574: 0x32420010  andi        $v0, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6570) {
            ctx->pc = 0x7C65ACu;
            goto label_7c65ac;
        }
    }
    ctx->pc = 0x7C6578u;
label_7c6578:
    // 0x7c6578: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_7c657c:
    if (ctx->pc == 0x7C657Cu) {
        ctx->pc = 0x7C6580u;
        goto label_7c6580;
    }
    ctx->pc = 0x7C6578u;
    {
        const bool branch_taken_0x7c6578 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6578) {
            ctx->pc = 0x7C65ACu;
            goto label_7c65ac;
        }
    }
    ctx->pc = 0x7C6580u;
label_7c6580:
    // 0x7c6580: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7c6580u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7c6584:
    // 0x7c6584: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c6588:
    if (ctx->pc == 0x7C6588u) {
        ctx->pc = 0x7C6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6584u;
        // 0x7c6588: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C658Cu;
        goto label_7c658c;
    }
    ctx->pc = 0x7C6584u;
    {
        const bool branch_taken_0x7c6584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6584u;
        // 0x7c6588: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6584) {
            ctx->pc = 0x7C65A8u;
            goto label_7c65a8;
        }
    }
    ctx->pc = 0x7C658Cu;
label_7c658c:
    // 0x7c658c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c658cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6590:
    // 0x7c6590: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c6590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c6594:
    // 0x7c6594: 0xc1eb8be  jal         func_7AE2F8
label_7c6598:
    if (ctx->pc == 0x7C6598u) {
        ctx->pc = 0x7C6598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6594u;
        // 0x7c6598: 0x24a50760  addiu       $a1, $a1, 0x760 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C659Cu;
        goto label_7c659c;
    }
    ctx->pc = 0x7C6594u;
    SET_GPR_U32(ctx, 31, 0x7C659Cu);
    ctx->pc = 0x7C6598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6594u;
    // 0x7c6598: 0x24a50760  addiu       $a1, $a1, 0x760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6594u, 0x7C659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C659Cu;
label_7c659c:
    // 0x7c659c: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c659cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c65a0:
    // 0x7c65a0: 0x60f809  jalr        $v1
label_7c65a4:
    if (ctx->pc == 0x7C65A4u) {
        ctx->pc = 0x7C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65A0u;
        // 0x7c65a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65A8u;
        goto label_7c65a8;
    }
    ctx->pc = 0x7C65A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C65A8u);
        ctx->pc = 0x7C65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65A0u;
        // 0x7c65a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C65A0u, 0x7C65A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C65A8u;
label_7c65a8:
    // 0x7c65a8: 0x32420010  andi        $v0, $s2, 0x10
    ctx->pc = 0x7c65a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
label_7c65ac:
    // 0x7c65ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7c65b0:
    if (ctx->pc == 0x7C65B0u) {
        ctx->pc = 0x7C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65ACu;
        // 0x7c65b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65B4u;
        goto label_7c65b4;
    }
    ctx->pc = 0x7C65ACu;
    {
        const bool branch_taken_0x7c65ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65ACu;
        // 0x7c65b0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c65ac) {
            ctx->pc = 0x7C65D0u;
            goto label_7c65d0;
        }
    }
    ctx->pc = 0x7C65B4u;
label_7c65b4:
    // 0x7c65b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c65b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c65b8:
    // 0x7c65b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7c65b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c65bc:
    // 0x7c65bc: 0xc1eb8be  jal         func_7AE2F8
label_7c65c0:
    if (ctx->pc == 0x7C65C0u) {
        ctx->pc = 0x7C65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65BCu;
        // 0x7c65c0: 0x24a50778  addiu       $a1, $a1, 0x778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65C4u;
        goto label_7c65c4;
    }
    ctx->pc = 0x7C65BCu;
    SET_GPR_U32(ctx, 31, 0x7C65C4u);
    ctx->pc = 0x7C65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C65BCu;
    // 0x7c65c0: 0x24a50778  addiu       $a1, $a1, 0x778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C65BCu, 0x7C65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C65C4u;
label_7c65c4:
    // 0x7c65c4: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c65c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c65c8:
    // 0x7c65c8: 0x60f809  jalr        $v1
label_7c65cc:
    if (ctx->pc == 0x7C65CCu) {
        ctx->pc = 0x7C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65C8u;
        // 0x7c65cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65D0u;
        goto label_7c65d0;
    }
    ctx->pc = 0x7C65C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C65D0u);
        ctx->pc = 0x7C65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65C8u;
        // 0x7c65cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C65C8u, 0x7C65D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C65D0u;
label_7c65d0:
    // 0x7c65d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7c65d4:
    // 0x7c65d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c65d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7c65d8:
    // 0x7c65d8: 0x1682000d  bne         $s4, $v0, . + 4 + (0xD << 2)
label_7c65dc:
    if (ctx->pc == 0x7C65DCu) {
        ctx->pc = 0x7C65E0u;
        goto label_7c65e0;
    }
    ctx->pc = 0x7C65D8u;
    {
        const bool branch_taken_0x7c65d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c65d8) {
            ctx->pc = 0x7C6610u;
            goto label_7c6610;
        }
    }
    ctx->pc = 0x7C65E0u;
label_7c65e0:
    // 0x7c65e0: 0x8f911c74  lw          $s1, 0x1C74($gp)
    ctx->pc = 0x7c65e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
label_7c65e4:
    // 0x7c65e4: 0x12200041  beqz        $s1, . + 4 + (0x41 << 2)
label_7c65e8:
    if (ctx->pc == 0x7C65E8u) {
        ctx->pc = 0x7C65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65E4u;
        // 0x7c65e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65ECu;
        goto label_7c65ec;
    }
    ctx->pc = 0x7C65E4u;
    {
        const bool branch_taken_0x7c65e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65E4u;
        // 0x7c65e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c65e4) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C65ECu;
label_7c65ec:
    // 0x7c65ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7c65ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c65f0:
    // 0x7c65f0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x7c65f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_7c65f4:
    // 0x7c65f4: 0xc1f1b78  jal         func_7C6DE0
label_7c65f8:
    if (ctx->pc == 0x7C65F8u) {
        ctx->pc = 0x7C65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C65F4u;
        // 0x7c65f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C65FCu;
        goto label_7c65fc;
    }
    ctx->pc = 0x7C65F4u;
    SET_GPR_U32(ctx, 31, 0x7C65FCu);
    ctx->pc = 0x7C65F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C65F4u;
    // 0x7c65f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DE0u, 0x7C65F4u, 0x7C65FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C65FCu;
label_7c65fc:
    // 0x7c65fc: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x7c65fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7c6600:
    // 0x7c6600: 0x5620fffb  bnel        $s1, $zero, . + 4 + (-0x5 << 2)
label_7c6604:
    if (ctx->pc == 0x7C6604u) {
        ctx->pc = 0x7C6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6600u;
        // 0x7c6604: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6608u;
        goto label_7c6608;
    }
    ctx->pc = 0x7C6600u;
    {
        const bool branch_taken_0x7c6600 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6600) {
            ctx->pc = 0x7C6604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6600u;
            // 0x7c6604: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C65F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c65f0;
        }
    }
    ctx->pc = 0x7C6608u;
label_7c6608:
    // 0x7c6608: 0x10000038  b           . + 4 + (0x38 << 2)
label_7c660c:
    if (ctx->pc == 0x7C660Cu) {
        ctx->pc = 0x7C660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6608u;
        // 0x7c660c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6610u;
        goto label_7c6610;
    }
    ctx->pc = 0x7C6608u;
    {
        const bool branch_taken_0x7c6608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6608u;
        // 0x7c660c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6608) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6610u;
label_7c6610:
    // 0x7c6610: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
label_7c6614:
    if (ctx->pc == 0x7C6614u) {
        ctx->pc = 0x7C6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6610u;
        // 0x7c6614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6618u;
        goto label_7c6618;
    }
    ctx->pc = 0x7C6610u;
    {
        const bool branch_taken_0x7c6610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6610u;
        // 0x7c6614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6610) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6618u;
label_7c6618:
    // 0x7c6618: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7c6618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7c661c:
    // 0x7c661c: 0x14510033  bne         $v0, $s1, . + 4 + (0x33 << 2)
label_7c6620:
    if (ctx->pc == 0x7C6620u) {
        ctx->pc = 0x7C6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C661Cu;
        // 0x7c6620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6624u;
        goto label_7c6624;
    }
    ctx->pc = 0x7C661Cu;
    {
        const bool branch_taken_0x7c661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7C6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C661Cu;
        // 0x7c6620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c661c) {
            ctx->pc = 0x7C66ECu;
            goto label_7c66ec;
        }
    }
    ctx->pc = 0x7C6624u;
label_7c6624:
    // 0x7c6624: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7c6624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7c6628:
    // 0x7c6628: 0x8e2300ec  lw          $v1, 0xEC($s1)
    ctx->pc = 0x7c6628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_7c662c:
    // 0x7c662c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_7c6630:
    if (ctx->pc == 0x7C6630u) {
        ctx->pc = 0x7C6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C662Cu;
        // 0x7c6630: 0x52900a  movz        $s2, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6634u;
        goto label_7c6634;
    }
    ctx->pc = 0x7C662Cu;
    {
        const bool branch_taken_0x7c662c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C662Cu;
        // 0x7c6630: 0x52900a  movz        $s2, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c662c) {
            ctx->pc = 0x7C6650u;
            goto label_7c6650;
        }
    }
    ctx->pc = 0x7C6634u;
label_7c6634:
    // 0x7c6634: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7c6634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7c6638:
    // 0x7c6638: 0x262400f4  addiu       $a0, $s1, 0xF4
    ctx->pc = 0x7c6638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
label_7c663c:
    // 0x7c663c: 0x8f861c80  lw          $a2, 0x1C80($gp)
    ctx->pc = 0x7c663cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6640:
    // 0x7c6640: 0x40f809  jalr        $v0
label_7c6644:
    if (ctx->pc == 0x7C6644u) {
        ctx->pc = 0x7C6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6640u;
        // 0x7c6644: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6648u;
        goto label_7c6648;
    }
    ctx->pc = 0x7C6640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6648u);
        ctx->pc = 0x7C6644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6640u;
        // 0x7c6644: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6640u, 0x7C6648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6648u;
label_7c6648:
    // 0x7c6648: 0x10000029  b           . + 4 + (0x29 << 2)
label_7c664c:
    if (ctx->pc == 0x7C664Cu) {
        ctx->pc = 0x7C664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6648u;
        // 0x7c664c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6650u;
        goto label_7c6650;
    }
    ctx->pc = 0x7C6648u;
    {
        const bool branch_taken_0x7c6648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6648u;
        // 0x7c664c: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6648) {
            ctx->pc = 0x7C66F0u;
            goto label_7c66f0;
        }
    }
    ctx->pc = 0x7C6650u;
label_7c6650:
    // 0x7c6650: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c6650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c6654:
    // 0x7c6654: 0xc1f1782  jal         func_7C5E08
label_7c6658:
    if (ctx->pc == 0x7C6658u) {
        ctx->pc = 0x7C6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6654u;
        // 0x7c6658: 0x32530002  andi        $s3, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C665Cu;
        goto label_7c665c;
    }
    ctx->pc = 0x7C6654u;
    SET_GPR_U32(ctx, 31, 0x7C665Cu);
    ctx->pc = 0x7C6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6654u;
    // 0x7c6658: 0x32530002  andi        $s3, $s2, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5E08u, 0x7C6654u, 0x7C665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C665Cu;
label_7c665c:
    // 0x7c665c: 0x32420045  andi        $v0, $s2, 0x45
    ctx->pc = 0x7c665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)69);
label_7c6660:
    // 0x7c6660: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_7c6664:
    if (ctx->pc == 0x7C6664u) {
        ctx->pc = 0x7C6668u;
        goto label_7c6668;
    }
    ctx->pc = 0x7C6660u;
    {
        const bool branch_taken_0x7c6660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6660) {
            ctx->pc = 0x7C66C8u;
            goto label_7c66c8;
        }
    }
    ctx->pc = 0x7C6668u;
label_7c6668:
    // 0x7c6668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c6668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c666c:
    // 0x7c666c: 0xc1f17da  jal         func_7C5F68
label_7c6670:
    if (ctx->pc == 0x7C6670u) {
        ctx->pc = 0x7C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C666Cu;
        // 0x7c6670: 0x2630fff4  addiu       $s0, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6674u;
        goto label_7c6674;
    }
    ctx->pc = 0x7C666Cu;
    SET_GPR_U32(ctx, 31, 0x7C6674u);
    ctx->pc = 0x7C6670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C666Cu;
    // 0x7c6670: 0x2630fff4  addiu       $s0, $s1, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5F68u, 0x7C666Cu, 0x7C6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6674u;
label_7c6674:
    // 0x7c6674: 0x10000005  b           . + 4 + (0x5 << 2)
label_7c6678:
    if (ctx->pc == 0x7C6678u) {
        ctx->pc = 0x7C6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6674u;
        // 0x7c6678: 0x32520040  andi        $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C667Cu;
        goto label_7c667c;
    }
    ctx->pc = 0x7C6674u;
    {
        const bool branch_taken_0x7c6674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6674u;
        // 0x7c6678: 0x32520040  andi        $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6674) {
            ctx->pc = 0x7C668Cu;
            goto label_7c668c;
        }
    }
    ctx->pc = 0x7C667Cu;
label_7c667c:
    // 0x7c667c: 0x0  nop
    ctx->pc = 0x7c667cu;
    // NOP
label_7c6680:
    // 0x7c6680: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7c6680u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7c6684:
    // 0x7c6684: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7c6684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c6688:
    // 0x7c6688: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x7c6688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_7c668c:
    // 0x7c668c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_7c6690:
    if (ctx->pc == 0x7C6690u) {
        ctx->pc = 0x7C6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C668Cu;
        // 0x7c6690: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6694u;
        goto label_7c6694;
    }
    ctx->pc = 0x7C668Cu;
    {
        const bool branch_taken_0x7c668c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C668Cu;
        // 0x7c6690: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c668c) {
            ctx->pc = 0x7C66B0u;
            goto label_7c66b0;
        }
    }
    ctx->pc = 0x7C6694u;
label_7c6694:
    // 0x7c6694: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7c6694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7c6698:
    // 0x7c6698: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c669c:
    // 0x7c669c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c669cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c66a0:
    // 0x7c66a0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7c66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_7c66a4:
    // 0x7c66a4: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x7c66a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c66a8:
    // 0x7c66a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_7c66ac:
    if (ctx->pc == 0x7C66ACu) {
        ctx->pc = 0x7C66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66A8u;
        // 0x7c66ac: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66B0u;
        goto label_7c66b0;
    }
    ctx->pc = 0x7C66A8u;
    {
        const bool branch_taken_0x7c66a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c66a8) {
            ctx->pc = 0x7C66ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C66A8u;
            // 0x7c66ac: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C66BCu;
            goto label_7c66bc;
        }
    }
    ctx->pc = 0x7C66B0u;
label_7c66b0:
    // 0x7c66b0: 0xc1f17da  jal         func_7C5F68
label_7c66b4:
    if (ctx->pc == 0x7C66B4u) {
        ctx->pc = 0x7C66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66B0u;
        // 0x7c66b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66B8u;
        goto label_7c66b8;
    }
    ctx->pc = 0x7C66B0u;
    SET_GPR_U32(ctx, 31, 0x7C66B8u);
    ctx->pc = 0x7C66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C66B0u;
    // 0x7c66b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5F68u, 0x7C66B0u, 0x7C66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C66B8u;
label_7c66b8:
    // 0x7c66b8: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x7c66b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_7c66bc:
    // 0x7c66bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7c66bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c66c0:
    // 0x7c66c0: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_7c66c4:
    if (ctx->pc == 0x7C66C4u) {
        ctx->pc = 0x7C66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C0u;
        // 0x7c66c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66C8u;
        goto label_7c66c8;
    }
    ctx->pc = 0x7C66C0u;
    {
        const bool branch_taken_0x7c66c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C0u;
        // 0x7c66c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c66c0) {
            ctx->pc = 0x7C6680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6680;
        }
    }
    ctx->pc = 0x7C66C8u;
label_7c66c8:
    // 0x7c66c8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_7c66cc:
    if (ctx->pc == 0x7C66CCu) {
        ctx->pc = 0x7C66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C8u;
        // 0x7c66cc: 0x8f821c80  lw          $v0, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66D0u;
        goto label_7c66d0;
    }
    ctx->pc = 0x7C66C8u;
    {
        const bool branch_taken_0x7c66c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66C8u;
        // 0x7c66cc: 0x8f821c80  lw          $v0, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c66c8) {
            ctx->pc = 0x7C66E0u;
            goto label_7c66e0;
        }
    }
    ctx->pc = 0x7C66D0u;
label_7c66d0:
    // 0x7c66d0: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x7c66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_7c66d4:
    // 0x7c66d4: 0xc1f185c  jal         func_7C6170
label_7c66d8:
    if (ctx->pc == 0x7C66D8u) {
        ctx->pc = 0x7C66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66D4u;
        // 0x7c66d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66DCu;
        goto label_7c66dc;
    }
    ctx->pc = 0x7C66D4u;
    SET_GPR_U32(ctx, 31, 0x7C66DCu);
    ctx->pc = 0x7C66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C66D4u;
    // 0x7c66d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6170u, 0x7C66D4u, 0x7C66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C66DCu;
label_7c66dc:
    // 0x7c66dc: 0x8f821c80  lw          $v0, 0x1C80($gp)
    ctx->pc = 0x7c66dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c66e0:
    // 0x7c66e0: 0x40f809  jalr        $v0
label_7c66e4:
    if (ctx->pc == 0x7C66E4u) {
        ctx->pc = 0x7C66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66E0u;
        // 0x7c66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C66E8u;
        goto label_7c66e8;
    }
    ctx->pc = 0x7C66E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C66E8u);
        ctx->pc = 0x7C66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C66E0u;
        // 0x7c66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C66E0u, 0x7C66E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C66E8u;
label_7c66e8:
    // 0x7c66e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c66e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c66ec:
    // 0x7c66ec: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x7c66ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_7c66f0:
    // 0x7c66f0: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x7c66f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_7c66f4:
    // 0x7c66f4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x7c66f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7c66f8:
    // 0x7c66f8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x7c66f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7c66fc:
    // 0x7c66fc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x7c66fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7c6700:
    // 0x7c6700: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x7c6700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_7c6704:
    // 0x7c6704: 0x3e00008  jr          $ra
label_7c6708:
    if (ctx->pc == 0x7C6708u) {
        ctx->pc = 0x7C6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6704u;
        // 0x7c6708: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C670Cu;
        goto label_fallthrough_0x7c6704;
    }
    ctx->pc = 0x7C6704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6704u;
        // 0x7c6708: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6704:
    ctx->pc = 0x7C670Cu;
}
