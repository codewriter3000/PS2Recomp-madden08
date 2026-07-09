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

// Function: FUN_00329570
// Address: 0x329570 - 0x3296a0
void FUN_00329570_0x329570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329570_0x329570");
#endif

    switch (ctx->pc) {
        case 0x329570u: goto label_329570;
        case 0x329574u: goto label_329574;
        case 0x329578u: goto label_329578;
        case 0x32957cu: goto label_32957c;
        case 0x329580u: goto label_329580;
        case 0x329584u: goto label_329584;
        case 0x329588u: goto label_329588;
        case 0x32958cu: goto label_32958c;
        case 0x329590u: goto label_329590;
        case 0x329594u: goto label_329594;
        case 0x329598u: goto label_329598;
        case 0x32959cu: goto label_32959c;
        case 0x3295a0u: goto label_3295a0;
        case 0x3295a4u: goto label_3295a4;
        case 0x3295a8u: goto label_3295a8;
        case 0x3295acu: goto label_3295ac;
        case 0x3295b0u: goto label_3295b0;
        case 0x3295b4u: goto label_3295b4;
        case 0x3295b8u: goto label_3295b8;
        case 0x3295bcu: goto label_3295bc;
        case 0x3295c0u: goto label_3295c0;
        case 0x3295c4u: goto label_3295c4;
        case 0x3295c8u: goto label_3295c8;
        case 0x3295ccu: goto label_3295cc;
        case 0x3295d0u: goto label_3295d0;
        case 0x3295d4u: goto label_3295d4;
        case 0x3295d8u: goto label_3295d8;
        case 0x3295dcu: goto label_3295dc;
        case 0x3295e0u: goto label_3295e0;
        case 0x3295e4u: goto label_3295e4;
        case 0x3295e8u: goto label_3295e8;
        case 0x3295ecu: goto label_3295ec;
        case 0x3295f0u: goto label_3295f0;
        case 0x3295f4u: goto label_3295f4;
        case 0x3295f8u: goto label_3295f8;
        case 0x3295fcu: goto label_3295fc;
        case 0x329600u: goto label_329600;
        case 0x329604u: goto label_329604;
        case 0x329608u: goto label_329608;
        case 0x32960cu: goto label_32960c;
        case 0x329610u: goto label_329610;
        case 0x329614u: goto label_329614;
        case 0x329618u: goto label_329618;
        case 0x32961cu: goto label_32961c;
        case 0x329620u: goto label_329620;
        case 0x329624u: goto label_329624;
        case 0x329628u: goto label_329628;
        case 0x32962cu: goto label_32962c;
        case 0x329630u: goto label_329630;
        case 0x329634u: goto label_329634;
        case 0x329638u: goto label_329638;
        case 0x32963cu: goto label_32963c;
        case 0x329640u: goto label_329640;
        case 0x329644u: goto label_329644;
        case 0x329648u: goto label_329648;
        case 0x32964cu: goto label_32964c;
        case 0x329650u: goto label_329650;
        case 0x329654u: goto label_329654;
        case 0x329658u: goto label_329658;
        case 0x32965cu: goto label_32965c;
        case 0x329660u: goto label_329660;
        case 0x329664u: goto label_329664;
        case 0x329668u: goto label_329668;
        case 0x32966cu: goto label_32966c;
        case 0x329670u: goto label_329670;
        case 0x329674u: goto label_329674;
        case 0x329678u: goto label_329678;
        case 0x32967cu: goto label_32967c;
        case 0x329680u: goto label_329680;
        case 0x329684u: goto label_329684;
        case 0x329688u: goto label_329688;
        case 0x32968cu: goto label_32968c;
        case 0x329690u: goto label_329690;
        case 0x329694u: goto label_329694;
        case 0x329698u: goto label_329698;
        case 0x32969cu: goto label_32969c;
        default: break;
    }

    ctx->pc = 0x329570u;

label_329570:
    // 0x329570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x329570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_329574:
    // 0x329574: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329578:
    // 0x329578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x329578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_32957c:
    // 0x32957c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x32957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_329580:
    // 0x329580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329584:
    // 0x329584: 0x8c622c90  lw          $v0, 0x2C90($v1)
    ctx->pc = 0x329584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11408)));
label_329588:
    // 0x329588: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x329588u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_32958c:
    // 0x32958c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_329590:
    // 0x329590: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_329594:
    // 0x329594: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
