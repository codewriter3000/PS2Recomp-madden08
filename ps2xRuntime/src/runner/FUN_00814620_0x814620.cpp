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

// Function: FUN_00814620
// Address: 0x814620 - 0x814730
void FUN_00814620_0x814620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814620_0x814620");
#endif

    switch (ctx->pc) {
        case 0x814664u: goto label_814664;
        case 0x814678u: goto label_814678;
        case 0x81468cu: goto label_81468c;
        case 0x8146a8u: goto label_8146a8;
        default: break;
    }

    ctx->pc = 0x814620u;

    // 0x814620: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x814620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x814624: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x814624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x814628: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x814628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x81462c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x81462cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814630: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x814630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x814634: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x814634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814638: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x814638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x81463c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x81463cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814640: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x814640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x814644: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x814644u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814648: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x814648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x81464c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x81464cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x814650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814654: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x814654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x814658: 0x8eb30030  lw          $s3, 0x30($s5)
    ctx->pc = 0x814658u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x81465c: 0xc205048  jal         func_814120
    ctx->pc = 0x81465Cu;
    SET_GPR_U32(ctx, 31, 0x814664u);
    ctx->pc = 0x814660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81465Cu;
    // 0x814660: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x81465Cu, 0x814664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814664u;
label_814664:
    // 0x814664: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x814664u;
    {
        const bool branch_taken_0x814664 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x814668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814664u;
        // 0x814668: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814664) {
            ctx->pc = 0x8146F8u;
            goto label_8146f8;
        }
    }
    ctx->pc = 0x81466Cu;
    // 0x81466c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81466cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814670: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x814670u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814674: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x814674u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_814678:
    // 0x814678: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x814678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81467c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81467Cu;
    {
        const bool branch_taken_0x81467c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81467c) {
            ctx->pc = 0x814690u;
            goto label_814690;
        }
    }
    ctx->pc = 0x814684u;
    // 0x814684: 0xc204aa2  jal         func_812A88
    ctx->pc = 0x814684u;
    SET_GPR_U32(ctx, 31, 0x81468Cu);
    ctx->pc = 0x814688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814684u;
    // 0x814688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A88u, 0x814684u, 0x81468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81468Cu;
label_81468c:
    // 0x81468c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x81468cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_814690:
    // 0x814690: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x814690u;
    {
        const bool branch_taken_0x814690 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x814694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814690u;
        // 0x814694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814690) {
            ctx->pc = 0x8146E8u;
            goto label_8146e8;
        }
    }
    ctx->pc = 0x814698u;
    // 0x814698: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x814698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x81469c: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x81469cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x8146a0: 0xc204cc0  jal         func_813300
    ctx->pc = 0x8146A0u;
    SET_GPR_U32(ctx, 31, 0x8146A8u);
    ctx->pc = 0x8146A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8146A0u;
    // 0x8146a4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813300u, 0x8146A0u, 0x8146A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8146A8u;
label_8146a8:
    // 0x8146a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8146a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8146ac: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x8146ACu;
    {
        const bool branch_taken_0x8146ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8146ac) {
            ctx->pc = 0x8146B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8146ACu;
            // 0x8146b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8146ECu;
            goto label_8146ec;
        }
    }
    ctx->pc = 0x8146B4u;
    // 0x8146b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8146b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8146b8: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x8146b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x8146bc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x8146bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x8146c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8146c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8146c4: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x8146c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x8146c8: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x8146c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x8146cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8146ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8146d0: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x8146d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x8146d4: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x8146d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x8146d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8146d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8146dc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8146dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8146e0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x8146e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x8146e4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x8146e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_8146e8:
    // 0x8146e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8146e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_8146ec:
    // 0x8146ec: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x8146ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x8146f0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x8146F0u;
    {
        const bool branch_taken_0x8146f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8146F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8146F0u;
        // 0x8146f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8146f0) {
            ctx->pc = 0x814678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814678;
        }
    }
    ctx->pc = 0x8146F8u;
label_8146f8:
    // 0x8146f8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x8146f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8146fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x8146fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x814700: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x814700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x814704: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x814704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x814708: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x814708u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x81470c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x81470cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x814710: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x814710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x814714: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x814714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x814718: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x814718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81471c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x81471cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x814720: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x814720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814728: 0x3e00008  jr          $ra
    ctx->pc = 0x814728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814728u;
        // 0x81472c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814730u;
}
