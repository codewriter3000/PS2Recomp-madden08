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

// Function: sub_0055C308
// Address: 0x55c308 - 0x55c4f0
void sub_0055C308_0x55c308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C308_0x55c308");
#endif

    switch (ctx->pc) {
        case 0x55c334u: goto label_55c334;
        case 0x55c340u: goto label_55c340;
        case 0x55c34cu: goto label_55c34c;
        case 0x55c35cu: goto label_55c35c;
        case 0x55c384u: goto label_55c384;
        case 0x55c38cu: goto label_55c38c;
        case 0x55c394u: goto label_55c394;
        case 0x55c3a8u: goto label_55c3a8;
        case 0x55c3b0u: goto label_55c3b0;
        case 0x55c404u: goto label_55c404;
        case 0x55c420u: goto label_55c420;
        case 0x55c428u: goto label_55c428;
        case 0x55c430u: goto label_55c430;
        case 0x55c438u: goto label_55c438;
        case 0x55c450u: goto label_55c450;
        case 0x55c470u: goto label_55c470;
        case 0x55c478u: goto label_55c478;
        case 0x55c480u: goto label_55c480;
        case 0x55c498u: goto label_55c498;
        case 0x55c4a4u: goto label_55c4a4;
        case 0x55c4c8u: goto label_55c4c8;
        case 0x55c4d4u: goto label_55c4d4;
        case 0x55c4dcu: goto label_55c4dc;
        case 0x55c4e4u: goto label_55c4e4;
        default: break;
    }

    ctx->pc = 0x55c308u;

    // 0x55c308: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55c30c: 0x3c086f76  lui         $t0, 0x6F76
    ctx->pc = 0x55c30cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28534 << 16));
    // 0x55c310: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55c314: 0x27858ff8  addiu       $a1, $gp, -0x7008
    ctx->pc = 0x55c314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x55c318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55c31c: 0x24060108  addiu       $a2, $zero, 0x108
    ctx->pc = 0x55c31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x55c320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c324: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55c324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c328: 0x35087274  ori         $t0, $t0, 0x7274
    ctx->pc = 0x55c328u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29300);
    // 0x55c32c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x55C32Cu;
    SET_GPR_U32(ctx, 31, 0x55C334u);
    ctx->pc = 0x55C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C32Cu;
    // 0x55c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x55C32Cu, 0x55C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C334u;
label_55c334:
    // 0x55c334: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55c334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c338: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x55C338u;
    SET_GPR_U32(ctx, 31, 0x55C340u);
    ctx->pc = 0x55C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C338u;
    // 0x55c33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x55C338u, 0x55C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C340u;
label_55c340:
    // 0x55c340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55c340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c344: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x55C344u;
    SET_GPR_U32(ctx, 31, 0x55C34Cu);
    ctx->pc = 0x55C348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C344u;
    // 0x55c348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55C344u, 0x55C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C34Cu;
label_55c34c:
    // 0x55c34c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55c350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55c354: 0xc206862  jal         func_81A188
    ctx->pc = 0x55C354u;
    SET_GPR_U32(ctx, 31, 0x55C35Cu);
    ctx->pc = 0x55C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C354u;
    // 0x55c358: 0xae020104  sw          $v0, 0x104($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x55C354u, 0x55C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C35Cu;
label_55c35c:
    // 0x55c35c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55c35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55c360: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55c360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55c364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c368: 0x3e00008  jr          $ra
    ctx->pc = 0x55C368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C368u;
        // 0x55c36c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C370u;
    // 0x55c370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c374: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x55c374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x55c378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c37c: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x55C37Cu;
    SET_GPR_U32(ctx, 31, 0x55C384u);
    ctx->pc = 0x55C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C37Cu;
    // 0x55c380: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x55C37Cu, 0x55C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C384u;
