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

// Function: sub_00441318
// Address: 0x441318 - 0x4413e0
void sub_00441318_0x441318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441318_0x441318");
#endif

    switch (ctx->pc) {
        case 0x441388u: goto label_441388;
        case 0x441398u: goto label_441398;
        case 0x4413b0u: goto label_4413b0;
        case 0x4413c0u: goto label_4413c0;
        default: break;
    }

    ctx->pc = 0x441318u;

    // 0x441318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44131c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x44131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x441320: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x441320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x441324: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x441324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x441328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44132c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x44132Cu;
    {
        const bool branch_taken_0x44132c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44132Cu;
        // 0x441330: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44132c) {
            ctx->pc = 0x441390u;
            goto label_441390;
        }
    }
    ctx->pc = 0x441334u;
    // 0x441334: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x441334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x441338: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x441338u;
    {
        const bool branch_taken_0x441338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x441338) {
            ctx->pc = 0x441358u;
            goto label_441358;
        }
    }
    ctx->pc = 0x441340u;
    // 0x441340: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x441340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x441344: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x441344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x441348: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x441348u;
    {
        const bool branch_taken_0x441348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x44134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441348u;
        // 0x44134c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441348) {
            ctx->pc = 0x441380u;
            goto label_441380;
        }
    }
    ctx->pc = 0x441350u;
    // 0x441350: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x441350u;
    {
        const bool branch_taken_0x441350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441350u;
        // 0x441354: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441350) {
            ctx->pc = 0x4413D0u;
            goto label_4413d0;
        }
    }
    ctx->pc = 0x441358u;
label_441358:
    // 0x441358: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x441358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x44135c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x44135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x441360: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x441360u;
    {
        const bool branch_taken_0x441360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x441360) {
            ctx->pc = 0x441364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x441360u;
            // 0x441364: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4413A0u;
            goto label_4413a0;
        }
    }
    ctx->pc = 0x441368u;
    // 0x441368: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x441368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x44136c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x44136cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x441370: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x441370u;
    {
        const bool branch_taken_0x441370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x441374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441370u;
        // 0x441374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441370) {
            ctx->pc = 0x4413B8u;
            goto label_4413b8;
        }
    }
    ctx->pc = 0x441378u;
    // 0x441378: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x441378u;
    {
        const bool branch_taken_0x441378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441378u;
        // 0x44137c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441378) {
            ctx->pc = 0x4413D0u;
            goto label_4413d0;
        }
    }
    ctx->pc = 0x441380u;
label_441380:
    // 0x441380: 0xc1104b8  jal         func_4412E0
    ctx->pc = 0x441380u;
    SET_GPR_U32(ctx, 31, 0x441388u);
    ctx->pc = 0x4412E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4412E0u, 0x441380u, 0x441388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441388u;
label_441388:
    // 0x441388: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x441388u;
    {
        const bool branch_taken_0x441388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441388u;
        // 0x44138c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441388) {
            ctx->pc = 0x4413C8u;
            goto label_4413c8;
        }
    }
    ctx->pc = 0x441390u;
label_441390:
    // 0x441390: 0xc103c52  jal         func_40F148
    ctx->pc = 0x441390u;
    SET_GPR_U32(ctx, 31, 0x441398u);
    ctx->pc = 0x40F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F148u, 0x441390u, 0x441398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441398u;
label_441398:
    // 0x441398: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x441398u;
    {
        const bool branch_taken_0x441398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441398u;
        // 0x44139c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441398) {
            ctx->pc = 0x4413C8u;
            goto label_4413c8;
        }
    }
    ctx->pc = 0x4413A0u;
label_4413a0:
    // 0x4413a0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x4413a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4413a4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x4413a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4413a8: 0xc103bbc  jal         func_40EEF0
    ctx->pc = 0x4413A8u;
    SET_GPR_U32(ctx, 31, 0x4413B0u);
    ctx->pc = 0x4413ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4413A8u;
    // 0x4413ac: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EEF0u, 0x4413A8u, 0x4413B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4413B0u;
label_4413b0:
    // 0x4413b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4413B0u;
    {
        const bool branch_taken_0x4413b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4413B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4413B0u;
        // 0x4413b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4413b0) {
            ctx->pc = 0x4413CCu;
            goto label_4413cc;
        }
    }
    ctx->pc = 0x4413B8u;
label_4413b8:
    // 0x4413b8: 0xc103c5e  jal         func_40F178
    ctx->pc = 0x4413B8u;
    SET_GPR_U32(ctx, 31, 0x4413C0u);
    ctx->pc = 0x4413BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4413B8u;
    // 0x4413bc: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F178u, 0x4413B8u, 0x4413C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4413C0u;
label_4413c0:
    // 0x4413c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4413C0u;
    {
        const bool branch_taken_0x4413c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4413C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4413C0u;
        // 0x4413c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4413c0) {
            ctx->pc = 0x4413CCu;
            goto label_4413cc;
        }
    }
    ctx->pc = 0x4413C8u;
label_4413c8:
    // 0x4413c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4413c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4413cc:
    // 0x4413cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4413ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4413d0:
    // 0x4413d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4413d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4413d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4413D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4413D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4413D4u;
        // 0x4413d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4413D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4413DCu;
    // 0x4413dc: 0x0  nop
    ctx->pc = 0x4413dcu;
    // NOP
}
