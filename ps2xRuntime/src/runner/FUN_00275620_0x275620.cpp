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

// Function: FUN_00275620
// Address: 0x275620 - 0x2756d0
void FUN_00275620_0x275620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275620_0x275620");
#endif

    switch (ctx->pc) {
        case 0x27563cu: goto label_27563c;
        case 0x275674u: goto label_275674;
        case 0x275694u: goto label_275694;
        case 0x2756a4u: goto label_2756a4;
        case 0x2756bcu: goto label_2756bc;
        default: break;
    }

    ctx->pc = 0x275620u;

    // 0x275620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x275620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x275624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x275624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275628: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x275628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27562c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27562cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275630: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x275630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x275634: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x275634u;
    SET_GPR_U32(ctx, 31, 0x27563Cu);
    ctx->pc = 0x275638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275634u;
    // 0x275638: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x275634u, 0x27563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27563Cu;
label_27563c:
    // 0x27563c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x27563cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275640: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x275640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x275644: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275648: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x275648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27564c: 0x24a5f500  addiu       $a1, $a1, -0xB00
    ctx->pc = 0x27564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964480));
    // 0x275650: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x275650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x275654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275658: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x275658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27565c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27565cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275660: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x275660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x275664: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x275664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275668: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x275668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x27566c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27566Cu;
    SET_GPR_U32(ctx, 31, 0x275674u);
    ctx->pc = 0x275670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27566Cu;
    // 0x275670: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27566Cu, 0x275674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275674u;
label_275674:
    // 0x275674: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x275674u;
    {
        const bool branch_taken_0x275674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275674u;
        // 0x275678: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275674) {
            ctx->pc = 0x2756ACu;
            goto label_2756ac;
        }
    }
    ctx->pc = 0x27567Cu;
    // 0x27567c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27567cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275684: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x275684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
    // 0x275688: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x275688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27568c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27568Cu;
    SET_GPR_U32(ctx, 31, 0x275694u);
    ctx->pc = 0x275690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27568Cu;
    // 0x275690: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27568Cu, 0x275694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275694u;
label_275694:
    // 0x275694: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x275694u;
    {
        const bool branch_taken_0x275694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275694u;
        // 0x275698: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275694) {
            ctx->pc = 0x2756ACu;
            goto label_2756ac;
        }
    }
    ctx->pc = 0x27569Cu;
    // 0x27569c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x27569Cu;
    SET_GPR_U32(ctx, 31, 0x2756A4u);
    ctx->pc = 0x2756A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27569Cu;
    // 0x2756a0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x27569Cu, 0x2756A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2756A4u;
label_2756a4:
    // 0x2756a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2756a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2756a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2756a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2756ac:
    // 0x2756ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2756ACu;
    {
        const bool branch_taken_0x2756ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2756B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2756ACu;
        // 0x2756b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2756ac) {
            ctx->pc = 0x2756C0u;
            goto label_2756c0;
        }
    }
    ctx->pc = 0x2756B4u;
    // 0x2756b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2756B4u;
    SET_GPR_U32(ctx, 31, 0x2756BCu);
    ctx->pc = 0x2756B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2756B4u;
    // 0x2756b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2756B4u, 0x2756BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2756BCu;
label_2756bc:
    // 0x2756bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2756bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2756c0:
    // 0x2756c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2756c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2756c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2756c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2756c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2756C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2756CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2756C8u;
        // 0x2756cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2756C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2756D0u;
}
