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

// Function: sub_003045B8
// Address: 0x3045b8 - 0x304660
void sub_003045B8_0x3045b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003045B8_0x3045b8");
#endif

    switch (ctx->pc) {
        case 0x3045b8u: goto label_3045b8;
        case 0x3045bcu: goto label_3045bc;
        case 0x3045c0u: goto label_3045c0;
        case 0x3045c4u: goto label_3045c4;
        case 0x3045c8u: goto label_3045c8;
        case 0x3045ccu: goto label_3045cc;
        case 0x3045d0u: goto label_3045d0;
        case 0x3045d4u: goto label_3045d4;
        case 0x3045d8u: goto label_3045d8;
        case 0x3045dcu: goto label_3045dc;
        case 0x3045e0u: goto label_3045e0;
        case 0x3045e4u: goto label_3045e4;
        case 0x3045e8u: goto label_3045e8;
        case 0x3045ecu: goto label_3045ec;
        case 0x3045f0u: goto label_3045f0;
        case 0x3045f4u: goto label_3045f4;
        case 0x3045f8u: goto label_3045f8;
        case 0x3045fcu: goto label_3045fc;
        case 0x304600u: goto label_304600;
        case 0x304604u: goto label_304604;
        case 0x304608u: goto label_304608;
        case 0x30460cu: goto label_30460c;
        case 0x304610u: goto label_304610;
        case 0x304614u: goto label_304614;
        case 0x304618u: goto label_304618;
        case 0x30461cu: goto label_30461c;
        case 0x304620u: goto label_304620;
        case 0x304624u: goto label_304624;
        case 0x304628u: goto label_304628;
        case 0x30462cu: goto label_30462c;
        case 0x304630u: goto label_304630;
        case 0x304634u: goto label_304634;
        case 0x304638u: goto label_304638;
        case 0x30463cu: goto label_30463c;
        case 0x304640u: goto label_304640;
        case 0x304644u: goto label_304644;
        case 0x304648u: goto label_304648;
        case 0x30464cu: goto label_30464c;
        case 0x304650u: goto label_304650;
        case 0x304654u: goto label_304654;
        case 0x304658u: goto label_304658;
        case 0x30465cu: goto label_30465c;
        default: break;
    }

    ctx->pc = 0x3045b8u;

label_3045b8:
    // 0x3045b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3045b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3045bc:
    // 0x3045bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3045bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3045c0:
    // 0x3045c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3045c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3045c4:
    // 0x3045c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3045c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3045c8:
    // 0x3045c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3045c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3045cc:
    // 0x3045cc: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
label_3045d0:
    if (ctx->pc == 0x3045D0u) {
        ctx->pc = 0x3045D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045CCu;
        // 0x3045d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3045D4u;
        goto label_3045d4;
    }
    ctx->pc = 0x3045CCu;
    {
        const bool branch_taken_0x3045cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3045D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045CCu;
        // 0x3045d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3045cc) {
            ctx->pc = 0x304644u;
            goto label_304644;
        }
    }
    ctx->pc = 0x3045D4u;
label_3045d4:
    // 0x3045d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3045d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3045d8:
    // 0x3045d8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x3045d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3045dc:
    // 0x3045dc: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
label_3045e0:
    if (ctx->pc == 0x3045E0u) {
        ctx->pc = 0x3045E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045DCu;
        // 0x3045e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3045E4u;
        goto label_3045e4;
    }
    ctx->pc = 0x3045DCu;
    {
        const bool branch_taken_0x3045dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3045dc) {
            ctx->pc = 0x3045E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3045DCu;
            // 0x3045e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304648u;
            goto label_304648;
        }
    }
    ctx->pc = 0x3045E4u;
label_3045e4:
    // 0x3045e4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x3045e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3045e8:
    // 0x3045e8: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_3045ec:
    if (ctx->pc == 0x3045ECu) {
        ctx->pc = 0x3045ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045E8u;
        // 0x3045ec: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3045F0u;
        goto label_3045f0;
    }
    ctx->pc = 0x3045E8u;
    {
        const bool branch_taken_0x3045e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3045ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045E8u;
        // 0x3045ec: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3045e8) {
            ctx->pc = 0x30463Cu;
            goto label_30463c;
        }
    }
    ctx->pc = 0x3045F0u;
