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

// Function: sub_00287580
// Address: 0x287580 - 0x287650
void sub_00287580_0x287580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287580_0x287580");
#endif

    switch (ctx->pc) {
        case 0x2875e8u: goto label_2875e8;
        case 0x2875f8u: goto label_2875f8;
        case 0x287614u: goto label_287614;
        case 0x287624u: goto label_287624;
        default: break;
    }

    ctx->pc = 0x287580u;

    // 0x287580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x287580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x287584: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x287584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x287588: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x287588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x28758c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28758Cu;
    {
        const bool branch_taken_0x28758c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x287590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28758Cu;
        // 0x287590: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28758c) {
            ctx->pc = 0x2875F0u;
            goto label_2875f0;
        }
    }
    ctx->pc = 0x287594u;
    // 0x287594: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x287594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x287598: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287598u;
    {
        const bool branch_taken_0x287598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287598) {
            ctx->pc = 0x2875B8u;
            goto label_2875b8;
        }
    }
    ctx->pc = 0x2875A0u;
    // 0x2875a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2875a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2875a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2875a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2875a8: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2875A8u;
    {
        const bool branch_taken_0x2875a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2875ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875A8u;
        // 0x2875ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875a8) {
            ctx->pc = 0x2875E0u;
            goto label_2875e0;
        }
    }
    ctx->pc = 0x2875B0u;
    // 0x2875b0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2875B0u;
    {
        const bool branch_taken_0x2875b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2875B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875B0u;
        // 0x2875b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875b0) {
            ctx->pc = 0x28762Cu;
            goto label_28762c;
        }
    }
    ctx->pc = 0x2875B8u;
label_2875b8:
    // 0x2875b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2875b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2875bc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2875bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2875c0: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2875C0u;
    {
        const bool branch_taken_0x2875c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2875c0) {
            ctx->pc = 0x28761Cu;
            goto label_28761c;
        }
    }
    ctx->pc = 0x2875C8u;
    // 0x2875c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2875c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2875cc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2875ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2875d0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2875D0u;
    {
        const bool branch_taken_0x2875d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2875D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875D0u;
        // 0x2875d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875d0) {
            ctx->pc = 0x287600u;
            goto label_287600;
        }
    }
    ctx->pc = 0x2875D8u;
    // 0x2875d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2875D8u;
    {
        const bool branch_taken_0x2875d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2875DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875D8u;
        // 0x2875dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875d8) {
            ctx->pc = 0x28762Cu;
            goto label_28762c;
        }
    }
    ctx->pc = 0x2875E0u;
label_2875e0:
    // 0x2875e0: 0xc0a1cc8  jal         func_287320
    ctx->pc = 0x2875E0u;
    SET_GPR_U32(ctx, 31, 0x2875E8u);
    ctx->pc = 0x287320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287320u, 0x2875E0u, 0x2875E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2875E8u;
label_2875e8:
    // 0x2875e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2875E8u;
    {
        const bool branch_taken_0x2875e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2875ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875E8u;
        // 0x2875ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875e8) {
            ctx->pc = 0x287628u;
            goto label_287628;
        }
    }
    ctx->pc = 0x2875F0u;
label_2875f0:
    // 0x2875f0: 0xc0a1cca  jal         func_287328
    ctx->pc = 0x2875F0u;
    SET_GPR_U32(ctx, 31, 0x2875F8u);
    ctx->pc = 0x287328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287328u, 0x2875F0u, 0x2875F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2875F8u;
label_2875f8:
    // 0x2875f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2875F8u;
    {
        const bool branch_taken_0x2875f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2875FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2875F8u;
        // 0x2875fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2875f8) {
            ctx->pc = 0x287628u;
            goto label_287628;
        }
    }
    ctx->pc = 0x287600u;
label_287600:
    // 0x287600: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x287600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x287604: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x287604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x287608: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x287608u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28760c: 0xc0a1ccc  jal         func_287330
    ctx->pc = 0x28760Cu;
    SET_GPR_U32(ctx, 31, 0x287614u);
    ctx->pc = 0x287610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28760Cu;
    // 0x287610: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287330u, 0x28760Cu, 0x287614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287614u;
label_287614:
    // 0x287614: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x287614u;
    {
        const bool branch_taken_0x287614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287614u;
        // 0x287618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287614) {
            ctx->pc = 0x287628u;
            goto label_287628;
        }
    }
    ctx->pc = 0x28761Cu;
label_28761c:
    // 0x28761c: 0xc0a1d10  jal         func_287440
    ctx->pc = 0x28761Cu;
    SET_GPR_U32(ctx, 31, 0x287624u);
    ctx->pc = 0x287620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28761Cu;
    // 0x287620: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287440u, 0x28761Cu, 0x287624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287624u;
label_287624:
    // 0x287624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_287628:
    // 0x287628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28762c:
    // 0x28762c: 0x3e00008  jr          $ra
    ctx->pc = 0x28762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28762Cu;
        // 0x287630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287634u;
    // 0x287634: 0x0  nop
    ctx->pc = 0x287634u;
    // NOP
    // 0x287638: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x287638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x28763c: 0x2c420017  sltiu       $v0, $v0, 0x17
    ctx->pc = 0x28763cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x287640: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x287640u;
    {
        const bool branch_taken_0x287640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287640) {
            ctx->pc = 0x287644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287640u;
            // 0x287644: 0xaf86f790  sw          $a2, -0x870($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287648u;
            goto label_287648;
        }
    }
    ctx->pc = 0x287648u;
label_287648:
    // 0x287648: 0x3e00008  jr          $ra
    ctx->pc = 0x287648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287648u;
        // 0x28764c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287650u;
}
