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

// Function: FUN_004903e8
// Address: 0x4903e8 - 0x4904e8
void FUN_004903e8_0x4903e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004903e8_0x4903e8");
#endif

    switch (ctx->pc) {
        case 0x490440u: goto label_490440;
        case 0x490474u: goto label_490474;
        case 0x490498u: goto label_490498;
        case 0x4904acu: goto label_4904ac;
        default: break;
    }

    ctx->pc = 0x4903e8u;

    // 0x4903e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4903e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4903ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4903ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4903f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4903f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4903f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4903f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4903f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4903f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4903fc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4903fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490400: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x490400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x490404: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x490404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x490408: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x490408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49040c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49040cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x490410: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x490410u;
    {
        const bool branch_taken_0x490410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x490414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490410u;
        // 0x490414: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490410) {
            ctx->pc = 0x490490u;
            goto label_490490;
        }
    }
    ctx->pc = 0x490418u;
    // 0x490418: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x490418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x49041c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49041cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x490420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x490424: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x490424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x490428: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x490428u;
    {
        const bool branch_taken_0x490428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490428u;
        // 0x49042c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x490428) {
            ctx->pc = 0x4904BCu;
            goto label_4904bc;
        }
    }
    ctx->pc = 0x490430u;
    // 0x490430: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x490430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x490434: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x490434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x490438: 0x26d10008  addiu       $s1, $s6, 0x8
    ctx->pc = 0x490438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x49043c: 0x26d00004  addiu       $s0, $s6, 0x4
    ctx->pc = 0x49043cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_490440:
    // 0x490440: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x490440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x490444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x490444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490448: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x490448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49044c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49044cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490450: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x490450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x490454: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x490454u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x490458: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x490458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49045c: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x49045cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x490460: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x490460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490464: 0x26310064  addiu       $s1, $s1, 0x64
    ctx->pc = 0x490464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x490468: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x490468u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x49046c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x49046Cu;
    SET_GPR_U32(ctx, 31, 0x490474u);
    ctx->pc = 0x490470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49046Cu;
    // 0x490470: 0x26940064  addiu       $s4, $s4, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x49046Cu, 0x490474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490474u;
label_490474:
    // 0x490474: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x490474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x490478: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x490478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x49047c: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x49047cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x490480: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x490480u;
    {
        const bool branch_taken_0x490480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x490484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490480u;
        // 0x490484: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490480) {
            ctx->pc = 0x490440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490440;
        }
    }
    ctx->pc = 0x490488u;
    // 0x490488: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x490488u;
    {
        const bool branch_taken_0x490488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490488u;
        // 0x49048c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490488) {
            ctx->pc = 0x4904C0u;
            goto label_4904c0;
        }
    }
    ctx->pc = 0x490490u;
label_490490:
    // 0x490490: 0x26d00008  addiu       $s0, $s6, 0x8
    ctx->pc = 0x490490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x490494: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x490494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_490498:
    // 0x490498: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x490498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49049c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904a0: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x4904a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4904a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x4904A4u;
    SET_GPR_U32(ctx, 31, 0x4904ACu);
    ctx->pc = 0x4904A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4904A4u;
    // 0x4904a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4904A4u, 0x4904ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4904ACu;
label_4904ac:
    // 0x4904ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4904acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904b0: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x4904b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4904b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4904B4u;
    {
        const bool branch_taken_0x4904b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4904B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4904B4u;
        // 0x4904b8: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4904b4) {
            ctx->pc = 0x490498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490498;
        }
    }
    ctx->pc = 0x4904BCu;
label_4904bc:
    // 0x4904bc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4904bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4904c0:
    // 0x4904c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4904c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4904c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4904c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4904c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4904c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4904cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4904ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4904d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4904d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4904d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4904d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4904d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4904d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4904dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4904dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4904e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4904E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4904E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4904E0u;
        // 0x4904e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4904E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4904E8u;
}
