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

// Function: FUN_005f55b8
// Address: 0x5f55b8 - 0x5f5734
void FUN_005f55b8_0x5f55b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f55b8_0x5f55b8");
#endif

    switch (ctx->pc) {
        case 0x5f55e4u: goto label_5f55e4;
        case 0x5f55ecu: goto label_5f55ec;
        case 0x5f55f4u: goto label_5f55f4;
        case 0x5f5600u: goto label_5f5600;
        case 0x5f560cu: goto label_5f560c;
        case 0x5f5618u: goto label_5f5618;
        case 0x5f5648u: goto label_5f5648;
        case 0x5f5650u: goto label_5f5650;
        case 0x5f5658u: goto label_5f5658;
        case 0x5f5660u: goto label_5f5660;
        case 0x5f566cu: goto label_5f566c;
        case 0x5f5684u: goto label_5f5684;
        case 0x5f5698u: goto label_5f5698;
        case 0x5f56a0u: goto label_5f56a0;
        case 0x5f56acu: goto label_5f56ac;
        case 0x5f56c4u: goto label_5f56c4;
        case 0x5f56d8u: goto label_5f56d8;
        case 0x5f56e8u: goto label_5f56e8;
        case 0x5f56f0u: goto label_5f56f0;
        case 0x5f56f8u: goto label_5f56f8;
        case 0x5f5704u: goto label_5f5704;
        case 0x5f5718u: goto label_5f5718;
        case 0x5f5720u: goto label_5f5720;
        default: break;
    }

    ctx->pc = 0x5f55b8u;

    // 0x5f55b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f55b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f55bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f55c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5f55c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5f55c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5f55c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5f55c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f55c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f55ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f55d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f55d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55d4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x5f55d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x5f55d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f55d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f55dc: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5F55DCu;
    SET_GPR_U32(ctx, 31, 0x5F55E4u);
    ctx->pc = 0x5F55E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55DCu;
    // 0x5f55e0: 0xa2220018  sb          $v0, 0x18($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5F55DCu, 0x5F55E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55E4u;
label_5f55e4:
    // 0x5f55e4: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5F55E4u;
    SET_GPR_U32(ctx, 31, 0x5F55ECu);
    ctx->pc = 0x5F55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55E4u;
    // 0x5f55e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5F55E4u, 0x5F55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55ECu;
label_5f55ec:
    // 0x5f55ec: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F55ECu;
    SET_GPR_U32(ctx, 31, 0x5F55F4u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F55ECu, 0x5F55F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F55F4u;
label_5f55f4:
    // 0x5f55f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f55f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f55f8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F55F8u;
    SET_GPR_U32(ctx, 31, 0x5F5600u);
    ctx->pc = 0x5F55FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F55F8u;
    // 0x5f55fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F55F8u, 0x5F5600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5600u;
label_5f5600:
    // 0x5f5600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5604: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F5604u;
    SET_GPR_U32(ctx, 31, 0x5F560Cu);
    ctx->pc = 0x5F5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5604u;
    // 0x5f5608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F5604u, 0x5F560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F560Cu;
label_5f560c:
    // 0x5f560c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f560cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f5610: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5F5610u;
    SET_GPR_U32(ctx, 31, 0x5F5618u);
    ctx->pc = 0x5F5614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5610u;
    // 0x5f5614: 0x248471b8  addiu       $a0, $a0, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5F5610u, 0x5F5618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5618u;
label_5f5618:
    // 0x5f5618: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5f5618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5f561c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f561cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5620: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x5F5620u;
    {
        const bool branch_taken_0x5f5620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5620u;
        // 0x5f5624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5620) {
            ctx->pc = 0x5F56E0u;
            goto label_5f56e0;
        }
    }
    ctx->pc = 0x5F5628u;
    // 0x5f5628: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x5f5628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5f562c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F562Cu;
    {
        const bool branch_taken_0x5f562c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f562c) {
            ctx->pc = 0x5F5640u;
            goto label_5f5640;
        }
    }
    ctx->pc = 0x5F5634u;
    // 0x5f5634: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f5634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f5638: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f5638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f563c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f563cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5f5640:
    // 0x5f5640: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5640u;
    SET_GPR_U32(ctx, 31, 0x5F5648u);
    ctx->pc = 0x5F5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5640u;
    // 0x5f5644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5640u, 0x5F5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5648u;
label_5f5648:
    // 0x5f5648: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5648u;
    SET_GPR_U32(ctx, 31, 0x5F5650u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5648u, 0x5F5650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5650u;
label_5f5650:
    // 0x5f5650: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F5650u;
    {
        const bool branch_taken_0x5f5650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5650u;
        // 0x5f5654: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5650) {
            ctx->pc = 0x5F5698u;
            goto label_5f5698;
        }
    }
    ctx->pc = 0x5F5658u;
