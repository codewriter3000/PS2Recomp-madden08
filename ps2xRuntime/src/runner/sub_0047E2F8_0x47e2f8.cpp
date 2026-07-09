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

// Function: sub_0047E2F8
// Address: 0x47e2f8 - 0x47e460
void sub_0047E2F8_0x47e2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E2F8_0x47e2f8");
#endif

    switch (ctx->pc) {
        case 0x47e354u: goto label_47e354;
        case 0x47e368u: goto label_47e368;
        case 0x47e370u: goto label_47e370;
        case 0x47e384u: goto label_47e384;
        case 0x47e394u: goto label_47e394;
        case 0x47e3a4u: goto label_47e3a4;
        case 0x47e3b8u: goto label_47e3b8;
        case 0x47e3c0u: goto label_47e3c0;
        case 0x47e3d4u: goto label_47e3d4;
        case 0x47e3e4u: goto label_47e3e4;
        case 0x47e40cu: goto label_47e40c;
        case 0x47e41cu: goto label_47e41c;
        case 0x47e424u: goto label_47e424;
        case 0x47e430u: goto label_47e430;
        case 0x47e43cu: goto label_47e43c;
        case 0x47e448u: goto label_47e448;
        default: break;
    }

    ctx->pc = 0x47e2f8u;

    // 0x47e2f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47e2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47e2fc: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47e300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47e304: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47e304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47e30c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47e310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e314: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47e314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e318: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x47e318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x47e31c: 0x94647d7c  lhu         $a0, 0x7D7C($v1)
    ctx->pc = 0x47e31cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32124)));
    // 0x47e320: 0x14820049  bne         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x47E320u;
    {
        const bool branch_taken_0x47e320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x47E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E320u;
        // 0x47e324: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e320) {
            ctx->pc = 0x47E448u;
            goto label_47e448;
        }
    }
    ctx->pc = 0x47E328u;
    // 0x47e328: 0x8e020f58  lw          $v0, 0xF58($s0)
    ctx->pc = 0x47e328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47e32c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x47E32Cu;
    {
        const bool branch_taken_0x47e32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e32c) {
            ctx->pc = 0x47E3ECu;
            goto label_47e3ec;
        }
    }
    ctx->pc = 0x47E334u;
    // 0x47e334: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47e334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e338: 0x0  nop
    ctx->pc = 0x47e338u;
    // NOP
    // 0x47e33c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x47e33cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e340: 0x0  nop
    ctx->pc = 0x47e340u;
    // NOP
    // 0x47e344: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x47E344u;
    {
        const bool branch_taken_0x47e344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47e344) {
            ctx->pc = 0x47E39Cu;
            goto label_47e39c;
        }
    }
    ctx->pc = 0x47E34Cu;
    // 0x47e34c: 0xc162962  jal         func_58A588
    ctx->pc = 0x47E34Cu;
    SET_GPR_U32(ctx, 31, 0x47E354u);
    ctx->pc = 0x47E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E34Cu;
    // 0x47e350: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47E34Cu, 0x47E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E354u;
label_47e354:
    // 0x47e354: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x47e354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47e358: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x47E358u;
    {
        const bool branch_taken_0x47e358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47e358) {
            ctx->pc = 0x47E414u;
            goto label_47e414;
        }
    }
    ctx->pc = 0x47E360u;
    // 0x47e360: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47E360u;
    SET_GPR_U32(ctx, 31, 0x47E368u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47E360u, 0x47E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E368u;
label_47e368:
    // 0x47e368: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47E368u;
    SET_GPR_U32(ctx, 31, 0x47E370u);
    ctx->pc = 0x47E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E368u;
    // 0x47e36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47E368u, 0x47E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E370u;
label_47e370:
    // 0x47e370: 0x8e040f58  lw          $a0, 0xF58($s0)
    ctx->pc = 0x47e370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47e374: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E374u;
    {
        const bool branch_taken_0x47e374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x47e374) {
            ctx->pc = 0x47E38Cu;
            goto label_47e38c;
        }
    }
    ctx->pc = 0x47E37Cu;
    // 0x47e37c: 0xc162962  jal         func_58A588
    ctx->pc = 0x47E37Cu;
    SET_GPR_U32(ctx, 31, 0x47E384u);
    ctx->pc = 0x47E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E37Cu;
    // 0x47e380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47E37Cu, 0x47E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E384u;
label_47e384:
    // 0x47e384: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x47E384u;
    {
        const bool branch_taken_0x47e384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E384u;
        // 0x47e388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e384) {
            ctx->pc = 0x47E428u;
            goto label_47e428;
        }
    }
    ctx->pc = 0x47E38Cu;
label_47e38c:
    // 0x47e38c: 0xc162976  jal         func_58A5D8
    ctx->pc = 0x47E38Cu;
    SET_GPR_U32(ctx, 31, 0x47E394u);
    ctx->pc = 0x58A5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A5D8u, 0x47E38Cu, 0x47E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E394u;
label_47e394:
    // 0x47e394: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x47E394u;
    {
        const bool branch_taken_0x47e394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E394u;
        // 0x47e398: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e394) {
            ctx->pc = 0x47E428u;
            goto label_47e428;
        }
    }
    ctx->pc = 0x47E39Cu;
label_47e39c:
    // 0x47e39c: 0xc162962  jal         func_58A588
    ctx->pc = 0x47E39Cu;
    SET_GPR_U32(ctx, 31, 0x47E3A4u);
    ctx->pc = 0x47E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E39Cu;
    // 0x47e3a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47E39Cu, 0x47E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E3A4u;
