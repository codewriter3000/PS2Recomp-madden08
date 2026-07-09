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

// Function: FUN_004e5590
// Address: 0x4e5590 - 0x4e5750
void FUN_004e5590_0x4e5590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5590_0x4e5590");
#endif

    switch (ctx->pc) {
        case 0x4e55c8u: goto label_4e55c8;
        case 0x4e55d0u: goto label_4e55d0;
        case 0x4e55ecu: goto label_4e55ec;
        case 0x4e55fcu: goto label_4e55fc;
        case 0x4e5624u: goto label_4e5624;
        case 0x4e5638u: goto label_4e5638;
        case 0x4e5648u: goto label_4e5648;
        case 0x4e5664u: goto label_4e5664;
        case 0x4e56acu: goto label_4e56ac;
        case 0x4e56d4u: goto label_4e56d4;
        case 0x4e56e8u: goto label_4e56e8;
        case 0x4e5704u: goto label_4e5704;
        case 0x4e5718u: goto label_4e5718;
        case 0x4e5724u: goto label_4e5724;
        default: break;
    }

    ctx->pc = 0x4e5590u;

    // 0x4e5590: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4e5590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4e5594: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e5598: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e5598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e559c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e559cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e55a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e55a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e55a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e55a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e55a8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4e55a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e55ac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4e55acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4e55b0: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x4e55b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4e55b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e55b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e55b8: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x4e55b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4e55bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e55bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e55c0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E55C0u;
    SET_GPR_U32(ctx, 31, 0x4E55C8u);
    ctx->pc = 0x4E55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E55C0u;
    // 0x4e55c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E55C0u, 0x4E55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E55C8u;
label_4e55c8:
    // 0x4e55c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E55C8u;
    SET_GPR_U32(ctx, 31, 0x4E55D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E55C8u, 0x4E55D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E55D0u;
label_4e55d0:
    // 0x4e55d0: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E55D0u;
    {
        const bool branch_taken_0x4e55d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E55D0u;
        // 0x4e55d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e55d0) {
            ctx->pc = 0x4E55E0u;
            goto label_4e55e0;
        }
    }
    ctx->pc = 0x4E55D8u;
    // 0x4e55d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e55d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e55dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e55dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e55e0:
    // 0x4e55e0: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e55e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e55e4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E55E4u;
    SET_GPR_U32(ctx, 31, 0x4E55ECu);
    ctx->pc = 0x4E55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E55E4u;
    // 0x4e55e8: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E55E4u, 0x4E55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E55ECu;
label_4e55ec:
    // 0x4e55ec: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e55ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e55f0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4e55f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e55f4: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4E55F4u;
    SET_GPR_U32(ctx, 31, 0x4E55FCu);
    ctx->pc = 0x4E55F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E55F4u;
    // 0x4e55f8: 0x8e45032c  lw          $a1, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4E55F4u, 0x4E55FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E55FCu;
label_4e55fc:
    // 0x4e55fc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E55FCu;
    {
        const bool branch_taken_0x4e55fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e55fc) {
            ctx->pc = 0x4E5600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E55FCu;
            // 0x4e5600: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5650u;
            goto label_4e5650;
        }
    }
    ctx->pc = 0x4E5604u;
    // 0x4e5604: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5604u;
    {
        const bool branch_taken_0x4e5604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e5604) {
            ctx->pc = 0x4E5608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5604u;
            // 0x4e5608: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E561Cu;
            goto label_4e561c;
        }
    }
    ctx->pc = 0x4E560Cu;
    // 0x4e560c: 0x92420318  lbu         $v0, 0x318($s2)
    ctx->pc = 0x4e560cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4e5610: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4e5610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4e5614: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4E5614u;
    {
        const bool branch_taken_0x4e5614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5614u;
        // 0x4e5618: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5614) {
            ctx->pc = 0x4E564Cu;
            goto label_4e564c;
        }
    }
    ctx->pc = 0x4E561Cu;
label_4e561c:
    // 0x4e561c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E561Cu;
    SET_GPR_U32(ctx, 31, 0x4E5624u);
    ctx->pc = 0x4E5620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E561Cu;
    // 0x4e5620: 0x8e50032c  lw          $s0, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E561Cu, 0x4E5624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5624u;
label_4e5624:
    // 0x4e5624: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e5624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e5628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e5628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e562c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4e562cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e5630: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E5630u;
    SET_GPR_U32(ctx, 31, 0x4E5638u);
    ctx->pc = 0x4E5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5630u;
    // 0x4e5634: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E5630u, 0x4E5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5638u;
label_4e5638:
    // 0x4e5638: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e5638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e563c: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x4e563cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4e5640: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4E5640u;
    SET_GPR_U32(ctx, 31, 0x4E5648u);
    ctx->pc = 0x4E5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5640u;
    // 0x4e5644: 0xb02021  addu        $a0, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4E5640u, 0x4E5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5648u;
label_4e5648:
    // 0x4e5648: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e5648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4e564c:
    // 0x4e564c: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x4e564cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_4e5650:
    // 0x4e5650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e5650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5654: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4e5654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5658: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4e5658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e565c: 0xc13949e  jal         func_4E5278
    ctx->pc = 0x4E565Cu;
    SET_GPR_U32(ctx, 31, 0x4E5664u);
    ctx->pc = 0x4E5660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E565Cu;
    // 0x4e5660: 0xa24203fd  sb          $v0, 0x3FD($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5278u, 0x4E565Cu, 0x4E5664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5664u;
