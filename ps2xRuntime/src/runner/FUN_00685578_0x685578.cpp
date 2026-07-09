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

// Function: FUN_00685578
// Address: 0x685578 - 0x6856c0
void FUN_00685578_0x685578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685578_0x685578");
#endif

    switch (ctx->pc) {
        case 0x685598u: goto label_685598;
        case 0x685630u: goto label_685630;
        case 0x685638u: goto label_685638;
        case 0x68566cu: goto label_68566c;
        case 0x685690u: goto label_685690;
        case 0x6856a8u: goto label_6856a8;
        default: break;
    }

    ctx->pc = 0x685578u;

    // 0x685578: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x685578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68557c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x685580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x685580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x685584: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x685584u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x685588: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x685588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68558c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x68558cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685590: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x685590u;
    SET_GPR_U32(ctx, 31, 0x685598u);
    ctx->pc = 0x685594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685590u;
    // 0x685594: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x685590u, 0x685598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685598u;
label_685598:
    // 0x685598: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x685598u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68559c: 0x2462fff0  addiu       $v0, $v1, -0x10
    ctx->pc = 0x68559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x6855a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6855a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6855a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6855A4u;
    {
        const bool branch_taken_0x6855a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855A4u;
        // 0x6855a8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855a4) {
            ctx->pc = 0x6855C8u;
            goto label_6855c8;
        }
    }
    ctx->pc = 0x6855ACu;
    // 0x6855ac: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6855ACu;
    {
        const bool branch_taken_0x6855ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6855B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855ACu;
        // 0x6855b0: 0x240203fb  addiu       $v0, $zero, 0x3FB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855ac) {
            ctx->pc = 0x6855C0u;
            goto label_6855c0;
        }
    }
    ctx->pc = 0x6855B4u;
    // 0x6855b4: 0x240203fa  addiu       $v0, $zero, 0x3FA
    ctx->pc = 0x6855b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x6855b8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6855B8u;
    {
        const bool branch_taken_0x6855b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855B8u;
        // 0x6855bc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855b8) {
            ctx->pc = 0x6856A8u;
            goto label_6856a8;
        }
    }
    ctx->pc = 0x6855C0u;
label_6855c0:
    // 0x6855c0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6855C0u;
    {
        const bool branch_taken_0x6855c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855C0u;
        // 0x6855c4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855c0) {
            ctx->pc = 0x6856A8u;
            goto label_6856a8;
        }
    }
    ctx->pc = 0x6855C8u;
label_6855c8:
    // 0x6855c8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6855C8u;
    {
        const bool branch_taken_0x6855c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6855CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855C8u;
        // 0x6855cc: 0x2c62001a  sltiu       $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855c8) {
            ctx->pc = 0x6855ECu;
            goto label_6855ec;
        }
    }
    ctx->pc = 0x6855D0u;
    // 0x6855d0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6855D0u;
    {
        const bool branch_taken_0x6855d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6855D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855D0u;
        // 0x6855d4: 0x240203e2  addiu       $v0, $zero, 0x3E2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855d0) {
            ctx->pc = 0x6855E4u;
            goto label_6855e4;
        }
    }
    ctx->pc = 0x6855D8u;
    // 0x6855d8: 0x240203e3  addiu       $v0, $zero, 0x3E3
    ctx->pc = 0x6855d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x6855dc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6855DCu;
    {
        const bool branch_taken_0x6855dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855DCu;
        // 0x6855e0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855dc) {
            ctx->pc = 0x6856A8u;
            goto label_6856a8;
        }
    }
    ctx->pc = 0x6855E4u;
label_6855e4:
    // 0x6855e4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6855E4u;
    {
        const bool branch_taken_0x6855e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855E4u;
        // 0x6855e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855e4) {
            ctx->pc = 0x6856A8u;
            goto label_6856a8;
        }
    }
    ctx->pc = 0x6855ECu;