label_55c384:
    // 0x55c384: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x55C384u;
    SET_GPR_U32(ctx, 31, 0x55C38Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x55C384u, 0x55C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C38Cu;
label_55c38c:
    // 0x55c38c: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x55C38Cu;
    SET_GPR_U32(ctx, 31, 0x55C394u);
    ctx->pc = 0x55C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C38Cu;
    // 0x55c390: 0x8f848ff8  lw          $a0, -0x7008($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x55C38Cu, 0x55C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C394u;
label_55c394:
    // 0x55c394: 0x8f828ff8  lw          $v0, -0x7008($gp)
    ctx->pc = 0x55c394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c398: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55c398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55c39c: 0x2484c300  addiu       $a0, $a0, -0x3D00
    ctx->pc = 0x55c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    // 0x55c3a0: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x55C3A0u;
    SET_GPR_U32(ctx, 31, 0x55C3A8u);
    ctx->pc = 0x55C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C3A0u;
    // 0x55c3a4: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55C3A0u, 0x55C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C3A8u;
label_55c3a8:
    // 0x55c3a8: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x55C3A8u;
    SET_GPR_U32(ctx, 31, 0x55C3B0u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x55C3A8u, 0x55C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C3B0u;
label_55c3b0:
    // 0x55c3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x55C3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C3B4u;
        // 0x55c3b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C3BCu;
    // 0x55c3bc: 0x0  nop
    ctx->pc = 0x55c3bcu;
    // NOP
    // 0x55c3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55c3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55c3c4: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c3c8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x55c3c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55c3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c3d0: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x55c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x55c3d4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x55c3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x55c3d8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x55C3D8u;
    {
        const bool branch_taken_0x55c3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C3D8u;
        // 0x55c3dc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c3d8) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C3E0u;
    // 0x55c3e0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x55c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x55c3e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x55c3e8: 0x24425930  addiu       $v0, $v0, 0x5930
    ctx->pc = 0x55c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22832));
    // 0x55c3ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55c3f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55c3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55c3f4: 0x800008  jr          $a0
    ctx->pc = 0x55C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55C3FCu: goto label_55c3fc;
            case 0x55C418u: goto label_55c418;
            case 0x55C448u: goto label_55c448;
            case 0x55C468u: goto label_55c468;
            case 0x55C490u: goto label_55c490;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C3F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55C3FCu;
label_55c3fc:
    // 0x55c3fc: 0xc175b10  jal         func_5D6C40
    ctx->pc = 0x55C3FCu;
    SET_GPR_U32(ctx, 31, 0x55C404u);
    ctx->pc = 0x5D6C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C40u, 0x55C3FCu, 0x55C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C404u;
label_55c404:
    // 0x55c404: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x55C404u;
    {
        const bool branch_taken_0x55c404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C404u;
        // 0x55c408: 0x8f838ff8  lw          $v1, -0x7008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c404) {
            ctx->pc = 0x55C480u;
            goto label_55c480;
        }
    }
    ctx->pc = 0x55C40Cu;
    // 0x55c40c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55c410: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x55C410u;
    {
        const bool branch_taken_0x55c410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C410u;
        // 0x55c414: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c410) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C418u;
label_55c418:
    // 0x55c418: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x55C418u;
    SET_GPR_U32(ctx, 31, 0x55C420u);
    ctx->pc = 0x55C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C418u;
    // 0x55c41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x55C418u, 0x55C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C420u;
label_55c420:
    // 0x55c420: 0xc19fcc2  jal         func_67F308
    ctx->pc = 0x55C420u;
    SET_GPR_U32(ctx, 31, 0x55C428u);
    ctx->pc = 0x67F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F308u, 0x55C420u, 0x55C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C428u;
label_55c428:
    // 0x55c428: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C428u;
    SET_GPR_U32(ctx, 31, 0x55C430u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C428u, 0x55C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C430u;
label_55c430:
    // 0x55c430: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C430u;
    SET_GPR_U32(ctx, 31, 0x55C438u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C430u, 0x55C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C438u;
label_55c438:
    // 0x55c438: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c43c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55c440: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x55C440u;
    {
        const bool branch_taken_0x55c440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C440u;
        // 0x55c444: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c440) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C448u;
label_55c448:
    // 0x55c448: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x55C448u;
    SET_GPR_U32(ctx, 31, 0x55C450u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x55C448u, 0x55C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C450u;
label_55c450:
    // 0x55c450: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55C450u;
    {
        const bool branch_taken_0x55c450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C450u;
        // 0x55c454: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c450) {
            ctx->pc = 0x55C4A8u;
            goto label_55c4a8;
        }
    }
    ctx->pc = 0x55C458u;
    // 0x55c458: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c45c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55c460: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x55C460u;
    {
        const bool branch_taken_0x55c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C460u;
        // 0x55c464: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c460) {
            ctx->pc = 0x55C4A8u;
            goto label_55c4a8;
        }
    }
    ctx->pc = 0x55C468u;
label_55c468:
    // 0x55c468: 0xc19fe80  jal         func_67FA00
    ctx->pc = 0x55C468u;
    SET_GPR_U32(ctx, 31, 0x55C470u);
    ctx->pc = 0x67FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FA00u, 0x55C468u, 0x55C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C470u;
label_55c470:
    // 0x55c470: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x55C470u;
    SET_GPR_U32(ctx, 31, 0x55C478u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x55C470u, 0x55C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C478u;
label_55c478:
    // 0x55c478: 0xc19fe4e  jal         func_67F938
    ctx->pc = 0x55C478u;
    SET_GPR_U32(ctx, 31, 0x55C480u);
    ctx->pc = 0x67F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F938u, 0x55C478u, 0x55C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C480u;
label_55c480:
    // 0x55c480: 0x8f838ff8  lw          $v1, -0x7008($gp)
    ctx->pc = 0x55c480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938616)));
    // 0x55c484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x55c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x55c488: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55C488u;
    {
        const bool branch_taken_0x55c488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C488u;
        // 0x55c48c: 0xac620104  sw          $v0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c488) {
            ctx->pc = 0x55C4A4u;
            goto label_55c4a4;
        }
    }
    ctx->pc = 0x55C490u;