label_47e3a4:
    // 0x47e3a4: 0x8e030f58  lw          $v1, 0xF58($s0)
    ctx->pc = 0x47e3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47e3a8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x47E3A8u;
    {
        const bool branch_taken_0x47e3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47e3a8) {
            ctx->pc = 0x47E414u;
            goto label_47e414;
        }
    }
    ctx->pc = 0x47E3B0u;
    // 0x47e3b0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47E3B0u;
    SET_GPR_U32(ctx, 31, 0x47E3B8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47E3B0u, 0x47E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E3B8u;
label_47e3b8:
    // 0x47e3b8: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47E3B8u;
    SET_GPR_U32(ctx, 31, 0x47E3C0u);
    ctx->pc = 0x47E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E3B8u;
    // 0x47e3bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47E3B8u, 0x47E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E3C0u;
label_47e3c0:
    // 0x47e3c0: 0x8e040f58  lw          $a0, 0xF58($s0)
    ctx->pc = 0x47e3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    // 0x47e3c4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E3C4u;
    {
        const bool branch_taken_0x47e3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x47e3c4) {
            ctx->pc = 0x47E3DCu;
            goto label_47e3dc;
        }
    }
    ctx->pc = 0x47E3CCu;
    // 0x47e3cc: 0xc162962  jal         func_58A588
    ctx->pc = 0x47E3CCu;
    SET_GPR_U32(ctx, 31, 0x47E3D4u);
    ctx->pc = 0x47E3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E3CCu;
    // 0x47e3d0: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47E3CCu, 0x47E3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E3D4u;
label_47e3d4:
    // 0x47e3d4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x47E3D4u;
    {
        const bool branch_taken_0x47e3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E3D4u;
        // 0x47e3d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e3d4) {
            ctx->pc = 0x47E428u;
            goto label_47e428;
        }
    }
    ctx->pc = 0x47E3DCu;
label_47e3dc:
    // 0x47e3dc: 0xc162998  jal         func_58A660
    ctx->pc = 0x47E3DCu;
    SET_GPR_U32(ctx, 31, 0x47E3E4u);
    ctx->pc = 0x58A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A660u, 0x47E3DCu, 0x47E3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E3E4u;
label_47e3e4:
    // 0x47e3e4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x47E3E4u;
    {
        const bool branch_taken_0x47e3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E3E4u;
        // 0x47e3e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e3e4) {
            ctx->pc = 0x47E428u;
            goto label_47e428;
        }
    }
    ctx->pc = 0x47E3ECu;
label_47e3ec:
    // 0x47e3ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47e3ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47e3f0: 0x0  nop
    ctx->pc = 0x47e3f0u;
    // NOP
    // 0x47e3f4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x47e3f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47e3f8: 0x0  nop
    ctx->pc = 0x47e3f8u;
    // NOP
    // 0x47e3fc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x47E3FCu;
    {
        const bool branch_taken_0x47e3fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47e3fc) {
            ctx->pc = 0x47E414u;
            goto label_47e414;
        }
    }
    ctx->pc = 0x47E404u;
    // 0x47e404: 0xc162962  jal         func_58A588
    ctx->pc = 0x47E404u;
    SET_GPR_U32(ctx, 31, 0x47E40Cu);
    ctx->pc = 0x47E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E404u;
    // 0x47e408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47E404u, 0x47E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E40Cu;
label_47e40c:
    // 0x47e40c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47E40Cu;
    {
        const bool branch_taken_0x47e40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E40Cu;
        // 0x47e410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e40c) {
            ctx->pc = 0x47E428u;
            goto label_47e428;
        }
    }
    ctx->pc = 0x47E414u;
label_47e414:
    // 0x47e414: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47E414u;
    SET_GPR_U32(ctx, 31, 0x47E41Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47E414u, 0x47E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E41Cu;
label_47e41c:
    // 0x47e41c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47E41Cu;
    SET_GPR_U32(ctx, 31, 0x47E424u);
    ctx->pc = 0x47E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E41Cu;
    // 0x47e420: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47E41Cu, 0x47E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E424u;
label_47e424:
    // 0x47e424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47e424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_47e428:
    // 0x47e428: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47E428u;
    SET_GPR_U32(ctx, 31, 0x47E430u);
    ctx->pc = 0x47E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E428u;
    // 0x47e42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47E428u, 0x47E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E430u;
label_47e430:
    // 0x47e430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47e430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e434: 0xc11f122  jal         func_47C488
    ctx->pc = 0x47E434u;
    SET_GPR_U32(ctx, 31, 0x47E43Cu);
    ctx->pc = 0x47E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E434u;
    // 0x47e438: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C488u, 0x47E434u, 0x47E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E43Cu;
label_47e43c:
    // 0x47e43c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47e43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e440: 0xc11f138  jal         func_47C4E0
    ctx->pc = 0x47E440u;
    SET_GPR_U32(ctx, 31, 0x47E448u);
    ctx->pc = 0x47E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E440u;
    // 0x47e444: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C4E0u, 0x47E440u, 0x47E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E448u;
label_47e448:
    // 0x47e448: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47e448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47e44c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47e44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47e450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47e450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47e454: 0x3e00008  jr          $ra
    ctx->pc = 0x47E454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E454u;
        // 0x47e458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E45Cu;
    // 0x47e45c: 0x0  nop
    ctx->pc = 0x47e45cu;
    // NOP
}