label_6855ec:
    // 0x6855ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6855ECu;
    {
        const bool branch_taken_0x6855ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6855F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6855ECu;
        // 0x6855f0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6855ec) {
            ctx->pc = 0x68564Cu;
            goto label_68564c;
        }
    }
    ctx->pc = 0x6855F4u;
    // 0x6855f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6855f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6855f8: 0x2442b6c0  addiu       $v0, $v0, -0x4940
    ctx->pc = 0x6855f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948544));
    // 0x6855fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6855fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x685600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x685600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x685604: 0x800008  jr          $a0
    ctx->pc = 0x685604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68560Cu: goto label_68560c;
            case 0x685648u: goto label_685648;
            case 0x68564Cu: goto label_68564c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68560Cu;
label_68560c:
    // 0x68560c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68560cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x685610: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x685610u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x685614: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x685614u;
    {
        const bool branch_taken_0x685614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685614u;
        // 0x685618: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685614) {
            ctx->pc = 0x685630u;
            goto label_685630;
        }
    }
    ctx->pc = 0x68561Cu;
    // 0x68561c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68561cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685624: 0x24a5b610  addiu       $a1, $a1, -0x49F0
    ctx->pc = 0x685624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948368));
    // 0x685628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685628u;
    SET_GPR_U32(ctx, 31, 0x685630u);
    ctx->pc = 0x68562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685628u;
    // 0x68562c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685628u, 0x685630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685630u;
label_685630:
    // 0x685630: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x685630u;
    SET_GPR_U32(ctx, 31, 0x685638u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x685630u, 0x685638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685638u;
label_685638:
    // 0x685638: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685638u;
    {
        const bool branch_taken_0x685638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685638u;
        // 0x68563c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685638) {
            ctx->pc = 0x685648u;
            goto label_685648;
        }
    }
    ctx->pc = 0x685640u;
    // 0x685640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685640u;
    {
        const bool branch_taken_0x685640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x685644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685640u;
        // 0x685644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685640) {
            ctx->pc = 0x685650u;
            goto label_685650;
        }
    }
    ctx->pc = 0x685648u;
label_685648:
    // 0x685648: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x685648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68564c:
    // 0x68564c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68564cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_685650:
    // 0x685650: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x685650u;
    {
        const bool branch_taken_0x685650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x685654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685650u;
        // 0x685654: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685650) {
            ctx->pc = 0x685674u;
            goto label_685674;
        }
    }
    ctx->pc = 0x685658u;
    // 0x685658: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x685658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68565c: 0x24a5b638  addiu       $a1, $a1, -0x49C8
    ctx->pc = 0x68565cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948408));
    // 0x685660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685664u;
    SET_GPR_U32(ctx, 31, 0x68566Cu);
    ctx->pc = 0x685668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685664u;
    // 0x685668: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685664u, 0x68566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68566Cu;
label_68566c:
    // 0x68566c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68566Cu;
    {
        const bool branch_taken_0x68566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68566Cu;
        // 0x685670: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68566c) {
            ctx->pc = 0x6856ACu;
            goto label_6856ac;
        }
    }
    ctx->pc = 0x685674u;
label_685674:
    // 0x685674: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x685674u;
    {
        const bool branch_taken_0x685674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x685678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685674u;
        // 0x685678: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685674) {
            ctx->pc = 0x685698u;
            goto label_685698;
        }
    }
    ctx->pc = 0x68567Cu;
    // 0x68567c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68567cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685684: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x685684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x685688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685688u;
    SET_GPR_U32(ctx, 31, 0x685690u);
    ctx->pc = 0x68568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685688u;
    // 0x68568c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685688u, 0x685690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685690u;
label_685690:
    // 0x685690: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x685690u;
    {
        const bool branch_taken_0x685690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685690u;
        // 0x685694: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685690) {
            ctx->pc = 0x6856ACu;
            goto label_6856ac;
        }
    }
    ctx->pc = 0x685698u;
label_685698:
    // 0x685698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68569c: 0x24a5b698  addiu       $a1, $a1, -0x4968
    ctx->pc = 0x68569cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948504));
    // 0x6856a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6856A0u;
    SET_GPR_U32(ctx, 31, 0x6856A8u);
    ctx->pc = 0x6856A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6856A0u;
    // 0x6856a4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6856A0u, 0x6856A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6856A8u;
label_6856a8:
    // 0x6856a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6856a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6856ac:
    // 0x6856ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6856acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6856b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6856b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6856b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6856b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6856b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6856B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6856BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6856B8u;
        // 0x6856bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6856B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6856C0u;
}
