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

// Function: sub_003D0670
// Address: 0x3d0670 - 0x3d0738
void sub_003D0670_0x3d0670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0670_0x3d0670");
#endif

    switch (ctx->pc) {
        case 0x3d0670u: goto label_3d0670;
        case 0x3d0674u: goto label_3d0674;
        case 0x3d0678u: goto label_3d0678;
        case 0x3d067cu: goto label_3d067c;
        case 0x3d0680u: goto label_3d0680;
        case 0x3d0684u: goto label_3d0684;
        case 0x3d0688u: goto label_3d0688;
        case 0x3d068cu: goto label_3d068c;
        case 0x3d0690u: goto label_3d0690;
        case 0x3d0694u: goto label_3d0694;
        case 0x3d0698u: goto label_3d0698;
        case 0x3d069cu: goto label_3d069c;
        case 0x3d06a0u: goto label_3d06a0;
        case 0x3d06a4u: goto label_3d06a4;
        case 0x3d06a8u: goto label_3d06a8;
        case 0x3d06acu: goto label_3d06ac;
        case 0x3d06b0u: goto label_3d06b0;
        case 0x3d06b4u: goto label_3d06b4;
        case 0x3d06b8u: goto label_3d06b8;
        case 0x3d06bcu: goto label_3d06bc;
        case 0x3d06c0u: goto label_3d06c0;
        case 0x3d06c4u: goto label_3d06c4;
        case 0x3d06c8u: goto label_3d06c8;
        case 0x3d06ccu: goto label_3d06cc;
        case 0x3d06d0u: goto label_3d06d0;
        case 0x3d06d4u: goto label_3d06d4;
        case 0x3d06d8u: goto label_3d06d8;
        case 0x3d06dcu: goto label_3d06dc;
        case 0x3d06e0u: goto label_3d06e0;
        case 0x3d06e4u: goto label_3d06e4;
        case 0x3d06e8u: goto label_3d06e8;
        case 0x3d06ecu: goto label_3d06ec;
        case 0x3d06f0u: goto label_3d06f0;
        case 0x3d06f4u: goto label_3d06f4;
        case 0x3d06f8u: goto label_3d06f8;
        case 0x3d06fcu: goto label_3d06fc;
        case 0x3d0700u: goto label_3d0700;
        case 0x3d0704u: goto label_3d0704;
        case 0x3d0708u: goto label_3d0708;
        case 0x3d070cu: goto label_3d070c;
        case 0x3d0710u: goto label_3d0710;
        case 0x3d0714u: goto label_3d0714;
        case 0x3d0718u: goto label_3d0718;
        case 0x3d071cu: goto label_3d071c;
        case 0x3d0720u: goto label_3d0720;
        case 0x3d0724u: goto label_3d0724;
        case 0x3d0728u: goto label_3d0728;
        case 0x3d072cu: goto label_3d072c;
        case 0x3d0730u: goto label_3d0730;
        case 0x3d0734u: goto label_3d0734;
        default: break;
    }

    ctx->pc = 0x3d0670u;

label_3d0670:
    // 0x3d0670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d0670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d0674:
    // 0x3d0674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d0674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d0678:
    // 0x3d0678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d067c:
    // 0x3d067c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d067cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d0680:
    // 0x3d0680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d0680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d0684:
    // 0x3d0684: 0xc0e3d18  jal         func_38F460
label_3d0688:
    if (ctx->pc == 0x3D0688u) {
        ctx->pc = 0x3D0688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0684u;
        // 0x3d0688: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D068Cu;
        goto label_3d068c;
    }
    ctx->pc = 0x3D0684u;
    SET_GPR_U32(ctx, 31, 0x3D068Cu);
    ctx->pc = 0x3D0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0684u;
    // 0x3d0688: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D0684u, 0x3D068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D068Cu;
label_3d068c:
    // 0x3d068c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d068cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0690:
    // 0x3d0690: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d0694:
    if (ctx->pc == 0x3D0694u) {
        ctx->pc = 0x3D0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0690u;
        // 0x3d0694: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0698u;
        goto label_3d0698;
    }
    ctx->pc = 0x3D0690u;
    {
        const bool branch_taken_0x3d0690 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0690u;
        // 0x3d0694: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0690) {
            ctx->pc = 0x3D06ACu;
            goto label_3d06ac;
        }
    }
    ctx->pc = 0x3D0698u;
label_3d0698:
    // 0x3d0698: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d0698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d069c:
    // 0x3d069c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d069cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d06a0:
    // 0x3d06a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d06a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d06a4:
    // 0x3d06a4: 0x60f809  jalr        $v1
label_3d06a8:
    if (ctx->pc == 0x3D06A8u) {
        ctx->pc = 0x3D06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06A4u;
        // 0x3d06a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D06ACu;
        goto label_3d06ac;
    }
    ctx->pc = 0x3D06A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D06ACu);
        ctx->pc = 0x3D06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06A4u;
        // 0x3d06a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D06A4u, 0x3D06ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D06ACu;
