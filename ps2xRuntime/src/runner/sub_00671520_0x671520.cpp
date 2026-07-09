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

// Function: sub_00671520
// Address: 0x671520 - 0x672730
void sub_00671520_0x671520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00671520_0x671520");
#endif

    switch (ctx->pc) {
        case 0x671564u: goto label_671564;
        case 0x671580u: goto label_671580;
        case 0x67159cu: goto label_67159c;
        case 0x6715b8u: goto label_6715b8;
        case 0x6715d4u: goto label_6715d4;
        case 0x6715f0u: goto label_6715f0;
        case 0x67160cu: goto label_67160c;
        case 0x671628u: goto label_671628;
        case 0x671644u: goto label_671644;
        case 0x671660u: goto label_671660;
        case 0x67167cu: goto label_67167c;
        case 0x671698u: goto label_671698;
        case 0x6716b4u: goto label_6716b4;
        case 0x6716d0u: goto label_6716d0;
        case 0x6716ecu: goto label_6716ec;
        case 0x671708u: goto label_671708;
        case 0x671724u: goto label_671724;
        case 0x671740u: goto label_671740;
        case 0x67175cu: goto label_67175c;
        case 0x671778u: goto label_671778;
        case 0x671794u: goto label_671794;
        case 0x6717b0u: goto label_6717b0;
        case 0x6717ccu: goto label_6717cc;
        case 0x6717e8u: goto label_6717e8;
        case 0x671800u: goto label_671800;
        case 0x67181cu: goto label_67181c;
        case 0x671838u: goto label_671838;
        case 0x671854u: goto label_671854;
        case 0x671870u: goto label_671870;
        case 0x67188cu: goto label_67188c;
        case 0x6718a8u: goto label_6718a8;
        case 0x6718c4u: goto label_6718c4;
        case 0x6718e0u: goto label_6718e0;
        case 0x6718fcu: goto label_6718fc;
        case 0x671918u: goto label_671918;
        case 0x671934u: goto label_671934;
        case 0x671950u: goto label_671950;
        case 0x67196cu: goto label_67196c;
        case 0x671988u: goto label_671988;
        case 0x6719a4u: goto label_6719a4;
        case 0x6719c0u: goto label_6719c0;
        case 0x6719dcu: goto label_6719dc;
        case 0x6719f8u: goto label_6719f8;
        case 0x671a14u: goto label_671a14;
        case 0x671a30u: goto label_671a30;
        case 0x671a4cu: goto label_671a4c;
        case 0x671a68u: goto label_671a68;
        case 0x671a84u: goto label_671a84;
        case 0x671aa0u: goto label_671aa0;
        case 0x671ab8u: goto label_671ab8;
        case 0x671ad4u: goto label_671ad4;
        case 0x671af0u: goto label_671af0;
        case 0x671b0cu: goto label_671b0c;
        case 0x671b28u: goto label_671b28;
        case 0x671b44u: goto label_671b44;
        case 0x671b60u: goto label_671b60;
        case 0x671b7cu: goto label_671b7c;
        case 0x671b98u: goto label_671b98;
        case 0x671bb4u: goto label_671bb4;
        case 0x671bd0u: goto label_671bd0;
        case 0x671becu: goto label_671bec;
        case 0x671c08u: goto label_671c08;
        case 0x671c24u: goto label_671c24;
        case 0x671c40u: goto label_671c40;
        case 0x671c5cu: goto label_671c5c;
        case 0x671c78u: goto label_671c78;
        case 0x671c94u: goto label_671c94;
        case 0x671cb0u: goto label_671cb0;
        case 0x671cccu: goto label_671ccc;
        case 0x671ce8u: goto label_671ce8;
        case 0x671d04u: goto label_671d04;
        case 0x671d30u: goto label_671d30;
        case 0x671d4cu: goto label_671d4c;
        case 0x671d68u: goto label_671d68;
        case 0x671d84u: goto label_671d84;
        case 0x671da0u: goto label_671da0;
        case 0x671dbcu: goto label_671dbc;
        case 0x671dd8u: goto label_671dd8;
        case 0x671df4u: goto label_671df4;
        case 0x671e10u: goto label_671e10;
        case 0x671e2cu: goto label_671e2c;
        case 0x671e48u: goto label_671e48;
        case 0x671e64u: goto label_671e64;
        case 0x671e80u: goto label_671e80;
        case 0x671e9cu: goto label_671e9c;
        case 0x671eb8u: goto label_671eb8;
        case 0x671ed4u: goto label_671ed4;
        case 0x671ef0u: goto label_671ef0;
        case 0x671f0cu: goto label_671f0c;
        case 0x671f28u: goto label_671f28;
        case 0x671f44u: goto label_671f44;
        case 0x671f60u: goto label_671f60;
        case 0x671f7cu: goto label_671f7c;
        case 0x671f98u: goto label_671f98;
        case 0x671fb4u: goto label_671fb4;
        case 0x671fccu: goto label_671fcc;
        case 0x671fe8u: goto label_671fe8;
        case 0x672004u: goto label_672004;
        case 0x672020u: goto label_672020;
        case 0x67203cu: goto label_67203c;
        case 0x672058u: goto label_672058;
        case 0x672074u: goto label_672074;
        case 0x672090u: goto label_672090;
        case 0x6720acu: goto label_6720ac;
        case 0x6720c8u: goto label_6720c8;
        case 0x6720e4u: goto label_6720e4;
        case 0x672100u: goto label_672100;
        case 0x67211cu: goto label_67211c;
        case 0x672138u: goto label_672138;
        case 0x672154u: goto label_672154;
        case 0x672170u: goto label_672170;
        case 0x67218cu: goto label_67218c;
        case 0x6721a8u: goto label_6721a8;
        case 0x6721c4u: goto label_6721c4;
        case 0x6721e0u: goto label_6721e0;
        case 0x6721fcu: goto label_6721fc;
        case 0x672218u: goto label_672218;
        case 0x672234u: goto label_672234;
        case 0x672250u: goto label_672250;
        case 0x67226cu: goto label_67226c;
        case 0x672288u: goto label_672288;
        case 0x6722a0u: goto label_6722a0;
        case 0x6722bcu: goto label_6722bc;
        case 0x6722d8u: goto label_6722d8;
        case 0x6722f4u: goto label_6722f4;
        case 0x672310u: goto label_672310;
        case 0x67232cu: goto label_67232c;
        case 0x672348u: goto label_672348;
        case 0x672364u: goto label_672364;
        case 0x672380u: goto label_672380;
        case 0x67239cu: goto label_67239c;
        case 0x6723b8u: goto label_6723b8;
        case 0x6723d4u: goto label_6723d4;
        case 0x6723f0u: goto label_6723f0;
        case 0x67240cu: goto label_67240c;
        case 0x672428u: goto label_672428;
        case 0x672444u: goto label_672444;
        case 0x672460u: goto label_672460;
        case 0x67247cu: goto label_67247c;
        case 0x672498u: goto label_672498;
        case 0x6724b4u: goto label_6724b4;
        case 0x6724d0u: goto label_6724d0;
        case 0x6724ecu: goto label_6724ec;
        case 0x672508u: goto label_672508;
        case 0x672524u: goto label_672524;
        case 0x672540u: goto label_672540;
        case 0x67255cu: goto label_67255c;
        case 0x672578u: goto label_672578;
        case 0x672594u: goto label_672594;
        case 0x6725b0u: goto label_6725b0;
        case 0x6725ccu: goto label_6725cc;
        case 0x6725e8u: goto label_6725e8;
        case 0x6725fcu: goto label_6725fc;
        case 0x672618u: goto label_672618;
        case 0x672634u: goto label_672634;
        case 0x672650u: goto label_672650;
        case 0x67266cu: goto label_67266c;
        case 0x672688u: goto label_672688;
        case 0x6726a4u: goto label_6726a4;
        case 0x6726c0u: goto label_6726c0;
        case 0x6726dcu: goto label_6726dc;
        case 0x6726f8u: goto label_6726f8;
        case 0x672718u: goto label_672718;
        default: break;
    }

    ctx->pc = 0x671520u;

    // 0x671520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x671520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x671524: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x671524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x671528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67152c: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x67152cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x671530: 0x1040047a  beqz        $v0, . + 4 + (0x47A << 2)
    ctx->pc = 0x671530u;
    {
        const bool branch_taken_0x671530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x671534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671530u;
        // 0x671534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671530) {
            ctx->pc = 0x67271Cu;
            goto label_67271c;
        }
    }
    ctx->pc = 0x671538u;
    // 0x671538: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x671538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x67153c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x67153cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x671540: 0x24426750  addiu       $v0, $v0, 0x6750
    ctx->pc = 0x671540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26448));
    // 0x671544: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x671544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x671548: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x671548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67154c: 0x800008  jr          $a0
    ctx->pc = 0x67154Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x671554u: goto label_671554;
            case 0x6717F0u: goto label_6717f0;
            case 0x671AA8u: goto label_671aa8;
            case 0x671D20u: goto label_671d20;
            case 0x671FBCu: goto label_671fbc;
            case 0x672290u: goto label_672290;
            case 0x67271Cu: goto label_67271c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67154Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x671554u;
label_671554:
    // 0x671554: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x671554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x671558: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67155c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67155Cu;
    SET_GPR_U32(ctx, 31, 0x671564u);
    ctx->pc = 0x671560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67155Cu;
    // 0x671560: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67155Cu, 0x671564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671564u;
