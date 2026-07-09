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

// Function: FUN_00363580
// Address: 0x363580 - 0x363648
void FUN_00363580_0x363580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363580_0x363580");
#endif

    switch (ctx->pc) {
        case 0x363580u: goto label_363580;
        case 0x363584u: goto label_363584;
        case 0x363588u: goto label_363588;
        case 0x36358cu: goto label_36358c;
        case 0x363590u: goto label_363590;
        case 0x363594u: goto label_363594;
        case 0x363598u: goto label_363598;
        case 0x36359cu: goto label_36359c;
        case 0x3635a0u: goto label_3635a0;
        case 0x3635a4u: goto label_3635a4;
        case 0x3635a8u: goto label_3635a8;
        case 0x3635acu: goto label_3635ac;
        case 0x3635b0u: goto label_3635b0;
        case 0x3635b4u: goto label_3635b4;
        case 0x3635b8u: goto label_3635b8;
        case 0x3635bcu: goto label_3635bc;
        case 0x3635c0u: goto label_3635c0;
        case 0x3635c4u: goto label_3635c4;
        case 0x3635c8u: goto label_3635c8;
        case 0x3635ccu: goto label_3635cc;
        case 0x3635d0u: goto label_3635d0;
        case 0x3635d4u: goto label_3635d4;
        case 0x3635d8u: goto label_3635d8;
        case 0x3635dcu: goto label_3635dc;
        case 0x3635e0u: goto label_3635e0;
        case 0x3635e4u: goto label_3635e4;
        case 0x3635e8u: goto label_3635e8;
        case 0x3635ecu: goto label_3635ec;
        case 0x3635f0u: goto label_3635f0;
        case 0x3635f4u: goto label_3635f4;
        case 0x3635f8u: goto label_3635f8;
        case 0x3635fcu: goto label_3635fc;
        case 0x363600u: goto label_363600;
        case 0x363604u: goto label_363604;
        case 0x363608u: goto label_363608;
        case 0x36360cu: goto label_36360c;
        case 0x363610u: goto label_363610;
        case 0x363614u: goto label_363614;
        case 0x363618u: goto label_363618;
        case 0x36361cu: goto label_36361c;
        case 0x363620u: goto label_363620;
        case 0x363624u: goto label_363624;
        case 0x363628u: goto label_363628;
        case 0x36362cu: goto label_36362c;
        case 0x363630u: goto label_363630;
        case 0x363634u: goto label_363634;
        case 0x363638u: goto label_363638;
        case 0x36363cu: goto label_36363c;
        case 0x363640u: goto label_363640;
        case 0x363644u: goto label_363644;
        default: break;
    }

    ctx->pc = 0x363580u;

label_363580:
    // 0x363580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_363584:
    // 0x363584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_363588:
    // 0x363588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36358c:
    // 0x36358c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363590:
    // 0x363590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363594:
    // 0x363594: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x363594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_363598:
    // 0x363598: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36359c:
    if (ctx->pc == 0x36359Cu) {
        ctx->pc = 0x36359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363598u;
        // 0x36359c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635A0u;
        goto label_3635a0;
    }
    ctx->pc = 0x363598u;
    {
        const bool branch_taken_0x363598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363598u;
        // 0x36359c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363598) {
            ctx->pc = 0x3635C4u;
            goto label_3635c4;
        }
    }
    ctx->pc = 0x3635A0u;
label_3635a0:
    // 0x3635a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3635a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3635a4:
    // 0x3635a4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3635a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3635a8:
    // 0x3635a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3635a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3635ac:
    // 0x3635ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3635acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3635b0:
    // 0x3635b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3635b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3635b4:
    // 0x3635b4: 0x60f809  jalr        $v1
label_3635b8:
    if (ctx->pc == 0x3635B8u) {
        ctx->pc = 0x3635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635B4u;
        // 0x3635b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635BCu;
        goto label_3635bc;
    }
    ctx->pc = 0x3635B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3635BCu);
        ctx->pc = 0x3635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635B4u;
        // 0x3635b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3635B4u, 0x3635BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3635BCu;
label_3635bc:
    // 0x3635bc: 0x10000018  b           . + 4 + (0x18 << 2)
label_3635c0:
    if (ctx->pc == 0x3635C0u) {
        ctx->pc = 0x3635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635BCu;
        // 0x3635c0: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635C4u;
        goto label_3635c4;
    }
    ctx->pc = 0x3635BCu;
    {
        const bool branch_taken_0x3635bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635BCu;
        // 0x3635c0: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3635bc) {
            ctx->pc = 0x363620u;
            goto label_363620;
        }
    }
    ctx->pc = 0x3635C4u;
label_3635c4:
    // 0x3635c4: 0xc0fc5c2  jal         func_3F1708