label_329598:
    if (ctx->pc == 0x329598u) {
        ctx->pc = 0x329598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329594u;
        // 0x329598: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32959Cu;
        goto label_32959c;
    }
    ctx->pc = 0x329594u;
    {
        const bool branch_taken_0x329594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x329598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329594u;
        // 0x329598: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329594) {
            ctx->pc = 0x329684u;
            goto label_329684;
        }
    }
    ctx->pc = 0x32959Cu;
label_32959c:
    // 0x32959c: 0x96020028  lhu         $v0, 0x28($s0)
    ctx->pc = 0x32959cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_3295a0:
    // 0x3295a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3295a4:
    if (ctx->pc == 0x3295A4u) {
        ctx->pc = 0x3295A8u;
        goto label_3295a8;
    }
    ctx->pc = 0x3295A0u;
    {
        const bool branch_taken_0x3295a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3295a0) {
            ctx->pc = 0x329608u;
            goto label_329608;
        }
    }
    ctx->pc = 0x3295A8u;
label_3295a8:
    // 0x3295a8: 0xc0b614a  jal         func_2D8528
label_3295ac:
    if (ctx->pc == 0x3295ACu) {
        ctx->pc = 0x3295ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295A8u;
        // 0x3295ac: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295B0u;
        goto label_3295b0;
    }
    ctx->pc = 0x3295A8u;
    SET_GPR_U32(ctx, 31, 0x3295B0u);
    ctx->pc = 0x3295ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295A8u;
    // 0x3295ac: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3295A8u, 0x3295B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295B0u;
label_3295b0:
    // 0x3295b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3295b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3295b4:
    // 0x3295b4: 0x8e120024  lw          $s2, 0x24($s0)
    ctx->pc = 0x3295b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3295b8:
    // 0x3295b8: 0x96100028  lhu         $s0, 0x28($s0)
    ctx->pc = 0x3295b8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_3295bc:
    // 0x3295bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3295bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3295c0:
    // 0x3295c0: 0xc0ca318  jal         func_328C60
label_3295c4:
    if (ctx->pc == 0x3295C4u) {
        ctx->pc = 0x3295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295C0u;
        // 0x3295c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295C8u;
        goto label_3295c8;
    }
    ctx->pc = 0x3295C0u;
    SET_GPR_U32(ctx, 31, 0x3295C8u);
    ctx->pc = 0x3295C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295C0u;
    // 0x3295c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3295C0u, 0x3295C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295C8u;
label_3295c8:
    // 0x3295c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3295c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3295cc:
    // 0x3295cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3295ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3295d0:
    // 0x3295d0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3295d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3295d4:
    // 0x3295d4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3295d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3295d8:
    // 0x3295d8: 0xc0c447a  jal         func_3111E8
label_3295dc:
    if (ctx->pc == 0x3295DCu) {
        ctx->pc = 0x3295DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295D8u;
        // 0x3295dc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295E0u;
        goto label_3295e0;
    }
    ctx->pc = 0x3295D8u;
    SET_GPR_U32(ctx, 31, 0x3295E0u);
    ctx->pc = 0x3295DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295D8u;
    // 0x3295dc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3295D8u, 0x3295E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295E0u;
label_3295e0:
    // 0x3295e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3295e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3295e4:
    // 0x3295e4: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x3295e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_3295e8:
    // 0x3295e8: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x3295e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_3295ec:
    // 0x3295ec: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_3295f0:
    if (ctx->pc == 0x3295F0u) {
        ctx->pc = 0x3295F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295ECu;
        // 0x3295f0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295F4u;
        goto label_3295f4;
    }
    ctx->pc = 0x3295ECu;
    {
        const bool branch_taken_0x3295ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3295F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295ECu;
        // 0x3295f0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3295ec) {
            ctx->pc = 0x329668u;
            goto label_329668;
        }
    }
    ctx->pc = 0x3295F4u;
label_3295f4:
    // 0x3295f4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3295f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3295f8:
    // 0x3295f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3295f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3295fc:
    // 0x3295fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3295fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329600:
    // 0x329600: 0x10000017  b           . + 4 + (0x17 << 2)
label_329604:
    if (ctx->pc == 0x329604u) {
        ctx->pc = 0x329604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329600u;
        // 0x329604: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329608u;
        goto label_329608;
    }
    ctx->pc = 0x329600u;
    {
        const bool branch_taken_0x329600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329600u;
        // 0x329604: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329600) {
            ctx->pc = 0x329660u;
            goto label_329660;
        }
    }
    ctx->pc = 0x329608u;
