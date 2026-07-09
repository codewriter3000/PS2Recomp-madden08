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

// Function: sub_0057E308
// Address: 0x57e308 - 0x57e428
void sub_0057E308_0x57e308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E308_0x57e308");
#endif

    switch (ctx->pc) {
        case 0x57e31cu: goto label_57e31c;
        case 0x57e324u: goto label_57e324;
        case 0x57e334u: goto label_57e334;
        case 0x57e344u: goto label_57e344;
        case 0x57e354u: goto label_57e354;
        case 0x57e360u: goto label_57e360;
        case 0x57e36cu: goto label_57e36c;
        case 0x57e374u: goto label_57e374;
        case 0x57e3acu: goto label_57e3ac;
        case 0x57e3ccu: goto label_57e3cc;
        case 0x57e3e0u: goto label_57e3e0;
        case 0x57e3f8u: goto label_57e3f8;
        default: break;
    }

    ctx->pc = 0x57e308u;

    // 0x57e308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e30c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57e30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57e310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e314: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57E314u;
    SET_GPR_U32(ctx, 31, 0x57E31Cu);
    ctx->pc = 0x57E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E314u;
    // 0x57e318: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57E314u, 0x57E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E31Cu;
label_57e31c:
    // 0x57e31c: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57E31Cu;
    SET_GPR_U32(ctx, 31, 0x57E324u);
    ctx->pc = 0x57E320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E31Cu;
    // 0x57e320: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57E31Cu, 0x57E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E324u;
label_57e324:
    // 0x57e324: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x57E324u;
    {
        const bool branch_taken_0x57e324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E324u;
        // 0x57e328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e324) {
            ctx->pc = 0x57E414u;
            goto label_57e414;
        }
    }
    ctx->pc = 0x57E32Cu;
    // 0x57e32c: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x57E32Cu;
    SET_GPR_U32(ctx, 31, 0x57E334u);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x57E32Cu, 0x57E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E334u;
label_57e334:
    // 0x57e334: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x57E334u;
    {
        const bool branch_taken_0x57e334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E334u;
        // 0x57e338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e334) {
            ctx->pc = 0x57E414u;
            goto label_57e414;
        }
    }
    ctx->pc = 0x57E33Cu;
    // 0x57e33c: 0xc15f826  jal         func_57E098
    ctx->pc = 0x57E33Cu;
    SET_GPR_U32(ctx, 31, 0x57E344u);
    ctx->pc = 0x57E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E098u, 0x57E33Cu, 0x57E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E344u;
label_57e344:
    // 0x57e344: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E344u;
    {
        const bool branch_taken_0x57e344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57e344) {
            ctx->pc = 0x57E348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E344u;
            // 0x57e348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E358u;
            goto label_57e358;
        }
    }
    ctx->pc = 0x57E34Cu;
    // 0x57e34c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57E34Cu;
    SET_GPR_U32(ctx, 31, 0x57E354u);
    ctx->pc = 0x57E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E34Cu;
    // 0x57e350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57E34Cu, 0x57E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E354u;
label_57e354:
    // 0x57e354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57e358:
    // 0x57e358: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x57E358u;
    SET_GPR_U32(ctx, 31, 0x57E360u);
    ctx->pc = 0x57E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E358u;
    // 0x57e35c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x57E358u, 0x57E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E360u;
label_57e360:
    // 0x57e360: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x57e360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57e364: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57E364u;
    SET_GPR_U32(ctx, 31, 0x57E36Cu);
    ctx->pc = 0x57E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E364u;
    // 0x57e368: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57E364u, 0x57E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E36Cu;
label_57e36c:
    // 0x57e36c: 0xc12456a  jal         func_4915A8
    ctx->pc = 0x57E36Cu;
    SET_GPR_U32(ctx, 31, 0x57E374u);
    ctx->pc = 0x57E370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E36Cu;
    // 0x57e370: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4915A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4915A8u, 0x57E36Cu, 0x57E374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E374u;
