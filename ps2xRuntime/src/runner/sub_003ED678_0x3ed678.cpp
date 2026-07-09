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

// Function: sub_003ED678
// Address: 0x3ed678 - 0x3ed7f8
void sub_003ED678_0x3ed678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED678_0x3ed678");
#endif

    switch (ctx->pc) {
        case 0x3ed6b8u: goto label_3ed6b8;
        case 0x3ed6d4u: goto label_3ed6d4;
        case 0x3ed6e4u: goto label_3ed6e4;
        case 0x3ed6f8u: goto label_3ed6f8;
        case 0x3ed710u: goto label_3ed710;
        case 0x3ed724u: goto label_3ed724;
        case 0x3ed73cu: goto label_3ed73c;
        case 0x3ed748u: goto label_3ed748;
        case 0x3ed764u: goto label_3ed764;
        case 0x3ed7a8u: goto label_3ed7a8;
        case 0x3ed7d0u: goto label_3ed7d0;
        default: break;
    }

    ctx->pc = 0x3ed678u;

    // 0x3ed678: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3ed678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3ed67c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3ed680: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3ed680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3ed684: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3ed684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3ed688: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ed688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed68c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3ed68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3ed690: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3ed690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed694: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3ed694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3ed698: 0x24551710  addiu       $s5, $v0, 0x1710
    ctx->pc = 0x3ed698u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 5904));
    // 0x3ed69c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3ed69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3ed6a0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3ed6a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed6a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3ed6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3ed6a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ed6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed6ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3ed6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3ed6b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED6B0u;
    SET_GPR_U32(ctx, 31, 0x3ED6B8u);
    ctx->pc = 0x3ED6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED6B0u;
    // 0x3ed6b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED6B0u, 0x3ED6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED6B8u;
label_3ed6b8:
    // 0x3ed6b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3ed6b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed6bc: 0x1640002b  bnez        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x3ED6BCu;
    {
        const bool branch_taken_0x3ed6bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED6BCu;
        // 0x3ed6c0: 0x3c026c61  lui         $v0, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed6bc) {
            ctx->pc = 0x3ED76Cu;
            goto label_3ed76c;
        }
    }
    ctx->pc = 0x3ED6C4u;
    // 0x3ed6c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ed6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ed6c8: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3ed6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3ed6cc: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ED6CCu;
    SET_GPR_U32(ctx, 31, 0x3ED6D4u);
    ctx->pc = 0x3ED6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED6CCu;
    // 0x3ed6d0: 0x34a56e66  ori         $a1, $a1, 0x6E66 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ED6CCu, 0x3ED6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED6D4u;
label_3ed6d4:
    // 0x3ed6d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed6d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed6dc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED6DCu;
    SET_GPR_U32(ctx, 31, 0x3ED6E4u);
    ctx->pc = 0x3ED6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED6DCu;
    // 0x3ed6e0: 0x24a51718  addiu       $a1, $a1, 0x1718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED6DCu, 0x3ED6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED6E4u;
label_3ed6e4:
    // 0x3ed6e4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3ED6E4u;
    {
        const bool branch_taken_0x3ed6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED6E4u;
        // 0x3ed6e8: 0x3c056c6b  lui         $a1, 0x6C6B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed6e4) {
            ctx->pc = 0x3ED764u;
            goto label_3ed764;
        }
    }
    ctx->pc = 0x3ED6ECu;
    // 0x3ed6ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ed6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ed6f0: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ED6F0u;
    SET_GPR_U32(ctx, 31, 0x3ED6F8u);
    ctx->pc = 0x3ED6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED6F0u;
    // 0x3ed6f4: 0x34a56579  ori         $a1, $a1, 0x6579 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25977);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ED6F0u, 0x3ED6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED6F8u;
label_3ed6f8:
    // 0x3ed6f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3ed6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed6fc: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x3ED6FCu;
    {
        const bool branch_taken_0x3ed6fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED6FCu;
        // 0x3ed700: 0x3c057573  lui         $a1, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed6fc) {
            ctx->pc = 0x3ED7B0u;
            goto label_3ed7b0;
        }
    }
    ctx->pc = 0x3ED704u;
    // 0x3ed704: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3ed704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ed708: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ED708u;
    SET_GPR_U32(ctx, 31, 0x3ED710u);
    ctx->pc = 0x3ED70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED708u;
    // 0x3ed70c: 0x34a56572  ori         $a1, $a1, 0x6572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25970);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ED708u, 0x3ED710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED710u;
label_3ed710:
    // 0x3ed710: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ed714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed718: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x3ed718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    // 0x3ed71c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED71Cu;
    SET_GPR_U32(ctx, 31, 0x3ED724u);
    ctx->pc = 0x3ED720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED71Cu;
    // 0x3ed720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED71Cu, 0x3ED724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED724u;
label_3ed724:
    // 0x3ed724: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3ed724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3ed728: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed72c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ed72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed730: 0x24e716f0  addiu       $a3, $a3, 0x16F0
    ctx->pc = 0x3ed730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5872));
    // 0x3ed734: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED734u;
    SET_GPR_U32(ctx, 31, 0x3ED73Cu);
    ctx->pc = 0x3ED738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED734u;
    // 0x3ed738: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED734u, 0x3ED73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED73Cu;
