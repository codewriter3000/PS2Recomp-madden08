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

// Function: FUN_006c7548
// Address: 0x6c7548 - 0x6c7690
void FUN_006c7548_0x6c7548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7548_0x6c7548");
#endif

    ctx->pc = 0x6c7548u;

    // 0x6c7548: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x6c7548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6c754c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6c754cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6c7550: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6c7550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6c7554: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6C7554u;
    {
        const bool branch_taken_0x6c7554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7554u;
        // 0x6c7558: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7554) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C755Cu;
    // 0x6c755c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c755cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c7560: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c7560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c7564: 0x24426cd0  addiu       $v0, $v0, 0x6CD0
    ctx->pc = 0x6c7564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27856));
    // 0x6c7568: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c7568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c756c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c756cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c7570: 0x800008  jr          $a0
    ctx->pc = 0x6C7570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7578u: goto label_6c7578;
            case 0x6C7584u: goto label_6c7584;
            case 0x6C7590u: goto label_6c7590;
            case 0x6C759Cu: goto label_6c759c;
            case 0x6C75A8u: goto label_6c75a8;
            case 0x6C75B4u: goto label_6c75b4;
            case 0x6C75C0u: goto label_6c75c0;
            case 0x6C75CCu: goto label_6c75cc;
            case 0x6C75D8u: goto label_6c75d8;
            case 0x6C75E4u: goto label_6c75e4;
            case 0x6C75F0u: goto label_6c75f0;
            case 0x6C75FCu: goto label_6c75fc;
            case 0x6C7608u: goto label_6c7608;
            case 0x6C7610u: goto label_6c7610;
            case 0x6C7618u: goto label_6c7618;
            case 0x6C7620u: goto label_6c7620;
            case 0x6C762Cu: goto label_6c762c;
            case 0x6C7638u: goto label_6c7638;
            case 0x6C7644u: goto label_6c7644;
            case 0x6C7650u: goto label_6c7650;
            case 0x6C765Cu: goto label_6c765c;
            case 0x6C7668u: goto label_6c7668;
            case 0x6C7674u: goto label_6c7674;
            case 0x6C7680u: goto label_6c7680;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7570u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7578u;
label_6c7578:
    // 0x6c7578: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x6c7578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x6c757c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C757Cu;
    {
        const bool branch_taken_0x6c757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C757Cu;
        // 0x6c7580: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c757c) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7584u;
label_6c7584:
    // 0x6c7584: 0x3c055256  lui         $a1, 0x5256
    ctx->pc = 0x6c7584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21078 << 16));
    // 0x6c7588: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6C7588u;
    {
        const bool branch_taken_0x6c7588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7588u;
        // 0x6c758c: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7588) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7590u;
label_6c7590:
    // 0x6c7590: 0x3c054547  lui         $a1, 0x4547
    ctx->pc = 0x6c7590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17735 << 16));
    // 0x6c7594: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C7594u;
    {
        const bool branch_taken_0x6c7594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7594u;
        // 0x6c7598: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7594) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C759Cu;
label_6c759c:
    // 0x6c759c: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x6c759cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x6c75a0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C75A0u;
    {
        const bool branch_taken_0x6c75a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75A0u;
        // 0x6c75a4: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75a0) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75A8u;
label_6c75a8:
    // 0x6c75a8: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x6c75a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
    // 0x6c75ac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6C75ACu;
    {
        const bool branch_taken_0x6c75ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75ACu;
        // 0x6c75b0: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75ac) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75B4u;
label_6c75b4:
    // 0x6c75b4: 0x3c055257  lui         $a1, 0x5257
    ctx->pc = 0x6c75b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21079 << 16));
    // 0x6c75b8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6C75B8u;
    {
        const bool branch_taken_0x6c75b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75B8u;
        // 0x6c75bc: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75b8) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75C0u;
label_6c75c0:
    // 0x6c75c0: 0x3c054947  lui         $a1, 0x4947
    ctx->pc = 0x6c75c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18759 << 16));
    // 0x6c75c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6C75C4u;
    {
        const bool branch_taken_0x6c75c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75C4u;
        // 0x6c75c8: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75c4) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75CCu;
label_6c75cc:
    // 0x6c75cc: 0x3c054343  lui         $a1, 0x4343
    ctx->pc = 0x6c75ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
    // 0x6c75d0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C75D0u;
    {
        const bool branch_taken_0x6c75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75D0u;
        // 0x6c75d4: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75d0) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75D8u;
label_6c75d8:
    // 0x6c75d8: 0x3c054854  lui         $a1, 0x4854
    ctx->pc = 0x6c75d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18516 << 16));
    // 0x6c75dc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6C75DCu;
    {
        const bool branch_taken_0x6c75dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75DCu;
        // 0x6c75e0: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75dc) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75E4u;
label_6c75e4:
    // 0x6c75e4: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x6c75e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x6c75e8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6C75E8u;
    {
        const bool branch_taken_0x6c75e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75E8u;
        // 0x6c75ec: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75e8) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75F0u;
label_6c75f0:
    // 0x6c75f0: 0x3c05504d  lui         $a1, 0x504D
    ctx->pc = 0x6c75f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20557 << 16));
    // 0x6c75f4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6C75F4u;
    {
        const bool branch_taken_0x6c75f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C75F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C75F4u;
        // 0x6c75f8: 0x34a54a50  ori         $a1, $a1, 0x4A50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c75f4) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C75FCu;
label_6c75fc:
    // 0x6c75fc: 0x3c054b54  lui         $a1, 0x4B54
    ctx->pc = 0x6c75fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19284 << 16));
    // 0x6c7600: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C7600u;
    {
        const bool branch_taken_0x6c7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7600u;
        // 0x6c7604: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7600) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7608u;
label_6c7608:
    // 0x6c7608: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6C7608u;
    {
        const bool branch_taken_0x6c7608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7608u;
        // 0x6c760c: 0x3c054b41  lui         $a1, 0x4B41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7608) {
            ctx->pc = 0x6C7684u;
            goto label_6c7684;
        }
    }
    ctx->pc = 0x6C7610u;
