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

// Function: sub_0078E750
// Address: 0x78e750 - 0x78e858
void sub_0078E750_0x78e750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078E750_0x78e750");
#endif

    switch (ctx->pc) {
        case 0x78e78cu: goto label_78e78c;
        case 0x78e798u: goto label_78e798;
        case 0x78e7b0u: goto label_78e7b0;
        case 0x78e7d8u: goto label_78e7d8;
        case 0x78e804u: goto label_78e804;
        case 0x78e84cu: goto label_78e84c;
        default: break;
    }

    ctx->pc = 0x78e750u;

    // 0x78e750: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x78e750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x78e754: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x78e754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x78e758: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x78e758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e75c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x78e75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x78e760: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x78e760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x78e764: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x78e764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x78e768: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x78e768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x78e76c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x78e76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e770: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x78e770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x78e774: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x78e774u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x78e778: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78E778u;
    {
        const bool branch_taken_0x78e778 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E778u;
        // 0x78e77c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e778) {
            ctx->pc = 0x78E78Cu;
            goto label_78e78c;
        }
    }
    ctx->pc = 0x78E780u;
    // 0x78e780: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78e780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78e784: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x78E784u;
    SET_GPR_U32(ctx, 31, 0x78E78Cu);
    ctx->pc = 0x78E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E784u;
    // 0x78e788: 0x24845600  addiu       $a0, $a0, 0x5600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x78E784u, 0x78E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E78Cu;
label_78e78c:
    // 0x78e78c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x78E78Cu;
    {
        const bool branch_taken_0x78e78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E78Cu;
        // 0x78e790: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e78c) {
            ctx->pc = 0x78E7CCu;
            goto label_78e7cc;
        }
    }
    ctx->pc = 0x78E794u;
    // 0x78e794: 0x0  nop
    ctx->pc = 0x78e794u;
    // NOP
label_78e798:
    // 0x78e798: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x78e798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x78e79c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x78e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e7a0: 0x28422710  slti        $v0, $v0, 0x2710
    ctx->pc = 0x78e7a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x78e7a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78E7A4u;
    {
        const bool branch_taken_0x78e7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E7A4u;
        // 0x78e7a8: 0x26506280  addiu       $s0, $s2, 0x6280 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 25216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e7a4) {
            ctx->pc = 0x78E7D0u;
            goto label_78e7d0;
        }
    }
    ctx->pc = 0x78E7ACu;
    // 0x78e7ac: 0x0  nop
    ctx->pc = 0x78e7acu;
    // NOP
label_78e7b0:
    // 0x78e7b0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x78e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e7b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78e7b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x78e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x78e7bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x78e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e7c0: 0x28632710  slti        $v1, $v1, 0x2710
    ctx->pc = 0x78e7c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x78e7c4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78E7C4u;
    {
        const bool branch_taken_0x78e7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x78e7c4) {
            ctx->pc = 0x78E7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78e7b0;
        }
    }
    ctx->pc = 0x78E7CCu;
label_78e7cc:
    // 0x78e7cc: 0x26506280  addiu       $s0, $s2, 0x6280
    ctx->pc = 0x78e7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 25216));
label_78e7d0:
    // 0x78e7d0: 0xc208814  jal         func_822050
    ctx->pc = 0x78E7D0u;
    SET_GPR_U32(ctx, 31, 0x78E7D8u);
    ctx->pc = 0x78E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E7D0u;
    // 0x78e7d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822050u, 0x78E7D0u, 0x78E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E7D8u;
label_78e7d8:
    // 0x78e7d8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x78E7D8u;
    {
        const bool branch_taken_0x78e7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E7D8u;
        // 0x78e7dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e7d8) {
            ctx->pc = 0x78E798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78e798;
        }
    }
    ctx->pc = 0x78E7E0u;
    // 0x78e7e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x78e7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e7e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x78e7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e7e8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x78e7e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e7ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x78e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x78e7f0: 0x2487f380  addiu       $a3, $a0, -0xC80
    ctx->pc = 0x78e7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964096));
    // 0x78e7f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x78e7f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e7f8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x78e7f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e7fc: 0xc208794  jal         func_821E50
    ctx->pc = 0x78E7FCu;
    SET_GPR_U32(ctx, 31, 0x78E804u);
    ctx->pc = 0x78E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E7FCu;
    // 0x78e800: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x78E7FCu, 0x78E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E804u;
label_78e804:
    // 0x78e804: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x78e804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78e808: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x78e808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78e80c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x78e80cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78e810: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x78e810u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78e814: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x78e814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78e818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x78e818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78e81c: 0x3e00008  jr          $ra
    ctx->pc = 0x78E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E81Cu;
        // 0x78e820: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E824u;
    // 0x78e824: 0x0  nop
    ctx->pc = 0x78e824u;
    // NOP
    // 0x78e828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78e828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78e82c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78e830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e834: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x78e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78e838: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x78e838u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950224u));
    // 0x78e83c: 0x9045002b  lbu         $a1, 0x2B($v0)
    ctx->pc = 0x78e83cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x950223u));
    // 0x78e840: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x78e840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78e844: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x78E844u;
    SET_GPR_U32(ctx, 31, 0x78E84Cu);
    ctx->pc = 0x78E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E844u;
    // 0x78e848: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x78E844u, 0x78E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E84Cu;
label_78e84c:
    // 0x78e84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e850: 0x3e00008  jr          $ra
    ctx->pc = 0x78E850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E850u;
        // 0x78e854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E858u;
}
