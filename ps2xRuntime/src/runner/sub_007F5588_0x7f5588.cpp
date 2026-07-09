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

// Function: sub_007F5588
// Address: 0x7f5588 - 0x7f5658
void sub_007F5588_0x7f5588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5588_0x7f5588");
#endif

    switch (ctx->pc) {
        case 0x7f55b0u: goto label_7f55b0;
        case 0x7f55b8u: goto label_7f55b8;
        case 0x7f55c0u: goto label_7f55c0;
        case 0x7f55e4u: goto label_7f55e4;
        case 0x7f55f4u: goto label_7f55f4;
        case 0x7f5610u: goto label_7f5610;
        default: break;
    }

    ctx->pc = 0x7f5588u;

    // 0x7f5588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f5588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f558c: 0x8f822028  lw          $v0, 0x2028($gp)
    ctx->pc = 0x7f558cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8232)));
    // 0x7f5590: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f5590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f5594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f5598: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7f5598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f559c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F559Cu;
    {
        const bool branch_taken_0x7f559c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F559Cu;
        // 0x7f55a0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f559c) {
            ctx->pc = 0x7F55F8u;
            goto label_7f55f8;
        }
    }
    ctx->pc = 0x7F55A4u;
    // 0x7f55a4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f55a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7F55A8u;
    {
        const bool branch_taken_0x7f55a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F55A8u;
        // 0x7f55ac: 0x2451d478  addiu       $s1, $v0, -0x2B88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f55a8) {
            ctx->pc = 0x7F55D8u;
            goto label_7f55d8;
        }
    }
    ctx->pc = 0x7F55B0u;
label_7f55b0:
    // 0x7f55b0: 0xc20f268  jal         func_83C9A0
    ctx->pc = 0x7F55B0u;
    SET_GPR_U32(ctx, 31, 0x7F55B8u);
    ctx->pc = 0x7F55B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F55B0u;
    // 0x7f55b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C9A0u, 0x7F55B0u, 0x7F55B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F55B8u;
label_7f55b8:
    // 0x7f55b8: 0xc1fd89c  jal         func_7F6270
    ctx->pc = 0x7F55B8u;
    SET_GPR_U32(ctx, 31, 0x7F55C0u);
    ctx->pc = 0x7F55BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F55B8u;
    // 0x7f55bc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6270u, 0x7F55B8u, 0x7F55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F55C0u;
label_7f55c0:
    // 0x7f55c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7f55c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f55c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f55c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f55c8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7f55c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f55cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7f55ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7f55d0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7f55d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7f55d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7f55d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7f55d8:
    // 0x7f55d8: 0x8f842028  lw          $a0, 0x2028($gp)
    ctx->pc = 0x7f55d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8232)));
    // 0x7f55dc: 0xc20f1f8  jal         func_83C7E0
    ctx->pc = 0x7F55DCu;
    SET_GPR_U32(ctx, 31, 0x7F55E4u);
    ctx->pc = 0x7F55E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F55DCu;
    // 0x7f55e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C7E0u, 0x7F55DCu, 0x7F55E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F55E4u;
label_7f55e4:
    // 0x7f55e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7F55E4u;
    {
        const bool branch_taken_0x7f55e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F55E4u;
        // 0x7f55e8: 0x8f842028  lw          $a0, 0x2028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f55e4) {
            ctx->pc = 0x7F55B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f55b0;
        }
    }
    ctx->pc = 0x7F55ECu;
    // 0x7f55ec: 0xc20f23e  jal         func_83C8F8
    ctx->pc = 0x7F55ECu;
    SET_GPR_U32(ctx, 31, 0x7F55F4u);
    ctx->pc = 0x7F55F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F55ECu;
    // 0x7f55f0: 0x8f842028  lw          $a0, 0x2028($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C8F8u, 0x7F55ECu, 0x7F55F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F55F4u;
label_7f55f4:
    // 0x7f55f4: 0xaf802028  sw          $zero, 0x2028($gp)
    ctx->pc = 0x7f55f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8232), GPR_U32(ctx, 0));
label_7f55f8:
    // 0x7f55f8: 0x97822018  lhu         $v0, 0x2018($gp)
    ctx->pc = 0x7f55f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f55fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F55FCu;
    {
        const bool branch_taken_0x7f55fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F55FCu;
        // 0x7f5600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f55fc) {
            ctx->pc = 0x7F5638u;
            goto label_7f5638;
        }
    }
    ctx->pc = 0x7F5604u;
    // 0x7f5604: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7f5604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f5608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f5608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f560c: 0x0  nop
    ctx->pc = 0x7f560cu;
    // NOP
label_7f5610:
    // 0x7f5610: 0x8f82201c  lw          $v0, 0x201C($gp)
    ctx->pc = 0x7f5610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8220)));
    // 0x7f5614: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7f5614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7f5618: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x7f5618u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7f561c: 0x54660001  bnel        $v1, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F561Cu;
    {
        const bool branch_taken_0x7f561c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x7f561c) {
            ctx->pc = 0x7F5620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F561Cu;
            // 0x7f5620: 0xa0460008  sb          $a2, 0x8($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5624u;
            goto label_7f5624;
        }
    }
    ctx->pc = 0x7F5624u;
label_7f5624:
    // 0x7f5624: 0x97822018  lhu         $v0, 0x2018($gp)
    ctx->pc = 0x7f5624u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f5628: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f5628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7f562c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7f562cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7f5630: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7F5630u;
    {
        const bool branch_taken_0x7f5630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5630u;
        // 0x7f5634: 0x24a5001c  addiu       $a1, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5630) {
            ctx->pc = 0x7F5610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f5610;
        }
    }
    ctx->pc = 0x7F5638u;
label_7f5638:
    // 0x7f5638: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f5638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f563c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f563cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5640: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f5640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5644: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f5644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5648: 0xaf802020  sw          $zero, 0x2020($gp)
    ctx->pc = 0x7f5648u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 0));
    // 0x7f564c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F564Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F564Cu;
        // 0x7f5650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F564Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5654u;
    // 0x7f5654: 0x0  nop
    ctx->pc = 0x7f5654u;
    // NOP
}
