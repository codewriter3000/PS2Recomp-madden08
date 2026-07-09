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

// Function: FUN_006a4698
// Address: 0x6a4698 - 0x6a47b0
void FUN_006a4698_0x6a4698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a4698_0x6a4698");
#endif

    switch (ctx->pc) {
        case 0x6a479cu: goto label_6a479c;
        default: break;
    }

    ctx->pc = 0x6a4698u;

    // 0x6a4698: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a4698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a469c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a469cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a46a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a46a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a46a4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6a46a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6a46a8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a46a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a46ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a46acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a46b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6a46b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a46b4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x6a46b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6a46b8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6A46B8u;
    {
        const bool branch_taken_0x6a46b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A46B8u;
        // 0x6a46bc: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a46b8) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A46C0u;
    // 0x6a46c0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a46c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a46c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a46c8: 0x24420c20  addiu       $v0, $v0, 0xC20
    ctx->pc = 0x6a46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3104));
    // 0x6a46cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a46ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a46d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a46d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a46d4: 0x800008  jr          $a0
    ctx->pc = 0x6A46D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A46DCu: goto label_6a46dc;
            case 0x6A46E8u: goto label_6a46e8;
            case 0x6A46F4u: goto label_6a46f4;
            case 0x6A4700u: goto label_6a4700;
            case 0x6A4710u: goto label_6a4710;
            case 0x6A471Cu: goto label_6a471c;
            case 0x6A4728u: goto label_6a4728;
            case 0x6A4734u: goto label_6a4734;
            case 0x6A4740u: goto label_6a4740;
            case 0x6A474Cu: goto label_6a474c;
            case 0x6A4758u: goto label_6a4758;
            case 0x6A4764u: goto label_6a4764;
            case 0x6A4770u: goto label_6a4770;
            case 0x6A477Cu: goto label_6a477c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A46D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A46DCu;
label_6a46dc:
    // 0x6a46dc: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a46dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a46e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6A46E0u;
    {
        const bool branch_taken_0x6a46e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a46e0) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A46E8u;
label_6a46e8:
    // 0x6a46e8: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a46e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a46ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6A46ECu;
    {
        const bool branch_taken_0x6a46ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A46ECu;
        // 0x6a46f0: 0x35080001  ori         $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a46ec) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A46F4u;
label_6a46f4:
    // 0x6a46f4: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a46f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a46f8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6A46F8u;
    {
        const bool branch_taken_0x6a46f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A46F8u;
        // 0x6a46fc: 0x35080002  ori         $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a46f8) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4700u;
label_6a4700:
    // 0x6a4700: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4700u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4704: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6a4704u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6a4708: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A4708u;
    {
        const bool branch_taken_0x6a4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4708u;
        // 0x6a470c: 0x35080010  ori         $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4708) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4710u;
label_6a4710:
    // 0x6a4710: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4710u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4714: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6A4714u;
    {
        const bool branch_taken_0x6a4714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4714u;
        // 0x6a4718: 0x35080003  ori         $t0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4714) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A471Cu;
label_6a471c:
    // 0x6a471c: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a471cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4720: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6A4720u;
    {
        const bool branch_taken_0x6a4720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4720u;
        // 0x6a4724: 0x35080004  ori         $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4720) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4728u;
label_6a4728:
    // 0x6a4728: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4728u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a472c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A472Cu;
    {
        const bool branch_taken_0x6a472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A472Cu;
        // 0x6a4730: 0x35080005  ori         $t0, $t0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a472c) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4734u;
label_6a4734:
    // 0x6a4734: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4734u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4738: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A4738u;
    {
        const bool branch_taken_0x6a4738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4738u;
        // 0x6a473c: 0x35080006  ori         $t0, $t0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4738) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4740u;
label_6a4740:
    // 0x6a4740: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4740u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4744: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A4744u;
    {
        const bool branch_taken_0x6a4744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4744u;
        // 0x6a4748: 0x35080007  ori         $t0, $t0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4744) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A474Cu;
label_6a474c:
    // 0x6a474c: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a474cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4750: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A4750u;
    {
        const bool branch_taken_0x6a4750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4750u;
        // 0x6a4754: 0x3508000a  ori         $t0, $t0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4750) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4758u;
label_6a4758:
    // 0x6a4758: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4758u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a475c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A475Cu;
    {
        const bool branch_taken_0x6a475c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A475Cu;
        // 0x6a4760: 0x3508000b  ori         $t0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a475c) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4764u;
label_6a4764:
    // 0x6a4764: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4764u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4768: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A4768u;
    {
        const bool branch_taken_0x6a4768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4768u;
        // 0x6a476c: 0x35080013  ori         $t0, $t0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4768) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A4770u;
label_6a4770:
    // 0x6a4770: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a4770u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4774: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4774u;
    {
        const bool branch_taken_0x6a4774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4774u;
        // 0x6a4778: 0x3508001a  ori         $t0, $t0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4774) {
            ctx->pc = 0x6A4784u;
            goto label_6a4784;
        }
    }
    ctx->pc = 0x6A477Cu;
label_6a477c:
    // 0x6a477c: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x6a477cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4780: 0x35080012  ori         $t0, $t0, 0x12
    ctx->pc = 0x6a4780u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18);
label_6a4784:
    // 0x6a4784: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a4784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a4788: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a4788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a478c: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A478Cu;
    {
        const bool branch_taken_0x6a478c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A478Cu;
        // 0x6a4790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a478c) {
            ctx->pc = 0x6A47A4u;
            goto label_6a47a4;
        }
    }
    ctx->pc = 0x6A4794u;
    // 0x6a4794: 0xc1a8e92  jal         func_6A3A48
    ctx->pc = 0x6A4794u;
    SET_GPR_U32(ctx, 31, 0x6A479Cu);
    ctx->pc = 0x6A4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4794u;
    // 0x6a4798: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3A48u, 0x6A4794u, 0x6A479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A479Cu;
label_6a479c:
    // 0x6a479c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6a479cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a47a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a47a4:
    // 0x6a47a4: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x6a47a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a47a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A47A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A47A8u;
        // 0x6a47ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A47A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A47B0u;
}