label_5f5658:
    // 0x5f5658: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5658u;
    SET_GPR_U32(ctx, 31, 0x5F5660u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5658u, 0x5F5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5660u;
label_5f5660:
    // 0x5f5660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5664: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F5664u;
    SET_GPR_U32(ctx, 31, 0x5F566Cu);
    ctx->pc = 0x5F5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5664u;
    // 0x5f5668: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F5664u, 0x5F566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F566Cu;
label_5f566c:
    // 0x5f566c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f566cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5670: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f5670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f5674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F5674u;
    {
        const bool branch_taken_0x5f5674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5674u;
        // 0x5f5678: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5674) {
            ctx->pc = 0x5F5684u;
            goto label_5f5684;
        }
    }
    ctx->pc = 0x5F567Cu;
    // 0x5f567c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F567Cu;
    SET_GPR_U32(ctx, 31, 0x5F5684u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F567Cu, 0x5F5684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5684u;
label_5f5684:
    // 0x5f5684: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f5684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f5688: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5F5688u;
    {
        const bool branch_taken_0x5f5688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5688) {
            ctx->pc = 0x5F5658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5658;
        }
    }
    ctx->pc = 0x5F5690u;
    // 0x5f5690: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F5690u;
    {
        const bool branch_taken_0x5f5690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5690) {
            ctx->pc = 0x5F56D0u;
            goto label_5f56d0;
        }
    }
    ctx->pc = 0x5F5698u;
label_5f5698:
    // 0x5f5698: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F5698u;
    SET_GPR_U32(ctx, 31, 0x5F56A0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F5698u, 0x5F56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56A0u;
label_5f56a0:
    // 0x5f56a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f56a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f56a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F56A4u;
    SET_GPR_U32(ctx, 31, 0x5F56ACu);
    ctx->pc = 0x5F56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56A4u;
    // 0x5f56a8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F56A4u, 0x5F56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56ACu;
label_5f56ac:
    // 0x5f56ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f56acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f56b0: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f56b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f56b4: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F56B4u;
    {
        const bool branch_taken_0x5f56b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5F56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F56B4u;
        // 0x5f56b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f56b4) {
            ctx->pc = 0x5F56C4u;
            goto label_5f56c4;
        }
    }
    ctx->pc = 0x5F56BCu;
    // 0x5f56bc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F56BCu;
    SET_GPR_U32(ctx, 31, 0x5F56C4u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F56BCu, 0x5F56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56C4u;
label_5f56c4:
    // 0x5f56c4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f56c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f56c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5F56C8u;
    {
        const bool branch_taken_0x5f56c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f56c8) {
            ctx->pc = 0x5F5698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5698;
        }
    }
    ctx->pc = 0x5F56D0u;
label_5f56d0:
    // 0x5f56d0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F56D0u;
    SET_GPR_U32(ctx, 31, 0x5F56D8u);
    ctx->pc = 0x5F56D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56D0u;
    // 0x5f56d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F56D0u, 0x5F56D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56D8u;
label_5f56d8:
    // 0x5f56d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F56D8u;
    {
        const bool branch_taken_0x5f56d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f56d8) {
            ctx->pc = 0x5F5718u;
            goto label_5f5718;
        }
    }
    ctx->pc = 0x5F56E0u;
label_5f56e0:
    // 0x5f56e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F56E0u;
    SET_GPR_U32(ctx, 31, 0x5F56E8u);
    ctx->pc = 0x5F56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56E0u;
    // 0x5f56e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F56E0u, 0x5F56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56E8u;
label_5f56e8:
    // 0x5f56e8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5f56e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5f56ec: 0x0  nop
    ctx->pc = 0x5f56ecu;
    // NOP
label_5f56f0:
    // 0x5f56f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F56F0u;
    SET_GPR_U32(ctx, 31, 0x5F56F8u);
    ctx->pc = 0x5F56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56F0u;
    // 0x5f56f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F56F0u, 0x5F56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F56F8u;
label_5f56f8:
    // 0x5f56f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f56f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5f56fc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F56FCu;
    SET_GPR_U32(ctx, 31, 0x5F5704u);
    ctx->pc = 0x5F5700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F56FCu;
    // 0x5f5700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F56FCu, 0x5F5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5704u;
label_5f5704:
    // 0x5f5704: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f5704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f5708: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5F5708u;
    {
        const bool branch_taken_0x5f5708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5708u;
        // 0x5f570c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5708) {
            ctx->pc = 0x5F56F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f56f0;
        }
    }
    ctx->pc = 0x5F5710u;
    // 0x5f5710: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F5710u;
    SET_GPR_U32(ctx, 31, 0x5F5718u);
    ctx->pc = 0x5F5714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5710u;
    // 0x5f5714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F5710u, 0x5F5718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5718u;
label_5f5718:
    // 0x5f5718: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5F5718u;
    SET_GPR_U32(ctx, 31, 0x5F5720u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5F5718u, 0x5F5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5720u;
label_5f5720:
    // 0x5f5720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5f5720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f5724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5f5724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f5728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f572c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F572Cu;
        // 0x5f5730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5734u;
}