label_329608:
    // 0x329608: 0xc0b614a  jal         func_2D8528
label_32960c:
    if (ctx->pc == 0x32960Cu) {
        ctx->pc = 0x32960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329608u;
        // 0x32960c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329610u;
        goto label_329610;
    }
    ctx->pc = 0x329608u;
    SET_GPR_U32(ctx, 31, 0x329610u);
    ctx->pc = 0x32960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329608u;
    // 0x32960c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329608u, 0x329610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329610u;
label_329610:
    // 0x329610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329614:
    // 0x329614: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x329614u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_329618:
    // 0x329618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32961c:
    // 0x32961c: 0xc0ca318  jal         func_328C60
label_329620:
    if (ctx->pc == 0x329620u) {
        ctx->pc = 0x329620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32961Cu;
        // 0x329620: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329624u;
        goto label_329624;
    }
    ctx->pc = 0x32961Cu;
    SET_GPR_U32(ctx, 31, 0x329624u);
    ctx->pc = 0x329620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32961Cu;
    // 0x329620: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32961Cu, 0x329624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329624u;
label_329624:
    // 0x329624: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329628:
    // 0x329628: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_32962c:
    // 0x32962c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x32962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329630:
    // 0x329630: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329634:
    // 0x329634: 0xc0c447a  jal         func_3111E8
label_329638:
    if (ctx->pc == 0x329638u) {
        ctx->pc = 0x329638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329634u;
        // 0x329638: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32963Cu;
        goto label_32963c;
    }
    ctx->pc = 0x329634u;
    SET_GPR_U32(ctx, 31, 0x32963Cu);
    ctx->pc = 0x329638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329634u;
    // 0x329638: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329634u, 0x32963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32963Cu;
label_32963c:
    // 0x32963c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32963cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329640:
    // 0x329640: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x329640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_329644:
    // 0x329644: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329648:
    // 0x329648: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_32964c:
    if (ctx->pc == 0x32964Cu) {
        ctx->pc = 0x32964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329648u;
        // 0x32964c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329650u;
        goto label_329650;
    }
    ctx->pc = 0x329648u;
    {
        const bool branch_taken_0x329648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329648u;
        // 0x32964c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329648) {
            ctx->pc = 0x329668u;
            goto label_329668;
        }
    }
    ctx->pc = 0x329650u;
label_329650:
    // 0x329650: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x329650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_329654:
    // 0x329654: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329658:
    // 0x329658: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32965c:
    // 0x32965c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x32965cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_329660:
    // 0x329660: 0x60f809  jalr        $v1
label_329664:
    if (ctx->pc == 0x329664u) {
        ctx->pc = 0x329668u;
        goto label_329668;
    }
    ctx->pc = 0x329660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329668u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329660u, 0x329668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329668u;
label_329668:
    // 0x329668: 0xae712c90  sw          $s1, 0x2C90($s3)
    ctx->pc = 0x329668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11408), GPR_U32(ctx, 17));
label_32966c:
    // 0x32966c: 0x8e652c90  lw          $a1, 0x2C90($s3)
    ctx->pc = 0x32966cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11408)));
label_329670:
    // 0x329670: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329674:
    // 0x329674: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329678:
    // 0x329678: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32967c:
    // 0x32967c: 0x60f809  jalr        $v1
label_329680:
    if (ctx->pc == 0x329680u) {
        ctx->pc = 0x329680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32967Cu;
        // 0x329680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329684u;
        goto label_329684;
    }
    ctx->pc = 0x32967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329684u);
        ctx->pc = 0x329680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32967Cu;
        // 0x329680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32967Cu, 0x329684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329684u;
label_329684:
    // 0x329684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x329684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_329688:
    // 0x329688: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x329688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32968c:
    // 0x32968c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32968cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329690:
    // 0x329690: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x329690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329694:
    // 0x329694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329698:
    // 0x329698: 0x3e00008  jr          $ra
label_32969c:
    if (ctx->pc == 0x32969Cu) {
        ctx->pc = 0x32969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329698u;
        // 0x32969c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296A0u;
        goto label_fallthrough_0x329698;
    }
    ctx->pc = 0x329698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329698u;
        // 0x32969c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x329698:
    ctx->pc = 0x3296A0u;
}
