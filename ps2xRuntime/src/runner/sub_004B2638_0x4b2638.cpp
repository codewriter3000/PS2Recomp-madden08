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

// Function: sub_004B2638
// Address: 0x4b2638 - 0x4b2730
void sub_004B2638_0x4b2638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2638_0x4b2638");
#endif

    switch (ctx->pc) {
        case 0x4b2650u: goto label_4b2650;
        case 0x4b26b4u: goto label_4b26b4;
        case 0x4b26bcu: goto label_4b26bc;
        case 0x4b26dcu: goto label_4b26dc;
        case 0x4b2708u: goto label_4b2708;
        default: break;
    }

    ctx->pc = 0x4b2638u;

    // 0x4b2638: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4b2638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4b263c: 0x3c03004b  lui         $v1, 0x4B
    ctx->pc = 0x4b263cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)75 << 16));
    // 0x4b2640: 0x24428ae8  addiu       $v0, $v0, -0x7518
    ctx->pc = 0x4b2640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937320));
    // 0x4b2644: 0x24631c28  addiu       $v1, $v1, 0x1C28
    ctx->pc = 0x4b2644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7208));
    // 0x4b2648: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x4b2648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x4b264c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4b264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4b2650:
    // 0x4b2650: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x4b2650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x4b2654: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x4b2654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x4b2658: 0x0  nop
    ctx->pc = 0x4b2658u;
    // NOP
    // 0x4b265c: 0x0  nop
    ctx->pc = 0x4b265cu;
    // NOP
    // 0x4b2660: 0x0  nop
    ctx->pc = 0x4b2660u;
    // NOP
    // 0x4b2664: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B2664u;
    {
        const bool branch_taken_0x4b2664 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4B2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2664u;
        // 0x4b2668: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2664) {
            ctx->pc = 0x4B2650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b2650;
        }
    }
    ctx->pc = 0x4B266Cu;
    // 0x4b266c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B266Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2674u;
    // 0x4b2674: 0x0  nop
    ctx->pc = 0x4b2674u;
    // NOP
    // 0x4b2678: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4b2678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4b267c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4b267cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4b2680: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4b2680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4b2684: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4b2684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2688: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4b2688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4b268c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b268cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2690: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4b2690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4b2694: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4b2694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2698: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4b2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4b269c: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4b269cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b26a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b26a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b26a4: 0x15200018  bnez        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B26A4u;
    {
        const bool branch_taken_0x4b26a4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B26A4u;
        // 0x4b26a8: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b26a4) {
            ctx->pc = 0x4B2708u;
            goto label_4b2708;
        }
    }
    ctx->pc = 0x4B26ACu;
    // 0x4b26ac: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B26ACu;
    SET_GPR_U32(ctx, 31, 0x4B26B4u);
    ctx->pc = 0x4B26B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B26ACu;
    // 0x4b26b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B26ACu, 0x4B26B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B26B4u;
label_4b26b4:
    // 0x4b26b4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4B26B4u;
    SET_GPR_U32(ctx, 31, 0x4B26BCu);
    ctx->pc = 0x4B26B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B26B4u;
    // 0x4b26b8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4B26B4u, 0x4B26BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B26BCu;
label_4b26bc:
    // 0x4b26bc: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4b26bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4b26c0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B26C0u;
    {
        const bool branch_taken_0x4b26c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B26C0u;
        // 0x4b26c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b26c0) {
            ctx->pc = 0x4B26CCu;
            goto label_4b26cc;
        }
    }
    ctx->pc = 0x4B26C8u;
    // 0x4b26c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4b26cc:
    // 0x4b26cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b26ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b26d0: 0x260503fc  addiu       $a1, $s0, 0x3FC
    ctx->pc = 0x4b26d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x4b26d4: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4B26D4u;
    SET_GPR_U32(ctx, 31, 0x4B26DCu);
    ctx->pc = 0x4B26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B26D4u;
    // 0x4b26d8: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4B26D4u, 0x4B26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B26DCu;
label_4b26dc:
    // 0x4b26dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b26dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b26e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b26e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b26e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b26e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b26e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4b26e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4b26ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b26ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b26f0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b26f0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b26f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b26f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b26f8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b26f8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b26fc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4b26fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2700: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B2700u;
    SET_GPR_U32(ctx, 31, 0x4B2708u);
    ctx->pc = 0x4B2704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2700u;
    // 0x4b2704: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B2700u, 0x4B2708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2708u;
label_4b2708:
    // 0x4b2708: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4b2708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b270c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b270cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2710: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4b2710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b2714: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4b2714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2718: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4b2718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b271c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4b271cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2724: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2724u;
        // 0x4b2728: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B272Cu;
    // 0x4b272c: 0x0  nop
    ctx->pc = 0x4b272cu;
    // NOP
}
