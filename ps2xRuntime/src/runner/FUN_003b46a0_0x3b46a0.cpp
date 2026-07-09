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

// Function: FUN_003b46a0
// Address: 0x3b46a0 - 0x3b4760
void FUN_003b46a0_0x3b46a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b46a0_0x3b46a0");
#endif

    switch (ctx->pc) {
        case 0x3b46a0u: goto label_3b46a0;
        case 0x3b46a4u: goto label_3b46a4;
        case 0x3b46a8u: goto label_3b46a8;
        case 0x3b46acu: goto label_3b46ac;
        case 0x3b46b0u: goto label_3b46b0;
        case 0x3b46b4u: goto label_3b46b4;
        case 0x3b46b8u: goto label_3b46b8;
        case 0x3b46bcu: goto label_3b46bc;
        case 0x3b46c0u: goto label_3b46c0;
        case 0x3b46c4u: goto label_3b46c4;
        case 0x3b46c8u: goto label_3b46c8;
        case 0x3b46ccu: goto label_3b46cc;
        case 0x3b46d0u: goto label_3b46d0;
        case 0x3b46d4u: goto label_3b46d4;
        case 0x3b46d8u: goto label_3b46d8;
        case 0x3b46dcu: goto label_3b46dc;
        case 0x3b46e0u: goto label_3b46e0;
        case 0x3b46e4u: goto label_3b46e4;
        case 0x3b46e8u: goto label_3b46e8;
        case 0x3b46ecu: goto label_3b46ec;
        case 0x3b46f0u: goto label_3b46f0;
        case 0x3b46f4u: goto label_3b46f4;
        case 0x3b46f8u: goto label_3b46f8;
        case 0x3b46fcu: goto label_3b46fc;
        case 0x3b4700u: goto label_3b4700;
        case 0x3b4704u: goto label_3b4704;
        case 0x3b4708u: goto label_3b4708;
        case 0x3b470cu: goto label_3b470c;
        case 0x3b4710u: goto label_3b4710;
        case 0x3b4714u: goto label_3b4714;
        case 0x3b4718u: goto label_3b4718;
        case 0x3b471cu: goto label_3b471c;
        case 0x3b4720u: goto label_3b4720;
        case 0x3b4724u: goto label_3b4724;
        case 0x3b4728u: goto label_3b4728;
        case 0x3b472cu: goto label_3b472c;
        case 0x3b4730u: goto label_3b4730;
        case 0x3b4734u: goto label_3b4734;
        case 0x3b4738u: goto label_3b4738;
        case 0x3b473cu: goto label_3b473c;
        case 0x3b4740u: goto label_3b4740;
        case 0x3b4744u: goto label_3b4744;
        case 0x3b4748u: goto label_3b4748;
        case 0x3b474cu: goto label_3b474c;
        case 0x3b4750u: goto label_3b4750;
        case 0x3b4754u: goto label_3b4754;
        case 0x3b4758u: goto label_3b4758;
        case 0x3b475cu: goto label_3b475c;
        default: break;
    }

    ctx->pc = 0x3b46a0u;

label_3b46a0:
    // 0x3b46a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b46a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b46a4:
    // 0x3b46a4: 0x3c026669  lui         $v0, 0x6669
    ctx->pc = 0x3b46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
label_3b46a8:
    // 0x3b46a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b46a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b46ac:
    // 0x3b46ac: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3b46acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_3b46b0:
    // 0x3b46b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b46b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b46b4:
    // 0x3b46b4: 0x10c20016  beq         $a2, $v0, . + 4 + (0x16 << 2)
label_3b46b8:
    if (ctx->pc == 0x3B46B8u) {
        ctx->pc = 0x3B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46B4u;
        // 0x3b46b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46BCu;
        goto label_3b46bc;
    }
    ctx->pc = 0x3B46B4u;
    {
        const bool branch_taken_0x3b46b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46B4u;
        // 0x3b46b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46b4) {
            ctx->pc = 0x3B4710u;
            goto label_3b4710;
        }
    }
    ctx->pc = 0x3B46BCu;
label_3b46bc:
    // 0x3b46bc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b46bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b46c0:
    // 0x3b46c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3b46c4:
    if (ctx->pc == 0x3B46C4u) {
        ctx->pc = 0x3B46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C0u;
        // 0x3b46c4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46C8u;
        goto label_3b46c8;
    }
    ctx->pc = 0x3B46C0u;
    {
        const bool branch_taken_0x3b46c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C0u;
        // 0x3b46c4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46c0) {
            ctx->pc = 0x3B46D8u;
            goto label_3b46d8;
        }
    }
    ctx->pc = 0x3B46C8u;
label_3b46c8:
    // 0x3b46c8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_3b46cc:
    if (ctx->pc == 0x3B46CCu) {
        ctx->pc = 0x3B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46C8u;
        // 0x3b46cc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46D0u;
        goto label_3b46d0;
    }
    ctx->pc = 0x3B46C8u;
    {
        const bool branch_taken_0x3b46c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b46c8) {
            ctx->pc = 0x3B46CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B46C8u;
            // 0x3b46cc: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B46ECu;
            goto label_3b46ec;
        }
    }
    ctx->pc = 0x3B46D0u;
label_3b46d0:
    // 0x3b46d0: 0x10000018  b           . + 4 + (0x18 << 2)