label_3d06ac:
    // 0x3d06ac: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d06acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d06b0:
    // 0x3d06b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d06b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d06b4:
    // 0x3d06b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d06b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d06b8:
    // 0x3d06b8: 0x3e00008  jr          $ra
label_3d06bc:
    if (ctx->pc == 0x3D06BCu) {
        ctx->pc = 0x3D06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06B8u;
        // 0x3d06bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D06C0u;
        goto label_3d06c0;
    }
    ctx->pc = 0x3D06B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06B8u;
        // 0x3d06bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D06B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D06C0u;
label_3d06c0:
    // 0x3d06c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d06c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d06c4:
    // 0x3d06c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d06c8:
    // 0x3d06c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d06c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d06cc:
    // 0x3d06cc: 0x24423630  addiu       $v0, $v0, 0x3630
    ctx->pc = 0x3d06ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13872));
label_3d06d0:
    // 0x3d06d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d06d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d06d4:
    // 0x3d06d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d06d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d06d8:
    // 0x3d06d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d06d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d06dc:
    // 0x3d06dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d06dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d06e0:
    // 0x3d06e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d06e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d06e4:
    // 0x3d06e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d06e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3d06e8:
    // 0x3d06e8: 0xc0f4224  jal         func_3D0890
label_3d06ec:
    if (ctx->pc == 0x3D06ECu) {
        ctx->pc = 0x3D06ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06E8u;
        // 0x3d06ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D06F0u;
        goto label_3d06f0;
    }
    ctx->pc = 0x3D06E8u;
    SET_GPR_U32(ctx, 31, 0x3D06F0u);
    ctx->pc = 0x3D06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D06E8u;
    // 0x3d06ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0890u, 0x3D06E8u, 0x3D06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D06F0u;
label_3d06f0:
    // 0x3d06f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d06f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d06f4:
    // 0x3d06f4: 0xc0e94a2  jal         func_3A5288
label_3d06f8:
    if (ctx->pc == 0x3D06F8u) {
        ctx->pc = 0x3D06F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D06F4u;
        // 0x3d06f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D06FCu;
        goto label_3d06fc;
    }
    ctx->pc = 0x3D06F4u;
    SET_GPR_U32(ctx, 31, 0x3D06FCu);
    ctx->pc = 0x3D06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D06F4u;
    // 0x3d06f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D06F4u, 0x3D06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D06FCu;
label_3d06fc:
    // 0x3d06fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d06fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d0700:
    // 0x3d0700: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3d0704:
    if (ctx->pc == 0x3D0704u) {
        ctx->pc = 0x3D0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0700u;
        // 0x3d0704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0708u;
        goto label_3d0708;
    }
    ctx->pc = 0x3D0700u;
    {
        const bool branch_taken_0x3d0700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0700u;
        // 0x3d0704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0700) {
            ctx->pc = 0x3D0710u;
            goto label_3d0710;
        }
    }
    ctx->pc = 0x3D0708u;
label_3d0708:
    // 0x3d0708: 0xc0b615a  jal         func_2D8568
label_3d070c:
    if (ctx->pc == 0x3D070Cu) {
        ctx->pc = 0x3D070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0708u;
        // 0x3d070c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0710u;
        goto label_3d0710;
    }
    ctx->pc = 0x3D0708u;
    SET_GPR_U32(ctx, 31, 0x3D0710u);
    ctx->pc = 0x3D070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0708u;
    // 0x3d070c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D0708u, 0x3D0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0710u;
label_3d0710:
    // 0x3d0710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d0714:
    // 0x3d0714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d0714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0718:
    // 0x3d0718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d071c:
    // 0x3d071c: 0x3e00008  jr          $ra
label_3d0720:
    if (ctx->pc == 0x3D0720u) {
        ctx->pc = 0x3D0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D071Cu;
        // 0x3d0720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0724u;
        goto label_3d0724;
    }
    ctx->pc = 0x3D071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D071Cu;
        // 0x3d0720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D071Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0724u;
label_3d0724:
    // 0x3d0724: 0x0  nop
    ctx->pc = 0x3d0724u;
    // NOP
label_3d0728:
    // 0x3d0728: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d0728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3d072c:
    // 0x3d072c: 0x3e00008  jr          $ra
label_3d0730:
    if (ctx->pc == 0x3D0730u) {
        ctx->pc = 0x3D0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D072Cu;
        // 0x3d0730: 0x2442a478  addiu       $v0, $v0, -0x5B88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0734u;
        goto label_3d0734;
    }
    ctx->pc = 0x3D072Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D072Cu;
        // 0x3d0730: 0x2442a478  addiu       $v0, $v0, -0x5B88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D072Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0734u;
label_3d0734:
    // 0x3d0734: 0x0  nop
    ctx->pc = 0x3d0734u;
    // NOP
}
