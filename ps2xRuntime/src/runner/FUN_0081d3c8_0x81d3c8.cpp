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

// Function: FUN_0081d3c8
// Address: 0x81d3c8 - 0x81d468
void FUN_0081d3c8_0x81d3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081d3c8_0x81d3c8");
#endif

    switch (ctx->pc) {
        case 0x81d3ecu: goto label_81d3ec;
        case 0x81d408u: goto label_81d408;
        case 0x81d424u: goto label_81d424;
        case 0x81d438u: goto label_81d438;
        case 0x81d444u: goto label_81d444;
        default: break;
    }

    ctx->pc = 0x81d3c8u;

    // 0x81d3c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x81d3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x81d3cc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81d3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81d3d0: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x81d3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x81d3d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x81d3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81d3d8: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x81d3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x81d3dc: 0x248420c8  addiu       $a0, $a0, 0x20C8
    ctx->pc = 0x81d3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8392));
    // 0x81d3e0: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x81d3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x81d3e4: 0xc208bd2  jal         func_822F48
    ctx->pc = 0x81D3E4u;
    SET_GPR_U32(ctx, 31, 0x81D3ECu);
    ctx->pc = 0x81D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81D3E4u;
    // 0x81d3e8: 0xffb00100  sd          $s0, 0x100($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F48u, 0x81D3E4u, 0x81D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81D3ECu;
label_81d3ec:
    // 0x81d3ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x81d3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d3f0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x81D3F0u;
    {
        const bool branch_taken_0x81d3f0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x81D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D3F0u;
        // 0x81d3f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d3f0) {
            ctx->pc = 0x81D400u;
            goto label_81d400;
        }
    }
    ctx->pc = 0x81D3F8u;
    // 0x81d3f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x81D3F8u;
    {
        const bool branch_taken_0x81d3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D3F8u;
        // 0x81d3fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d3f8) {
            ctx->pc = 0x81D450u;
            goto label_81d450;
        }
    }
    ctx->pc = 0x81D400u;
label_81d400:
    // 0x81d400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81D400u;
    {
        const bool branch_taken_0x81d400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D400u;
        // 0x81d404: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d400) {
            ctx->pc = 0x81D40Cu;
            goto label_81d40c;
        }
    }
    ctx->pc = 0x81D408u;
label_81d408:
    // 0x81d408: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x81d408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_81d40c:
    // 0x81d40c: 0x2e220100  sltiu       $v0, $s1, 0x100
    ctx->pc = 0x81d40cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x81d410: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81D410u;
    {
        const bool branch_taken_0x81d410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D410u;
        // 0x81d414: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d410) {
            ctx->pc = 0x81D430u;
            goto label_81d430;
        }
    }
    ctx->pc = 0x81D418u;
    // 0x81d418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x81d418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d41c: 0xc208d64  jal         func_823590
    ctx->pc = 0x81D41Cu;
    SET_GPR_U32(ctx, 31, 0x81D424u);
    ctx->pc = 0x81D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81D41Cu;
    // 0x81d420: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x81D41Cu, 0x81D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81D424u;
label_81d424:
    // 0x81d424: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x81d424u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81d428: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x81D428u;
    {
        const bool branch_taken_0x81d428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x81D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D428u;
        // 0x81d42c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d428) {
            ctx->pc = 0x81D408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81d408;
        }
    }
    ctx->pc = 0x81D430u;
label_81d430:
    // 0x81d430: 0xc208c76  jal         func_8231D8
    ctx->pc = 0x81D430u;
    SET_GPR_U32(ctx, 31, 0x81D438u);
    ctx->pc = 0x81D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81D430u;
    // 0x81d434: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8231D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8231D8u, 0x81D430u, 0x81D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81D438u;
label_81d438:
    // 0x81d438: 0x2624fff7  addiu       $a0, $s1, -0x9
    ctx->pc = 0x81d438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x81d43c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x81D43Cu;
    SET_GPR_U32(ctx, 31, 0x81D444u);
    ctx->pc = 0x81D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81D43Cu;
    // 0x81d440: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x81D43Cu, 0x81D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81D444u;
label_81d444:
    // 0x81d444: 0x3c030131  lui         $v1, 0x131
    ctx->pc = 0x81d444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)305 << 16));
    // 0x81d448: 0x34635670  ori         $v1, $v1, 0x5670
    ctx->pc = 0x81d448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22128);
    // 0x81d44c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x81d44cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_81d450:
    // 0x81d450: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x81d450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x81d454: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x81d454u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x81d458: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x81d458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x81d45c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x81d45cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x81d460: 0x3e00008  jr          $ra
    ctx->pc = 0x81D460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D460u;
        // 0x81d464: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D468u;
}
