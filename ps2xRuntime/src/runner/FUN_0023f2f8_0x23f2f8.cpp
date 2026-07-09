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

// Function: FUN_0023f2f8
// Address: 0x23f2f8 - 0x23f414
void FUN_0023f2f8_0x23f2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f2f8_0x23f2f8");
#endif

    switch (ctx->pc) {
        case 0x23f33cu: goto label_23f33c;
        case 0x23f368u: goto label_23f368;
        case 0x23f378u: goto label_23f378;
        case 0x23f3b4u: goto label_23f3b4;
        case 0x23f3dcu: goto label_23f3dc;
        case 0x23f3e4u: goto label_23f3e4;
        case 0x23f3f8u: goto label_23f3f8;
        default: break;
    }

    ctx->pc = 0x23f2f8u;

    // 0x23f2f8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f2fc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x23f2fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f300: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f304: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f308: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f30c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f310: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f310u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f314: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f318: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f31c: 0x24a5d0a0  addiu       $a1, $a1, -0x2F60
    ctx->pc = 0x23f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955168));
    // 0x23f320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f324: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f328: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f32c: 0x27a80158  addiu       $t0, $sp, 0x158
    ctx->pc = 0x23f32cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x23f330: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x23f330u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F334u;
    SET_GPR_U32(ctx, 31, 0x23F33Cu);
    ctx->pc = 0x23F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F334u;
    // 0x23f338: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F334u, 0x23F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F33Cu;
label_23f33c:
    // 0x23f33c: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x23f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f340: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x23f340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x23f344: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F344u;
    {
        const bool branch_taken_0x23f344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F344u;
        // 0x23f348: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f344) {
            ctx->pc = 0x23F354u;
            goto label_23f354;
        }
    }
    ctx->pc = 0x23F34Cu;
    // 0x23f34c: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x23f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f350: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x23f350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
label_23f354:
    // 0x23f354: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f358: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f35c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F360u;
    SET_GPR_U32(ctx, 31, 0x23F368u);
    ctx->pc = 0x23F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F360u;
    // 0x23f364: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F360u, 0x23F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F368u;
label_23f368:
    // 0x23f368: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x23f368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f36c: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x23f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x23f370: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F370u;
    SET_GPR_U32(ctx, 31, 0x23F378u);
    ctx->pc = 0x23F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F370u;
    // 0x23f374: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F370u, 0x23F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F378u;
label_23f378:
    // 0x23f378: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F378u;
    {
        const bool branch_taken_0x23f378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F378u;
        // 0x23f37c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f378) {
            ctx->pc = 0x23F390u;
            goto label_23f390;
        }
    }
    ctx->pc = 0x23F380u;
    // 0x23f380: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23F380u;
    {
        const bool branch_taken_0x23f380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F380u;
        // 0x23f384: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f380) {
            ctx->pc = 0x23F3BCu;
            goto label_23f3bc;
        }
    }
    ctx->pc = 0x23F388u;
    // 0x23f388: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23F388u;
    {
        const bool branch_taken_0x23f388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f388) {
            ctx->pc = 0x23F3DCu;
            goto label_23f3dc;
        }
    }
    ctx->pc = 0x23F390u;
label_23f390:
    // 0x23f390: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x23f390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f394: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f398: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f398u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f39c: 0x24a5d120  addiu       $a1, $a1, -0x2EE0
    ctx->pc = 0x23f39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955296));
    // 0x23f3a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3a4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f3a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F3ACu;
    SET_GPR_U32(ctx, 31, 0x23F3B4u);
    ctx->pc = 0x23F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3ACu;
    // 0x23f3b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F3ACu, 0x23F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3B4u;
label_23f3b4:
    // 0x23f3b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23F3B4u;
    {
        const bool branch_taken_0x23f3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3b4) {
            ctx->pc = 0x23F3DCu;
            goto label_23f3dc;
        }
    }
    ctx->pc = 0x23F3BCu;
label_23f3bc:
    // 0x23f3bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f3c0: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f3c0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f3c4: 0x24a5d088  addiu       $a1, $a1, -0x2F78
    ctx->pc = 0x23f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955144));
    // 0x23f3c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f3c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3cc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f3ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F3D4u;
    SET_GPR_U32(ctx, 31, 0x23F3DCu);
    ctx->pc = 0x23F3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3D4u;
    // 0x23f3d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F3D4u, 0x23F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3DCu;
label_23f3dc:
    // 0x23f3dc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F3DCu;
    SET_GPR_U32(ctx, 31, 0x23F3E4u);
    ctx->pc = 0x23F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3DCu;
    // 0x23f3e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F3DCu, 0x23F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3E4u;
label_23f3e4:
    // 0x23f3e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3f0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F3F0u;
    SET_GPR_U32(ctx, 31, 0x23F3F8u);
    ctx->pc = 0x23F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3F0u;
    // 0x23f3f4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F3F0u, 0x23F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3F8u;
label_23f3f8:
    // 0x23f3f8: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f3fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f400: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f404: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f408: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f40c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F40Cu;
        // 0x23f410: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F414u;
}
