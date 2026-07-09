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

// Function: FUN_002f3598
// Address: 0x2f3598 - 0x2f36c8
void FUN_002f3598_0x2f3598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3598_0x2f3598");
#endif

    switch (ctx->pc) {
        case 0x2f3598u: goto label_2f3598;
        case 0x2f359cu: goto label_2f359c;
        case 0x2f35a0u: goto label_2f35a0;
        case 0x2f35a4u: goto label_2f35a4;
        case 0x2f35a8u: goto label_2f35a8;
        case 0x2f35acu: goto label_2f35ac;
        case 0x2f35b0u: goto label_2f35b0;
        case 0x2f35b4u: goto label_2f35b4;
        case 0x2f35b8u: goto label_2f35b8;
        case 0x2f35bcu: goto label_2f35bc;
        case 0x2f35c0u: goto label_2f35c0;
        case 0x2f35c4u: goto label_2f35c4;
        case 0x2f35c8u: goto label_2f35c8;
        case 0x2f35ccu: goto label_2f35cc;
        case 0x2f35d0u: goto label_2f35d0;
        case 0x2f35d4u: goto label_2f35d4;
        case 0x2f35d8u: goto label_2f35d8;
        case 0x2f35dcu: goto label_2f35dc;
        case 0x2f35e0u: goto label_2f35e0;
        case 0x2f35e4u: goto label_2f35e4;
        case 0x2f35e8u: goto label_2f35e8;
        case 0x2f35ecu: goto label_2f35ec;
        case 0x2f35f0u: goto label_2f35f0;
        case 0x2f35f4u: goto label_2f35f4;
        case 0x2f35f8u: goto label_2f35f8;
        case 0x2f35fcu: goto label_2f35fc;
        case 0x2f3600u: goto label_2f3600;
        case 0x2f3604u: goto label_2f3604;
        case 0x2f3608u: goto label_2f3608;
        case 0x2f360cu: goto label_2f360c;
        case 0x2f3610u: goto label_2f3610;
        case 0x2f3614u: goto label_2f3614;
        case 0x2f3618u: goto label_2f3618;
        case 0x2f361cu: goto label_2f361c;
        case 0x2f3620u: goto label_2f3620;
        case 0x2f3624u: goto label_2f3624;
        case 0x2f3628u: goto label_2f3628;
        case 0x2f362cu: goto label_2f362c;
        case 0x2f3630u: goto label_2f3630;
        case 0x2f3634u: goto label_2f3634;
        case 0x2f3638u: goto label_2f3638;
        case 0x2f363cu: goto label_2f363c;
        case 0x2f3640u: goto label_2f3640;
        case 0x2f3644u: goto label_2f3644;
        case 0x2f3648u: goto label_2f3648;
        case 0x2f364cu: goto label_2f364c;
        case 0x2f3650u: goto label_2f3650;
        case 0x2f3654u: goto label_2f3654;
        case 0x2f3658u: goto label_2f3658;
        case 0x2f365cu: goto label_2f365c;
        case 0x2f3660u: goto label_2f3660;
        case 0x2f3664u: goto label_2f3664;
        case 0x2f3668u: goto label_2f3668;
        case 0x2f366cu: goto label_2f366c;
        case 0x2f3670u: goto label_2f3670;
        case 0x2f3674u: goto label_2f3674;
        case 0x2f3678u: goto label_2f3678;
        case 0x2f367cu: goto label_2f367c;
        case 0x2f3680u: goto label_2f3680;
        case 0x2f3684u: goto label_2f3684;
        case 0x2f3688u: goto label_2f3688;
        case 0x2f368cu: goto label_2f368c;
        case 0x2f3690u: goto label_2f3690;
        case 0x2f3694u: goto label_2f3694;
        case 0x2f3698u: goto label_2f3698;
        case 0x2f369cu: goto label_2f369c;
        case 0x2f36a0u: goto label_2f36a0;
        case 0x2f36a4u: goto label_2f36a4;
        case 0x2f36a8u: goto label_2f36a8;
        case 0x2f36acu: goto label_2f36ac;
        case 0x2f36b0u: goto label_2f36b0;
        case 0x2f36b4u: goto label_2f36b4;
        case 0x2f36b8u: goto label_2f36b8;
        case 0x2f36bcu: goto label_2f36bc;
        case 0x2f36c0u: goto label_2f36c0;
        case 0x2f36c4u: goto label_2f36c4;
        default: break;
    }

    ctx->pc = 0x2f3598u;

