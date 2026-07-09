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

// Function: sub_001E50A8
// Address: 0x1e50a8 - 0x1e51c8
void sub_001E50A8_0x1e50a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E50A8_0x1e50a8");
#endif

    switch (ctx->pc) {
        case 0x1e5104u: goto label_1e5104;
        case 0x1e514cu: goto label_1e514c;
        default: break;
    }

    ctx->pc = 0x1e50a8u;

    // 0x1e50a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e50a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e50ac: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1e50acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1e50b0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e50b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1e50b4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1e50b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1e50b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1e50bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1e50bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50c0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e50c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e50c4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1e50c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e50c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e50cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e50ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1e50d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1e50d4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1e50d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50d8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1e50d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1e50dc: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x1e50dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e50e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1e50e4: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1e50e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e50e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1e50ec: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1e50ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e50f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e50f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e50f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e50f8: 0x8fb300b8  lw          $s3, 0xB8($sp)
    ctx->pc = 0x1e50f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1e50fc: 0xc08508c  jal         func_214230
    ctx->pc = 0x1E50FCu;
    SET_GPR_U32(ctx, 31, 0x1E5104u);
    ctx->pc = 0x1E5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E50FCu;
    // 0x1e5100: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1E50FCu, 0x1E5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5104u;
label_1e5104:
    // 0x1e5104: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e5104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5108: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e5108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e510c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e510cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5110: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1e5110u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e5114: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5114u;
    {
        const bool branch_taken_0x1e5114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5114u;
        // 0x1e5118: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5114) {
            ctx->pc = 0x1E5128u;
            goto label_1e5128;
        }
    }
    ctx->pc = 0x1E511Cu;
    // 0x1e511c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5120: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e5120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5124: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1e5124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_1e5128:
    // 0x1e5128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e512c: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E512Cu;
    {
        const bool branch_taken_0x1e512c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E512Cu;
        // 0x1e5130: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e512c) {
            ctx->pc = 0x1E5168u;
            goto label_1e5168;
        }
    }
    ctx->pc = 0x1E5134u;
    // 0x1e5134: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1e5134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5138: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e5138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e513c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1e513cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5140: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1e5140u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5144: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1E5144u;
    SET_GPR_U32(ctx, 31, 0x1E514Cu);
    ctx->pc = 0x1E5148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5144u;
    // 0x1e5148: 0x37a90008  ori         $t1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1E5144u, 0x1E514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E514Cu;
label_1e514c:
    // 0x1e514c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e514cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5150: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1E5150u;
    {
        const bool branch_taken_0x1e5150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5150u;
        // 0x1e5154: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5150) {
            ctx->pc = 0x1E5184u;
            goto label_1e5184;
        }
    }
    ctx->pc = 0x1E5158u;
    // 0x1e5158: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1e5158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e515c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e515cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e5160: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1e5160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e5164: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1e5164u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1e5168:
    // 0x1e5168: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5168u;
    {
        const bool branch_taken_0x1e5168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5168u;
        // 0x1e516c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5168) {
            ctx->pc = 0x1E5184u;
            goto label_1e5184;
        }
    }
    ctx->pc = 0x1E5170u;
    // 0x1e5170: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E5170u;
    {
        const bool branch_taken_0x1e5170 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5170u;
        // 0x1e5174: 0xa0510000  sb          $s1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5170) {
            ctx->pc = 0x1E5190u;
            goto label_1e5190;
        }
    }
    ctx->pc = 0x1E5178u;
    // 0x1e5178: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1e5178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1e517c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E517Cu;
    {
        const bool branch_taken_0x1e517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E517Cu;
        // 0x1e5180: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e517c) {
            ctx->pc = 0x1E5190u;
            goto label_1e5190;
        }
    }
    ctx->pc = 0x1E5184u;
label_1e5184:
    // 0x1e5184: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E5184u;
    {
        const bool branch_taken_0x1e5184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5184u;
        // 0x1e5188: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5184) {
            ctx->pc = 0x1E5190u;
            goto label_1e5190;
        }
    }
    ctx->pc = 0x1E518Cu;
    // 0x1e518c: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x1e518cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_1e5190:
    // 0x1e5190: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e5190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5194: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e5194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e5198: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e5198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e519c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e519cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e51a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e51a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e51a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1e51a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e51a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e51a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e51ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1e51acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e51b0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1e51b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e51b4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1e51b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e51b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e51b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e51bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E51BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E51C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E51BCu;
        // 0x1e51c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E51BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E51C4u;
    // 0x1e51c4: 0x0  nop
    ctx->pc = 0x1e51c4u;
    // NOP
}