label_6c7610:
    // 0x6c7610: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6C7610u;
    {
        const bool branch_taken_0x6c7610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7610u;
        // 0x6c7614: 0x3c055048  lui         $a1, 0x5048 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7610) {
            ctx->pc = 0x6C7684u;
            goto label_6c7684;
        }
    }
    ctx->pc = 0x6C7618u;
label_6c7618:
    // 0x6c7618: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6C7618u;
    {
        const bool branch_taken_0x6c7618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7618u;
        // 0x6c761c: 0x3c054148  lui         $a1, 0x4148 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7618) {
            ctx->pc = 0x6C7684u;
            goto label_6c7684;
        }
    }
    ctx->pc = 0x6C7620u;
label_6c7620:
    // 0x6c7620: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x6c7620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x6c7624: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C7624u;
    {
        const bool branch_taken_0x6c7624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7624u;
        // 0x6c7628: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7624) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C762Cu;
label_6c762c:
    // 0x6c762c: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x6c762cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x6c7630: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C7630u;
    {
        const bool branch_taken_0x6c7630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7630u;
        // 0x6c7634: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7630) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7638u;
label_6c7638:
    // 0x6c7638: 0x3c055250  lui         $a1, 0x5250
    ctx->pc = 0x6c7638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
    // 0x6c763c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C763Cu;
    {
        const bool branch_taken_0x6c763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C763Cu;
        // 0x6c7640: 0x34a54b50  ori         $a1, $a1, 0x4B50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c763c) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7644u;
label_6c7644:
    // 0x6c7644: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x6c7644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x6c7648: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C7648u;
    {
        const bool branch_taken_0x6c7648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7648u;
        // 0x6c764c: 0x34a54b50  ori         $a1, $a1, 0x4B50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7648) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7650u;
label_6c7650:
    // 0x6c7650: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x6c7650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x6c7654: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C7654u;
    {
        const bool branch_taken_0x6c7654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7654u;
        // 0x6c7658: 0x34a54b50  ori         $a1, $a1, 0x4B50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19280);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7654) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C765Cu;
label_6c765c:
    // 0x6c765c: 0x3c05504d  lui         $a1, 0x504D
    ctx->pc = 0x6c765cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20557 << 16));
    // 0x6c7660: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C7660u;
    {
        const bool branch_taken_0x6c7660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7660u;
        // 0x6c7664: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7660) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7668u;
label_6c7668:
    // 0x6c7668: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x6c7668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x6c766c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C766Cu;
    {
        const bool branch_taken_0x6c766c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C766Cu;
        // 0x6c7670: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c766c) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7674u;
label_6c7674:
    // 0x6c7674: 0x3c054a4e  lui         $a1, 0x4A4E
    ctx->pc = 0x6c7674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19022 << 16));
    // 0x6c7678: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C7678u;
    {
        const bool branch_taken_0x6c7678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7678u;
        // 0x6c767c: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7678) {
            ctx->pc = 0x6C7688u;
            goto label_6c7688;
        }
    }
    ctx->pc = 0x6C7680u;
label_6c7680:
    // 0x6c7680: 0x3c054847  lui         $a1, 0x4847
    ctx->pc = 0x6c7680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18503 << 16));
label_6c7684:
    // 0x6c7684: 0x34a55450  ori         $a1, $a1, 0x5450
    ctx->pc = 0x6c7684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21584);
label_6c7688:
    // 0x6c7688: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7688u;
        // 0x6c768c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7690u;
}
