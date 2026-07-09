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

// Function: FUN_0065f618
// Address: 0x65f618 - 0x65f6d0
void FUN_0065f618_0x65f618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065f618_0x65f618");
#endif

    switch (ctx->pc) {
        case 0x65f648u: goto label_65f648;
        case 0x65f684u: goto label_65f684;
        case 0x65f6a0u: goto label_65f6a0;
        case 0x65f6b4u: goto label_65f6b4;
        default: break;
    }

    ctx->pc = 0x65f618u;

    // 0x65f618: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65f618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65f61c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65f61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65f620: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65f620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65f624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65f624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f628: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x65f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65f62c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65f62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f630: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x65f630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65f634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f638: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x65f638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65f63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65f63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f640: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65F640u;
    SET_GPR_U32(ctx, 31, 0x65F648u);
    ctx->pc = 0x65F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F640u;
    // 0x65f644: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65F640u, 0x65F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F648u;
label_65f648:
    // 0x65f648: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65f648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65f64c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x65f64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65f650: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65f650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65f654: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f658: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x65f658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x65f65c: 0x24a5d6b0  addiu       $a1, $a1, -0x2950
    ctx->pc = 0x65f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956720));
    // 0x65f660: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65f660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f664: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65f664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f668: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65f668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65f66c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65f66cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f670: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x65f670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x65f674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f678: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x65f678u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x65f67c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F67Cu;
    SET_GPR_U32(ctx, 31, 0x65F684u);
    ctx->pc = 0x65F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F67Cu;
    // 0x65f680: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F67Cu, 0x65F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F684u;
label_65f684:
    // 0x65f684: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x65f684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x65f688: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x65f688u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x65f68c: 0x24a52098  addiu       $a1, $a1, 0x2098
    ctx->pc = 0x65f68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8344));
    // 0x65f690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f694: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65f694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f698: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F698u;
    SET_GPR_U32(ctx, 31, 0x65F6A0u);
    ctx->pc = 0x65F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F698u;
    // 0x65f69c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F698u, 0x65F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F6A0u;
label_65f6a0:
    // 0x65f6a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x65f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65f6a4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F6A4u;
    {
        const bool branch_taken_0x65f6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F6A4u;
        // 0x65f6a8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f6a4) {
            ctx->pc = 0x65F6B8u;
            goto label_65f6b8;
        }
    }
    ctx->pc = 0x65F6ACu;
    // 0x65f6ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65F6ACu;
    SET_GPR_U32(ctx, 31, 0x65F6B4u);
    ctx->pc = 0x65F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F6ACu;
    // 0x65f6b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65F6ACu, 0x65F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F6B4u;
label_65f6b4:
    // 0x65f6b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_65f6b8:
    // 0x65f6b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65f6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65f6bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65f6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65f6c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x65f6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f6c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65f6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65f6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x65F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F6C8u;
        // 0x65f6cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F6D0u;
}