label_57e374:
    // 0x57e374: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x57e374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57e378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e37c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x57e37cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x57e380: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x57E380u;
    {
        const bool branch_taken_0x57e380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x57E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E380u;
        // 0x57e384: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e380) {
            ctx->pc = 0x57E3A4u;
            goto label_57e3a4;
        }
    }
    ctx->pc = 0x57E388u;
    // 0x57e388: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57E388u;
    {
        const bool branch_taken_0x57e388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E388u;
        // 0x57e38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e388) {
            ctx->pc = 0x57E414u;
            goto label_57e414;
        }
    }
    ctx->pc = 0x57E390u;
    // 0x57e390: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57e390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e394: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57E394u;
    {
        const bool branch_taken_0x57e394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E394u;
        // 0x57e398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e394) {
            ctx->pc = 0x57E3ACu;
            goto label_57e3ac;
        }
    }
    ctx->pc = 0x57E39Cu;
    // 0x57e39c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x57E39Cu;
    {
        const bool branch_taken_0x57e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E39Cu;
        // 0x57e3a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e39c) {
            ctx->pc = 0x57E418u;
            goto label_57e418;
        }
    }
    ctx->pc = 0x57E3A4u;
label_57e3a4:
    // 0x57e3a4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57E3A4u;
    SET_GPR_U32(ctx, 31, 0x57E3ACu);
    ctx->pc = 0x57E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E3A4u;
    // 0x57e3a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57E3A4u, 0x57E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E3ACu;
label_57e3ac:
    // 0x57e3ac: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x57e3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e3b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57e3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57e3b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x57e3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x57e3b8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x57e3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x57e3bc: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57E3BCu;
    {
        const bool branch_taken_0x57e3bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E3BCu;
        // 0x57e3c0: 0x8f829384  lw          $v0, -0x6C7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e3bc) {
            ctx->pc = 0x57E3E4u;
            goto label_57e3e4;
        }
    }
    ctx->pc = 0x57E3C4u;
    // 0x57e3c4: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x57E3C4u;
    SET_GPR_U32(ctx, 31, 0x57E3CCu);
    ctx->pc = 0x57E3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E3C4u;
    // 0x57e3c8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x57E3C4u, 0x57E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E3CCu;
label_57e3cc:
    // 0x57e3cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E3CCu;
    {
        const bool branch_taken_0x57e3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E3CCu;
        // 0x57e3d0: 0x8f829384  lw          $v0, -0x6C7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e3cc) {
            ctx->pc = 0x57E3E0u;
            goto label_57e3e0;
        }
    }
    ctx->pc = 0x57E3D4u;
    // 0x57e3d4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x57e3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x57e3d8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x57E3D8u;
    SET_GPR_U32(ctx, 31, 0x57E3E0u);
    ctx->pc = 0x57E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E3D8u;
    // 0x57e3dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x57E3D8u, 0x57E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E3E0u;
label_57e3e0:
    // 0x57e3e0: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x57e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
label_57e3e4:
    // 0x57e3e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x57e3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x57e3e8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E3E8u;
    {
        const bool branch_taken_0x57e3e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E3E8u;
        // 0x57e3ec: 0x8f839384  lw          $v1, -0x6C7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e3e8) {
            ctx->pc = 0x57E3FCu;
            goto label_57e3fc;
        }
    }
    ctx->pc = 0x57E3F0u;
    // 0x57e3f0: 0xc205000  jal         func_814000
    ctx->pc = 0x57E3F0u;
    SET_GPR_U32(ctx, 31, 0x57E3F8u);
    ctx->pc = 0x57E3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E3F0u;
    // 0x57e3f4: 0x8f849380  lw          $a0, -0x6C80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x57E3F0u, 0x57E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E3F8u;
label_57e3f8:
    // 0x57e3f8: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
label_57e3fc:
    // 0x57e3fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57e400: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x57e400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x57e404: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x57e404u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x57e408: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x57e408u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x57e40c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x57e40cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x57e410: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57e410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57e414:
    // 0x57e414: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57e414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57e418:
    // 0x57e418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e41c: 0x3e00008  jr          $ra
    ctx->pc = 0x57E41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E41Cu;
        // 0x57e420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E424u;
    // 0x57e424: 0x0  nop
    ctx->pc = 0x57e424u;
    // NOP
}