label_3b46d4:
    if (ctx->pc == 0x3B46D4u) {
        ctx->pc = 0x3B46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46D0u;
        // 0x3b46d4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46D8u;
        goto label_3b46d8;
    }
    ctx->pc = 0x3B46D0u;
    {
        const bool branch_taken_0x3b46d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46D0u;
        // 0x3b46d4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46d0) {
            ctx->pc = 0x3B4734u;
            goto label_3b4734;
        }
    }
    ctx->pc = 0x3B46D8u;
label_3b46d8:
    // 0x3b46d8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b46d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b46dc:
    // 0x3b46dc: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_3b46e0:
    if (ctx->pc == 0x3B46E0u) {
        ctx->pc = 0x3B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46DCu;
        // 0x3b46e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46E4u;
        goto label_3b46e4;
    }
    ctx->pc = 0x3B46DCu;
    {
        const bool branch_taken_0x3b46dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46DCu;
        // 0x3b46e0: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46dc) {
            ctx->pc = 0x3B4708u;
            goto label_3b4708;
        }
    }
    ctx->pc = 0x3B46E4u;
label_3b46e4:
    // 0x3b46e4: 0x10000014  b           . + 4 + (0x14 << 2)
label_3b46e8:
    if (ctx->pc == 0x3B46E8u) {
        ctx->pc = 0x3B46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46E4u;
        // 0x3b46e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B46ECu;
        goto label_3b46ec;
    }
    ctx->pc = 0x3B46E4u;
    {
        const bool branch_taken_0x3b46e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B46E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46E4u;
        // 0x3b46e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46e4) {
            ctx->pc = 0x3B4738u;
            goto label_3b4738;
        }
    }
    ctx->pc = 0x3B46ECu;
label_3b46ec:
    // 0x3b46ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b46f0:
    // 0x3b46f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b46f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b46f4:
    // 0x3b46f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b46f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b46f8:
    // 0x3b46f8: 0x60f809  jalr        $v1
label_3b46fc:
    if (ctx->pc == 0x3B46FCu) {
        ctx->pc = 0x3B46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46F8u;
        // 0x3b46fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4700u;
        goto label_3b4700;
    }
    ctx->pc = 0x3B46F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4700u);
        ctx->pc = 0x3B46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46F8u;
        // 0x3b46fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B46F8u, 0x3B4700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4700u;
label_3b4700:
    // 0x3b4700: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b4704:
    if (ctx->pc == 0x3B4704u) {
        ctx->pc = 0x3B4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4700u;
        // 0x3b4704: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4708u;
        goto label_3b4708;
    }
    ctx->pc = 0x3B4700u;
    {
        const bool branch_taken_0x3b4700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4700u;
        // 0x3b4704: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4700) {
            ctx->pc = 0x3B4750u;
            goto label_3b4750;
        }
    }
    ctx->pc = 0x3B4708u;
label_3b4708:
    // 0x3b4708: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b470c:
    if (ctx->pc == 0x3B470Cu) {
        ctx->pc = 0x3B470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4708u;
        // 0x3b470c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4710u;
        goto label_3b4710;
    }
    ctx->pc = 0x3B4708u;
    {
        const bool branch_taken_0x3b4708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4708u;
        // 0x3b470c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4708) {
            ctx->pc = 0x3B4718u;
            goto label_3b4718;
        }
    }
    ctx->pc = 0x3B4710u;
label_3b4710:
    // 0x3b4710: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4714:
    // 0x3b4714: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3b4714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4718:
    // 0x3b4718: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b471c:
    // 0x3b471c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b471cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4720:
    // 0x3b4720: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4724:
    // 0x3b4724: 0x60f809  jalr        $v1
label_3b4728:
    if (ctx->pc == 0x3B4728u) {
        ctx->pc = 0x3B4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4724u;
        // 0x3b4728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B472Cu;
        goto label_3b472c;
    }
    ctx->pc = 0x3B4724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B472Cu);
        ctx->pc = 0x3B4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4724u;
        // 0x3b4728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4724u, 0x3B472Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B472Cu;
label_3b472c:
    // 0x3b472c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b4730:
    if (ctx->pc == 0x3B4730u) {
        ctx->pc = 0x3B4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B472Cu;
        // 0x3b4730: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4734u;
        goto label_3b4734;
    }
    ctx->pc = 0x3B472Cu;
    {
        const bool branch_taken_0x3b472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B472Cu;
        // 0x3b4730: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b472c) {
            ctx->pc = 0x3B4750u;
            goto label_3b4750;
        }
    }
    ctx->pc = 0x3B4734u;
label_3b4734:
    // 0x3b4734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4738:
    // 0x3b4738: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b473c:
    // 0x3b473c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b473cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4740:
    // 0x3b4740: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4744:
    // 0x3b4744: 0x60f809  jalr        $v1
label_3b4748:
    if (ctx->pc == 0x3B4748u) {
        ctx->pc = 0x3B4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4744u;
        // 0x3b4748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B474Cu;
        goto label_3b474c;
    }
    ctx->pc = 0x3B4744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B474Cu);
        ctx->pc = 0x3B4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4744u;
        // 0x3b4748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4744u, 0x3B474Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B474Cu;
label_3b474c:
    // 0x3b474c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b474cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b4750:
    // 0x3b4750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4754:
    // 0x3b4754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4758:
    // 0x3b4758: 0x3e00008  jr          $ra
label_3b475c:
    if (ctx->pc == 0x3B475Cu) {
        ctx->pc = 0x3B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4758u;
        // 0x3b475c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4760u;
        goto label_fallthrough_0x3b4758;
    }
    ctx->pc = 0x3B4758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4758u;
        // 0x3b475c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4758:
    ctx->pc = 0x3B4760u;
}
