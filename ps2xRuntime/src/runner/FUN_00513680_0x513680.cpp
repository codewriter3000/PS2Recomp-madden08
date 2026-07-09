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

// Function: FUN_00513680
// Address: 0x513680 - 0x513728
void FUN_00513680_0x513680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513680_0x513680");
#endif

    switch (ctx->pc) {
        case 0x5136acu: goto label_5136ac;
        case 0x5136bcu: goto label_5136bc;
        case 0x5136dcu: goto label_5136dc;
        case 0x5136f0u: goto label_5136f0;
        case 0x513704u: goto label_513704;
        default: break;
    }

    ctx->pc = 0x513680u;

    // 0x513680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x513680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x513684: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x513684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x513688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x513688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51368c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51368cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513690: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x513690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x513694: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x513694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51369c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51369cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5136a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5136a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5136a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5136A4u;
    SET_GPR_U32(ctx, 31, 0x5136ACu);
    ctx->pc = 0x5136A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5136A4u;
    // 0x5136a8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5136A4u, 0x5136ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5136ACu;
label_5136ac:
    // 0x5136ac: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5136ACu;
    {
        const bool branch_taken_0x5136ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5136B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5136ACu;
        // 0x5136b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5136ac) {
            ctx->pc = 0x51370Cu;
            goto label_51370c;
        }
    }
    ctx->pc = 0x5136B4u;
    // 0x5136b4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5136B4u;
    SET_GPR_U32(ctx, 31, 0x5136BCu);
    ctx->pc = 0x5136B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5136B4u;
    // 0x5136b8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5136B4u, 0x5136BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5136BCu;
label_5136bc:
    // 0x5136bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5136bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5136c0: 0x24020095  addiu       $v0, $zero, 0x95
    ctx->pc = 0x5136c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x5136c4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5136C4u;
    {
        const bool branch_taken_0x5136c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5136C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5136C4u;
        // 0x5136c8: 0x240200a8  addiu       $v0, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5136c4) {
            ctx->pc = 0x5136E4u;
            goto label_5136e4;
        }
    }
    ctx->pc = 0x5136CCu;
    // 0x5136cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5136CCu;
    {
        const bool branch_taken_0x5136cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5136D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5136CCu;
        // 0x5136d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5136cc) {
            ctx->pc = 0x5136E8u;
            goto label_5136e8;
        }
    }
    ctx->pc = 0x5136D4u;
    // 0x5136d4: 0xc17f9d8  jal         func_5FE760
    ctx->pc = 0x5136D4u;
    SET_GPR_U32(ctx, 31, 0x5136DCu);
    ctx->pc = 0x5136D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5136D4u;
    // 0x5136d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE760u, 0x5136D4u, 0x5136DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5136DCu;
label_5136dc:
    // 0x5136dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5136DCu;
    {
        const bool branch_taken_0x5136dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5136E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5136DCu;
        // 0x5136e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5136dc) {
            ctx->pc = 0x51370Cu;
            goto label_51370c;
        }
    }
    ctx->pc = 0x5136E4u;
label_5136e4:
    // 0x5136e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5136e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5136e8:
    // 0x5136e8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5136E8u;
    SET_GPR_U32(ctx, 31, 0x5136F0u);
    ctx->pc = 0x5136ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5136E8u;
    // 0x5136ec: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5136E8u, 0x5136F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5136F0u;
label_5136f0:
    // 0x5136f0: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x5136f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x5136f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5136F4u;
    {
        const bool branch_taken_0x5136f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5136F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5136F4u;
        // 0x5136f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5136f4) {
            ctx->pc = 0x51370Cu;
            goto label_51370c;
        }
    }
    ctx->pc = 0x5136FCu;
    // 0x5136fc: 0xc123d14  jal         func_48F450
    ctx->pc = 0x5136FCu;
    SET_GPR_U32(ctx, 31, 0x513704u);
    ctx->pc = 0x513700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5136FCu;
    // 0x513700: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x5136FCu, 0x513704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513704u;
label_513704:
    // 0x513704: 0x2c53001e  sltiu       $s3, $v0, 0x1E
    ctx->pc = 0x513704u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x513708: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x513708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_51370c:
    // 0x51370c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51370cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513710: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x513710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513714: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x513714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513718: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x513718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51371c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51371cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513720: 0x3e00008  jr          $ra
    ctx->pc = 0x513720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513720u;
        // 0x513724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513728u;
}