label_3ed73c:
    // 0x3ed73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ed73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed740: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x3ED740u;
    SET_GPR_U32(ctx, 31, 0x3ED748u);
    ctx->pc = 0x3ED744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED740u;
    // 0x3ed744: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3ED740u, 0x3ED748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED748u;
label_3ed748:
    // 0x3ed748: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED748u;
    {
        const bool branch_taken_0x3ed748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed748) {
            ctx->pc = 0x3ED74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED748u;
            // 0x3ed74c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED764u;
            goto label_3ed764;
        }
    }
    ctx->pc = 0x3ED750u;
    // 0x3ed750: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ed750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed754: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ed754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed758: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3ed758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed75c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3ED75Cu;
    SET_GPR_U32(ctx, 31, 0x3ED764u);
    ctx->pc = 0x3ED760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED75Cu;
    // 0x3ed760: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3ED75Cu, 0x3ED764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED764u;
label_3ed764:
    // 0x3ed764: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x3ED764u;
    {
        const bool branch_taken_0x3ed764 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED764u;
        // 0x3ed768: 0x3c026c61  lui         $v0, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed764) {
            ctx->pc = 0x3ED7B0u;
            goto label_3ed7b0;
        }
    }
    ctx->pc = 0x3ED76Cu;
label_3ed76c:
    // 0x3ed76c: 0x8e23018c  lw          $v1, 0x18C($s1)
    ctx->pc = 0x3ed76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 396)));
    // 0x3ed770: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3ed770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
    // 0x3ed774: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ED774u;
    {
        const bool branch_taken_0x3ed774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3ED778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED774u;
        // 0x3ed778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed774) {
            ctx->pc = 0x3ED78Cu;
            goto label_3ed78c;
        }
    }
    ctx->pc = 0x3ED77Cu;
    // 0x3ed77c: 0x8e220190  lw          $v0, 0x190($s1)
    ctx->pc = 0x3ed77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3ed780: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3ED780u;
    {
        const bool branch_taken_0x3ed780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED780u;
        // 0x3ed784: 0x3c08003f  lui         $t0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed780) {
            ctx->pc = 0x3ED7B8u;
            goto label_3ed7b8;
        }
    }
    ctx->pc = 0x3ED788u;
    // 0x3ed788: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ed788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ed78c:
    // 0x3ed78c: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3ed78cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
    // 0x3ed790: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3ed790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3ed794: 0x2508db18  addiu       $t0, $t0, -0x24E8
    ctx->pc = 0x3ed794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957848));
    // 0x3ed798: 0x34a57468  ori         $a1, $a1, 0x7468
    ctx->pc = 0x3ed798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29800);
    // 0x3ed79c: 0x2486064c  addiu       $a2, $a0, 0x64C
    ctx->pc = 0x3ed79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1612));
    // 0x3ed7a0: 0xc0fb51a  jal         func_3ED468
    ctx->pc = 0x3ED7A0u;
    SET_GPR_U32(ctx, 31, 0x3ED7A8u);
    ctx->pc = 0x3ED7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED7A0u;
    // 0x3ed7a4: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3ED7A0u, 0x3ED7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED7A8u;
label_3ed7a8:
    // 0x3ed7a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3ED7A8u;
    {
        const bool branch_taken_0x3ed7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED7A8u;
        // 0x3ed7ac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed7a8) {
            ctx->pc = 0x3ED7D4u;
            goto label_3ed7d4;
        }
    }
    ctx->pc = 0x3ED7B0u;
label_3ed7b0:
    // 0x3ed7b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ed7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed7b4: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3ed7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
label_3ed7b8:
    // 0x3ed7b8: 0x3c056175  lui         $a1, 0x6175
    ctx->pc = 0x3ed7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24949 << 16));
    // 0x3ed7bc: 0x2508d880  addiu       $t0, $t0, -0x2780
    ctx->pc = 0x3ed7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957184));
    // 0x3ed7c0: 0x34a57468  ori         $a1, $a1, 0x7468
    ctx->pc = 0x3ed7c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29800);
    // 0x3ed7c4: 0x2486064c  addiu       $a2, $a0, 0x64C
    ctx->pc = 0x3ed7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1612));
    // 0x3ed7c8: 0xc0fb51a  jal         func_3ED468
    ctx->pc = 0x3ED7C8u;
    SET_GPR_U32(ctx, 31, 0x3ED7D0u);
    ctx->pc = 0x3ED7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED7C8u;
    // 0x3ed7cc: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3ED7C8u, 0x3ED7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED7D0u;
label_3ed7d0:
    // 0x3ed7d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3ed7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ed7d4:
    // 0x3ed7d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3ed7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ed7d8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3ed7d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ed7dc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3ed7dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ed7e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3ed7e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ed7e4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3ed7e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ed7e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3ed7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED7ECu;
        // 0x3ed7f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED7F4u;
    // 0x3ed7f4: 0x0  nop
    ctx->pc = 0x3ed7f4u;
    // NOP
}