label_3635c8:
    if (ctx->pc == 0x3635C8u) {
        ctx->pc = 0x3635C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635C4u;
        // 0x3635c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635CCu;
        goto label_3635cc;
    }
    ctx->pc = 0x3635C4u;
    SET_GPR_U32(ctx, 31, 0x3635CCu);
    ctx->pc = 0x3635C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3635C4u;
    // 0x3635c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1708u, 0x3635C4u, 0x3635CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3635CCu;
label_3635cc:
    // 0x3635cc: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
label_3635d0:
    if (ctx->pc == 0x3635D0u) {
        ctx->pc = 0x3635D4u;
        goto label_3635d4;
    }
    ctx->pc = 0x3635CCu;
    {
        const bool branch_taken_0x3635cc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3635cc) {
            ctx->pc = 0x3635F4u;
            goto label_3635f4;
        }
    }
    ctx->pc = 0x3635D4u;
label_3635d4:
    // 0x3635d4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3635d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3635d8:
    // 0x3635d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3635d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3635dc:
    // 0x3635dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3635dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3635e0:
    // 0x3635e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3635e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3635e4:
    // 0x3635e4: 0x60f809  jalr        $v1
label_3635e8:
    if (ctx->pc == 0x3635E8u) {
        ctx->pc = 0x3635E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635E4u;
        // 0x3635e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635ECu;
        goto label_3635ec;
    }
    ctx->pc = 0x3635E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3635ECu);
        ctx->pc = 0x3635E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635E4u;
        // 0x3635e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3635E4u, 0x3635ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3635ECu;
label_3635ec:
    // 0x3635ec: 0x1000000b  b           . + 4 + (0xB << 2)
label_3635f0:
    if (ctx->pc == 0x3635F0u) {
        ctx->pc = 0x3635F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635ECu;
        // 0x3635f0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635F4u;
        goto label_3635f4;
    }
    ctx->pc = 0x3635ECu;
    {
        const bool branch_taken_0x3635ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3635F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635ECu;
        // 0x3635f0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3635ec) {
            ctx->pc = 0x36361Cu;
            goto label_36361c;
        }
    }
    ctx->pc = 0x3635F4u;
label_3635f4:
    // 0x3635f4: 0x443000a  bgezl       $v0, . + 4 + (0xA << 2)
label_3635f8:
    if (ctx->pc == 0x3635F8u) {
        ctx->pc = 0x3635F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635F4u;
        // 0x3635f8: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635FCu;
        goto label_3635fc;
    }
    ctx->pc = 0x3635F4u;
    {
        const bool branch_taken_0x3635f4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3635f4) {
            ctx->pc = 0x3635F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3635F4u;
            // 0x3635f8: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363620u;
            goto label_363620;
        }
    }
    ctx->pc = 0x3635FCu;
label_3635fc:
    // 0x3635fc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3635fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363600:
    // 0x363600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363604:
    // 0x363604: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x363604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_363608:
    // 0x363608: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36360c:
    // 0x36360c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36360cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363610:
    // 0x363610: 0x60f809  jalr        $v1
label_363614:
    if (ctx->pc == 0x363614u) {
        ctx->pc = 0x363614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363610u;
        // 0x363614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363618u;
        goto label_363618;
    }
    ctx->pc = 0x363610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363618u);
        ctx->pc = 0x363614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363610u;
        // 0x363614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363610u, 0x363618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363618u;
label_363618:
    // 0x363618: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x363618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36361c:
    // 0x36361c: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x36361cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363620:
    // 0x363620: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_363624:
    if (ctx->pc == 0x363624u) {
        ctx->pc = 0x363624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363620u;
        // 0x363624: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363628u;
        goto label_363628;
    }
    ctx->pc = 0x363620u;
    {
        const bool branch_taken_0x363620 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x363624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363620u;
        // 0x363624: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363620) {
            ctx->pc = 0x363634u;
            goto label_363634;
        }
    }
    ctx->pc = 0x363628u;
label_363628:
    // 0x363628: 0xc115d3c  jal         func_4574F0
label_36362c:
    if (ctx->pc == 0x36362Cu) {
        ctx->pc = 0x36362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363628u;
        // 0x36362c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363630u;
        goto label_363630;
    }
    ctx->pc = 0x363628u;
    SET_GPR_U32(ctx, 31, 0x363630u);
    ctx->pc = 0x36362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363628u;
    // 0x36362c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363628u, 0x363630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363630u;
label_363630:
    // 0x363630: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x363630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363634:
    // 0x363634: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x363634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363638:
    // 0x363638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36363c:
    // 0x36363c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36363cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363640:
    // 0x363640: 0x3e00008  jr          $ra
label_363644:
    if (ctx->pc == 0x363644u) {
        ctx->pc = 0x363644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363640u;
        // 0x363644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363648u;
        goto label_fallthrough_0x363640;
    }
    ctx->pc = 0x363640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363640u;
        // 0x363644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x363640:
    ctx->pc = 0x363648u;
}
