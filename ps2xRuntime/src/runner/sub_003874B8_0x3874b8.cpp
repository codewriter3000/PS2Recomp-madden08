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

// Function: sub_003874B8
// Address: 0x3874b8 - 0x387560
void sub_003874B8_0x3874b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003874B8_0x3874b8");
#endif

    switch (ctx->pc) {
        case 0x3874b8u: goto label_3874b8;
        case 0x3874bcu: goto label_3874bc;
        case 0x3874c0u: goto label_3874c0;
        case 0x3874c4u: goto label_3874c4;
        case 0x3874c8u: goto label_3874c8;
        case 0x3874ccu: goto label_3874cc;
        case 0x3874d0u: goto label_3874d0;
        case 0x3874d4u: goto label_3874d4;
        case 0x3874d8u: goto label_3874d8;
        case 0x3874dcu: goto label_3874dc;
        case 0x3874e0u: goto label_3874e0;
        case 0x3874e4u: goto label_3874e4;
        case 0x3874e8u: goto label_3874e8;
        case 0x3874ecu: goto label_3874ec;
        case 0x3874f0u: goto label_3874f0;
        case 0x3874f4u: goto label_3874f4;
        case 0x3874f8u: goto label_3874f8;
        case 0x3874fcu: goto label_3874fc;
        case 0x387500u: goto label_387500;
        case 0x387504u: goto label_387504;
        case 0x387508u: goto label_387508;
        case 0x38750cu: goto label_38750c;
        case 0x387510u: goto label_387510;
        case 0x387514u: goto label_387514;
        case 0x387518u: goto label_387518;
        case 0x38751cu: goto label_38751c;
        case 0x387520u: goto label_387520;
        case 0x387524u: goto label_387524;
        case 0x387528u: goto label_387528;
        case 0x38752cu: goto label_38752c;
        case 0x387530u: goto label_387530;
        case 0x387534u: goto label_387534;
        case 0x387538u: goto label_387538;
        case 0x38753cu: goto label_38753c;
        case 0x387540u: goto label_387540;
        case 0x387544u: goto label_387544;
        case 0x387548u: goto label_387548;
        case 0x38754cu: goto label_38754c;
        case 0x387550u: goto label_387550;
        case 0x387554u: goto label_387554;
        case 0x387558u: goto label_387558;
        case 0x38755cu: goto label_38755c;
        default: break;
    }

    ctx->pc = 0x3874b8u;

label_3874b8:
    // 0x3874b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3874b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3874bc:
    // 0x3874bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3874bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3874c0:
    // 0x3874c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3874c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3874c4:
    // 0x3874c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3874c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3874c8:
    // 0x3874c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3874c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3874cc:
    // 0x3874cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3874ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3874d0:
    // 0x3874d0: 0xc0e1ba6  jal         func_386E98
label_3874d4:
    if (ctx->pc == 0x3874D4u) {
        ctx->pc = 0x3874D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874D0u;
        // 0x3874d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3874D8u;
        goto label_3874d8;
    }
    ctx->pc = 0x3874D0u;
    SET_GPR_U32(ctx, 31, 0x3874D8u);
    ctx->pc = 0x3874D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3874D0u;
    // 0x3874d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E98u, 0x3874D0u, 0x3874D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3874D8u;
label_3874d8:
    // 0x3874d8: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x3874d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3874dc:
    // 0x3874dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3874dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3874e0:
    // 0x3874e0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_3874e4:
    if (ctx->pc == 0x3874E4u) {
        ctx->pc = 0x3874E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874E0u;
        // 0x3874e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3874E8u;
        goto label_3874e8;
    }
    ctx->pc = 0x3874E0u;
    {
        const bool branch_taken_0x3874e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3874E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874E0u;
        // 0x3874e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3874e0) {
            ctx->pc = 0x387544u;
            goto label_387544;
        }
    }
    ctx->pc = 0x3874E8u;