label_4e5664:
    // 0x4e5664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e5664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5668: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4e5668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e566c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E566Cu;
    {
        const bool branch_taken_0x4e566c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E566Cu;
        // 0x4e5670: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e566c) {
            ctx->pc = 0x4E5684u;
            goto label_4e5684;
        }
    }
    ctx->pc = 0x4E5674u;
    // 0x4e5674: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5674u;
    {
        const bool branch_taken_0x4e5674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5674u;
        // 0x4e5678: 0x3211ffff  andi        $s1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5674) {
            ctx->pc = 0x4E56A0u;
            goto label_4e56a0;
        }
    }
    ctx->pc = 0x4E567Cu;
    // 0x4e567c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E567Cu;
    {
        const bool branch_taken_0x4e567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E567Cu;
        // 0x4e5680: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e567c) {
            ctx->pc = 0x4E56B8u;
            goto label_4e56b8;
        }
    }
    ctx->pc = 0x4E5684u;
label_4e5684:
    // 0x4e5684: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5684u;
    {
        const bool branch_taken_0x4e5684 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5684u;
        // 0x4e5688: 0xa25403fe  sb          $s4, 0x3FE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5684) {
            ctx->pc = 0x4E56B0u;
            goto label_4e56b0;
        }
    }
    ctx->pc = 0x4E568Cu;
    // 0x4e568c: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x4e568cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x4e5690: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E5690u;
    {
        const bool branch_taken_0x4e5690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5690u;
        // 0x4e5694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5690) {
            ctx->pc = 0x4E56B0u;
            goto label_4e56b0;
        }
    }
    ctx->pc = 0x4E5698u;
    // 0x4e5698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5698u;
    {
        const bool branch_taken_0x4e5698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5698u;
        // 0x4e569c: 0xa24203ff  sb          $v0, 0x3FF($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5698) {
            ctx->pc = 0x4E56B0u;
            goto label_4e56b0;
        }
    }
    ctx->pc = 0x4E56A0u;
label_4e56a0:
    // 0x4e56a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e56a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e56a4: 0xc1394f6  jal         func_4E53D8
    ctx->pc = 0x4E56A4u;
    SET_GPR_U32(ctx, 31, 0x4E56ACu);
    ctx->pc = 0x4E56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E56A4u;
    // 0x4e56a8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E53D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E53D8u, 0x4E56A4u, 0x4E56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E56ACu;
label_4e56ac:
    // 0x4e56ac: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e56acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
label_4e56b0:
    // 0x4e56b0: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x4e56b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4e56b4: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4e56b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
label_4e56b8:
    // 0x4e56b8: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4e56b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e56bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e56bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e56c0: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4e56c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4e56c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e56c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e56c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e56c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e56cc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E56CCu;
    SET_GPR_U32(ctx, 31, 0x4E56D4u);
    ctx->pc = 0x4E56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E56CCu;
    // 0x4e56d0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E56CCu, 0x4E56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E56D4u;
label_4e56d4:
    // 0x4e56d4: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E56D4u;
    {
        const bool branch_taken_0x4e56d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E56D4u;
        // 0x4e56d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e56d4) {
            ctx->pc = 0x4E5724u;
            goto label_4e5724;
        }
    }
    ctx->pc = 0x4E56DCu;
    // 0x4e56dc: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e56e0: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4E56E0u;
    SET_GPR_U32(ctx, 31, 0x4E56E8u);
    ctx->pc = 0x4E56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E56E0u;
    // 0x4e56e4: 0x8e45032c  lw          $a1, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4E56E0u, 0x4E56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E56E8u;
label_4e56e8:
    // 0x4e56e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E56E8u;
    {
        const bool branch_taken_0x4e56e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E56ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E56E8u;
        // 0x4e56ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e56e8) {
            ctx->pc = 0x4E5724u;
            goto label_4e5724;
        }
    }
    ctx->pc = 0x4E56F0u;
    // 0x4e56f0: 0x8e50032c  lw          $s0, 0x32C($s2)
    ctx->pc = 0x4e56f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4e56f4: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e56f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e56f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e56f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e56fc: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E56FCu;
    SET_GPR_U32(ctx, 31, 0x4E5704u);
    ctx->pc = 0x4E5700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E56FCu;
    // 0x4e5700: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E56FCu, 0x4E5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5704u;
label_4e5704:
    // 0x4e5704: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e5704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e5708: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4e5708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4e570c: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x4e570cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4e5710: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4E5710u;
    SET_GPR_U32(ctx, 31, 0x4E5718u);
    ctx->pc = 0x4E5714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5710u;
    // 0x4e5714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4E5710u, 0x4E5718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5718u;
label_4e5718:
    // 0x4e5718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e571c: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4E571Cu;
    SET_GPR_U32(ctx, 31, 0x4E5724u);
    ctx->pc = 0x4E5720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E571Cu;
    // 0x4e5720: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4E571Cu, 0x4E5724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5724u;
label_4e5724:
    // 0x4e5724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5728: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e5728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e572c: 0xa2420009  sb          $v0, 0x9($s2)
    ctx->pc = 0x4e572cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e5730: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e5730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e5734: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e5734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5738: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e5738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e573c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e573cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5740: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4e5740u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5748: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5748u;
        // 0x4e574c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5750u;
}