label_2f3598:
    // 0x2f3598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f3598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f359c:
    // 0x2f359c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f359cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f35a0:
    // 0x2f35a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f35a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f35a4:
    // 0x2f35a4: 0x24426d60  addiu       $v0, $v0, 0x6D60
    ctx->pc = 0x2f35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28000));
label_2f35a8:
    // 0x2f35a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f35ac:
    // 0x2f35ac: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2f35acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f35b0:
    // 0x2f35b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f35b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f35b4:
    // 0x2f35b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f35b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f35b8:
    // 0x2f35b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f35b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f35bc:
    // 0x2f35bc: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x2f35bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2f35c0:
    // 0x2f35c0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2f35c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_2f35c4:
    // 0x2f35c4: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x2f35c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_2f35c8:
    // 0x2f35c8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2f35c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_2f35cc:
    // 0x2f35cc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2f35ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_2f35d0:
    // 0x2f35d0: 0xc0c11c6  jal         func_304718
label_2f35d4:
    if (ctx->pc == 0x2F35D4u) {
        ctx->pc = 0x2F35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F35D0u;
        // 0x2f35d4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F35D8u;
        goto label_2f35d8;
    }
    ctx->pc = 0x2F35D0u;
    SET_GPR_U32(ctx, 31, 0x2F35D8u);
    ctx->pc = 0x2F35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F35D0u;
    // 0x2f35d4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304718u, 0x2F35D0u, 0x2F35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F35D8u;
label_2f35d8:
    // 0x2f35d8: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2f35d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f35dc:
    // 0x2f35dc: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x2f35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
label_2f35e0:
    // 0x2f35e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f35e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f35e4:
    // 0x2f35e4: 0x3c050200  lui         $a1, 0x200
    ctx->pc = 0x2f35e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)512 << 16));
label_2f35e8:
    // 0x2f35e8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f35e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f35ec:
    // 0x2f35ec: 0x3c03f3ff  lui         $v1, 0xF3FF
    ctx->pc = 0x2f35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62463 << 16));
label_2f35f0:
    // 0x2f35f0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x2f35f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_2f35f4:
    // 0x2f35f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f35f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2f35f8:
    // 0x2f35f8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2f35f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2f35fc:
    // 0x2f35fc: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x2f35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
label_2f3600:
    // 0x2f3600: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f3600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f3604:
    // 0x2f3604: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x2f3604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_2f3608:
    // 0x2f3608: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x2f3608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
label_2f360c:
    // 0x2f360c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f360cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f3610:
    // 0x2f3610: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x2f3610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_2f3614:
    // 0x2f3614: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f3614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f3618:
    // 0x2f3618: 0x40f809  jalr        $v0
label_2f361c:
    if (ctx->pc == 0x2F361Cu) {
        ctx->pc = 0x2F361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3618u;
        // 0x2f361c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3620u;
        goto label_2f3620;
    }
    ctx->pc = 0x2F3618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3620u);
        ctx->pc = 0x2F361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3618u;
        // 0x2f361c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3618u, 0x2F3620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3620u;
label_2f3620:
    // 0x2f3620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f3620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f3624:
    // 0x2f3624: 0xc0c447a  jal         func_3111E8
label_2f3628:
    if (ctx->pc == 0x2F3628u) {
        ctx->pc = 0x2F3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3624u;
        // 0x2f3628: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F362Cu;
        goto label_2f362c;
    }
    ctx->pc = 0x2F3624u;
    SET_GPR_U32(ctx, 31, 0x2F362Cu);
    ctx->pc = 0x2F3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3624u;
    // 0x2f3628: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F3624u, 0x2F362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F362Cu;
label_2f362c:
    // 0x2f362c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f362cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f3630:
    // 0x2f3630: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f3630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2f3634:
    // 0x2f3634: 0x8c642c6c  lw          $a0, 0x2C6C($v1)
    ctx->pc = 0x2f3634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11372)));
label_2f3638:
    // 0x2f3638: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2f3638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2f363c:
    // 0x2f363c: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x2f363cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_2f3640:
    // 0x2f3640: 0x24a50178  addiu       $a1, $a1, 0x178
    ctx->pc = 0x2f3640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 376));
label_2f3644:
    // 0x2f3644: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x2f3644u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_2f3648:
    // 0x2f3648: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2f3648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2f364c:
    // 0x2f364c: 0xc0c45ce  jal         func_311738
