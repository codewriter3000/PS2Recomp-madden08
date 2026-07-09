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

// Function: FUN_007722a0
// Address: 0x7722a0 - 0x7723a8
void FUN_007722a0_0x7722a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007722a0_0x7722a0");
#endif

    switch (ctx->pc) {
        case 0x7722dcu: goto label_7722dc;
        case 0x7722f4u: goto label_7722f4;
        case 0x772318u: goto label_772318;
        case 0x77232cu: goto label_77232c;
        case 0x77233cu: goto label_77233c;
        case 0x772358u: goto label_772358;
        case 0x772374u: goto label_772374;
        case 0x772384u: goto label_772384;
        default: break;
    }

    ctx->pc = 0x7722a0u;

    // 0x7722a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7722a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7722a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7722a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7722a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7722a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7722ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7722acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7722b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7722b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7722b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7722b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7722b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7722b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7722bc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7722bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7722c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7722c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7722c4: 0x92020f79  lbu         $v0, 0xF79($s0)
    ctx->pc = 0x7722c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3961)));
    // 0x7722c8: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7722C8u;
    {
        const bool branch_taken_0x7722c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7722CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7722C8u;
        // 0x7722cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7722c8) {
            ctx->pc = 0x772384u;
            goto label_772384;
        }
    }
    ctx->pc = 0x7722D0u;
    // 0x7722d0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7722d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7722d4: 0xc162404  jal         func_589010
    ctx->pc = 0x7722D4u;
    SET_GPR_U32(ctx, 31, 0x7722DCu);
    ctx->pc = 0x7722D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7722D4u;
    // 0x7722d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x7722D4u, 0x7722DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7722DCu;
label_7722dc:
    // 0x7722dc: 0x26150d0c  addiu       $s5, $s0, 0xD0C
    ctx->pc = 0x7722dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 3340));
    // 0x7722e0: 0x8e140da0  lw          $s4, 0xDA0($s0)
    ctx->pc = 0x7722e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3488)));
    // 0x7722e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7722e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7722e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7722e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7722ec: 0xc1d6300  jal         func_758C00
    ctx->pc = 0x7722ECu;
    SET_GPR_U32(ctx, 31, 0x7722F4u);
    ctx->pc = 0x7722F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7722ECu;
    // 0x7722f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758C00u, 0x7722ECu, 0x7722F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7722F4u;
label_7722f4:
    // 0x7722f4: 0x26110d1c  addiu       $s1, $s0, 0xD1C
    ctx->pc = 0x7722f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3356));
    // 0x7722f8: 0x8e0201b0  lw          $v0, 0x1B0($s0)
    ctx->pc = 0x7722f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x7722fc: 0x26120c10  addiu       $s2, $s0, 0xC10
    ctx->pc = 0x7722fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    // 0x772300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772304: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x772304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x772308: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x772308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x77230c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x77230cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772310: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x772310u;
    SET_GPR_U32(ctx, 31, 0x772318u);
    ctx->pc = 0x772314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772310u;
    // 0x772314: 0xae0201b0  sw          $v0, 0x1B0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x772310u, 0x772318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772318u;
label_772318:
    // 0x772318: 0x26100c20  addiu       $s0, $s0, 0xC20
    ctx->pc = 0x772318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3104));
    // 0x77231c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772320: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x772320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x772324: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x772324u;
    SET_GPR_U32(ctx, 31, 0x77232Cu);
    ctx->pc = 0x772328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772324u;
    // 0x772328: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x772324u, 0x77232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77232Cu;
label_77232c:
    // 0x77232c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77232cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x772330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772334: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x772334u;
    SET_GPR_U32(ctx, 31, 0x77233Cu);
    ctx->pc = 0x772338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772334u;
    // 0x772338: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x772334u, 0x77233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77233Cu;
label_77233c:
    // 0x77233c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77233cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772340: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x772340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x772344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772348: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x772348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77234c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x77234cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772350: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772350u;
    SET_GPR_U32(ctx, 31, 0x772358u);
    ctx->pc = 0x772354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772350u;
    // 0x772354: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772350u, 0x772358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772358u;
label_772358:
    // 0x772358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77235c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x77235cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772360: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x772360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772364: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x772364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x772368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77236c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77236Cu;
    SET_GPR_U32(ctx, 31, 0x772374u);
    ctx->pc = 0x772370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77236Cu;
    // 0x772370: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77236Cu, 0x772374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772374u;
label_772374:
    // 0x772374: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x772374u;
    {
        const bool branch_taken_0x772374 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x772378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772374u;
        // 0x772378: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772374) {
            ctx->pc = 0x772384u;
            goto label_772384;
        }
    }
    ctx->pc = 0x77237Cu;
    // 0x77237c: 0xc1602d8  jal         func_580B60
    ctx->pc = 0x77237Cu;
    SET_GPR_U32(ctx, 31, 0x772384u);
    ctx->pc = 0x772380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77237Cu;
    // 0x772380: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580B60u, 0x77237Cu, 0x772384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772384u;
label_772384:
    // 0x772384: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x772384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x772388: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x772388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77238c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x77238cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x772390: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x772390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x772394: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x772394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x772398: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x772398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77239c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77239cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7723a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7723A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7723A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7723A0u;
        // 0x7723a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7723A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7723A8u;
}
