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

// Function: sub_0067D598
// Address: 0x67d598 - 0x67d698
void sub_0067D598_0x67d598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D598_0x67d598");
#endif

    switch (ctx->pc) {
        case 0x67d5c4u: goto label_67d5c4;
        case 0x67d5e4u: goto label_67d5e4;
        case 0x67d5ecu: goto label_67d5ec;
        case 0x67d618u: goto label_67d618;
        case 0x67d650u: goto label_67d650;
        case 0x67d684u: goto label_67d684;
        default: break;
    }

    ctx->pc = 0x67d598u;

    // 0x67d598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67d598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67d59c: 0x3c08626e  lui         $t0, 0x626E
    ctx->pc = 0x67d59cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25198 << 16));
    // 0x67d5a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67d5a4: 0x35086e72  ori         $t0, $t0, 0x6E72
    ctx->pc = 0x67d5a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28274);
    // 0x67d5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67d5ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x67d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x67d5b4: 0x24a528e0  addiu       $a1, $a1, 0x28E0
    ctx->pc = 0x67d5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10464));
    // 0x67d5b8: 0x240604a0  addiu       $a2, $zero, 0x4A0
    ctx->pc = 0x67d5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
    // 0x67d5bc: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x67D5BCu;
    SET_GPR_U32(ctx, 31, 0x67D5C4u);
    ctx->pc = 0x67D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D5BCu;
    // 0x67d5c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x67D5BCu, 0x67D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D5C4u;
label_67d5c4:
    // 0x67d5c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67d5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5c8: 0x3c080068  lui         $t0, 0x68
    ctx->pc = 0x67d5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)104 << 16));
    // 0x67d5cc: 0x2508d248  addiu       $t0, $t0, -0x2DB8
    ctx->pc = 0x67d5ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955592));
    // 0x67d5d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67d5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67d5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67d5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5dc: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x67D5DCu;
    SET_GPR_U32(ctx, 31, 0x67D5E4u);
    ctx->pc = 0x67D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D5DCu;
    // 0x67d5e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x67D5DCu, 0x67D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D5E4u;
label_67d5e4:
    // 0x67d5e4: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x67D5E4u;
    SET_GPR_U32(ctx, 31, 0x67D5ECu);
    ctx->pc = 0x67D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D5E4u;
    // 0x67d5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x67D5E4u, 0x67D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D5ECu;
label_67d5ec:
    // 0x67d5ec: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x67d5ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d5f0: 0x24180094  addiu       $t8, $zero, 0x94
    ctx->pc = 0x67d5f0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67d5f4: 0x252e0008  addiu       $t6, $t1, 0x8
    ctx->pc = 0x67d5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x67d5f8: 0x252d000c  addiu       $t5, $t1, 0xC
    ctx->pc = 0x67d5f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x67d5fc: 0x252c0010  addiu       $t4, $t1, 0x10
    ctx->pc = 0x67d5fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x67d600: 0x3c0a0090  lui         $t2, 0x90
    ctx->pc = 0x67d600u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)144 << 16));
    // 0x67d604: 0x240f0094  addiu       $t7, $zero, 0x94
    ctx->pc = 0x67d604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67d608: 0x252b0014  addiu       $t3, $t1, 0x14
    ctx->pc = 0x67d608u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 20));
    // 0x67d60c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d610: 0x8f1018  mult        $v0, $a0, $t7
    ctx->pc = 0x67d610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x67d614: 0x0  nop
    ctx->pc = 0x67d614u;
    // NOP
label_67d618:
    // 0x67d618: 0x981818  mult        $v1, $a0, $t8
    ctx->pc = 0x67d618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x67d61c: 0x24880001  addiu       $t0, $a0, 0x1
    ctx->pc = 0x67d61cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x67d620: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67d620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d624: 0x4b3021  addu        $a2, $v0, $t3
    ctx->pc = 0x67d624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x67d628: 0x1c32821  addu        $a1, $t6, $v1
    ctx->pc = 0x67d628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x67d62c: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x67d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x67d630: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x67d630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x67d634: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x67d634u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x67d638: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x67d638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x67d63c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x67d63cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x67d640: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x67d640u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x67d644: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x67d644u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x67d648: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x67d648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x67d64c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x67d64cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_67d650:
    // 0x67d650: 0x91427d68  lbu         $v0, 0x7D68($t2)
    ctx->pc = 0x67d650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 32104)));
    // 0x67d654: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x67d654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x67d658: 0x2ce30002  sltiu       $v1, $a3, 0x2
    ctx->pc = 0x67d658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67d65c: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x67d65cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x67d660: 0x0  nop
    ctx->pc = 0x67d660u;
    // NOP
    // 0x67d664: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67D664u;
    {
        const bool branch_taken_0x67d664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D664u;
        // 0x67d668: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d664) {
            ctx->pc = 0x67D650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d650;
        }
    }
    ctx->pc = 0x67D66Cu;
    // 0x67d66c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x67d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d670: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x67d670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x67d674: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x67D674u;
    {
        const bool branch_taken_0x67d674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D674u;
        // 0x67d678: 0x8f1018  mult        $v0, $a0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d674) {
            ctx->pc = 0x67D618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d618;
        }
    }
    ctx->pc = 0x67D67Cu;
    // 0x67d67c: 0xc206862  jal         func_81A188
    ctx->pc = 0x67D67Cu;
    SET_GPR_U32(ctx, 31, 0x67D684u);
    ctx->pc = 0x67D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D67Cu;
    // 0x67d680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x67D67Cu, 0x67D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D684u;
label_67d684:
    // 0x67d684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67d684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d68c: 0x3e00008  jr          $ra
    ctx->pc = 0x67D68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D68Cu;
        // 0x67d690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D694u;
    // 0x67d694: 0x0  nop
    ctx->pc = 0x67d694u;
    // NOP
}