label_671564:
    // 0x671564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671568: 0x14a0046d  bnez        $a1, . + 4 + (0x46D << 2)
    ctx->pc = 0x671568u;
    {
        const bool branch_taken_0x671568 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671568u;
        // 0x67156c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671568) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671570u;
    // 0x671570: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x671570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x671574: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671578: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671578u;
    SET_GPR_U32(ctx, 31, 0x671580u);
    ctx->pc = 0x67157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671578u;
    // 0x67157c: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671578u, 0x671580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671580u;
label_671580:
    // 0x671580: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671584: 0x14a00466  bnez        $a1, . + 4 + (0x466 << 2)
    ctx->pc = 0x671584u;
    {
        const bool branch_taken_0x671584 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671584u;
        // 0x671588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671584) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67158Cu;
    // 0x67158c: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x67158cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x671590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671594: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671594u;
    SET_GPR_U32(ctx, 31, 0x67159Cu);
    ctx->pc = 0x671598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671594u;
    // 0x671598: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671594u, 0x67159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67159Cu;
label_67159c:
    // 0x67159c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67159cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6715a0: 0x14a0045f  bnez        $a1, . + 4 + (0x45F << 2)
    ctx->pc = 0x6715A0u;
    {
        const bool branch_taken_0x6715a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6715A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6715A0u;
        // 0x6715a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6715a0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6715A8u;
    // 0x6715a8: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x6715a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x6715ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6715acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6715b0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6715B0u;
    SET_GPR_U32(ctx, 31, 0x6715B8u);
    ctx->pc = 0x6715B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6715B0u;
    // 0x6715b4: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6715B0u, 0x6715B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6715B8u;
label_6715b8:
    // 0x6715b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6715b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6715bc: 0x14a00458  bnez        $a1, . + 4 + (0x458 << 2)
    ctx->pc = 0x6715BCu;
    {
        const bool branch_taken_0x6715bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6715C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6715BCu;
        // 0x6715c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6715bc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6715C4u;
    // 0x6715c4: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x6715c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x6715c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6715c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6715cc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6715CCu;
    SET_GPR_U32(ctx, 31, 0x6715D4u);
    ctx->pc = 0x6715D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6715CCu;
    // 0x6715d0: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6715CCu, 0x6715D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6715D4u;
label_6715d4:
    // 0x6715d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6715d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6715d8: 0x14a00451  bnez        $a1, . + 4 + (0x451 << 2)
    ctx->pc = 0x6715D8u;
    {
        const bool branch_taken_0x6715d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6715DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6715D8u;
        // 0x6715dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6715d8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6715E0u;
    // 0x6715e0: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x6715e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x6715e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6715e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6715e8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6715E8u;
    SET_GPR_U32(ctx, 31, 0x6715F0u);
    ctx->pc = 0x6715ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6715E8u;
    // 0x6715ec: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6715E8u, 0x6715F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6715F0u;
label_6715f0:
    // 0x6715f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6715f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6715f4: 0x14a0044a  bnez        $a1, . + 4 + (0x44A << 2)
    ctx->pc = 0x6715F4u;
    {
        const bool branch_taken_0x6715f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6715F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6715F4u;
        // 0x6715f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6715f4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6715FCu;
    // 0x6715fc: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x6715fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671600: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671604: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671604u;
    SET_GPR_U32(ctx, 31, 0x67160Cu);
    ctx->pc = 0x671608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671604u;
    // 0x671608: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671604u, 0x67160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67160Cu;
label_67160c:
    // 0x67160c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67160cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671610: 0x14a00443  bnez        $a1, . + 4 + (0x443 << 2)
    ctx->pc = 0x671610u;
    {
        const bool branch_taken_0x671610 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671610u;
        // 0x671614: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671610) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671618u;
    // 0x671618: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x67161c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671620: 0xc18de00  jal         func_637800
    ctx->pc = 0x671620u;
    SET_GPR_U32(ctx, 31, 0x671628u);
    ctx->pc = 0x671624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671620u;
    // 0x671624: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671620u, 0x671628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671628u;
label_671628:
    // 0x671628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67162c: 0x14a0043c  bnez        $a1, . + 4 + (0x43C << 2)
    ctx->pc = 0x67162Cu;
    {
        const bool branch_taken_0x67162c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67162Cu;
        // 0x671630: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67162c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671634u;
    // 0x671634: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x671634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x671638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67163c: 0xc18de00  jal         func_637800
    ctx->pc = 0x67163Cu;
    SET_GPR_U32(ctx, 31, 0x671644u);
    ctx->pc = 0x671640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67163Cu;
    // 0x671640: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x67163Cu, 0x671644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671644u;
label_671644:
    // 0x671644: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671648: 0x14a00435  bnez        $a1, . + 4 + (0x435 << 2)
    ctx->pc = 0x671648u;
    {
        const bool branch_taken_0x671648 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671648u;
        // 0x67164c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671648) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671650u;
    // 0x671650: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x671650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x671654: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671658: 0xc18de00  jal         func_637800
    ctx->pc = 0x671658u;
    SET_GPR_U32(ctx, 31, 0x671660u);
    ctx->pc = 0x67165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671658u;
    // 0x67165c: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671658u, 0x671660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671660u;
label_671660:
    // 0x671660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671664: 0x14a0042e  bnez        $a1, . + 4 + (0x42E << 2)
    ctx->pc = 0x671664u;
    {
        const bool branch_taken_0x671664 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671664u;
        // 0x671668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671664) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67166Cu;
    // 0x67166c: 0x3c044f49  lui         $a0, 0x4F49
    ctx->pc = 0x67166cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20297 << 16));
    // 0x671670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671674: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671674u;
    SET_GPR_U32(ctx, 31, 0x67167Cu);
    ctx->pc = 0x671678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671674u;
    // 0x671678: 0x3484474f  ori         $a0, $a0, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671674u, 0x67167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67167Cu;
label_67167c:
    // 0x67167c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67167cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671680: 0x14a00427  bnez        $a1, . + 4 + (0x427 << 2)
    ctx->pc = 0x671680u;
    {
        const bool branch_taken_0x671680 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671680u;
        // 0x671684: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671680) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671688u;
    // 0x671688: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x671688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x67168c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67168cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671690: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671690u;
    SET_GPR_U32(ctx, 31, 0x671698u);
    ctx->pc = 0x671694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671690u;
    // 0x671694: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671690u, 0x671698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671698u;
label_671698:
    // 0x671698: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67169c: 0x14a00420  bnez        $a1, . + 4 + (0x420 << 2)
    ctx->pc = 0x67169Cu;
    {
        const bool branch_taken_0x67169c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6716A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67169Cu;
        // 0x6716a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67169c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6716A4u;
    // 0x6716a4: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x6716a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x6716a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6716a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6716ac: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6716ACu;
    SET_GPR_U32(ctx, 31, 0x6716B4u);
    ctx->pc = 0x6716B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6716ACu;
    // 0x6716b0: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6716ACu, 0x6716B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6716B4u;
label_6716b4:
    // 0x6716b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6716b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6716b8: 0x14a00419  bnez        $a1, . + 4 + (0x419 << 2)
    ctx->pc = 0x6716B8u;
    {
        const bool branch_taken_0x6716b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6716BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6716B8u;
        // 0x6716bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6716b8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6716C0u;
    // 0x6716c0: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x6716c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x6716c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6716c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6716c8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6716C8u;
    SET_GPR_U32(ctx, 31, 0x6716D0u);
    ctx->pc = 0x6716CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6716C8u;
    // 0x6716cc: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6716C8u, 0x6716D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6716D0u;
label_6716d0:
    // 0x6716d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6716d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6716d4: 0x14a00412  bnez        $a1, . + 4 + (0x412 << 2)
    ctx->pc = 0x6716D4u;
    {
        const bool branch_taken_0x6716d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6716D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6716D4u;
        // 0x6716d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6716d4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6716DCu;
    // 0x6716dc: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x6716dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x6716e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6716e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6716e4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6716E4u;
    SET_GPR_U32(ctx, 31, 0x6716ECu);
    ctx->pc = 0x6716E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6716E4u;
    // 0x6716e8: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6716E4u, 0x6716ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6716ECu;
label_6716ec:
    // 0x6716ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6716ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6716f0: 0x14a0040b  bnez        $a1, . + 4 + (0x40B << 2)
    ctx->pc = 0x6716F0u;
    {
        const bool branch_taken_0x6716f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6716F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6716F0u;
        // 0x6716f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6716f0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6716F8u;
    // 0x6716f8: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x6716f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x6716fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6716fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671700: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671700u;
    SET_GPR_U32(ctx, 31, 0x671708u);
    ctx->pc = 0x671704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671700u;
    // 0x671704: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671700u, 0x671708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671708u;
label_671708:
    // 0x671708: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67170c: 0x14a00404  bnez        $a1, . + 4 + (0x404 << 2)
    ctx->pc = 0x67170Cu;
    {
        const bool branch_taken_0x67170c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67170Cu;
        // 0x671710: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67170c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671714u;
    // 0x671714: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x671714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x671718: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67171c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67171Cu;
    SET_GPR_U32(ctx, 31, 0x671724u);
    ctx->pc = 0x671720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67171Cu;
    // 0x671720: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67171Cu, 0x671724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671724u;
label_671724:
    // 0x671724: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671728: 0x14a003fd  bnez        $a1, . + 4 + (0x3FD << 2)
    ctx->pc = 0x671728u;
    {
        const bool branch_taken_0x671728 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671728u;
        // 0x67172c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671728) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671730u;
    // 0x671730: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x671730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x671734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671738: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671738u;
    SET_GPR_U32(ctx, 31, 0x671740u);
    ctx->pc = 0x67173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671738u;
    // 0x67173c: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671738u, 0x671740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671740u;
label_671740:
    // 0x671740: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671744: 0x14a003f6  bnez        $a1, . + 4 + (0x3F6 << 2)
    ctx->pc = 0x671744u;
    {
        const bool branch_taken_0x671744 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671744u;
        // 0x671748: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671744) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67174Cu;
    // 0x67174c: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x67174cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x671750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671754: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671754u;
    SET_GPR_U32(ctx, 31, 0x67175Cu);
    ctx->pc = 0x671758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671754u;
    // 0x671758: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671754u, 0x67175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67175Cu;
label_67175c:
    // 0x67175c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67175cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671760: 0x14a003ef  bnez        $a1, . + 4 + (0x3EF << 2)
    ctx->pc = 0x671760u;
    {
        const bool branch_taken_0x671760 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671760u;
        // 0x671764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671760) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671768u;
    // 0x671768: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x671768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x67176c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67176cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671770: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671770u;
    SET_GPR_U32(ctx, 31, 0x671778u);
    ctx->pc = 0x671774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671770u;
    // 0x671774: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671770u, 0x671778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671778u;
label_671778:
    // 0x671778: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67177c: 0x14a003e8  bnez        $a1, . + 4 + (0x3E8 << 2)
    ctx->pc = 0x67177Cu;
    {
        const bool branch_taken_0x67177c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67177Cu;
        // 0x671780: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67177c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671784u;
    // 0x671784: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67178c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67178Cu;
    SET_GPR_U32(ctx, 31, 0x671794u);
    ctx->pc = 0x671790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67178Cu;
    // 0x671790: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67178Cu, 0x671794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671794u;
label_671794:
    // 0x671794: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671798: 0x14a003e1  bnez        $a1, . + 4 + (0x3E1 << 2)
    ctx->pc = 0x671798u;
    {
        const bool branch_taken_0x671798 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671798u;
        // 0x67179c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671798) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6717A0u;
    // 0x6717a0: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x6717a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x6717a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6717a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6717a8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6717A8u;
    SET_GPR_U32(ctx, 31, 0x6717B0u);
    ctx->pc = 0x6717ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6717A8u;
    // 0x6717ac: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6717A8u, 0x6717B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6717B0u;
label_6717b0:
    // 0x6717b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6717b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6717b4: 0x14a003da  bnez        $a1, . + 4 + (0x3DA << 2)
    ctx->pc = 0x6717B4u;
    {
        const bool branch_taken_0x6717b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6717B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6717B4u;
        // 0x6717b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6717b4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6717BCu;
    // 0x6717bc: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x6717bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x6717c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6717c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6717c4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6717C4u;
    SET_GPR_U32(ctx, 31, 0x6717CCu);
    ctx->pc = 0x6717C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6717C4u;
    // 0x6717c8: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6717C4u, 0x6717CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6717CCu;
label_6717cc:
    // 0x6717cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6717ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6717d0: 0x14a003d3  bnez        $a1, . + 4 + (0x3D3 << 2)
    ctx->pc = 0x6717D0u;
    {
        const bool branch_taken_0x6717d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6717D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6717D0u;
        // 0x6717d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6717d0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6717D8u;
    // 0x6717d8: 0x3c044c4f  lui         $a0, 0x4C4F
    ctx->pc = 0x6717d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19535 << 16));
    // 0x6717dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6717dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6717e0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6717E0u;
    SET_GPR_U32(ctx, 31, 0x6717E8u);
    ctx->pc = 0x6717E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6717E0u;
    // 0x6717e4: 0x3484524f  ori         $a0, $a0, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6717E0u, 0x6717E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6717E8u;
label_6717e8:
    // 0x6717e8: 0x100003cc  b           . + 4 + (0x3CC << 2)
    ctx->pc = 0x6717E8u;
    {
        const bool branch_taken_0x6717e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6717ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6717E8u;
        // 0x6717ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6717e8) {
            ctx->pc = 0x67271Cu;
            goto label_67271c;
        }
    }
    ctx->pc = 0x6717F0u;
label_6717f0:
    // 0x6717f0: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x6717f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x6717f4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6717f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6717f8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6717F8u;
    SET_GPR_U32(ctx, 31, 0x671800u);
    ctx->pc = 0x6717FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6717F8u;
    // 0x6717fc: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6717F8u, 0x671800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671800u;
label_671800:
    // 0x671800: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671804: 0x14a003c6  bnez        $a1, . + 4 + (0x3C6 << 2)
    ctx->pc = 0x671804u;
    {
        const bool branch_taken_0x671804 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671804u;
        // 0x671808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671804) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67180Cu;
    // 0x67180c: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x67180cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x671810: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671814: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671814u;
    SET_GPR_U32(ctx, 31, 0x67181Cu);
    ctx->pc = 0x671818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671814u;
    // 0x671818: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671814u, 0x67181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67181Cu;
label_67181c:
    // 0x67181c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67181cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671820: 0x14a003bf  bnez        $a1, . + 4 + (0x3BF << 2)
    ctx->pc = 0x671820u;
    {
        const bool branch_taken_0x671820 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671820u;
        // 0x671824: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671820) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671828u;
    // 0x671828: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x671828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x67182c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67182cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671830: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671830u;
    SET_GPR_U32(ctx, 31, 0x671838u);
    ctx->pc = 0x671834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671830u;
    // 0x671834: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671830u, 0x671838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671838u;
label_671838:
    // 0x671838: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67183c: 0x14a003b8  bnez        $a1, . + 4 + (0x3B8 << 2)
    ctx->pc = 0x67183Cu;
    {
        const bool branch_taken_0x67183c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67183Cu;
        // 0x671840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67183c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671844u;
    // 0x671844: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671848: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67184c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67184Cu;
    SET_GPR_U32(ctx, 31, 0x671854u);
    ctx->pc = 0x671850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67184Cu;
    // 0x671850: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67184Cu, 0x671854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671854u;
label_671854:
    // 0x671854: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671858: 0x14a003b1  bnez        $a1, . + 4 + (0x3B1 << 2)
    ctx->pc = 0x671858u;
    {
        const bool branch_taken_0x671858 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671858u;
        // 0x67185c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671858) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671860u;
    // 0x671860: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x671860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x671864: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671868: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671868u;
    SET_GPR_U32(ctx, 31, 0x671870u);
    ctx->pc = 0x67186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671868u;
    // 0x67186c: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671868u, 0x671870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671870u;
label_671870:
    // 0x671870: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671874: 0x14a003aa  bnez        $a1, . + 4 + (0x3AA << 2)
    ctx->pc = 0x671874u;
    {
        const bool branch_taken_0x671874 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671874u;
        // 0x671878: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671874) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67187Cu;
    // 0x67187c: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x67187cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x671880: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671884: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671884u;
    SET_GPR_U32(ctx, 31, 0x67188Cu);
    ctx->pc = 0x671888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671884u;
    // 0x671888: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671884u, 0x67188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67188Cu;
label_67188c:
    // 0x67188c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67188cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671890: 0x14a003a3  bnez        $a1, . + 4 + (0x3A3 << 2)
    ctx->pc = 0x671890u;
    {
        const bool branch_taken_0x671890 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671890u;
        // 0x671894: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671890) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671898u;
    // 0x671898: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x67189c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67189cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6718a0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6718A0u;
    SET_GPR_U32(ctx, 31, 0x6718A8u);
    ctx->pc = 0x6718A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6718A0u;
    // 0x6718a4: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6718A0u, 0x6718A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6718A8u;
label_6718a8:
    // 0x6718a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6718a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6718ac: 0x14a0039c  bnez        $a1, . + 4 + (0x39C << 2)
    ctx->pc = 0x6718ACu;
    {
        const bool branch_taken_0x6718ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6718B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6718ACu;
        // 0x6718b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6718ac) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6718B4u;
    // 0x6718b4: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x6718b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x6718b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6718b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6718bc: 0xc18de00  jal         func_637800
    ctx->pc = 0x6718BCu;
    SET_GPR_U32(ctx, 31, 0x6718C4u);
    ctx->pc = 0x6718C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6718BCu;
    // 0x6718c0: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6718BCu, 0x6718C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6718C4u;
label_6718c4:
    // 0x6718c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6718c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6718c8: 0x14a00395  bnez        $a1, . + 4 + (0x395 << 2)
    ctx->pc = 0x6718C8u;
    {
        const bool branch_taken_0x6718c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6718CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6718C8u;
        // 0x6718cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6718c8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6718D0u;
    // 0x6718d0: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x6718d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x6718d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6718d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6718d8: 0xc18de00  jal         func_637800
    ctx->pc = 0x6718D8u;
    SET_GPR_U32(ctx, 31, 0x6718E0u);
    ctx->pc = 0x6718DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6718D8u;
    // 0x6718dc: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6718D8u, 0x6718E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6718E0u;
label_6718e0:
    // 0x6718e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6718e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6718e4: 0x14a0038e  bnez        $a1, . + 4 + (0x38E << 2)
    ctx->pc = 0x6718E4u;
    {
        const bool branch_taken_0x6718e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6718E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6718E4u;
        // 0x6718e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6718e4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6718ECu;
    // 0x6718ec: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x6718ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x6718f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6718f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6718f4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6718F4u;
    SET_GPR_U32(ctx, 31, 0x6718FCu);
    ctx->pc = 0x6718F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6718F4u;
    // 0x6718f8: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6718F4u, 0x6718FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6718FCu;
label_6718fc:
    // 0x6718fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6718fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671900: 0x14a00387  bnez        $a1, . + 4 + (0x387 << 2)
    ctx->pc = 0x671900u;
    {
        const bool branch_taken_0x671900 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671900u;
        // 0x671904: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671900) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671908u;
    // 0x671908: 0x3c044f49  lui         $a0, 0x4F49
    ctx->pc = 0x671908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20297 << 16));
    // 0x67190c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67190cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671910: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671910u;
    SET_GPR_U32(ctx, 31, 0x671918u);
    ctx->pc = 0x671914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671910u;
    // 0x671914: 0x3484474f  ori         $a0, $a0, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671910u, 0x671918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671918u;
label_671918:
    // 0x671918: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67191c: 0x14a00380  bnez        $a1, . + 4 + (0x380 << 2)
    ctx->pc = 0x67191Cu;
    {
        const bool branch_taken_0x67191c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67191Cu;
        // 0x671920: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67191c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671924u;
    // 0x671924: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x671924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x671928: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67192c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67192Cu;
    SET_GPR_U32(ctx, 31, 0x671934u);
    ctx->pc = 0x671930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67192Cu;
    // 0x671930: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67192Cu, 0x671934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671934u;
label_671934:
    // 0x671934: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671938: 0x14a00379  bnez        $a1, . + 4 + (0x379 << 2)
    ctx->pc = 0x671938u;
    {
        const bool branch_taken_0x671938 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671938u;
        // 0x67193c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671938) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671940u;
    // 0x671940: 0x3c04524d  lui         $a0, 0x524D
    ctx->pc = 0x671940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21069 << 16));
    // 0x671944: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671948: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671948u;
    SET_GPR_U32(ctx, 31, 0x671950u);
    ctx->pc = 0x67194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671948u;
    // 0x67194c: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671948u, 0x671950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671950u;
label_671950:
    // 0x671950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671954: 0x14a00372  bnez        $a1, . + 4 + (0x372 << 2)
    ctx->pc = 0x671954u;
    {
        const bool branch_taken_0x671954 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671954u;
        // 0x671958: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671954) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67195Cu;
    // 0x67195c: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x67195cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x671960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671964: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671964u;
    SET_GPR_U32(ctx, 31, 0x67196Cu);
    ctx->pc = 0x671968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671964u;
    // 0x671968: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671964u, 0x67196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67196Cu;
label_67196c:
    // 0x67196c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67196cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671970: 0x14a0036b  bnez        $a1, . + 4 + (0x36B << 2)
    ctx->pc = 0x671970u;
    {
        const bool branch_taken_0x671970 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671970u;
        // 0x671974: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671970) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671978u;
    // 0x671978: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x671978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x67197c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67197cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671980: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671980u;
    SET_GPR_U32(ctx, 31, 0x671988u);
    ctx->pc = 0x671984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671980u;
    // 0x671984: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671980u, 0x671988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671988u;
label_671988:
    // 0x671988: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67198c: 0x14a00364  bnez        $a1, . + 4 + (0x364 << 2)
    ctx->pc = 0x67198Cu;
    {
        const bool branch_taken_0x67198c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67198Cu;
        // 0x671990: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67198c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671994u;
    // 0x671994: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x671994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x671998: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67199c: 0xc18de00  jal         func_637800
    ctx->pc = 0x67199Cu;
    SET_GPR_U32(ctx, 31, 0x6719A4u);
    ctx->pc = 0x6719A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67199Cu;
    // 0x6719a0: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x67199Cu, 0x6719A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6719A4u;
label_6719a4:
    // 0x6719a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6719a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6719a8: 0x14a0035d  bnez        $a1, . + 4 + (0x35D << 2)
    ctx->pc = 0x6719A8u;
    {
        const bool branch_taken_0x6719a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6719ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6719A8u;
        // 0x6719ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6719a8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6719B0u;
    // 0x6719b0: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x6719b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x6719b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6719b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6719b8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6719B8u;
    SET_GPR_U32(ctx, 31, 0x6719C0u);
    ctx->pc = 0x6719BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6719B8u;
    // 0x6719bc: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6719B8u, 0x6719C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6719C0u;
label_6719c0:
    // 0x6719c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6719c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6719c4: 0x14a00356  bnez        $a1, . + 4 + (0x356 << 2)
    ctx->pc = 0x6719C4u;
    {
        const bool branch_taken_0x6719c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6719C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6719C4u;
        // 0x6719c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6719c4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6719CCu;
    // 0x6719cc: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x6719ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x6719d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6719d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6719d4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6719D4u;
    SET_GPR_U32(ctx, 31, 0x6719DCu);
    ctx->pc = 0x6719D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6719D4u;
    // 0x6719d8: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6719D4u, 0x6719DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6719DCu;
label_6719dc:
    // 0x6719dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6719dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6719e0: 0x14a0034f  bnez        $a1, . + 4 + (0x34F << 2)
    ctx->pc = 0x6719E0u;
    {
        const bool branch_taken_0x6719e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6719E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6719E0u;
        // 0x6719e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6719e0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6719E8u;
    // 0x6719e8: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x6719e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x6719ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6719ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6719f0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6719F0u;
    SET_GPR_U32(ctx, 31, 0x6719F8u);
    ctx->pc = 0x6719F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6719F0u;
    // 0x6719f4: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6719F0u, 0x6719F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6719F8u;
label_6719f8:
    // 0x6719f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6719f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6719fc: 0x14a00348  bnez        $a1, . + 4 + (0x348 << 2)
    ctx->pc = 0x6719FCu;
    {
        const bool branch_taken_0x6719fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6719FCu;
        // 0x671a00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6719fc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A04u;
    // 0x671a04: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x671a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x671a08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671a0c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671A0Cu;
    SET_GPR_U32(ctx, 31, 0x671A14u);
    ctx->pc = 0x671A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A0Cu;
    // 0x671a10: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671A0Cu, 0x671A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671A14u;
label_671a14:
    // 0x671a14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a18: 0x14a00341  bnez        $a1, . + 4 + (0x341 << 2)
    ctx->pc = 0x671A18u;
    {
        const bool branch_taken_0x671a18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671A18u;
        // 0x671a1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671a18) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A20u;
    // 0x671a20: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x671a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x671a24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671a28: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671A28u;
    SET_GPR_U32(ctx, 31, 0x671A30u);
    ctx->pc = 0x671A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A28u;
    // 0x671a2c: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671A28u, 0x671A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671A30u;
label_671a30:
    // 0x671a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a34: 0x14a0033a  bnez        $a1, . + 4 + (0x33A << 2)
    ctx->pc = 0x671A34u;
    {
        const bool branch_taken_0x671a34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671A34u;
        // 0x671a38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671a34) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A3Cu;
    // 0x671a3c: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671a40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671a44: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671A44u;
    SET_GPR_U32(ctx, 31, 0x671A4Cu);
    ctx->pc = 0x671A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A44u;
    // 0x671a48: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671A44u, 0x671A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671A4Cu;
label_671a4c:
    // 0x671a4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a50: 0x14a00333  bnez        $a1, . + 4 + (0x333 << 2)
    ctx->pc = 0x671A50u;
    {
        const bool branch_taken_0x671a50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671A50u;
        // 0x671a54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671a50) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A58u;
    // 0x671a58: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x671a58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x671a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a60: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671A60u;
    SET_GPR_U32(ctx, 31, 0x671A68u);
    ctx->pc = 0x671A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A60u;
    // 0x671a64: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671A60u, 0x671A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671A68u;
label_671a68:
    // 0x671a68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a6c: 0x14a0032c  bnez        $a1, . + 4 + (0x32C << 2)
    ctx->pc = 0x671A6Cu;
    {
        const bool branch_taken_0x671a6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671A6Cu;
        // 0x671a70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671a6c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A74u;
    // 0x671a74: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x671a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x671a78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671a7c: 0xc18de00  jal         func_637800
    ctx->pc = 0x671A7Cu;
    SET_GPR_U32(ctx, 31, 0x671A84u);
    ctx->pc = 0x671A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A7Cu;
    // 0x671a80: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671A7Cu, 0x671A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671A84u;
label_671a84:
    // 0x671a84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671a88: 0x14a00325  bnez        $a1, . + 4 + (0x325 << 2)
    ctx->pc = 0x671A88u;
    {
        const bool branch_taken_0x671a88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671A88u;
        // 0x671a8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671a88) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671A90u;
    // 0x671a90: 0x3c044c4f  lui         $a0, 0x4C4F
    ctx->pc = 0x671a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19535 << 16));
    // 0x671a94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671a98: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671A98u;
    SET_GPR_U32(ctx, 31, 0x671AA0u);
    ctx->pc = 0x671A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671A98u;
    // 0x671a9c: 0x3484524f  ori         $a0, $a0, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671A98u, 0x671AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671AA0u;
label_671aa0:
    // 0x671aa0: 0x1000031e  b           . + 4 + (0x31E << 2)
    ctx->pc = 0x671AA0u;
    {
        const bool branch_taken_0x671aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x671AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671AA0u;
        // 0x671aa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671aa0) {
            ctx->pc = 0x67271Cu;
            goto label_67271c;
        }
    }
    ctx->pc = 0x671AA8u;
label_671aa8:
    // 0x671aa8: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x671aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x671aac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671ab0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671AB0u;
    SET_GPR_U32(ctx, 31, 0x671AB8u);
    ctx->pc = 0x671AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671AB0u;
    // 0x671ab4: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671AB0u, 0x671AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671AB8u;
label_671ab8:
    // 0x671ab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671abc: 0x14a00318  bnez        $a1, . + 4 + (0x318 << 2)
    ctx->pc = 0x671ABCu;
    {
        const bool branch_taken_0x671abc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671ABCu;
        // 0x671ac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671abc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671AC4u;
    // 0x671ac4: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x671ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x671ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671acc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671ACCu;
    SET_GPR_U32(ctx, 31, 0x671AD4u);
    ctx->pc = 0x671AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671ACCu;
    // 0x671ad0: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671ACCu, 0x671AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671AD4u;
label_671ad4:
    // 0x671ad4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ad8: 0x14a00311  bnez        $a1, . + 4 + (0x311 << 2)
    ctx->pc = 0x671AD8u;
    {
        const bool branch_taken_0x671ad8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671AD8u;
        // 0x671adc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ad8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671AE0u;
    // 0x671ae0: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x671ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x671ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ae8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671AE8u;
    SET_GPR_U32(ctx, 31, 0x671AF0u);
    ctx->pc = 0x671AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671AE8u;
    // 0x671aec: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671AE8u, 0x671AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671AF0u;
label_671af0:
    // 0x671af0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671af4: 0x14a0030a  bnez        $a1, . + 4 + (0x30A << 2)
    ctx->pc = 0x671AF4u;
    {
        const bool branch_taken_0x671af4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671AF4u;
        // 0x671af8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671af4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671AFCu;
    // 0x671afc: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671b00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b04: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671B04u;
    SET_GPR_U32(ctx, 31, 0x671B0Cu);
    ctx->pc = 0x671B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B04u;
    // 0x671b08: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671B04u, 0x671B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B0Cu;
label_671b0c:
    // 0x671b0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b10: 0x14a00303  bnez        $a1, . + 4 + (0x303 << 2)
    ctx->pc = 0x671B10u;
    {
        const bool branch_taken_0x671b10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B10u;
        // 0x671b14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b10) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671B18u;
    // 0x671b18: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x671b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x671b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b20: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671B20u;
    SET_GPR_U32(ctx, 31, 0x671B28u);
    ctx->pc = 0x671B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B20u;
    // 0x671b24: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671B20u, 0x671B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B28u;
label_671b28:
    // 0x671b28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b2c: 0x14a002fc  bnez        $a1, . + 4 + (0x2FC << 2)
    ctx->pc = 0x671B2Cu;
    {
        const bool branch_taken_0x671b2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B2Cu;
        // 0x671b30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b2c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671B34u;
    // 0x671b34: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x671b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x671b38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b3c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671B3Cu;
    SET_GPR_U32(ctx, 31, 0x671B44u);
    ctx->pc = 0x671B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B3Cu;
    // 0x671b40: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671B3Cu, 0x671B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B44u;
label_671b44:
    // 0x671b44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b48: 0x14a002f5  bnez        $a1, . + 4 + (0x2F5 << 2)
    ctx->pc = 0x671B48u;
    {
        const bool branch_taken_0x671b48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B48u;
        // 0x671b4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b48) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671B50u;
    // 0x671b50: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671b54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671b58: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671B58u;
    SET_GPR_U32(ctx, 31, 0x671B60u);
    ctx->pc = 0x671B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B58u;
    // 0x671b5c: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671B58u, 0x671B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B60u;
label_671b60:
    // 0x671b60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b64: 0x14a002ee  bnez        $a1, . + 4 + (0x2EE << 2)
    ctx->pc = 0x671B64u;
    {
        const bool branch_taken_0x671b64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B64u;
        // 0x671b68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b64) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671B6Cu;
    // 0x671b6c: 0x3c044353  lui         $a0, 0x4353
    ctx->pc = 0x671b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17235 << 16));
    // 0x671b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b74: 0xc18de00  jal         func_637800
    ctx->pc = 0x671B74u;
    SET_GPR_U32(ctx, 31, 0x671B7Cu);
    ctx->pc = 0x671B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B74u;
    // 0x671b78: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671B74u, 0x671B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B7Cu;
label_671b7c:
    // 0x671b7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b80: 0x14a002e7  bnez        $a1, . + 4 + (0x2E7 << 2)
    ctx->pc = 0x671B80u;
    {
        const bool branch_taken_0x671b80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B80u;
        // 0x671b84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b80) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671B88u;
    // 0x671b88: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671b8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b90: 0xc18de00  jal         func_637800
    ctx->pc = 0x671B90u;
    SET_GPR_U32(ctx, 31, 0x671B98u);
    ctx->pc = 0x671B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671B90u;
    // 0x671b94: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671B90u, 0x671B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671B98u;
label_671b98:
    // 0x671b98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671b9c: 0x14a002e0  bnez        $a1, . + 4 + (0x2E0 << 2)
    ctx->pc = 0x671B9Cu;
    {
        const bool branch_taken_0x671b9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671B9Cu;
        // 0x671ba0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671b9c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671BA4u;
    // 0x671ba4: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x671ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x671ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671bac: 0xc18de00  jal         func_637800
    ctx->pc = 0x671BACu;
    SET_GPR_U32(ctx, 31, 0x671BB4u);
    ctx->pc = 0x671BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671BACu;
    // 0x671bb0: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671BACu, 0x671BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671BB4u;
label_671bb4:
    // 0x671bb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671bb8: 0x14a002d9  bnez        $a1, . + 4 + (0x2D9 << 2)
    ctx->pc = 0x671BB8u;
    {
        const bool branch_taken_0x671bb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671BB8u;
        // 0x671bbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671bb8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671BC0u;
    // 0x671bc0: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x671bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x671bc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671bc8: 0xc18de00  jal         func_637800
    ctx->pc = 0x671BC8u;
    SET_GPR_U32(ctx, 31, 0x671BD0u);
    ctx->pc = 0x671BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671BC8u;
    // 0x671bcc: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671BC8u, 0x671BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671BD0u;
label_671bd0:
    // 0x671bd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671bd4: 0x14a002d2  bnez        $a1, . + 4 + (0x2D2 << 2)
    ctx->pc = 0x671BD4u;
    {
        const bool branch_taken_0x671bd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671BD4u;
        // 0x671bd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671bd4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671BDCu;
    // 0x671bdc: 0x3c044f49  lui         $a0, 0x4F49
    ctx->pc = 0x671bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20297 << 16));
    // 0x671be0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671be4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671BE4u;
    SET_GPR_U32(ctx, 31, 0x671BECu);
    ctx->pc = 0x671BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671BE4u;
    // 0x671be8: 0x3484474f  ori         $a0, $a0, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671BE4u, 0x671BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671BECu;
label_671bec:
    // 0x671bec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671bf0: 0x14a002cb  bnez        $a1, . + 4 + (0x2CB << 2)
    ctx->pc = 0x671BF0u;
    {
        const bool branch_taken_0x671bf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671BF0u;
        // 0x671bf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671bf0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671BF8u;
    // 0x671bf8: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x671bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x671bfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c00: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671C00u;
    SET_GPR_U32(ctx, 31, 0x671C08u);
    ctx->pc = 0x671C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C00u;
    // 0x671c04: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671C00u, 0x671C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C08u;
label_671c08:
    // 0x671c08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c0c: 0x14a002c4  bnez        $a1, . + 4 + (0x2C4 << 2)
    ctx->pc = 0x671C0Cu;
    {
        const bool branch_taken_0x671c0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C0Cu;
        // 0x671c10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c0c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671C14u;
    // 0x671c14: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x671c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x671c18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671c1c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671C1Cu;
    SET_GPR_U32(ctx, 31, 0x671C24u);
    ctx->pc = 0x671C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C1Cu;
    // 0x671c20: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671C1Cu, 0x671C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C24u;
label_671c24:
    // 0x671c24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c28: 0x14a002bd  bnez        $a1, . + 4 + (0x2BD << 2)
    ctx->pc = 0x671C28u;
    {
        const bool branch_taken_0x671c28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C28u;
        // 0x671c2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c28) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671C30u;
    // 0x671c30: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x671c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x671c34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671c38: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671C38u;
    SET_GPR_U32(ctx, 31, 0x671C40u);
    ctx->pc = 0x671C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C38u;
    // 0x671c3c: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671C38u, 0x671C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C40u;
label_671c40:
    // 0x671c40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c44: 0x14a002b6  bnez        $a1, . + 4 + (0x2B6 << 2)
    ctx->pc = 0x671C44u;
    {
        const bool branch_taken_0x671c44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C44u;
        // 0x671c48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c44) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671C4Cu;
    // 0x671c4c: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x671c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x671c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c54: 0xc18de00  jal         func_637800
    ctx->pc = 0x671C54u;
    SET_GPR_U32(ctx, 31, 0x671C5Cu);
    ctx->pc = 0x671C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C54u;
    // 0x671c58: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671C54u, 0x671C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C5Cu;
label_671c5c:
    // 0x671c5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c60: 0x14a002af  bnez        $a1, . + 4 + (0x2AF << 2)
    ctx->pc = 0x671C60u;
    {
        const bool branch_taken_0x671c60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C60u;
        // 0x671c64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c60) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671C68u;
    // 0x671c68: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x671c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x671c6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c70: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671C70u;
    SET_GPR_U32(ctx, 31, 0x671C78u);
    ctx->pc = 0x671C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C70u;
    // 0x671c74: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671C70u, 0x671C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C78u;
label_671c78:
    // 0x671c78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c7c: 0x14a002a8  bnez        $a1, . + 4 + (0x2A8 << 2)
    ctx->pc = 0x671C7Cu;
    {
        const bool branch_taken_0x671c7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C7Cu;
        // 0x671c80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c7c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671C84u;
    // 0x671c84: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x671c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x671c88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c8c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671C8Cu;
    SET_GPR_U32(ctx, 31, 0x671C94u);
    ctx->pc = 0x671C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671C8Cu;
    // 0x671c90: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671C8Cu, 0x671C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671C94u;
label_671c94:
    // 0x671c94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671c98: 0x14a002a1  bnez        $a1, . + 4 + (0x2A1 << 2)
    ctx->pc = 0x671C98u;
    {
        const bool branch_taken_0x671c98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671C98u;
        // 0x671c9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671c98) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671CA0u;
    // 0x671ca0: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x671ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x671ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ca8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671CA8u;
    SET_GPR_U32(ctx, 31, 0x671CB0u);
    ctx->pc = 0x671CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671CA8u;
    // 0x671cac: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671CA8u, 0x671CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671CB0u;
label_671cb0:
    // 0x671cb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671cb4: 0x14a0029a  bnez        $a1, . + 4 + (0x29A << 2)
    ctx->pc = 0x671CB4u;
    {
        const bool branch_taken_0x671cb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671CB4u;
        // 0x671cb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671cb4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671CBCu;
    // 0x671cbc: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x671cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x671cc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671cc4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671CC4u;
    SET_GPR_U32(ctx, 31, 0x671CCCu);
    ctx->pc = 0x671CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671CC4u;
    // 0x671cc8: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671CC4u, 0x671CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671CCCu;
label_671ccc:
    // 0x671ccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671cd0: 0x14a00293  bnez        $a1, . + 4 + (0x293 << 2)
    ctx->pc = 0x671CD0u;
    {
        const bool branch_taken_0x671cd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671CD0u;
        // 0x671cd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671cd0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671CD8u;
    // 0x671cd8: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x671cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x671cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ce0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671CE0u;
    SET_GPR_U32(ctx, 31, 0x671CE8u);
    ctx->pc = 0x671CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671CE0u;
    // 0x671ce4: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671CE0u, 0x671CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671CE8u;
label_671ce8:
    // 0x671ce8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671cec: 0x14a0028c  bnez        $a1, . + 4 + (0x28C << 2)
    ctx->pc = 0x671CECu;
    {
        const bool branch_taken_0x671cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671CECu;
        // 0x671cf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671cec) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671CF4u;
    // 0x671cf4: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671cf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671cfc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671CFCu;
    SET_GPR_U32(ctx, 31, 0x671D04u);
    ctx->pc = 0x671D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671CFCu;
    // 0x671d00: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671CFCu, 0x671D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671D04u;
label_671d04:
    // 0x671d04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d08: 0x14a00285  bnez        $a1, . + 4 + (0x285 << 2)
    ctx->pc = 0x671D08u;
    {
        const bool branch_taken_0x671d08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D08u;
        // 0x671d0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d08) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671D10u;
    // 0x671d10: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x671d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x671d14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d18: 0x1000027d  b           . + 4 + (0x27D << 2)
    ctx->pc = 0x671D18u;
    {
        const bool branch_taken_0x671d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x671D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D18u;
        // 0x671d1c: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d18) {
            ctx->pc = 0x672710u;
            goto label_672710;
        }
    }
    ctx->pc = 0x671D20u;
label_671d20:
    // 0x671d20: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x671d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x671d24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671d28: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671D28u;
    SET_GPR_U32(ctx, 31, 0x671D30u);
    ctx->pc = 0x671D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671D28u;
    // 0x671d2c: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671D28u, 0x671D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671D30u;
label_671d30:
    // 0x671d30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d34: 0x14a0027a  bnez        $a1, . + 4 + (0x27A << 2)
    ctx->pc = 0x671D34u;
    {
        const bool branch_taken_0x671d34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D34u;
        // 0x671d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d34) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671D3Cu;
    // 0x671d3c: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x671d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x671d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d44: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671D44u;
    SET_GPR_U32(ctx, 31, 0x671D4Cu);
    ctx->pc = 0x671D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671D44u;
    // 0x671d48: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671D44u, 0x671D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671D4Cu;
label_671d4c:
    // 0x671d4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d50: 0x14a00273  bnez        $a1, . + 4 + (0x273 << 2)
    ctx->pc = 0x671D50u;
    {
        const bool branch_taken_0x671d50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D50u;
        // 0x671d54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d50) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671D58u;
    // 0x671d58: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x671d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x671d5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d60: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671D60u;
    SET_GPR_U32(ctx, 31, 0x671D68u);
    ctx->pc = 0x671D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671D60u;
    // 0x671d64: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671D60u, 0x671D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671D68u;
label_671d68:
    // 0x671d68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d6c: 0x14a0026c  bnez        $a1, . + 4 + (0x26C << 2)
    ctx->pc = 0x671D6Cu;
    {
        const bool branch_taken_0x671d6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D6Cu;
        // 0x671d70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d6c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671D74u;
    // 0x671d74: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d7c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671D7Cu;
    SET_GPR_U32(ctx, 31, 0x671D84u);
    ctx->pc = 0x671D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671D7Cu;
    // 0x671d80: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671D7Cu, 0x671D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671D84u;
label_671d84:
    // 0x671d84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d88: 0x14a00265  bnez        $a1, . + 4 + (0x265 << 2)
    ctx->pc = 0x671D88u;
    {
        const bool branch_taken_0x671d88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671D88u;
        // 0x671d8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671d88) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671D90u;
    // 0x671d90: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x671d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x671d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671d98: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671D98u;
    SET_GPR_U32(ctx, 31, 0x671DA0u);
    ctx->pc = 0x671D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671D98u;
    // 0x671d9c: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671D98u, 0x671DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671DA0u;
label_671da0:
    // 0x671da0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671da4: 0x14a0025e  bnez        $a1, . + 4 + (0x25E << 2)
    ctx->pc = 0x671DA4u;
    {
        const bool branch_taken_0x671da4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671DA4u;
        // 0x671da8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671da4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671DACu;
    // 0x671dac: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x671dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x671db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671db4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671DB4u;
    SET_GPR_U32(ctx, 31, 0x671DBCu);
    ctx->pc = 0x671DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671DB4u;
    // 0x671db8: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671DB4u, 0x671DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671DBCu;
label_671dbc:
    // 0x671dbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671dc0: 0x14a00257  bnez        $a1, . + 4 + (0x257 << 2)
    ctx->pc = 0x671DC0u;
    {
        const bool branch_taken_0x671dc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671DC0u;
        // 0x671dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671dc0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671DC8u;
    // 0x671dc8: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x671dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x671dcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671dd0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671DD0u;
    SET_GPR_U32(ctx, 31, 0x671DD8u);
    ctx->pc = 0x671DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671DD0u;
    // 0x671dd4: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671DD0u, 0x671DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671DD8u;
label_671dd8:
    // 0x671dd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ddc: 0x14a00250  bnez        $a1, . + 4 + (0x250 << 2)
    ctx->pc = 0x671DDCu;
    {
        const bool branch_taken_0x671ddc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671DDCu;
        // 0x671de0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ddc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671DE4u;
    // 0x671de4: 0x3c044353  lui         $a0, 0x4353
    ctx->pc = 0x671de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17235 << 16));
    // 0x671de8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671dec: 0xc18de00  jal         func_637800
    ctx->pc = 0x671DECu;
    SET_GPR_U32(ctx, 31, 0x671DF4u);
    ctx->pc = 0x671DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671DECu;
    // 0x671df0: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671DECu, 0x671DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671DF4u;
label_671df4:
    // 0x671df4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671df8: 0x14a00249  bnez        $a1, . + 4 + (0x249 << 2)
    ctx->pc = 0x671DF8u;
    {
        const bool branch_taken_0x671df8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671DF8u;
        // 0x671dfc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671df8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E00u;
    // 0x671e00: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671e04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e08: 0xc18de00  jal         func_637800
    ctx->pc = 0x671E08u;
    SET_GPR_U32(ctx, 31, 0x671E10u);
    ctx->pc = 0x671E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E08u;
    // 0x671e0c: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671E08u, 0x671E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E10u;
label_671e10:
    // 0x671e10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e14: 0x14a00242  bnez        $a1, . + 4 + (0x242 << 2)
    ctx->pc = 0x671E14u;
    {
        const bool branch_taken_0x671e14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671E14u;
        // 0x671e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671e14) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E1Cu;
    // 0x671e1c: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x671e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x671e20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e24: 0xc18de00  jal         func_637800
    ctx->pc = 0x671E24u;
    SET_GPR_U32(ctx, 31, 0x671E2Cu);
    ctx->pc = 0x671E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E24u;
    // 0x671e28: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671E24u, 0x671E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E2Cu;
label_671e2c:
    // 0x671e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e30: 0x14a0023b  bnez        $a1, . + 4 + (0x23B << 2)
    ctx->pc = 0x671E30u;
    {
        const bool branch_taken_0x671e30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671E30u;
        // 0x671e34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671e30) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E38u;
    // 0x671e38: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x671e38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x671e3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e40: 0xc18de00  jal         func_637800
    ctx->pc = 0x671E40u;
    SET_GPR_U32(ctx, 31, 0x671E48u);
    ctx->pc = 0x671E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E40u;
    // 0x671e44: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671E40u, 0x671E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E48u;
label_671e48:
    // 0x671e48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e4c: 0x14a00234  bnez        $a1, . + 4 + (0x234 << 2)
    ctx->pc = 0x671E4Cu;
    {
        const bool branch_taken_0x671e4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671E4Cu;
        // 0x671e50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671e4c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E54u;
    // 0x671e54: 0x3c044f49  lui         $a0, 0x4F49
    ctx->pc = 0x671e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20297 << 16));
    // 0x671e58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671e5c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671E5Cu;
    SET_GPR_U32(ctx, 31, 0x671E64u);
    ctx->pc = 0x671E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E5Cu;
    // 0x671e60: 0x3484474f  ori         $a0, $a0, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671E5Cu, 0x671E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E64u;
label_671e64:
    // 0x671e64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e68: 0x14a0022d  bnez        $a1, . + 4 + (0x22D << 2)
    ctx->pc = 0x671E68u;
    {
        const bool branch_taken_0x671e68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671E68u;
        // 0x671e6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671e68) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E70u;
    // 0x671e70: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x671e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x671e74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e78: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671E78u;
    SET_GPR_U32(ctx, 31, 0x671E80u);
    ctx->pc = 0x671E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E78u;
    // 0x671e7c: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671E78u, 0x671E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E80u;
label_671e80:
    // 0x671e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671e84: 0x14a00226  bnez        $a1, . + 4 + (0x226 << 2)
    ctx->pc = 0x671E84u;
    {
        const bool branch_taken_0x671e84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671E84u;
        // 0x671e88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671e84) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671E8Cu;
    // 0x671e8c: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x671e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x671e90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671e94: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671E94u;
    SET_GPR_U32(ctx, 31, 0x671E9Cu);
    ctx->pc = 0x671E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671E94u;
    // 0x671e98: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671E94u, 0x671E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671E9Cu;
label_671e9c:
    // 0x671e9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ea0: 0x14a0021f  bnez        $a1, . + 4 + (0x21F << 2)
    ctx->pc = 0x671EA0u;
    {
        const bool branch_taken_0x671ea0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671EA0u;
        // 0x671ea4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ea0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671EA8u;
    // 0x671ea8: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x671ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x671eac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671eb0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671EB0u;
    SET_GPR_U32(ctx, 31, 0x671EB8u);
    ctx->pc = 0x671EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671EB0u;
    // 0x671eb4: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671EB0u, 0x671EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671EB8u;
label_671eb8:
    // 0x671eb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ebc: 0x14a00218  bnez        $a1, . + 4 + (0x218 << 2)
    ctx->pc = 0x671EBCu;
    {
        const bool branch_taken_0x671ebc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671EBCu;
        // 0x671ec0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ebc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671EC4u;
    // 0x671ec4: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x671ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x671ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ecc: 0xc18de00  jal         func_637800
    ctx->pc = 0x671ECCu;
    SET_GPR_U32(ctx, 31, 0x671ED4u);
    ctx->pc = 0x671ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671ECCu;
    // 0x671ed0: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671ECCu, 0x671ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671ED4u;
label_671ed4:
    // 0x671ed4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ed8: 0x14a00211  bnez        $a1, . + 4 + (0x211 << 2)
    ctx->pc = 0x671ED8u;
    {
        const bool branch_taken_0x671ed8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671ED8u;
        // 0x671edc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ed8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671EE0u;
    // 0x671ee0: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x671ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x671ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ee8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671EE8u;
    SET_GPR_U32(ctx, 31, 0x671EF0u);
    ctx->pc = 0x671EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671EE8u;
    // 0x671eec: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671EE8u, 0x671EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671EF0u;
label_671ef0:
    // 0x671ef0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671ef4: 0x14a0020a  bnez        $a1, . + 4 + (0x20A << 2)
    ctx->pc = 0x671EF4u;
    {
        const bool branch_taken_0x671ef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671EF4u;
        // 0x671ef8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671ef4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671EFCu;
    // 0x671efc: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x671efcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x671f00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f04: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671F04u;
    SET_GPR_U32(ctx, 31, 0x671F0Cu);
    ctx->pc = 0x671F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F04u;
    // 0x671f08: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671F04u, 0x671F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F0Cu;
label_671f0c:
    // 0x671f0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f10: 0x14a00203  bnez        $a1, . + 4 + (0x203 << 2)
    ctx->pc = 0x671F10u;
    {
        const bool branch_taken_0x671f10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F10u;
        // 0x671f14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f10) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671F18u;
    // 0x671f18: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x671f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x671f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f20: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671F20u;
    SET_GPR_U32(ctx, 31, 0x671F28u);
    ctx->pc = 0x671F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F20u;
    // 0x671f24: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671F20u, 0x671F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F28u;
label_671f28:
    // 0x671f28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f2c: 0x14a001fc  bnez        $a1, . + 4 + (0x1FC << 2)
    ctx->pc = 0x671F2Cu;
    {
        const bool branch_taken_0x671f2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F2Cu;
        // 0x671f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f2c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671F34u;
    // 0x671f34: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x671f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x671f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f3c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671F3Cu;
    SET_GPR_U32(ctx, 31, 0x671F44u);
    ctx->pc = 0x671F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F3Cu;
    // 0x671f40: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671F3Cu, 0x671F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F44u;
label_671f44:
    // 0x671f44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f48: 0x14a001f5  bnez        $a1, . + 4 + (0x1F5 << 2)
    ctx->pc = 0x671F48u;
    {
        const bool branch_taken_0x671f48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F48u;
        // 0x671f4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f48) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671F50u;
    // 0x671f50: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x671f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x671f54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f58: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671F58u;
    SET_GPR_U32(ctx, 31, 0x671F60u);
    ctx->pc = 0x671F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F58u;
    // 0x671f5c: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671F58u, 0x671F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F60u;
label_671f60:
    // 0x671f60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f64: 0x14a001ee  bnez        $a1, . + 4 + (0x1EE << 2)
    ctx->pc = 0x671F64u;
    {
        const bool branch_taken_0x671f64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F64u;
        // 0x671f68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f64) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671F6Cu;
    // 0x671f6c: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x671f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x671f70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671f74: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671F74u;
    SET_GPR_U32(ctx, 31, 0x671F7Cu);
    ctx->pc = 0x671F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F74u;
    // 0x671f78: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671F74u, 0x671F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F7Cu;
label_671f7c:
    // 0x671f7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f80: 0x14a001e7  bnez        $a1, . + 4 + (0x1E7 << 2)
    ctx->pc = 0x671F80u;
    {
        const bool branch_taken_0x671f80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F80u;
        // 0x671f84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f80) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671F88u;
    // 0x671f88: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x671f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x671f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f90: 0xc18de00  jal         func_637800
    ctx->pc = 0x671F90u;
    SET_GPR_U32(ctx, 31, 0x671F98u);
    ctx->pc = 0x671F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671F90u;
    // 0x671f94: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x671F90u, 0x671F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671F98u;
label_671f98:
    // 0x671f98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671f9c: 0x14a001e0  bnez        $a1, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x671F9Cu;
    {
        const bool branch_taken_0x671f9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671F9Cu;
        // 0x671fa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671f9c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671FA4u;
    // 0x671fa4: 0x3c044c4f  lui         $a0, 0x4C4F
    ctx->pc = 0x671fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19535 << 16));
    // 0x671fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x671fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671fac: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671FACu;
    SET_GPR_U32(ctx, 31, 0x671FB4u);
    ctx->pc = 0x671FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671FACu;
    // 0x671fb0: 0x3484524f  ori         $a0, $a0, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671FACu, 0x671FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671FB4u;
label_671fb4:
    // 0x671fb4: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x671FB4u;
    {
        const bool branch_taken_0x671fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x671FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671FB4u;
        // 0x671fb8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671fb4) {
            ctx->pc = 0x67271Cu;
            goto label_67271c;
        }
    }
    ctx->pc = 0x671FBCu;
label_671fbc:
    // 0x671fbc: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x671fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x671fc0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x671fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x671fc4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671FC4u;
    SET_GPR_U32(ctx, 31, 0x671FCCu);
    ctx->pc = 0x671FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671FC4u;
    // 0x671fc8: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671FC4u, 0x671FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671FCCu;
label_671fcc:
    // 0x671fcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671fd0: 0x14a001d3  bnez        $a1, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x671FD0u;
    {
        const bool branch_taken_0x671fd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671FD0u;
        // 0x671fd4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671fd0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671FD8u;
    // 0x671fd8: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x671fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x671fdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671fe0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671FE0u;
    SET_GPR_U32(ctx, 31, 0x671FE8u);
    ctx->pc = 0x671FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671FE0u;
    // 0x671fe4: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671FE0u, 0x671FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671FE8u;
label_671fe8:
    // 0x671fe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x671fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671fec: 0x14a001cc  bnez        $a1, . + 4 + (0x1CC << 2)
    ctx->pc = 0x671FECu;
    {
        const bool branch_taken_0x671fec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x671FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671FECu;
        // 0x671ff0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671fec) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x671FF4u;
    // 0x671ff4: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x671ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x671ff8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x671ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x671ffc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x671FFCu;
    SET_GPR_U32(ctx, 31, 0x672004u);
    ctx->pc = 0x672000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671FFCu;
    // 0x672000: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x671FFCu, 0x672004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672004u;
label_672004:
    // 0x672004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672008: 0x14a001c5  bnez        $a1, . + 4 + (0x1C5 << 2)
    ctx->pc = 0x672008u;
    {
        const bool branch_taken_0x672008 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672008u;
        // 0x67200c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672008) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672010u;
    // 0x672010: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x672010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x672014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672018: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672018u;
    SET_GPR_U32(ctx, 31, 0x672020u);
    ctx->pc = 0x67201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672018u;
    // 0x67201c: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672018u, 0x672020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672020u;
label_672020:
    // 0x672020: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672024: 0x14a001be  bnez        $a1, . + 4 + (0x1BE << 2)
    ctx->pc = 0x672024u;
    {
        const bool branch_taken_0x672024 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672024u;
        // 0x672028: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672024) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67202Cu;
    // 0x67202c: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x67202cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x672030: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672034: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672034u;
    SET_GPR_U32(ctx, 31, 0x67203Cu);
    ctx->pc = 0x672038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672034u;
    // 0x672038: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672034u, 0x67203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67203Cu;
label_67203c:
    // 0x67203c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67203cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672040: 0x14a001b7  bnez        $a1, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x672040u;
    {
        const bool branch_taken_0x672040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672040u;
        // 0x672044: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672040) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672048u;
    // 0x672048: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x672048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x67204c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67204cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672050: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672050u;
    SET_GPR_U32(ctx, 31, 0x672058u);
    ctx->pc = 0x672054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672050u;
    // 0x672054: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672050u, 0x672058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672058u;
label_672058:
    // 0x672058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67205c: 0x14a001b0  bnez        $a1, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x67205Cu;
    {
        const bool branch_taken_0x67205c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67205Cu;
        // 0x672060: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67205c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672064u;
    // 0x672064: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x672064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x672068: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67206c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67206Cu;
    SET_GPR_U32(ctx, 31, 0x672074u);
    ctx->pc = 0x672070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67206Cu;
    // 0x672070: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67206Cu, 0x672074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672074u;
label_672074:
    // 0x672074: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672078: 0x14a001a9  bnez        $a1, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x672078u;
    {
        const bool branch_taken_0x672078 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672078u;
        // 0x67207c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672078) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672080u;
    // 0x672080: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x672080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x672084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672088: 0xc18de00  jal         func_637800
    ctx->pc = 0x672088u;
    SET_GPR_U32(ctx, 31, 0x672090u);
    ctx->pc = 0x67208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672088u;
    // 0x67208c: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672088u, 0x672090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672090u;
label_672090:
    // 0x672090: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672094: 0x14a001a2  bnez        $a1, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x672094u;
    {
        const bool branch_taken_0x672094 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672094u;
        // 0x672098: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672094) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67209Cu;
    // 0x67209c: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x67209cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x6720a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6720a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720a4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6720A4u;
    SET_GPR_U32(ctx, 31, 0x6720ACu);
    ctx->pc = 0x6720A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6720A4u;
    // 0x6720a8: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6720A4u, 0x6720ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6720ACu;
label_6720ac:
    // 0x6720ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6720acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720b0: 0x14a0019b  bnez        $a1, . + 4 + (0x19B << 2)
    ctx->pc = 0x6720B0u;
    {
        const bool branch_taken_0x6720b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6720B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6720B0u;
        // 0x6720b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6720b0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6720B8u;
    // 0x6720b8: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x6720b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x6720bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6720bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720c0: 0xc18de00  jal         func_637800
    ctx->pc = 0x6720C0u;
    SET_GPR_U32(ctx, 31, 0x6720C8u);
    ctx->pc = 0x6720C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6720C0u;
    // 0x6720c4: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6720C0u, 0x6720C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6720C8u;
label_6720c8:
    // 0x6720c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6720c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720cc: 0x14a00194  bnez        $a1, . + 4 + (0x194 << 2)
    ctx->pc = 0x6720CCu;
    {
        const bool branch_taken_0x6720cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6720D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6720CCu;
        // 0x6720d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6720cc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6720D4u;
    // 0x6720d4: 0x3c044f49  lui         $a0, 0x4F49
    ctx->pc = 0x6720d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20297 << 16));
    // 0x6720d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6720d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720dc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6720DCu;
    SET_GPR_U32(ctx, 31, 0x6720E4u);
    ctx->pc = 0x6720E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6720DCu;
    // 0x6720e0: 0x3484474f  ori         $a0, $a0, 0x474F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6720DCu, 0x6720E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6720E4u;
label_6720e4:
    // 0x6720e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6720e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6720e8: 0x14a0018d  bnez        $a1, . + 4 + (0x18D << 2)
    ctx->pc = 0x6720E8u;
    {
        const bool branch_taken_0x6720e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6720ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6720E8u;
        // 0x6720ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6720e8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6720F0u;
    // 0x6720f0: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x6720f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x6720f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6720f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6720f8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6720F8u;
    SET_GPR_U32(ctx, 31, 0x672100u);
    ctx->pc = 0x6720FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6720F8u;
    // 0x6720fc: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6720F8u, 0x672100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672100u;
label_672100:
    // 0x672100: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672104: 0x14a00186  bnez        $a1, . + 4 + (0x186 << 2)
    ctx->pc = 0x672104u;
    {
        const bool branch_taken_0x672104 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672104u;
        // 0x672108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672104) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67210Cu;
    // 0x67210c: 0x3c04524d  lui         $a0, 0x524D
    ctx->pc = 0x67210cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21069 << 16));
    // 0x672110: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672114: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672114u;
    SET_GPR_U32(ctx, 31, 0x67211Cu);
    ctx->pc = 0x672118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672114u;
    // 0x672118: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672114u, 0x67211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67211Cu;
label_67211c:
    // 0x67211c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67211cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672120: 0x14a0017f  bnez        $a1, . + 4 + (0x17F << 2)
    ctx->pc = 0x672120u;
    {
        const bool branch_taken_0x672120 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672120u;
        // 0x672124: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672120) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672128u;
    // 0x672128: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x672128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x67212c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67212cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672130: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672130u;
    SET_GPR_U32(ctx, 31, 0x672138u);
    ctx->pc = 0x672134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672130u;
    // 0x672134: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672130u, 0x672138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672138u;
label_672138:
    // 0x672138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67213c: 0x14a00178  bnez        $a1, . + 4 + (0x178 << 2)
    ctx->pc = 0x67213Cu;
    {
        const bool branch_taken_0x67213c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67213Cu;
        // 0x672140: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67213c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672144u;
    // 0x672144: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x672144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x672148: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67214c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67214Cu;
    SET_GPR_U32(ctx, 31, 0x672154u);
    ctx->pc = 0x672150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67214Cu;
    // 0x672150: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67214Cu, 0x672154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672154u;
label_672154:
    // 0x672154: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672158: 0x14a00171  bnez        $a1, . + 4 + (0x171 << 2)
    ctx->pc = 0x672158u;
    {
        const bool branch_taken_0x672158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672158u;
        // 0x67215c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672158) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672160u;
    // 0x672160: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x672160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x672164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672168: 0xc18de00  jal         func_637800
    ctx->pc = 0x672168u;
    SET_GPR_U32(ctx, 31, 0x672170u);
    ctx->pc = 0x67216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672168u;
    // 0x67216c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672168u, 0x672170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672170u;
label_672170:
    // 0x672170: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672174: 0x14a0016a  bnez        $a1, . + 4 + (0x16A << 2)
    ctx->pc = 0x672174u;
    {
        const bool branch_taken_0x672174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672174u;
        // 0x672178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672174) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67217Cu;
    // 0x67217c: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x67217cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x672180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672184: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672184u;
    SET_GPR_U32(ctx, 31, 0x67218Cu);
    ctx->pc = 0x672188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672184u;
    // 0x672188: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672184u, 0x67218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67218Cu;
label_67218c:
    // 0x67218c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67218cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672190: 0x14a00163  bnez        $a1, . + 4 + (0x163 << 2)
    ctx->pc = 0x672190u;
    {
        const bool branch_taken_0x672190 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672190u;
        // 0x672194: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672190) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672198u;
    // 0x672198: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x672198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x67219c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67219cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721a0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6721A0u;
    SET_GPR_U32(ctx, 31, 0x6721A8u);
    ctx->pc = 0x6721A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6721A0u;
    // 0x6721a4: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6721A0u, 0x6721A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6721A8u;
label_6721a8:
    // 0x6721a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6721a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721ac: 0x14a0015c  bnez        $a1, . + 4 + (0x15C << 2)
    ctx->pc = 0x6721ACu;
    {
        const bool branch_taken_0x6721ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6721B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6721ACu;
        // 0x6721b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6721ac) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6721B4u;
    // 0x6721b4: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x6721b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x6721b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6721b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6721bc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6721BCu;
    SET_GPR_U32(ctx, 31, 0x6721C4u);
    ctx->pc = 0x6721C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6721BCu;
    // 0x6721c0: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6721BCu, 0x6721C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6721C4u;
label_6721c4:
    // 0x6721c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6721c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721c8: 0x14a00155  bnez        $a1, . + 4 + (0x155 << 2)
    ctx->pc = 0x6721C8u;
    {
        const bool branch_taken_0x6721c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6721CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6721C8u;
        // 0x6721cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6721c8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6721D0u;
    // 0x6721d0: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x6721d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x6721d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6721d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721d8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6721D8u;
    SET_GPR_U32(ctx, 31, 0x6721E0u);
    ctx->pc = 0x6721DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6721D8u;
    // 0x6721dc: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6721D8u, 0x6721E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6721E0u;
label_6721e0:
    // 0x6721e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6721e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721e4: 0x14a0014e  bnez        $a1, . + 4 + (0x14E << 2)
    ctx->pc = 0x6721E4u;
    {
        const bool branch_taken_0x6721e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6721E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6721E4u;
        // 0x6721e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6721e4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6721ECu;
    // 0x6721ec: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x6721ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x6721f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6721f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6721f4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6721F4u;
    SET_GPR_U32(ctx, 31, 0x6721FCu);
    ctx->pc = 0x6721F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6721F4u;
    // 0x6721f8: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6721F4u, 0x6721FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6721FCu;
label_6721fc:
    // 0x6721fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6721fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672200: 0x14a00147  bnez        $a1, . + 4 + (0x147 << 2)
    ctx->pc = 0x672200u;
    {
        const bool branch_taken_0x672200 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672200u;
        // 0x672204: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672200) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672208u;
    // 0x672208: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x672208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x67220c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67220cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672210: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672210u;
    SET_GPR_U32(ctx, 31, 0x672218u);
    ctx->pc = 0x672214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672210u;
    // 0x672214: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672210u, 0x672218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672218u;
label_672218:
    // 0x672218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67221c: 0x14a00140  bnez        $a1, . + 4 + (0x140 << 2)
    ctx->pc = 0x67221Cu;
    {
        const bool branch_taken_0x67221c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67221Cu;
        // 0x672220: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67221c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672224u;
    // 0x672224: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x672224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x672228: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67222c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67222Cu;
    SET_GPR_U32(ctx, 31, 0x672234u);
    ctx->pc = 0x672230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67222Cu;
    // 0x672230: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67222Cu, 0x672234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672234u;
label_672234:
    // 0x672234: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672238: 0x14a00139  bnez        $a1, . + 4 + (0x139 << 2)
    ctx->pc = 0x672238u;
    {
        const bool branch_taken_0x672238 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672238u;
        // 0x67223c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672238) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672240u;
    // 0x672240: 0x3c044446  lui         $a0, 0x4446
    ctx->pc = 0x672240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17478 << 16));
    // 0x672244: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672248: 0xc18de00  jal         func_637800
    ctx->pc = 0x672248u;
    SET_GPR_U32(ctx, 31, 0x672250u);
    ctx->pc = 0x67224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672248u;
    // 0x67224c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672248u, 0x672250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672250u;
label_672250:
    // 0x672250: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672254: 0x14a00132  bnez        $a1, . + 4 + (0x132 << 2)
    ctx->pc = 0x672254u;
    {
        const bool branch_taken_0x672254 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672254u;
        // 0x672258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672254) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67225Cu;
    // 0x67225c: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x67225cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x672260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672264: 0xc18de00  jal         func_637800
    ctx->pc = 0x672264u;
    SET_GPR_U32(ctx, 31, 0x67226Cu);
    ctx->pc = 0x672268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672264u;
    // 0x672268: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672264u, 0x67226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67226Cu;
label_67226c:
    // 0x67226c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67226cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672270: 0x14a0012b  bnez        $a1, . + 4 + (0x12B << 2)
    ctx->pc = 0x672270u;
    {
        const bool branch_taken_0x672270 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672270u;
        // 0x672274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672270) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672278u;
    // 0x672278: 0x3c044c4f  lui         $a0, 0x4C4F
    ctx->pc = 0x672278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19535 << 16));
    // 0x67227c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67227cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672280: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672280u;
    SET_GPR_U32(ctx, 31, 0x672288u);
    ctx->pc = 0x672284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672280u;
    // 0x672284: 0x3484524f  ori         $a0, $a0, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672280u, 0x672288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672288u;
label_672288:
    // 0x672288: 0x10000124  b           . + 4 + (0x124 << 2)
    ctx->pc = 0x672288u;
    {
        const bool branch_taken_0x672288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672288u;
        // 0x67228c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672288) {
            ctx->pc = 0x67271Cu;
            goto label_67271c;
        }
    }
    ctx->pc = 0x672290u;
label_672290:
    // 0x672290: 0x3c044553  lui         $a0, 0x4553
    ctx->pc = 0x672290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17747 << 16));
    // 0x672294: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x672294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x672298: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672298u;
    SET_GPR_U32(ctx, 31, 0x6722A0u);
    ctx->pc = 0x67229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672298u;
    // 0x67229c: 0x34844e4d  ori         $a0, $a0, 0x4E4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20045);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672298u, 0x6722A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6722A0u;
label_6722a0:
    // 0x6722a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6722a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722a4: 0x14a0011e  bnez        $a1, . + 4 + (0x11E << 2)
    ctx->pc = 0x6722A4u;
    {
        const bool branch_taken_0x6722a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6722A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6722A4u;
        // 0x6722a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6722a4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6722ACu;
    // 0x6722ac: 0x3c044154  lui         $a0, 0x4154
    ctx->pc = 0x6722acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16724 << 16));
    // 0x6722b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6722b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722b4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6722B4u;
    SET_GPR_U32(ctx, 31, 0x6722BCu);
    ctx->pc = 0x6722B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6722B4u;
    // 0x6722b8: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6722B4u, 0x6722BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6722BCu;
label_6722bc:
    // 0x6722bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6722bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722c0: 0x14a00117  bnez        $a1, . + 4 + (0x117 << 2)
    ctx->pc = 0x6722C0u;
    {
        const bool branch_taken_0x6722c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6722C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6722C0u;
        // 0x6722c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6722c0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6722C8u;
    // 0x6722c8: 0x3c04584f  lui         $a0, 0x584F
    ctx->pc = 0x6722c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22607 << 16));
    // 0x6722cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6722ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6722d0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6722D0u;
    SET_GPR_U32(ctx, 31, 0x6722D8u);
    ctx->pc = 0x6722D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6722D0u;
    // 0x6722d4: 0x3484424f  ori         $a0, $a0, 0x424F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6722D0u, 0x6722D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6722D8u;
label_6722d8:
    // 0x6722d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6722d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722dc: 0x14a00110  bnez        $a1, . + 4 + (0x110 << 2)
    ctx->pc = 0x6722DCu;
    {
        const bool branch_taken_0x6722dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6722E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6722DCu;
        // 0x6722e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6722dc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6722E4u;
    // 0x6722e4: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x6722e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x6722e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6722e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722ec: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6722ECu;
    SET_GPR_U32(ctx, 31, 0x6722F4u);
    ctx->pc = 0x6722F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6722ECu;
    // 0x6722f0: 0x3484544f  ori         $a0, $a0, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6722ECu, 0x6722F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6722F4u;
label_6722f4:
    // 0x6722f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6722f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6722f8: 0x14a00109  bnez        $a1, . + 4 + (0x109 << 2)
    ctx->pc = 0x6722F8u;
    {
        const bool branch_taken_0x6722f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6722FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6722F8u;
        // 0x6722fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6722f8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672300u;
    // 0x672300: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x672300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x672304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672308: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672308u;
    SET_GPR_U32(ctx, 31, 0x672310u);
    ctx->pc = 0x67230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672308u;
    // 0x67230c: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672308u, 0x672310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672310u;
label_672310:
    // 0x672310: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672314: 0x14a00102  bnez        $a1, . + 4 + (0x102 << 2)
    ctx->pc = 0x672314u;
    {
        const bool branch_taken_0x672314 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672314u;
        // 0x672318: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672314) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67231Cu;
    // 0x67231c: 0x3c045355  lui         $a0, 0x5355
    ctx->pc = 0x67231cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21333 << 16));
    // 0x672320: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672324: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672324u;
    SET_GPR_U32(ctx, 31, 0x67232Cu);
    ctx->pc = 0x672328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672324u;
    // 0x672328: 0x3484414f  ori         $a0, $a0, 0x414F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16719);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672324u, 0x67232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67232Cu;
label_67232c:
    // 0x67232c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67232cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672330: 0x14a000fb  bnez        $a1, . + 4 + (0xFB << 2)
    ctx->pc = 0x672330u;
    {
        const bool branch_taken_0x672330 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672330u;
        // 0x672334: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672330) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672338u;
    // 0x672338: 0x3c044f45  lui         $a0, 0x4F45
    ctx->pc = 0x672338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20293 << 16));
    // 0x67233c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67233cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672340: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672340u;
    SET_GPR_U32(ctx, 31, 0x672348u);
    ctx->pc = 0x672344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672340u;
    // 0x672344: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672340u, 0x672348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672348u;
label_672348:
    // 0x672348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67234c: 0x14a000f4  bnez        $a1, . + 4 + (0xF4 << 2)
    ctx->pc = 0x67234Cu;
    {
        const bool branch_taken_0x67234c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67234Cu;
        // 0x672350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67234c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672354u;
    // 0x672354: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x672354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x672358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67235c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67235Cu;
    SET_GPR_U32(ctx, 31, 0x672364u);
    ctx->pc = 0x672360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67235Cu;
    // 0x672360: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67235Cu, 0x672364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672364u;
label_672364:
    // 0x672364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672368: 0x14a000ed  bnez        $a1, . + 4 + (0xED << 2)
    ctx->pc = 0x672368u;
    {
        const bool branch_taken_0x672368 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672368u;
        // 0x67236c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672368) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672370u;
    // 0x672370: 0x3c044353  lui         $a0, 0x4353
    ctx->pc = 0x672370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17235 << 16));
    // 0x672374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672378: 0xc18de00  jal         func_637800
    ctx->pc = 0x672378u;
    SET_GPR_U32(ctx, 31, 0x672380u);
    ctx->pc = 0x67237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672378u;
    // 0x67237c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672378u, 0x672380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672380u;
label_672380:
    // 0x672380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672384: 0x14a000e6  bnez        $a1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x672384u;
    {
        const bool branch_taken_0x672384 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672384u;
        // 0x672388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672384) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67238Cu;
    // 0x67238c: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x67238cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x672390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672394: 0xc18de00  jal         func_637800
    ctx->pc = 0x672394u;
    SET_GPR_U32(ctx, 31, 0x67239Cu);
    ctx->pc = 0x672398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672394u;
    // 0x672398: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672394u, 0x67239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67239Cu;
label_67239c:
    // 0x67239c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67239cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723a0: 0x14a000df  bnez        $a1, . + 4 + (0xDF << 2)
    ctx->pc = 0x6723A0u;
    {
        const bool branch_taken_0x6723a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6723A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6723A0u;
        // 0x6723a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6723a0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6723A8u;
    // 0x6723a8: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x6723a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x6723ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6723acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723b0: 0xc18de00  jal         func_637800
    ctx->pc = 0x6723B0u;
    SET_GPR_U32(ctx, 31, 0x6723B8u);
    ctx->pc = 0x6723B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6723B0u;
    // 0x6723b4: 0x34844f4f  ori         $a0, $a0, 0x4F4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20303);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6723B0u, 0x6723B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6723B8u;
label_6723b8:
    // 0x6723b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6723b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723bc: 0x14a000d8  bnez        $a1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x6723BCu;
    {
        const bool branch_taken_0x6723bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6723C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6723BCu;
        // 0x6723c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6723bc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6723C4u;
    // 0x6723c4: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x6723c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x6723c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6723c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723cc: 0xc18de00  jal         func_637800
    ctx->pc = 0x6723CCu;
    SET_GPR_U32(ctx, 31, 0x6723D4u);
    ctx->pc = 0x6723D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6723CCu;
    // 0x6723d0: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6723CCu, 0x6723D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6723D4u;
label_6723d4:
    // 0x6723d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6723d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723d8: 0x14a000d1  bnez        $a1, . + 4 + (0xD1 << 2)
    ctx->pc = 0x6723D8u;
    {
        const bool branch_taken_0x6723d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6723DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6723D8u;
        // 0x6723dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6723d8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6723E0u;
    // 0x6723e0: 0x3c044e49  lui         $a0, 0x4E49
    ctx->pc = 0x6723e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20041 << 16));
    // 0x6723e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6723e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723e8: 0xc18de00  jal         func_637800
    ctx->pc = 0x6723E8u;
    SET_GPR_U32(ctx, 31, 0x6723F0u);
    ctx->pc = 0x6723ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6723E8u;
    // 0x6723ec: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6723E8u, 0x6723F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6723F0u;
label_6723f0:
    // 0x6723f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6723f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6723f4: 0x14a000ca  bnez        $a1, . + 4 + (0xCA << 2)
    ctx->pc = 0x6723F4u;
    {
        const bool branch_taken_0x6723f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6723F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6723F4u;
        // 0x6723f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6723f4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6723FCu;
    // 0x6723fc: 0x3c044345  lui         $a0, 0x4345
    ctx->pc = 0x6723fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17221 << 16));
    // 0x672400: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672404: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672404u;
    SET_GPR_U32(ctx, 31, 0x67240Cu);
    ctx->pc = 0x672408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672404u;
    // 0x672408: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672404u, 0x67240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67240Cu;
label_67240c:
    // 0x67240c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67240cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672410: 0x14a000c3  bnez        $a1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x672410u;
    {
        const bool branch_taken_0x672410 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672410u;
        // 0x672414: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672410) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672418u;
    // 0x672418: 0x3c044e4c  lui         $a0, 0x4E4C
    ctx->pc = 0x672418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20044 << 16));
    // 0x67241c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67241cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x672420: 0xc18de00  jal         func_637800
    ctx->pc = 0x672420u;
    SET_GPR_U32(ctx, 31, 0x672428u);
    ctx->pc = 0x672424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672420u;
    // 0x672424: 0x3484514f  ori         $a0, $a0, 0x514F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20815);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672420u, 0x672428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672428u;
label_672428:
    // 0x672428: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67242c: 0x14a000bc  bnez        $a1, . + 4 + (0xBC << 2)
    ctx->pc = 0x67242Cu;
    {
        const bool branch_taken_0x67242c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67242Cu;
        // 0x672430: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67242c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672434u;
    // 0x672434: 0x3c04524d  lui         $a0, 0x524D
    ctx->pc = 0x672434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21069 << 16));
    // 0x672438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67243c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67243Cu;
    SET_GPR_U32(ctx, 31, 0x672444u);
    ctx->pc = 0x672440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67243Cu;
    // 0x672440: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67243Cu, 0x672444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672444u;
label_672444:
    // 0x672444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672448: 0x14a000b5  bnez        $a1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x672448u;
    {
        const bool branch_taken_0x672448 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672448u;
        // 0x67244c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672448) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672450u;
    // 0x672450: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x672450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x672454: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672458: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672458u;
    SET_GPR_U32(ctx, 31, 0x672460u);
    ctx->pc = 0x67245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672458u;
    // 0x67245c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672458u, 0x672460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672460u;
label_672460:
    // 0x672460: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672464: 0x14a000ae  bnez        $a1, . + 4 + (0xAE << 2)
    ctx->pc = 0x672464u;
    {
        const bool branch_taken_0x672464 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672464u;
        // 0x672468: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672464) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67246Cu;
    // 0x67246c: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x67246cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x672470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672474: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672474u;
    SET_GPR_U32(ctx, 31, 0x67247Cu);
    ctx->pc = 0x672478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672474u;
    // 0x672478: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672474u, 0x67247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67247Cu;
label_67247c:
    // 0x67247c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67247cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672480: 0x14a000a7  bnez        $a1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x672480u;
    {
        const bool branch_taken_0x672480 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672480u;
        // 0x672484: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672480) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672488u;
    // 0x672488: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x672488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x67248c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67248cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672490: 0xc18de00  jal         func_637800
    ctx->pc = 0x672490u;
    SET_GPR_U32(ctx, 31, 0x672498u);
    ctx->pc = 0x672494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672490u;
    // 0x672494: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672490u, 0x672498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672498u;
label_672498:
    // 0x672498: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67249c: 0x14a000a0  bnez        $a1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x67249Cu;
    {
        const bool branch_taken_0x67249c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6724A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67249Cu;
        // 0x6724a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67249c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6724A4u;
    // 0x6724a4: 0x3c04434f  lui         $a0, 0x434F
    ctx->pc = 0x6724a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17231 << 16));
    // 0x6724a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6724a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724ac: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6724ACu;
    SET_GPR_U32(ctx, 31, 0x6724B4u);
    ctx->pc = 0x6724B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6724ACu;
    // 0x6724b0: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6724ACu, 0x6724B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6724B4u;
label_6724b4:
    // 0x6724b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6724b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724b8: 0x14a00099  bnez        $a1, . + 4 + (0x99 << 2)
    ctx->pc = 0x6724B8u;
    {
        const bool branch_taken_0x6724b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6724BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6724B8u;
        // 0x6724bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6724b8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6724C0u;
    // 0x6724c0: 0x3c044341  lui         $a0, 0x4341
    ctx->pc = 0x6724c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17217 << 16));
    // 0x6724c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6724c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724c8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6724C8u;
    SET_GPR_U32(ctx, 31, 0x6724D0u);
    ctx->pc = 0x6724CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6724C8u;
    // 0x6724cc: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6724C8u, 0x6724D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6724D0u;
label_6724d0:
    // 0x6724d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6724d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724d4: 0x14a00092  bnez        $a1, . + 4 + (0x92 << 2)
    ctx->pc = 0x6724D4u;
    {
        const bool branch_taken_0x6724d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6724D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6724D4u;
        // 0x6724d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6724d4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6724DCu;
    // 0x6724dc: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x6724dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
    // 0x6724e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6724e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724e4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6724E4u;
    SET_GPR_U32(ctx, 31, 0x6724ECu);
    ctx->pc = 0x6724E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6724E4u;
    // 0x6724e8: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6724E4u, 0x6724ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6724ECu;
label_6724ec:
    // 0x6724ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6724ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6724f0: 0x14a0008b  bnez        $a1, . + 4 + (0x8B << 2)
    ctx->pc = 0x6724F0u;
    {
        const bool branch_taken_0x6724f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6724F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6724F0u;
        // 0x6724f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6724f0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6724F8u;
    // 0x6724f8: 0x3c044142  lui         $a0, 0x4142
    ctx->pc = 0x6724f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16706 << 16));
    // 0x6724fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6724fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672500: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672500u;
    SET_GPR_U32(ctx, 31, 0x672508u);
    ctx->pc = 0x672504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672500u;
    // 0x672504: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672500u, 0x672508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672508u;
label_672508:
    // 0x672508: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67250c: 0x14a00084  bnez        $a1, . + 4 + (0x84 << 2)
    ctx->pc = 0x67250Cu;
    {
        const bool branch_taken_0x67250c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67250Cu;
        // 0x672510: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67250c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672514u;
    // 0x672514: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x672514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x672518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67251c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67251Cu;
    SET_GPR_U32(ctx, 31, 0x672524u);
    ctx->pc = 0x672520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67251Cu;
    // 0x672520: 0x34844d4f  ori         $a0, $a0, 0x4D4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19791);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67251Cu, 0x672524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672524u;
label_672524:
    // 0x672524: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672528: 0x14a0007d  bnez        $a1, . + 4 + (0x7D << 2)
    ctx->pc = 0x672528u;
    {
        const bool branch_taken_0x672528 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672528u;
        // 0x67252c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672528) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672530u;
    // 0x672530: 0x3c045043  lui         $a0, 0x5043
    ctx->pc = 0x672530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20547 << 16));
    // 0x672534: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672538: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672538u;
    SET_GPR_U32(ctx, 31, 0x672540u);
    ctx->pc = 0x67253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672538u;
    // 0x67253c: 0x3484444f  ori         $a0, $a0, 0x444F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17487);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672538u, 0x672540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672540u;
label_672540:
    // 0x672540: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672544: 0x14a00076  bnez        $a1, . + 4 + (0x76 << 2)
    ctx->pc = 0x672544u;
    {
        const bool branch_taken_0x672544 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672544u;
        // 0x672548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672544) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67254Cu;
    // 0x67254c: 0x3c044d52  lui         $a0, 0x4D52
    ctx->pc = 0x67254cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19794 << 16));
    // 0x672550: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672554: 0xc18dde6  jal         func_637798
    ctx->pc = 0x672554u;
    SET_GPR_U32(ctx, 31, 0x67255Cu);
    ctx->pc = 0x672558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672554u;
    // 0x672558: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x672554u, 0x67255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67255Cu;
label_67255c:
    // 0x67255c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67255cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672560: 0x14a0006f  bnez        $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x672560u;
    {
        const bool branch_taken_0x672560 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672560u;
        // 0x672564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672560) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672568u;
    // 0x672568: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x672568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x67256c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672570: 0xc18de00  jal         func_637800
    ctx->pc = 0x672570u;
    SET_GPR_U32(ctx, 31, 0x672578u);
    ctx->pc = 0x672574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672570u;
    // 0x672574: 0x3484534f  ori         $a0, $a0, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672570u, 0x672578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672578u;
label_672578:
    // 0x672578: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67257c: 0x14a00068  bnez        $a1, . + 4 + (0x68 << 2)
    ctx->pc = 0x67257Cu;
    {
        const bool branch_taken_0x67257c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67257Cu;
        // 0x672580: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67257c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672584u;
    // 0x672584: 0x3c044e45  lui         $a0, 0x4E45
    ctx->pc = 0x672584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20037 << 16));
    // 0x672588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67258c: 0xc18dde6  jal         func_637798
    ctx->pc = 0x67258Cu;
    SET_GPR_U32(ctx, 31, 0x672594u);
    ctx->pc = 0x672590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67258Cu;
    // 0x672590: 0x34844f4d  ori         $a0, $a0, 0x4F4D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20301);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x67258Cu, 0x672594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672594u;
label_672594:
    // 0x672594: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672598: 0x14a00061  bnez        $a1, . + 4 + (0x61 << 2)
    ctx->pc = 0x672598u;
    {
        const bool branch_taken_0x672598 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672598u;
        // 0x67259c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672598) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6725A0u;
    // 0x6725a0: 0x3c044d4c  lui         $a0, 0x4D4C
    ctx->pc = 0x6725a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19788 << 16));
    // 0x6725a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6725a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725a8: 0xc18de00  jal         func_637800
    ctx->pc = 0x6725A8u;
    SET_GPR_U32(ctx, 31, 0x6725B0u);
    ctx->pc = 0x6725ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6725A8u;
    // 0x6725ac: 0x3484504f  ori         $a0, $a0, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6725A8u, 0x6725B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6725B0u;
label_6725b0:
    // 0x6725b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6725b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725b4: 0x14a0005a  bnez        $a1, . + 4 + (0x5A << 2)
    ctx->pc = 0x6725B4u;
    {
        const bool branch_taken_0x6725b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6725B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6725B4u;
        // 0x6725b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6725b4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6725BCu;
    // 0x6725bc: 0x3c044146  lui         $a0, 0x4146
    ctx->pc = 0x6725bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16710 << 16));
    // 0x6725c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6725c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725c4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6725C4u;
    SET_GPR_U32(ctx, 31, 0x6725CCu);
    ctx->pc = 0x6725C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6725C4u;
    // 0x6725c8: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6725C4u, 0x6725CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6725CCu;
label_6725cc:
    // 0x6725cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6725ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725d0: 0x14a00053  bnez        $a1, . + 4 + (0x53 << 2)
    ctx->pc = 0x6725D0u;
    {
        const bool branch_taken_0x6725d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6725D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6725D0u;
        // 0x6725d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6725d0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6725D8u;
    // 0x6725d8: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x6725d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
    // 0x6725dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6725dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725e0: 0xc18de00  jal         func_637800
    ctx->pc = 0x6725E0u;
    SET_GPR_U32(ctx, 31, 0x6725E8u);
    ctx->pc = 0x6725E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6725E0u;
    // 0x6725e4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6725E0u, 0x6725E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6725E8u;
label_6725e8:
    // 0x6725e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6725e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6725ec: 0x14a0004c  bnez        $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x6725ECu;
    {
        const bool branch_taken_0x6725ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6725F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6725ECu;
        // 0x6725f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6725ec) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6725F4u;
    // 0x6725f4: 0xc18de0e  jal         func_637838
    ctx->pc = 0x6725F4u;
    SET_GPR_U32(ctx, 31, 0x6725FCu);
    ctx->pc = 0x637838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637838u, 0x6725F4u, 0x6725FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6725FCu;
label_6725fc:
    // 0x6725fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6725fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672600: 0x14a00047  bnez        $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x672600u;
    {
        const bool branch_taken_0x672600 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672600u;
        // 0x672604: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672600) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672608u;
    // 0x672608: 0x3c044e4f  lui         $a0, 0x4E4F
    ctx->pc = 0x672608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20047 << 16));
    // 0x67260c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67260cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672610: 0xc18de00  jal         func_637800
    ctx->pc = 0x672610u;
    SET_GPR_U32(ctx, 31, 0x672618u);
    ctx->pc = 0x672614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672610u;
    // 0x672614: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672610u, 0x672618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672618u;
label_672618:
    // 0x672618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67261c: 0x14a00040  bnez        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x67261Cu;
    {
        const bool branch_taken_0x67261c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67261Cu;
        // 0x672620: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67261c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672624u;
    // 0x672624: 0x3c044143  lui         $a0, 0x4143
    ctx->pc = 0x672624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16707 << 16));
    // 0x672628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67262c: 0xc18de00  jal         func_637800
    ctx->pc = 0x67262Cu;
    SET_GPR_U32(ctx, 31, 0x672634u);
    ctx->pc = 0x672630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67262Cu;
    // 0x672630: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x67262Cu, 0x672634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672634u;
label_672634:
    // 0x672634: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672638: 0x14a00039  bnez        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x672638u;
    {
        const bool branch_taken_0x672638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x67263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672638u;
        // 0x67263c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672638) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672640u;
    // 0x672640: 0x3c04414b  lui         $a0, 0x414B
    ctx->pc = 0x672640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16715 << 16));
    // 0x672644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672648: 0xc18de00  jal         func_637800
    ctx->pc = 0x672648u;
    SET_GPR_U32(ctx, 31, 0x672650u);
    ctx->pc = 0x67264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672648u;
    // 0x67264c: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672648u, 0x672650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672650u;
label_672650:
    // 0x672650: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672654: 0x14a00032  bnez        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x672654u;
    {
        const bool branch_taken_0x672654 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672654u;
        // 0x672658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672654) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x67265Cu;
    // 0x67265c: 0x3c04534f  lui         $a0, 0x534F
    ctx->pc = 0x67265cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
    // 0x672660: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x672664: 0xc18de00  jal         func_637800
    ctx->pc = 0x672664u;
    SET_GPR_U32(ctx, 31, 0x67266Cu);
    ctx->pc = 0x672668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672664u;
    // 0x672668: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672664u, 0x67266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67266Cu;
label_67266c:
    // 0x67266c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67266cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672670: 0x14a0002b  bnez        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x672670u;
    {
        const bool branch_taken_0x672670 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672670u;
        // 0x672674: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x672670) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672678u;
    // 0x672678: 0x3c044150  lui         $a0, 0x4150
    ctx->pc = 0x672678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16720 << 16));
    // 0x67267c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67267cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672680: 0xc18de00  jal         func_637800
    ctx->pc = 0x672680u;
    SET_GPR_U32(ctx, 31, 0x672688u);
    ctx->pc = 0x672684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672680u;
    // 0x672684: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672680u, 0x672688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672688u;
label_672688:
    // 0x672688: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67268c: 0x14a00024  bnez        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x67268Cu;
    {
        const bool branch_taken_0x67268c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67268Cu;
        // 0x672690: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67268c) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672694u;
    // 0x672694: 0x3c044d50  lui         $a0, 0x4D50
    ctx->pc = 0x672694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19792 << 16));
    // 0x672698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x672698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67269c: 0xc18de00  jal         func_637800
    ctx->pc = 0x67269Cu;
    SET_GPR_U32(ctx, 31, 0x6726A4u);
    ctx->pc = 0x6726A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67269Cu;
    // 0x6726a0: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x67269Cu, 0x6726A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6726A4u;
label_6726a4:
    // 0x6726a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6726a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726a8: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6726A8u;
    {
        const bool branch_taken_0x6726a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6726ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6726A8u;
        // 0x6726ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6726a8) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6726B0u;
    // 0x6726b0: 0x3c044e50  lui         $a0, 0x4E50
    ctx->pc = 0x6726b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20048 << 16));
    // 0x6726b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6726b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6726b8: 0xc18de00  jal         func_637800
    ctx->pc = 0x6726B8u;
    SET_GPR_U32(ctx, 31, 0x6726C0u);
    ctx->pc = 0x6726BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6726B8u;
    // 0x6726bc: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6726B8u, 0x6726C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6726C0u;
label_6726c0:
    // 0x6726c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6726c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726c4: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6726C4u;
    {
        const bool branch_taken_0x6726c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6726C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6726C4u;
        // 0x6726c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6726c4) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6726CCu;
    // 0x6726cc: 0x3c044350  lui         $a0, 0x4350
    ctx->pc = 0x6726ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17232 << 16));
    // 0x6726d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6726d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726d4: 0xc18de00  jal         func_637800
    ctx->pc = 0x6726D4u;
    SET_GPR_U32(ctx, 31, 0x6726DCu);
    ctx->pc = 0x6726D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6726D4u;
    // 0x6726d8: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6726D4u, 0x6726DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6726DCu;
label_6726dc:
    // 0x6726dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6726dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726e0: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x6726E0u;
    {
        const bool branch_taken_0x6726e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6726E0u;
        // 0x6726e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6726e0) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x6726E8u;
    // 0x6726e8: 0x3c044152  lui         $a0, 0x4152
    ctx->pc = 0x6726e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16722 << 16));
    // 0x6726ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6726ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726f0: 0xc18de00  jal         func_637800
    ctx->pc = 0x6726F0u;
    SET_GPR_U32(ctx, 31, 0x6726F8u);
    ctx->pc = 0x6726F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6726F0u;
    // 0x6726f4: 0x34845045  ori         $a0, $a0, 0x5045 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20549);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6726F0u, 0x6726F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6726F8u;
label_6726f8:
    // 0x6726f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6726f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6726fc: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6726FCu;
    {
        const bool branch_taken_0x6726fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x672700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6726FCu;
        // 0x672700: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6726fc) {
            ctx->pc = 0x672720u;
            goto label_672720;
        }
    }
    ctx->pc = 0x672704u;
    // 0x672704: 0x3c044350  lui         $a0, 0x4350
    ctx->pc = 0x672704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17232 << 16));
    // 0x672708: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x672708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67270c: 0x3484464f  ori         $a0, $a0, 0x464F
    ctx->pc = 0x67270cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
label_672710:
    // 0x672710: 0xc18de00  jal         func_637800
    ctx->pc = 0x672710u;
    SET_GPR_U32(ctx, 31, 0x672718u);
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x672710u, 0x672718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672718u;
label_672718:
    // 0x672718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x672718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67271c:
    // 0x67271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_672720:
    // 0x672720: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x672720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x672724: 0x3e00008  jr          $ra
    ctx->pc = 0x672724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672724u;
        // 0x672728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67272Cu;
    // 0x67272c: 0x0  nop
    ctx->pc = 0x67272cu;
    // NOP
}