label_3874e8:
    // 0x3874e8: 0xc116efa  jal         func_45BBE8
label_3874ec:
    if (ctx->pc == 0x3874ECu) {
        ctx->pc = 0x3874ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874E8u;
        // 0x3874ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3874F0u;
        goto label_3874f0;
    }
    ctx->pc = 0x3874E8u;
    SET_GPR_U32(ctx, 31, 0x3874F0u);
    ctx->pc = 0x3874ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3874E8u;
    // 0x3874ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3874E8u, 0x3874F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3874F0u;
label_3874f0:
    // 0x3874f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3874f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3874f4:
    // 0x3874f4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3874f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3874f8:
    // 0x3874f8: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3874f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3874fc:
    // 0x3874fc: 0xa0f809  jalr        $a1
label_387500:
    if (ctx->pc == 0x387500u) {
        ctx->pc = 0x387500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874FCu;
        // 0x387500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387504u;
        goto label_387504;
    }
    ctx->pc = 0x3874FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x387504u);
        ctx->pc = 0x387500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874FCu;
        // 0x387500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3874FCu, 0x387504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387504u;
label_387504:
    // 0x387504: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_387508:
    if (ctx->pc == 0x387508u) {
        ctx->pc = 0x387508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387504u;
        // 0x387508: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38750Cu;
        goto label_38750c;
    }
    ctx->pc = 0x387504u;
    {
        const bool branch_taken_0x387504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387504) {
            ctx->pc = 0x387508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387504u;
            // 0x387508: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387548u;
            goto label_387548;
        }
    }
    ctx->pc = 0x38750Cu;
label_38750c:
    // 0x38750c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387510:
    // 0x387510: 0xc116efa  jal         func_45BBE8
label_387514:
    if (ctx->pc == 0x387514u) {
        ctx->pc = 0x387514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387510u;
        // 0x387514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387518u;
        goto label_387518;
    }
    ctx->pc = 0x387510u;
    SET_GPR_U32(ctx, 31, 0x387518u);
    ctx->pc = 0x387514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387510u;
    // 0x387514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387510u, 0x387518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387518u;
label_387518:
    // 0x387518: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38751c:
    // 0x38751c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38751cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_387520:
    // 0x387520: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x387520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_387524:
    // 0x387524: 0xa0f809  jalr        $a1
label_387528:
    if (ctx->pc == 0x387528u) {
        ctx->pc = 0x387528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387524u;
        // 0x387528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38752Cu;
        goto label_38752c;
    }
    ctx->pc = 0x387524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38752Cu);
        ctx->pc = 0x387528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387524u;
        // 0x387528: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387524u, 0x38752Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38752Cu;
label_38752c:
    // 0x38752c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38752cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_387530:
    // 0x387530: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_387534:
    // 0x387534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x387534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_387538:
    // 0x387538: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x387538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
label_38753c:
    // 0x38753c: 0xc0e3cea  jal         func_38F3A8
label_387540:
    if (ctx->pc == 0x387540u) {
        ctx->pc = 0x387540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38753Cu;
        // 0x387540: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387544u;
        goto label_387544;
    }
    ctx->pc = 0x38753Cu;
    SET_GPR_U32(ctx, 31, 0x387544u);
    ctx->pc = 0x387540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38753Cu;
    // 0x387540: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38753Cu, 0x387544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387544u;
label_387544:
    // 0x387544: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x387544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_387548:
    // 0x387548: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x387548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38754c:
    // 0x38754c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38754cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387550:
    // 0x387550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387554:
    // 0x387554: 0x3e00008  jr          $ra
label_387558:
    if (ctx->pc == 0x387558u) {
        ctx->pc = 0x387558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387554u;
        // 0x387558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38755Cu;
        goto label_38755c;
    }
    ctx->pc = 0x387554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387554u;
        // 0x387558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38755Cu;
label_38755c:
    // 0x38755c: 0x0  nop
    ctx->pc = 0x38755cu;
    // NOP
}
