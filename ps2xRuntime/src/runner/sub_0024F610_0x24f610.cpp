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

// Function: sub_0024F610
// Address: 0x24f610 - 0x24f6d0
void sub_0024F610_0x24f610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F610_0x24f610");
#endif

    switch (ctx->pc) {
        case 0x24f658u: goto label_24f658;
        case 0x24f674u: goto label_24f674;
        case 0x24f69cu: goto label_24f69c;
        case 0x24f6b4u: goto label_24f6b4;
        default: break;
    }

    ctx->pc = 0x24f610u;

    // 0x24f610: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x24f610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x24f614: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24f614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24f618: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x24f618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x24f61c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x24f61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x24f620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f624: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x24f624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x24f628: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24f628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f62c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x24f62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x24f630: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24f630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f634: 0x244923c8  addiu       $t1, $v0, 0x23C8
    ctx->pc = 0x24f634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 9160));
    // 0x24f638: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x24f638u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1523C8u));
    // 0x24f63c: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x24f63cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x1523C9u));
    // 0x24f640: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x24f640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24f644: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x24f644u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x24f648: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x24f648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x24f64c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f650: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24F650u;
    SET_GPR_U32(ctx, 31, 0x24F658u);
    ctx->pc = 0x24F654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F650u;
    // 0x24f654: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24F650u, 0x24F658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F658u;
label_24f658:
    // 0x24f658: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24f658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f65c: 0x90620088  lbu         $v0, 0x88($v1)
    ctx->pc = 0x24f65cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x24f660: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F660u;
    {
        const bool branch_taken_0x24f660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F660u;
        // 0x24f664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f660) {
            ctx->pc = 0x24F67Cu;
            goto label_24f67c;
        }
    }
    ctx->pc = 0x24F668u;
    // 0x24f668: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24f668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f66c: 0xc093e56  jal         func_24F958
    ctx->pc = 0x24F66Cu;
    SET_GPR_U32(ctx, 31, 0x24F674u);
    ctx->pc = 0x24F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F66Cu;
    // 0x24f670: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F958u, 0x24F66Cu, 0x24F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F674u;
label_24f674:
    // 0x24f674: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24F674u;
    {
        const bool branch_taken_0x24f674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F674u;
        // 0x24f678: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f674) {
            ctx->pc = 0x24F6B8u;
            goto label_24f6b8;
        }
    }
    ctx->pc = 0x24F67Cu;
label_24f67c:
    // 0x24f67c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x24f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x24f680: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f684: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f688: 0x24a52540  addiu       $a1, $a1, 0x2540
    ctx->pc = 0x24f688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9536));
    // 0x24f68c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x24f68cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24f690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F694u;
    SET_GPR_U32(ctx, 31, 0x24F69Cu);
    ctx->pc = 0x24F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F694u;
    // 0x24f698: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F694u, 0x24F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F69Cu;
label_24f69c:
    // 0x24f69c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F69Cu;
    {
        const bool branch_taken_0x24f69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F69Cu;
        // 0x24f6a0: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f69c) {
            ctx->pc = 0x24F6B8u;
            goto label_24f6b8;
        }
    }
    ctx->pc = 0x24F6A4u;
    // 0x24f6a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24f6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24f6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f6ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24F6ACu;
    SET_GPR_U32(ctx, 31, 0x24F6B4u);
    ctx->pc = 0x24F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6ACu;
    // 0x24f6b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24F6ACu, 0x24F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6B4u;
label_24f6b4:
    // 0x24f6b4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x24f6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_24f6b8:
    // 0x24f6b8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x24f6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x24f6bc: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x24f6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24f6c0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x24f6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x24f6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x24F6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6C4u;
        // 0x24f6c8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F6CCu;
    // 0x24f6cc: 0x0  nop
    ctx->pc = 0x24f6ccu;
    // NOP
}