label_2f3650:
    if (ctx->pc == 0x2F3650u) {
        ctx->pc = 0x2F3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F364Cu;
        // 0x2f3650: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3654u;
        goto label_2f3654;
    }
    ctx->pc = 0x2F364Cu;
    SET_GPR_U32(ctx, 31, 0x2F3654u);
    ctx->pc = 0x2F3650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F364Cu;
    // 0x2f3650: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F364Cu, 0x2F3654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3654u;
label_2f3654:
    // 0x2f3654: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f3654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f3658:
    // 0x2f3658: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2f3658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2f365c:
    // 0x2f365c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2f365cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2f3660:
    // 0x2f3660: 0xa0f809  jalr        $a1
label_2f3664:
    if (ctx->pc == 0x2F3664u) {
        ctx->pc = 0x2F3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3660u;
        // 0x2f3664: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3668u;
        goto label_2f3668;
    }
    ctx->pc = 0x2F3660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3668u);
        ctx->pc = 0x2F3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3660u;
        // 0x2f3664: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3660u, 0x2F3668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3668u;
label_2f3668:
    // 0x2f3668: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x2f3668u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f366c:
    // 0x2f366c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2f3670:
    if (ctx->pc == 0x2F3670u) {
        ctx->pc = 0x2F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F366Cu;
        // 0x2f3670: 0x8e32000c  lw          $s2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3674u;
        goto label_2f3674;
    }
    ctx->pc = 0x2F366Cu;
    {
        const bool branch_taken_0x2f366c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F366Cu;
        // 0x2f3670: 0x8e32000c  lw          $s2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f366c) {
            ctx->pc = 0x2F3688u;
            goto label_2f3688;
        }
    }
    ctx->pc = 0x2F3674u;
label_2f3674:
    // 0x2f3674: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f3674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f3678:
    // 0x2f3678: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f3678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f367c:
    // 0x2f367c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f367cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f3680:
    // 0x2f3680: 0x60f809  jalr        $v1
label_2f3684:
    if (ctx->pc == 0x2F3684u) {
        ctx->pc = 0x2F3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3680u;
        // 0x2f3684: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3688u;
        goto label_2f3688;
    }
    ctx->pc = 0x2F3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3688u);
        ctx->pc = 0x2F3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3680u;
        // 0x2f3684: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3680u, 0x2F3688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3688u;
label_2f3688:
    // 0x2f3688: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2f3688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f368c:
    // 0x2f368c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2f3690:
    if (ctx->pc == 0x2F3690u) {
        ctx->pc = 0x2F3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F368Cu;
        // 0x2f3690: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3694u;
        goto label_2f3694;
    }
    ctx->pc = 0x2F368Cu;
    {
        const bool branch_taken_0x2f368c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f368c) {
            ctx->pc = 0x2F3690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F368Cu;
            // 0x2f3690: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F36ACu;
            goto label_2f36ac;
        }
    }
    ctx->pc = 0x2F3694u;
label_2f3694:
    // 0x2f3694: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f3694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f3698:
    // 0x2f3698: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f3698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f369c:
    // 0x2f369c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f369cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f36a0:
    // 0x2f36a0: 0x60f809  jalr        $v1
label_2f36a4:
    if (ctx->pc == 0x2F36A4u) {
        ctx->pc = 0x2F36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36A0u;
        // 0x2f36a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F36A8u;
        goto label_2f36a8;
    }
    ctx->pc = 0x2F36A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F36A8u);
        ctx->pc = 0x2F36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36A0u;
        // 0x2f36a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F36A0u, 0x2F36A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F36A8u;
label_2f36a8:
    // 0x2f36a8: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x2f36a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_2f36ac:
    // 0x2f36ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f36acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f36b0:
    // 0x2f36b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f36b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f36b4:
    // 0x2f36b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f36b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f36b8:
    // 0x2f36b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f36b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f36bc:
    // 0x2f36bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f36bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f36c0:
    // 0x2f36c0: 0x3e00008  jr          $ra
label_2f36c4:
    if (ctx->pc == 0x2F36C4u) {
        ctx->pc = 0x2F36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36C0u;
        // 0x2f36c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F36C8u;
        goto label_fallthrough_0x2f36c0;
    }
    ctx->pc = 0x2F36C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36C0u;
        // 0x2f36c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F36C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f36c0:
    ctx->pc = 0x2F36C8u;
}
