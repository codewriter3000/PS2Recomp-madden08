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

// Function: sub_0053E300
// Address: 0x53e300 - 0x53e508
void sub_0053E300_0x53e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053E300_0x53e300");
#endif

    switch (ctx->pc) {
        case 0x53e344u: goto label_53e344;
        case 0x53e354u: goto label_53e354;
        case 0x53e36cu: goto label_53e36c;
        case 0x53e37cu: goto label_53e37c;
        case 0x53e3a8u: goto label_53e3a8;
        case 0x53e3e0u: goto label_53e3e0;
        case 0x53e3f8u: goto label_53e3f8;
        case 0x53e408u: goto label_53e408;
        case 0x53e418u: goto label_53e418;
        case 0x53e440u: goto label_53e440;
        case 0x53e448u: goto label_53e448;
        case 0x53e45cu: goto label_53e45c;
        case 0x53e480u: goto label_53e480;
        case 0x53e498u: goto label_53e498;
        case 0x53e4a8u: goto label_53e4a8;
        case 0x53e4b8u: goto label_53e4b8;
        default: break;
    }

    ctx->pc = 0x53e300u;

    // 0x53e300: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x53e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53e304: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53e304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53e308: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53e30c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53e30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53e310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53e310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e314: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x53e314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x53e318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53e318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e31c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x53e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x53e320: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x53e320u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53e324: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x53e324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x53e328: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x53e328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x53e32c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x53e32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x53e330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53e330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53e334: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x53e334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x53e338: 0x8c530f18  lw          $s3, 0xF18($v0)
    ctx->pc = 0x53e338u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3864)));
    // 0x53e33c: 0xc164c5e  jal         func_593178
    ctx->pc = 0x53E33Cu;
    SET_GPR_U32(ctx, 31, 0x53E344u);
    ctx->pc = 0x53E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E33Cu;
    // 0x53e340: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593178u, 0x53E33Cu, 0x53E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E344u;
label_53e344:
    // 0x53e344: 0xa260001c  sb          $zero, 0x1C($s3)
    ctx->pc = 0x53e344u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x53e348: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53e348u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e34c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x53E34Cu;
    SET_GPR_U32(ctx, 31, 0x53E354u);
    ctx->pc = 0x53E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E34Cu;
    // 0x53e350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x53E34Cu, 0x53E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E354u;
label_53e354:
    // 0x53e354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53e354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e358: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x53e358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53e35c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53E35Cu;
    {
        const bool branch_taken_0x53e35c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x53e35c) {
            ctx->pc = 0x53E374u;
            goto label_53e374;
        }
    }
    ctx->pc = 0x53E364u;
    // 0x53e364: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x53E364u;
    SET_GPR_U32(ctx, 31, 0x53E36Cu);
    ctx->pc = 0x53E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E364u;
    // 0x53e368: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x53E364u, 0x53E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E36Cu;