label_55c490:
    // 0x55c490: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x55C490u;
    SET_GPR_U32(ctx, 31, 0x55C498u);
    ctx->pc = 0x55C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C490u;
    // 0x55c494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x55C490u, 0x55C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C498u;
label_55c498:
    // 0x55c498: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x55c498u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x55c49c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x55C49Cu;
    SET_GPR_U32(ctx, 31, 0x55C4A4u);
    ctx->pc = 0x55C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C49Cu;
    // 0x55c4a0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x55C49Cu, 0x55C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4A4u;
label_55c4a4:
    // 0x55c4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c4a8:
    // 0x55c4a8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x55c4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55c4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x55C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C4ACu;
        // 0x55c4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C4B4u;
    // 0x55c4b4: 0x0  nop
    ctx->pc = 0x55c4b4u;
    // NOP
    // 0x55c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c4c0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x55C4C0u;
    SET_GPR_U32(ctx, 31, 0x55C4C8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x55C4C0u, 0x55C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4C8u;
label_55c4c8:
    // 0x55c4c8: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55c4cc: 0xc15480a  jal         func_552028
    ctx->pc = 0x55C4CCu;
    SET_GPR_U32(ctx, 31, 0x55C4D4u);
    ctx->pc = 0x55C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C4CCu;
    // 0x55c4d0: 0x2484c300  addiu       $a0, $a0, -0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x55C4CCu, 0x55C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4D4u;
label_55c4d4:
    // 0x55c4d4: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x55C4D4u;
    SET_GPR_U32(ctx, 31, 0x55C4DCu);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x55C4D4u, 0x55C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4DCu;
label_55c4dc:
    // 0x55c4dc: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x55C4DCu;
    SET_GPR_U32(ctx, 31, 0x55C4E4u);
    ctx->pc = 0x55C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C4DCu;
    // 0x55c4e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55C4DCu, 0x55C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4E4u;
label_55c4e4:
    // 0x55c4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x55C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C4E8u;
        // 0x55c4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C4F0u;
}
