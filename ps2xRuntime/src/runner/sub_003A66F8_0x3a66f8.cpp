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

// Function: sub_003A66F8
// Address: 0x3a66f8 - 0x3a6800
void sub_003A66F8_0x3a66f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A66F8_0x3a66f8");
#endif

    switch (ctx->pc) {
        case 0x3a672cu: goto label_3a672c;
        case 0x3a6748u: goto label_3a6748;
        case 0x3a6778u: goto label_3a6778;
        case 0x3a67b8u: goto label_3a67b8;
        case 0x3a67c4u: goto label_3a67c4;
        case 0x3a67d8u: goto label_3a67d8;
        default: break;
    }

    ctx->pc = 0x3a66f8u;

    // 0x3a66f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a66f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a66fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6704: 0x2442f6a8  addiu       $v0, $v0, -0x958
    ctx->pc = 0x3a6704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964904));
    // 0x3a6708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a670c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a670cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6714: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a6714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6718: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a6718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a671c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A671Cu;
    {
        const bool branch_taken_0x3a671c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A671Cu;
        // 0x3a6720: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a671c) {
            ctx->pc = 0x3A672Cu;
            goto label_3a672c;
        }
    }
    ctx->pc = 0x3A6724u;
    // 0x3a6724: 0xc0e6afa  jal         func_39ABE8
    ctx->pc = 0x3A6724u;
    SET_GPR_U32(ctx, 31, 0x3A672Cu);
    ctx->pc = 0x39ABE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39ABE8u, 0x3A6724u, 0x3A672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A672Cu;
label_3a672c:
    // 0x3a672c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a672cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6730: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a6734: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a6734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6738: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6738u;
    {
        const bool branch_taken_0x3a6738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6738u;
        // 0x3a673c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6738) {
            ctx->pc = 0x3A6748u;
            goto label_3a6748;
        }
    }
    ctx->pc = 0x3A6740u;
    // 0x3a6740: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6740u;
    SET_GPR_U32(ctx, 31, 0x3A6748u);
    ctx->pc = 0x3A6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6740u;
    // 0x3a6744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6740u, 0x3A6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6748u;
label_3a6748:
    // 0x3a6748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a674c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a674cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6754: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6754u;
        // 0x3a6758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A675Cu;
    // 0x3a675c: 0x0  nop
    ctx->pc = 0x3a675cu;
    // NOP
    // 0x3a6760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a6764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6768: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a676c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a676cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6770: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6770u;
    SET_GPR_U32(ctx, 31, 0x3A6778u);
    ctx->pc = 0x3A6774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6770u;
    // 0x3a6774: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6770u, 0x3A6778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6778u;
label_3a6778:
    // 0x3a6778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a677c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A677Cu;
        // 0x3a6780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A677Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6784u;
    // 0x3a6784: 0x0  nop
    ctx->pc = 0x3a6784u;
    // NOP
    // 0x3a6788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a678c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a678cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6794: 0x2442f6c8  addiu       $v0, $v0, -0x938
    ctx->pc = 0x3a6794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964936));
    // 0x3a6798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a679c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a679cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a67a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a67a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a67a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a67a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a67ac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a67acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a67b0: 0xc0e9a06  jal         func_3A6818
    ctx->pc = 0x3A67B0u;
    SET_GPR_U32(ctx, 31, 0x3A67B8u);
    ctx->pc = 0x3A67B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67B0u;
    // 0x3a67b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6818u, 0x3A67B0u, 0x3A67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67B8u;
label_3a67b8:
    // 0x3a67b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a67b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a67bc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A67BCu;
    SET_GPR_U32(ctx, 31, 0x3A67C4u);
    ctx->pc = 0x3A67C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67BCu;
    // 0x3a67c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A67BCu, 0x3A67C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67C4u;
label_3a67c4:
    // 0x3a67c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a67c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a67c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A67C8u;
    {
        const bool branch_taken_0x3a67c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A67C8u;
        // 0x3a67cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a67c8) {
            ctx->pc = 0x3A67D8u;
            goto label_3a67d8;
        }
    }
    ctx->pc = 0x3A67D0u;
    // 0x3a67d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A67D0u;
    SET_GPR_U32(ctx, 31, 0x3A67D8u);
    ctx->pc = 0x3A67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A67D0u;
    // 0x3a67d4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A67D0u, 0x3A67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A67D8u;
label_3a67d8:
    // 0x3a67d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a67d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a67dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a67dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a67e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a67e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a67e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A67E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A67E4u;
        // 0x3a67e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A67E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A67ECu;
    // 0x3a67ec: 0x0  nop
    ctx->pc = 0x3a67ecu;
    // NOP
    // 0x3a67f0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a67f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A67F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A67F4u;
        // 0x3a67f8: 0x24422c20  addiu       $v0, $v0, 0x2C20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A67F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A67FCu;
    // 0x3a67fc: 0x0  nop
    ctx->pc = 0x3a67fcu;
    // NOP
}