label_53e36c:
    // 0x53e36c: 0x1050005b  beq         $v0, $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x53E36Cu;
    {
        const bool branch_taken_0x53e36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x53E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E36Cu;
        // 0x53e370: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e36c) {
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E374u;
label_53e374:
    // 0x53e374: 0xc164972  jal         func_5925C8
    ctx->pc = 0x53E374u;
    SET_GPR_U32(ctx, 31, 0x53E37Cu);
    ctx->pc = 0x5925C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925C8u, 0x53E374u, 0x53E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E37Cu;
label_53e37c:
    // 0x53e37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53e37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53e380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53e384: 0x56020055  bnel        $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x53E384u;
    {
        const bool branch_taken_0x53e384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x53e384) {
            ctx->pc = 0x53E388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E384u;
            // 0x53e388: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E38Cu;
    // 0x53e38c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x53e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x53e390: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x53e390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x53e394: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53e394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53e398: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x53E398u;
    {
        const bool branch_taken_0x53e398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53e398) {
            ctx->pc = 0x53E39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E398u;
            // 0x53e39c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E3A0u;
    // 0x53e3a0: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x53E3A0u;
    SET_GPR_U32(ctx, 31, 0x53E3A8u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x53E3A0u, 0x53E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E3A8u;
label_53e3a8:
    // 0x53e3a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x53e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x53e3ac: 0x5443004b  bnel        $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x53E3ACu;
    {
        const bool branch_taken_0x53e3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x53e3ac) {
            ctx->pc = 0x53E3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E3ACu;
            // 0x53e3b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E3B4u;
    // 0x53e3b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x53e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x53e3b8: 0x1072000b  beq         $v1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x53E3B8u;
    {
        const bool branch_taken_0x53e3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x53E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E3B8u;
        // 0x53e3bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e3b8) {
            ctx->pc = 0x53E3E8u;
            goto label_53e3e8;
        }
    }
    ctx->pc = 0x53E3C0u;
    // 0x53e3c0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53E3C0u;
    {
        const bool branch_taken_0x53e3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x53e3c0) {
            ctx->pc = 0x53E3D0u;
            goto label_53e3d0;
        }
    }
    ctx->pc = 0x53E3C8u;
    // 0x53e3c8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x53E3C8u;
    {
        const bool branch_taken_0x53e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E3C8u;
        // 0x53e3cc: 0xa260001c  sb          $zero, 0x1C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e3c8) {
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E3D0u;
label_53e3d0:
    // 0x53e3d0: 0x56800041  bnel        $s4, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x53E3D0u;
    {
        const bool branch_taken_0x53e3d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e3d0) {
            ctx->pc = 0x53E3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E3D0u;
            // 0x53e3d4: 0xa270001c  sb          $s0, 0x1C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E3D8u;
    // 0x53e3d8: 0xc147480  jal         func_51D200
    ctx->pc = 0x53E3D8u;
    SET_GPR_U32(ctx, 31, 0x53E3E0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x53E3D8u, 0x53E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E3E0u;
label_53e3e0:
    // 0x53e3e0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53E3E0u;
    {
        const bool branch_taken_0x53e3e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x53e3e0) {
            ctx->pc = 0x53E3F0u;
            goto label_53e3f0;
        }
    }
    ctx->pc = 0x53E3E8u;
label_53e3e8:
    // 0x53e3e8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x53E3E8u;
    {
        const bool branch_taken_0x53e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E3E8u;
        // 0x53e3ec: 0xa270001c  sb          $s0, 0x1C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e3e8) {
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E3F0u;
label_53e3f0:
    // 0x53e3f0: 0xc15499e  jal         func_552678
    ctx->pc = 0x53E3F0u;
    SET_GPR_U32(ctx, 31, 0x53E3F8u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x53E3F0u, 0x53E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E3F8u;
label_53e3f8:
    // 0x53e3f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53E3F8u;
    {
        const bool branch_taken_0x53e3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e3f8) {
            ctx->pc = 0x53E410u;
            goto label_53e410;
        }
    }
    ctx->pc = 0x53E400u;
    // 0x53e400: 0xc1548a6  jal         func_552298
    ctx->pc = 0x53E400u;
    SET_GPR_U32(ctx, 31, 0x53E408u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x53E400u, 0x53E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E408u;
label_53e408:
    // 0x53e408: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x53E408u;
    {
        const bool branch_taken_0x53e408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E408u;
        // 0x53e40c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e408) {
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E410u;
label_53e410:
    // 0x53e410: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x53E410u;
    SET_GPR_U32(ctx, 31, 0x53E418u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x53E410u, 0x53E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E418u;
label_53e418:
    // 0x53e418: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x53e418u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x53e41c: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x53E41Cu;
    {
        const bool branch_taken_0x53e41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x53E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E41Cu;
        // 0x53e420: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e41c) {
            ctx->pc = 0x53E4DCu;
            goto label_53e4dc;
        }
    }
    ctx->pc = 0x53E424u;
    // 0x53e424: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53e424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e428: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x53e428u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53e42c: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x53e42cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x53e430: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x53e430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53e434: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x53e434u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53e438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53e438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e43c: 0x0  nop
    ctx->pc = 0x53e43cu;
    // NOP
label_53e440:
    // 0x53e440: 0xc1548ba  jal         func_5522E8
    ctx->pc = 0x53E440u;
    SET_GPR_U32(ctx, 31, 0x53E448u);
    ctx->pc = 0x53E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E440u;
    // 0x53e444: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5522E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5522E8u, 0x53E440u, 0x53E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E448u;
label_53e448:
    // 0x53e448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53e448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e44c: 0x56170006  bnel        $s0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x53E44Cu;
    {
        const bool branch_taken_0x53e44c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x53e44c) {
            ctx->pc = 0x53E450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E44Cu;
            // 0x53e450: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E468u;
            goto label_53e468;
        }
    }
    ctx->pc = 0x53E454u;
    // 0x53e454: 0xc1548b0  jal         func_5522C0
    ctx->pc = 0x53E454u;
    SET_GPR_U32(ctx, 31, 0x53E45Cu);
    ctx->pc = 0x5522C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5522C0u, 0x53E454u, 0x53E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E45Cu;
label_53e45c:
    // 0x53e45c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x53E45Cu;
    {
        const bool branch_taken_0x53e45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E45Cu;
        // 0x53e460: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e45c) {
            ctx->pc = 0x53E4C8u;
            goto label_53e4c8;
        }
    }
    ctx->pc = 0x53E464u;
    // 0x53e464: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x53e464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_53e468:
    // 0x53e468: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x53e468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x53e46c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x53e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x53e470: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x53E470u;
    {
        const bool branch_taken_0x53e470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x53E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E470u;
        // 0x53e474: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e470) {
            ctx->pc = 0x53E4C8u;
            goto label_53e4c8;
        }
    }
    ctx->pc = 0x53E478u;
    // 0x53e478: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x53E478u;
    SET_GPR_U32(ctx, 31, 0x53E480u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x53E478u, 0x53E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E480u;
label_53e480:
    // 0x53e480: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x53E480u;
    {
        const bool branch_taken_0x53e480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e480) {
            ctx->pc = 0x53E484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E480u;
            // 0x53e484: 0xa275001c  sb          $s5, 0x1C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E488u;
    // 0x53e488: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x53e488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x53e48c: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x53e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x53e490: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x53E490u;
    SET_GPR_U32(ctx, 31, 0x53E498u);
    ctx->pc = 0x53E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E490u;
    // 0x53e494: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x53E490u, 0x53E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E498u;
label_53e498:
    // 0x53e498: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53E498u;
    {
        const bool branch_taken_0x53e498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E498u;
        // 0x53e49c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e498) {
            ctx->pc = 0x53E4C0u;
            goto label_53e4c0;
        }
    }
    ctx->pc = 0x53E4A0u;
    // 0x53e4a0: 0xc18c492  jal         func_631248
    ctx->pc = 0x53E4A0u;
    SET_GPR_U32(ctx, 31, 0x53E4A8u);
    ctx->pc = 0x53E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E4A0u;
    // 0x53e4a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631248u, 0x53E4A0u, 0x53E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E4A8u;
label_53e4a8:
    // 0x53e4a8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x53E4A8u;
    {
        const bool branch_taken_0x53e4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e4a8) {
            ctx->pc = 0x53E4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E4A8u;
            // 0x53e4ac: 0xa275001c  sb          $s5, 0x1C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E4B0u;
    // 0x53e4b0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x53E4B0u;
    SET_GPR_U32(ctx, 31, 0x53E4B8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x53E4B0u, 0x53E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E4B8u;
label_53e4b8:
    // 0x53e4b8: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x53E4B8u;
    {
        const bool branch_taken_0x53e4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x53E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E4B8u;
        // 0x53e4bc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e4b8) {
            ctx->pc = 0x53E4C8u;
            goto label_53e4c8;
        }
    }
    ctx->pc = 0x53E4C0u;
label_53e4c0:
    // 0x53e4c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x53E4C0u;
    {
        const bool branch_taken_0x53e4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E4C0u;
        // 0x53e4c4: 0xa275001c  sb          $s5, 0x1C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e4c0) {
            ctx->pc = 0x53E4D8u;
            goto label_53e4d8;
        }
    }
    ctx->pc = 0x53E4C8u;
label_53e4c8:
    // 0x53e4c8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x53e4c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53e4cc: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x53e4ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x53e4d0: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x53E4D0u;
    {
        const bool branch_taken_0x53e4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E4D0u;
        // 0x53e4d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e4d0) {
            ctx->pc = 0x53E440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e440;
        }
    }
    ctx->pc = 0x53E4D8u;
label_53e4d8:
    // 0x53e4d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53e4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_53e4dc:
    // 0x53e4dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53e4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53e4e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53e4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53e4e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x53e4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53e4e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x53e4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53e4ec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x53e4ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53e4f0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x53e4f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53e4f4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x53e4f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53e4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x53E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E4FCu;
        // 0x53e500: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E504u;
    // 0x53e504: 0x0  nop
    ctx->pc = 0x53e504u;
    // NOP
}
