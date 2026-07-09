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

// Function: sub_0068F338
// Address: 0x68f338 - 0x68f3e8
void sub_0068F338_0x68f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F338_0x68f338");
#endif

    switch (ctx->pc) {
        case 0x68f374u: goto label_68f374;
        case 0x68f384u: goto label_68f384;
        case 0x68f394u: goto label_68f394;
        case 0x68f3a4u: goto label_68f3a4;
        case 0x68f3b4u: goto label_68f3b4;
        case 0x68f3c4u: goto label_68f3c4;
        case 0x68f3d4u: goto label_68f3d4;
        default: break;
    }

    ctx->pc = 0x68f338u;

    // 0x68f338: 0x8f83af0c  lw          $v1, -0x50F4($gp)
    ctx->pc = 0x68f338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
    // 0x68f33c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68f33cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68f340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f344: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x68f344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x68f348: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x68F348u;
    {
        const bool branch_taken_0x68f348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F348u;
        // 0x68f34c: 0x80602d  daddu       $t4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f348) {
            ctx->pc = 0x68F3D4u;
            goto label_68f3d4;
        }
    }
    ctx->pc = 0x68F350u;
    // 0x68f350: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68f350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68f354: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68f354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68f358: 0x2442d3c0  addiu       $v0, $v0, -0x2C40
    ctx->pc = 0x68f358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955968));
    // 0x68f35c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68f35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68f360: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68f360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68f364: 0x800008  jr          $a0
    ctx->pc = 0x68F364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68F36Cu: goto label_68f36c;
            case 0x68F37Cu: goto label_68f37c;
            case 0x68F38Cu: goto label_68f38c;
            case 0x68F39Cu: goto label_68f39c;
            case 0x68F3ACu: goto label_68f3ac;
            case 0x68F3BCu: goto label_68f3bc;
            case 0x68F3CCu: goto label_68f3cc;
            case 0x68F3D4u: goto label_68f3d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F364u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68F36Cu;
label_68f36c:
    // 0x68f36c: 0xc1a3ae2  jal         func_68EB88
    ctx->pc = 0x68F36Cu;
    SET_GPR_U32(ctx, 31, 0x68F374u);
    ctx->pc = 0x68F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F36Cu;
    // 0x68f370: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EB88u, 0x68F36Cu, 0x68F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F374u;
label_68f374:
    // 0x68f374: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68F374u;
    {
        const bool branch_taken_0x68f374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F374u;
        // 0x68f378: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f374) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F37Cu;
label_68f37c:
    // 0x68f37c: 0xc1a39ae  jal         func_68E6B8
    ctx->pc = 0x68F37Cu;
    SET_GPR_U32(ctx, 31, 0x68F384u);
    ctx->pc = 0x68F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F37Cu;
    // 0x68f380: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E6B8u, 0x68F37Cu, 0x68F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F384u;
label_68f384:
    // 0x68f384: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x68F384u;
    {
        const bool branch_taken_0x68f384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F384u;
        // 0x68f388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f384) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F38Cu;
label_68f38c:
    // 0x68f38c: 0xc1a3a3c  jal         func_68E8F0
    ctx->pc = 0x68F38Cu;
    SET_GPR_U32(ctx, 31, 0x68F394u);
    ctx->pc = 0x68F390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F38Cu;
    // 0x68f390: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E8F0u, 0x68F38Cu, 0x68F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F394u;
label_68f394:
    // 0x68f394: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x68F394u;
    {
        const bool branch_taken_0x68f394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F394u;
        // 0x68f398: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f394) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F39Cu;
label_68f39c:
    // 0x68f39c: 0xc1a39f0  jal         func_68E7C0
    ctx->pc = 0x68F39Cu;
    SET_GPR_U32(ctx, 31, 0x68F3A4u);
    ctx->pc = 0x68F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F39Cu;
    // 0x68f3a0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E7C0u, 0x68F39Cu, 0x68F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F3A4u;
label_68f3a4:
    // 0x68f3a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68F3A4u;
    {
        const bool branch_taken_0x68f3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F3A4u;
        // 0x68f3a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f3a4) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F3ACu;
label_68f3ac:
    // 0x68f3ac: 0xc1a3a56  jal         func_68E958
    ctx->pc = 0x68F3ACu;
    SET_GPR_U32(ctx, 31, 0x68F3B4u);
    ctx->pc = 0x68F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F3ACu;
    // 0x68f3b0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E958u, 0x68F3ACu, 0x68F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F3B4u;
label_68f3b4:
    // 0x68f3b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68F3B4u;
    {
        const bool branch_taken_0x68f3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F3B4u;
        // 0x68f3b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f3b4) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F3BCu;
label_68f3bc:
    // 0x68f3bc: 0xc1a3aa4  jal         func_68EA90
    ctx->pc = 0x68F3BCu;
    SET_GPR_U32(ctx, 31, 0x68F3C4u);
    ctx->pc = 0x68F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F3BCu;
    // 0x68f3c0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EA90u, 0x68F3BCu, 0x68F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F3C4u;
label_68f3c4:
    // 0x68f3c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68F3C4u;
    {
        const bool branch_taken_0x68f3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F3C4u;
        // 0x68f3c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f3c4) {
            ctx->pc = 0x68F3D8u;
            goto label_68f3d8;
        }
    }
    ctx->pc = 0x68F3CCu;
label_68f3cc:
    // 0x68f3cc: 0xc1a39c6  jal         func_68E718
    ctx->pc = 0x68F3CCu;
    SET_GPR_U32(ctx, 31, 0x68F3D4u);
    ctx->pc = 0x68F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F3CCu;
    // 0x68f3d0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E718u, 0x68F3CCu, 0x68F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F3D4u;
label_68f3d4:
    // 0x68f3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68f3d8:
    // 0x68f3d8: 0xaf80af14  sw          $zero, -0x50EC($gp)
    ctx->pc = 0x68f3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946580), GPR_U32(ctx, 0));
    // 0x68f3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x68F3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F3DCu;
        // 0x68f3e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F3E4u;
    // 0x68f3e4: 0x0  nop
    ctx->pc = 0x68f3e4u;
    // NOP
}
