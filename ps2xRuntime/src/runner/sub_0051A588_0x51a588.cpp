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

// Function: sub_0051A588
// Address: 0x51a588 - 0x51a690
void sub_0051A588_0x51a588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051A588_0x51a588");
#endif

    switch (ctx->pc) {
        case 0x51a5a0u: goto label_51a5a0;
        case 0x51a5b8u: goto label_51a5b8;
        case 0x51a5c8u: goto label_51a5c8;
        case 0x51a5dcu: goto label_51a5dc;
        case 0x51a5e4u: goto label_51a5e4;
        case 0x51a610u: goto label_51a610;
        case 0x51a618u: goto label_51a618;
        case 0x51a628u: goto label_51a628;
        case 0x51a650u: goto label_51a650;
        case 0x51a674u: goto label_51a674;
        default: break;
    }

    ctx->pc = 0x51a588u;

label_51a588:
    // 0x51a588: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51a588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51a58c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51a58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51a590: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51a590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51a594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a598: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x51A598u;
    SET_GPR_U32(ctx, 31, 0x51A5A0u);
    ctx->pc = 0x51A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A598u;
    // 0x51a59c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x51A598u, 0x51A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A5A0u;
label_51a5a0:
    // 0x51a5a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51a5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a5a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51a5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a5a8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x51a5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x51a5ac: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x51a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x51a5b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x51A5B0u;
    SET_GPR_U32(ctx, 31, 0x51A5B8u);
    ctx->pc = 0x51A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A5B0u;
    // 0x51a5b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x51A5B0u, 0x51A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A5B8u;
label_51a5b8:
    // 0x51a5b8: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x51a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x51a5bc: 0xa6030020  sh          $v1, 0x20($s0)
    ctx->pc = 0x51a5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x51a5c0: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x51A5C0u;
    SET_GPR_U32(ctx, 31, 0x51A5C8u);
    ctx->pc = 0x51A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A5C0u;
    // 0x51a5c4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x51A5C0u, 0x51A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A5C8u;
label_51a5c8:
    // 0x51a5c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51a5cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51a5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a5d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51a5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a5d4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51A5D4u;
    SET_GPR_U32(ctx, 31, 0x51A5DCu);
    ctx->pc = 0x51A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A5D4u;
    // 0x51a5d8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51A5D4u, 0x51A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A5DCu;
label_51a5dc:
    // 0x51a5dc: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x51A5DCu;
    SET_GPR_U32(ctx, 31, 0x51A5E4u);
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x51A5DCu, 0x51A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A5E4u;
label_51a5e4:
    // 0x51a5e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51a5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a5e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51a5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x51A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A5F0u;
        // 0x51a5f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A5F8u;
    // 0x51a5f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51a5fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51a5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51a600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51a604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a608: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x51A608u;
    SET_GPR_U32(ctx, 31, 0x51A610u);
    ctx->pc = 0x51A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A608u;
    // 0x51a60c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x51A608u, 0x51A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A610u;
label_51a610:
    // 0x51a610: 0xc175d92  jal         func_5D7648
    ctx->pc = 0x51A610u;
    SET_GPR_U32(ctx, 31, 0x51A618u);
    ctx->pc = 0x51A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A610u;
    // 0x51a614: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7648u, 0x51A610u, 0x51A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A618u;
label_51a618:
    // 0x51a618: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x51A618u;
    {
        const bool branch_taken_0x51a618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A618u;
        // 0x51a61c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a618) {
            ctx->pc = 0x51A678u;
            goto label_51a678;
        }
    }
    ctx->pc = 0x51A620u;
    // 0x51a620: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51A620u;
    SET_GPR_U32(ctx, 31, 0x51A628u);
    ctx->pc = 0x51A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A620u;
    // 0x51a624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51A620u, 0x51A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A628u;
label_51a628:
    // 0x51a628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a62c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a630: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a634: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x51a634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x51a638: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51a638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51a63c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a63cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a640: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a644: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a648: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A648u;
    SET_GPR_U32(ctx, 31, 0x51A650u);
    ctx->pc = 0x51A64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A648u;
    // 0x51a64c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A648u, 0x51A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A650u;
label_51a650:
    // 0x51a650: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a654: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x51a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51a658: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a65c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51a65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a660: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51a660u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51a664: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x51A664u;
    {
        const bool branch_taken_0x51a664 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A664u;
        // 0x51a668: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a664) {
            ctx->pc = 0x51A674u;
            goto label_51a674;
        }
    }
    ctx->pc = 0x51A66Cu;
    // 0x51a66c: 0xc146962  jal         func_51A588
    ctx->pc = 0x51A66Cu;
    SET_GPR_U32(ctx, 31, 0x51A674u);
    ctx->pc = 0x51A670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A66Cu;
    // 0x51a670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51A588u;
    goto label_51a588;
    ctx->pc = 0x51A674u;
label_51a674:
    // 0x51a674: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51a678:
    // 0x51a678: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51a678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a67c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51a67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a684: 0x3e00008  jr          $ra
    ctx->pc = 0x51A684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A684u;
        // 0x51a688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A68Cu;
    // 0x51a68c: 0x0  nop
    ctx->pc = 0x51a68cu;
    // NOP
}
