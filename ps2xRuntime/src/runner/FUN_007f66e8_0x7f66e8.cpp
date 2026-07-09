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

// Function: FUN_007f66e8
// Address: 0x7f66e8 - 0x7f67c0
void FUN_007f66e8_0x7f66e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f66e8_0x7f66e8");
#endif

    switch (ctx->pc) {
        case 0x7f6744u: goto label_7f6744;
        case 0x7f6758u: goto label_7f6758;
        case 0x7f6774u: goto label_7f6774;
        case 0x7f6784u: goto label_7f6784;
        case 0x7f678cu: goto label_7f678c;
        case 0x7f6798u: goto label_7f6798;
        case 0x7f67a4u: goto label_7f67a4;
        default: break;
    }

    ctx->pc = 0x7f66e8u;

    // 0x7f66e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f66e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f66ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f66ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f66f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f66f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f66f4: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x7f66f4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x7f66f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f66f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f66fc: 0x2451d4c0  addiu       $s1, $v0, -0x2B40
    ctx->pc = 0x7f66fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956224));
    // 0x7f6700: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f6700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f6704: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7f6704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6708: 0xb1c00  sll         $v1, $t3, 16
    ctx->pc = 0x7f6708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x7f670c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f670cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6710: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x7f6710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7f6714: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7f6714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7f6718: 0xa5400  sll         $t2, $t2, 16
    ctx->pc = 0x7f6718u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x7f671c: 0x94403  sra         $t0, $t1, 16
    ctx->pc = 0x7f671cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 9), 16));
    // 0x7f6720: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x7f6720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7f6724: 0x42c03  sra         $a1, $a0, 16
    ctx->pc = 0x7f6724u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7f6728: 0xa4c03  sra         $t1, $t2, 16
    ctx->pc = 0x7f6728u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 10), 16));
    // 0x7f672c: 0x87ab0040  lh          $t3, 0x40($sp)
    ctx->pc = 0x7f672cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f6730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6734: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7f6734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6738: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x7f6738u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x7f673c: 0xc2077bc  jal         func_81DEF0
    ctx->pc = 0x7F673Cu;
    SET_GPR_U32(ctx, 31, 0x7F6744u);
    ctx->pc = 0x7F6740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F673Cu;
    // 0x7f6740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DEF0u, 0x7F673Cu, 0x7F6744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6744u;
label_7f6744:
    // 0x7f6744: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F6744u;
    {
        const bool branch_taken_0x7f6744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6744u;
        // 0x7f6748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6744) {
            ctx->pc = 0x7F677Cu;
            goto label_7f677c;
        }
    }
    ctx->pc = 0x7F674Cu;
    // 0x7f674c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7f674cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7f6750: 0xc1f049e  jal         func_7C1278
    ctx->pc = 0x7F6750u;
    SET_GPR_U32(ctx, 31, 0x7F6758u);
    ctx->pc = 0x7F6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6750u;
    // 0x7f6754: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1278u, 0x7F6750u, 0x7F6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6758u;
label_7f6758:
    // 0x7f6758: 0xde260050  ld          $a2, 0x50($s1)
    ctx->pc = 0x7f6758u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x7f675c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6760: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x7f6760u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x7f6764: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x7f6764u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7f6768: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x7f6768u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x7f676c: 0xc1f0494  jal         func_7C1250
    ctx->pc = 0x7F676Cu;
    SET_GPR_U32(ctx, 31, 0x7F6774u);
    ctx->pc = 0x7F6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F676Cu;
    // 0x7f6770: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1250u, 0x7F676Cu, 0x7F6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6774u;
label_7f6774:
    // 0x7f6774: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7F6774u;
    {
        const bool branch_taken_0x7f6774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6774u;
        // 0x7f6778: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6774) {
            ctx->pc = 0x7F67A4u;
            goto label_7f67a4;
        }
    }
    ctx->pc = 0x7F677Cu;
label_7f677c:
    // 0x7f677c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7F677Cu;
    SET_GPR_U32(ctx, 31, 0x7F6784u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7F677Cu, 0x7F6784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6784u;
label_7f6784:
    // 0x7f6784: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7F6784u;
    SET_GPR_U32(ctx, 31, 0x7F678Cu);
    ctx->pc = 0x7F6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6784u;
    // 0x7f6788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7F6784u, 0x7F678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F678Cu;
label_7f678c:
    // 0x7f678c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6790: 0xc1fd6ac  jal         func_7F5AB0
    ctx->pc = 0x7F6790u;
    SET_GPR_U32(ctx, 31, 0x7F6798u);
    ctx->pc = 0x7F6794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6790u;
    // 0x7f6794: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5AB0u, 0x7F6790u, 0x7F6798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6798u;
label_7f6798:
    // 0x7f6798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f6798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f679c: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x7F679Cu;
    SET_GPR_U32(ctx, 31, 0x7F67A4u);
    ctx->pc = 0x7F67A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F679Cu;
    // 0x7f67a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x7F679Cu, 0x7F67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F67A4u;
label_7f67a4:
    // 0x7f67a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f67a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f67a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f67a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f67ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f67acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f67b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f67b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f67b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f67b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f67b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F67B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F67B8u;
        // 0x7f67bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F67B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F67C0u;
}