label_3045f0:
    // 0x3045f0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3045f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3045f4:
    // 0x3045f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3045f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3045f8:
    // 0x3045f8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3045f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3045fc:
    // 0x3045fc: 0x40f809  jalr        $v0
label_304600:
    if (ctx->pc == 0x304600u) {
        ctx->pc = 0x304600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045FCu;
        // 0x304600: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304604u;
        goto label_304604;
    }
    ctx->pc = 0x3045FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x304604u);
        ctx->pc = 0x304600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045FCu;
        // 0x304600: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3045FCu, 0x304604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304604u;
label_304604:
    // 0x304604: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x304604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_304608:
    // 0x304608: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x304608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30460c:
    // 0x30460c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30460cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304610:
    // 0x304610: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x304610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_304614:
    // 0x304614: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_304618:
    if (ctx->pc == 0x304618u) {
        ctx->pc = 0x30461Cu;
        goto label_30461c;
    }
    ctx->pc = 0x304614u;
    {
        const bool branch_taken_0x304614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x304614) {
            ctx->pc = 0x30463Cu;
            goto label_30463c;
        }
    }
    ctx->pc = 0x30461Cu;
label_30461c:
    // 0x30461c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_304620:
    if (ctx->pc == 0x304620u) {
        ctx->pc = 0x304620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30461Cu;
        // 0x304620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304624u;
        goto label_304624;
    }
    ctx->pc = 0x30461Cu;
    {
        const bool branch_taken_0x30461c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x304620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30461Cu;
        // 0x304620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30461c) {
            ctx->pc = 0x30463Cu;
            goto label_30463c;
        }
    }
    ctx->pc = 0x304624u;
label_304624:
    // 0x304624: 0xc0c45ce  jal         func_311738
label_304628:
    if (ctx->pc == 0x304628u) {
        ctx->pc = 0x304628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304624u;
        // 0x304628: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30462Cu;
        goto label_30462c;
    }
    ctx->pc = 0x304624u;
    SET_GPR_U32(ctx, 31, 0x30462Cu);
    ctx->pc = 0x304628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304624u;
    // 0x304628: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x304624u, 0x30462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30462Cu;
label_30462c:
    // 0x30462c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
label_304630:
    if (ctx->pc == 0x304630u) {
        ctx->pc = 0x304630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30462Cu;
        // 0x304630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304634u;
        goto label_304634;
    }
    ctx->pc = 0x30462Cu;
    {
        const bool branch_taken_0x30462c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x304630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30462Cu;
        // 0x304630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30462c) {
            ctx->pc = 0x30463Cu;
            goto label_30463c;
        }
    }
    ctx->pc = 0x304634u;
label_304634:
    // 0x304634: 0xc0c456a  jal         func_3115A8
label_304638:
    if (ctx->pc == 0x304638u) {
        ctx->pc = 0x304638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304634u;
        // 0x304638: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30463Cu;
        goto label_30463c;
    }
    ctx->pc = 0x304634u;
    SET_GPR_U32(ctx, 31, 0x30463Cu);
    ctx->pc = 0x304638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304634u;
    // 0x304638: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x304634u, 0x30463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30463Cu;
label_30463c:
    // 0x30463c: 0xc0beaf6  jal         func_2FABD8
label_304640:
    if (ctx->pc == 0x304640u) {
        ctx->pc = 0x304640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30463Cu;
        // 0x304640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304644u;
        goto label_304644;
    }
    ctx->pc = 0x30463Cu;
    SET_GPR_U32(ctx, 31, 0x304644u);
    ctx->pc = 0x304640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30463Cu;
    // 0x304640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FABD8u, 0x30463Cu, 0x304644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304644u;
label_304644:
    // 0x304644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x304644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_304648:
    // 0x304648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x304648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30464c:
    // 0x30464c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x30464cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_304650:
    // 0x304650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_304654:
    // 0x304654: 0x3e00008  jr          $ra
label_304658:
    if (ctx->pc == 0x304658u) {
        ctx->pc = 0x304658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304654u;
        // 0x304658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30465Cu;
        goto label_30465c;
    }
    ctx->pc = 0x304654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304654u;
        // 0x304658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30465Cu;
label_30465c:
    // 0x30465c: 0x0  nop
    ctx->pc = 0x30465cu;
    // NOP
}
