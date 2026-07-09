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

// Function: FUN_0043f630
// Address: 0x43f630 - 0x43f6f0
void FUN_0043f630_0x43f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043f630_0x43f630");
#endif

    switch (ctx->pc) {
        case 0x43f64cu: goto label_43f64c;
        case 0x43f658u: goto label_43f658;
        case 0x43f670u: goto label_43f670;
        case 0x43f684u: goto label_43f684;
        case 0x43f6d8u: goto label_43f6d8;
        default: break;
    }

    ctx->pc = 0x43f630u;

    // 0x43f630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43f634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43f634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43f638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43f63c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43f63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43f640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43f644: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x43F644u;
    SET_GPR_U32(ctx, 31, 0x43F64Cu);
    ctx->pc = 0x43F648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F644u;
    // 0x43f648: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x43F644u, 0x43F64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F64Cu;
label_43f64c:
    // 0x43f64c: 0x27850e50  addiu       $a1, $gp, 0xE50
    ctx->pc = 0x43f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 3664));
    // 0x43f650: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x43F650u;
    SET_GPR_U32(ctx, 31, 0x43F658u);
    ctx->pc = 0x43F654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F650u;
    // 0x43f654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x43F650u, 0x43F658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F658u;
label_43f658:
    // 0x43f658: 0x8f860e50  lw          $a2, 0xE50($gp)
    ctx->pc = 0x43f658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3664)));
    // 0x43f65c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f660: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x43f660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f664: 0x24a5cdd0  addiu       $a1, $a1, -0x3230
    ctx->pc = 0x43f664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954448));
    // 0x43f668: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F668u;
    SET_GPR_U32(ctx, 31, 0x43F670u);
    ctx->pc = 0x43F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F668u;
    // 0x43f66c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F668u, 0x43F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F670u;
label_43f670:
    // 0x43f670: 0x8f850e50  lw          $a1, 0xE50($gp)
    ctx->pc = 0x43f670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3664)));
    // 0x43f674: 0x3c06594a  lui         $a2, 0x594A
    ctx->pc = 0x43f674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22858 << 16));
    // 0x43f678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43f678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f67c: 0xc10e592  jal         func_439648
    ctx->pc = 0x43F67Cu;
    SET_GPR_U32(ctx, 31, 0x43F684u);
    ctx->pc = 0x43F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F67Cu;
    // 0x43f680: 0x34c64e49  ori         $a2, $a2, 0x4E49 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20041);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439648u, 0x43F67Cu, 0x43F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F684u;
label_43f684:
    // 0x43f684: 0x97830e58  lhu         $v1, 0xE58($gp)
    ctx->pc = 0x43f684u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 3672)));
    // 0x43f688: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43f688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43f68c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x43f68cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x43f690: 0x2442d970  addiu       $v0, $v0, -0x2690
    ctx->pc = 0x43f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957424));
    // 0x43f694: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43f694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43f698: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x43f698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x43f69c: 0x24caa0d0  addiu       $t2, $a2, -0x5F30
    ctx->pc = 0x43f69cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942928));
    // 0x43f6a0: 0x8f870e50  lw          $a3, 0xE50($gp)
    ctx->pc = 0x43f6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3664)));
    // 0x43f6a4: 0x8f890e5c  lw          $t1, 0xE5C($gp)
    ctx->pc = 0x43f6a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3676)));
    // 0x43f6a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43f6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43f6ac: 0xacc0a0d0  sw          $zero, -0x5F30($a2)
    ctx->pc = 0x43f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294942928), GPR_U32(ctx, 0));
    // 0x43f6b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x43f6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x43f6b4: 0xad440008  sw          $a0, 0x8($t2)
    ctx->pc = 0x43f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 4));
    // 0x43f6b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43f6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43f6bc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x43f6bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43f6c0: 0x24a5ce00  addiu       $a1, $a1, -0x3200
    ctx->pc = 0x43f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954496));
    // 0x43f6c4: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x43f6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f6c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f6cc: 0xa5400004  sh          $zero, 0x4($t2)
    ctx->pc = 0x43f6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x43f6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F6D0u;
    SET_GPR_U32(ctx, 31, 0x43F6D8u);
    ctx->pc = 0x43F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F6D0u;
    // 0x43f6d4: 0xad40000c  sw          $zero, 0xC($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F6D0u, 0x43F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F6D8u;
label_43f6d8:
    // 0x43f6d8: 0xaf910e4c  sw          $s1, 0xE4C($gp)
    ctx->pc = 0x43f6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3660), GPR_U32(ctx, 17));
    // 0x43f6dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43f6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f6e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43f6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x43F6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F6E8u;
        // 0x43f6ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F6F0u;
}
