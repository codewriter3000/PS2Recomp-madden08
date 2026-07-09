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

// Function: FUN_00843478
// Address: 0x843478 - 0x8435c4
void FUN_00843478_0x843478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843478_0x843478");
#endif

    switch (ctx->pc) {
        case 0x84348cu: goto label_84348c;
        case 0x8434a8u: goto label_8434a8;
        case 0x8434c0u: goto label_8434c0;
        case 0x8434d8u: goto label_8434d8;
        case 0x8434f4u: goto label_8434f4;
        case 0x843500u: goto label_843500;
        case 0x843548u: goto label_843548;
        case 0x843560u: goto label_843560;
        case 0x843578u: goto label_843578;
        case 0x843580u: goto label_843580;
        default: break;
    }

    ctx->pc = 0x843478u;

    // 0x843478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x84347c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84347cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x843480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x843484: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x843484u;
    SET_GPR_U32(ctx, 31, 0x84348Cu);
    ctx->pc = 0x843488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843484u;
    // 0x843488: 0x2484c210  addiu       $a0, $a0, -0x3DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x843484u, 0x84348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84348Cu;
label_84348c:
    // 0x84348c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x84348cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843490: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843494: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x843494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x843498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84349c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84349cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434a0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434A0u;
    SET_GPR_U32(ctx, 31, 0x8434A8u);
    ctx->pc = 0x8434A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434A0u;
    // 0x8434a4: 0xaf825b24  sw          $v0, 0x5B24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434A0u, 0x8434A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434A8u;
label_8434a8:
    // 0x8434a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434ac: 0x24057ffa  addiu       $a1, $zero, 0x7FFA
    ctx->pc = 0x8434acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32762));
    // 0x8434b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8434b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434b8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434B8u;
    SET_GPR_U32(ctx, 31, 0x8434C0u);
    ctx->pc = 0x8434BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434B8u;
    // 0x8434bc: 0xaf825b44  sw          $v0, 0x5B44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434B8u, 0x8434C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434C0u;
label_8434c0:
    // 0x8434c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434c4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x8434c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x8434c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8434ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434d0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434D0u;
    SET_GPR_U32(ctx, 31, 0x8434D8u);
    ctx->pc = 0x8434D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434D0u;
    // 0x8434d4: 0xaf825b4c  sw          $v0, 0x5B4C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23372), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434D0u, 0x8434D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434D8u;
label_8434d8:
    // 0x8434d8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x8434d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x8434dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8434dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8434e0: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x8434e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x8434e4: 0xaf825b54  sw          $v0, 0x5B54($gp)
    ctx->pc = 0x8434e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23380), GPR_U32(ctx, 2));
    // 0x8434e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8434e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8434ec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8434ECu;
    SET_GPR_U32(ctx, 31, 0x8434F4u);
    ctx->pc = 0x8434F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8434ECu;
    // 0x8434f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8434ECu, 0x8434F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8434F4u;
label_8434f4:
    // 0x8434f4: 0xaf825b50  sw          $v0, 0x5B50($gp)
    ctx->pc = 0x8434f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23376), GPR_U32(ctx, 2));
    // 0x8434f8: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x8434f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8434fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8434fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_843500:
    // 0x843500: 0x8f835b4c  lw          $v1, 0x5B4C($gp)
    ctx->pc = 0x843500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23372)));
    // 0x843504: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x843504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x843508: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x843508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x84350c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x84350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x843510: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x843510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x843514: 0x2ca33ffd  sltiu       $v1, $a1, 0x3FFD
    ctx->pc = 0x843514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16381) ? 1 : 0);
    // 0x843518: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x843518u;
    {
        const bool branch_taken_0x843518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x84351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843518u;
        // 0x84351c: 0xa4460000  sh          $a2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843518) {
            ctx->pc = 0x843500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843500;
        }
    }
    ctx->pc = 0x843520u;
    // 0x843520: 0x8f825b50  lw          $v0, 0x5B50($gp)
    ctx->pc = 0x843520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23376)));
    // 0x843524: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x843524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x843528: 0x24063ffd  addiu       $a2, $zero, 0x3FFD
    ctx->pc = 0x843528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16381));
    // 0x84352c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x84352cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x843530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x843534: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x843534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x843538: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x843538u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x84353c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84353cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843540: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843540u;
    SET_GPR_U32(ctx, 31, 0x843548u);
    ctx->pc = 0x843544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843540u;
    // 0x843544: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843540u, 0x843548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843548u;
label_843548:
    // 0x843548: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84354c: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x84354cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x843550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843554: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x843554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843558: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843558u;
    SET_GPR_U32(ctx, 31, 0x843560u);
    ctx->pc = 0x84355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843558u;
    // 0x84355c: 0xaf825b58  sw          $v0, 0x5B58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843558u, 0x843560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843560u;
label_843560:
    // 0x843560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x843560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843564: 0x24050474  addiu       $a1, $zero, 0x474
    ctx->pc = 0x843564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1140));
    // 0x843568: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x843568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84356c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84356cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843570: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x843570u;
    SET_GPR_U32(ctx, 31, 0x843578u);
    ctx->pc = 0x843574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843570u;
    // 0x843574: 0xaf825b5c  sw          $v0, 0x5B5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x843570u, 0x843578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843578u;
label_843578:
    // 0x843578: 0xc2119fa  jal         func_8467E8
    ctx->pc = 0x843578u;
    SET_GPR_U32(ctx, 31, 0x843580u);
    ctx->pc = 0x84357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843578u;
    // 0x84357c: 0xaf825b68  sw          $v0, 0x5B68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8467E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8467E8u, 0x843578u, 0x843580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843580u;
label_843580:
    // 0x843580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843584: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x843584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x843588: 0x24633958  addiu       $v1, $v1, 0x3958
    ctx->pc = 0x843588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14680));
    // 0x84358c: 0xaf825ba0  sw          $v0, 0x5BA0($gp)
    ctx->pc = 0x84358cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23456), GPR_U32(ctx, 2));
    // 0x843590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843594: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843598: 0xaf835b28  sw          $v1, 0x5B28($gp)
    ctx->pc = 0x843598u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 3));
    // 0x84359c: 0xa7805b40  sh          $zero, 0x5B40($gp)
    ctx->pc = 0x84359cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23360), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a0: 0xa7805b42  sh          $zero, 0x5B42($gp)
    ctx->pc = 0x8435a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23362), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a4: 0xa7805b48  sh          $zero, 0x5B48($gp)
    ctx->pc = 0x8435a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23368), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435a8: 0xa7805b60  sh          $zero, 0x5B60($gp)
    ctx->pc = 0x8435a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23392), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435ac: 0xaf805b84  sw          $zero, 0x5B84($gp)
    ctx->pc = 0x8435acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 0));
    // 0x8435b0: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x8435b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435b4: 0xa7805b8a  sh          $zero, 0x5B8A($gp)
    ctx->pc = 0x8435b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23434), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435b8: 0xa7805b82  sh          $zero, 0x5B82($gp)
    ctx->pc = 0x8435b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 0));
    // 0x8435bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8435BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8435C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8435BCu;
        // 0x8435c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8435BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8435C4u;
}
