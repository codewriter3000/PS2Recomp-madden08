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

// Function: FUN_001d5140
// Address: 0x1d5140 - 0x1d5298
void FUN_001d5140_0x1d5140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d5140_0x1d5140");
#endif

    switch (ctx->pc) {
        case 0x1d519cu: goto label_1d519c;
        case 0x1d51a8u: goto label_1d51a8;
        case 0x1d51bcu: goto label_1d51bc;
        case 0x1d522cu: goto label_1d522c;
        case 0x1d5244u: goto label_1d5244;
        default: break;
    }

    ctx->pc = 0x1d5140u;

    // 0x1d5140: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d5140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d5144: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d5144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d5148: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d5148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d514c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d514cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d5150: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d5150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5154: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d5154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d5158: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d5158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d515c: 0x24a56fe0  addiu       $a1, $a1, 0x6FE0
    ctx->pc = 0x1d515cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28640));
    // 0x1d5160: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d5160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d5164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d5164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5168: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d5168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d516c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d516cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5170: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d5170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d5174: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1d5174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d5178: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1d5178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1d517c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1d517cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d5180: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d5180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d5184: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1d5184u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d5188: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d5188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d518c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d518cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d5190: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d5190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d5194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D5194u;
    SET_GPR_U32(ctx, 31, 0x1D519Cu);
    ctx->pc = 0x1D5198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5194u;
    // 0x1d5198: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D5194u, 0x1D519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D519Cu;
label_1d519c:
    // 0x1d519c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d519cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51a0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D51A0u;
    {
        const bool branch_taken_0x1d51a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51A0u;
        // 0x1d51a4: 0x3c150012  lui         $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51a0) {
            ctx->pc = 0x1D51E8u;
            goto label_1d51e8;
        }
    }
    ctx->pc = 0x1D51A8u;
label_1d51a8:
    // 0x1d51a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d51a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51ac: 0x26a57020  addiu       $a1, $s5, 0x7020
    ctx->pc = 0x1d51acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 28704));
    // 0x1d51b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d51b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D51B4u;
    SET_GPR_U32(ctx, 31, 0x1D51BCu);
    ctx->pc = 0x1D51B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D51B4u;
    // 0x1d51b8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D51B4u, 0x1D51BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D51BCu;
label_1d51bc:
    // 0x1d51bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d51bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51c0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D51C0u;
    {
        const bool branch_taken_0x1d51c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51C0u;
        // 0x1d51c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51c0) {
            ctx->pc = 0x1D51E8u;
            goto label_1d51e8;
        }
    }
    ctx->pc = 0x1D51C8u;
    // 0x1d51c8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1d51c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d51cc: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x1d51ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d51d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d51d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51d4: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x1d51d4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x1d51d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d51d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d51dc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1d51dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d51e0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1D51E0u;
    {
        const bool branch_taken_0x1d51e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51E0u;
        // 0x1d51e4: 0x222900b  movn        $s2, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51e0) {
            ctx->pc = 0x1D51A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d51a8;
        }
    }
    ctx->pc = 0x1D51E8u;
label_1d51e8:
    // 0x1d51e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D51E8u;
    {
        const bool branch_taken_0x1d51e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51E8u;
        // 0x1d51ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51e8) {
            ctx->pc = 0x1D520Cu;
            goto label_1d520c;
        }
    }
    ctx->pc = 0x1D51F0u;
    // 0x1d51f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d51f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D51F4u;
    {
        const bool branch_taken_0x1d51f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51F4u;
        // 0x1d51f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51f4) {
            ctx->pc = 0x1D520Cu;
            goto label_1d520c;
        }
    }
    ctx->pc = 0x1D51FCu;
    // 0x1d51fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D51FCu;
    {
        const bool branch_taken_0x1d51fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51FCu;
        // 0x1d5200: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51fc) {
            ctx->pc = 0x1D520Cu;
            goto label_1d520c;
        }
    }
    ctx->pc = 0x1D5204u;
    // 0x1d5204: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5204u;
    {
        const bool branch_taken_0x1d5204 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5204u;
        // 0x1d5208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5204) {
            ctx->pc = 0x1D5214u;
            goto label_1d5214;
        }
    }
    ctx->pc = 0x1D520Cu;
label_1d520c:
    // 0x1d520c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d520cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d5214:
    // 0x1d5214: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5214u;
    {
        const bool branch_taken_0x1d5214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5214u;
        // 0x1d5218: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5214) {
            ctx->pc = 0x1D5234u;
            goto label_1d5234;
        }
    }
    ctx->pc = 0x1D521Cu;
    // 0x1d521c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D521Cu;
    {
        const bool branch_taken_0x1d521c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D521Cu;
        // 0x1d5220: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d521c) {
            ctx->pc = 0x1D5244u;
            goto label_1d5244;
        }
    }
    ctx->pc = 0x1D5224u;
    // 0x1d5224: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D5224u;
    SET_GPR_U32(ctx, 31, 0x1D522Cu);
    ctx->pc = 0x1D5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5224u;
    // 0x1d5228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D5224u, 0x1D522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D522Cu;
label_1d522c:
    // 0x1d522c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D522Cu;
    {
        const bool branch_taken_0x1d522c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D522Cu;
        // 0x1d5230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d522c) {
            ctx->pc = 0x1D5244u;
            goto label_1d5244;
        }
    }
    ctx->pc = 0x1D5234u;
label_1d5234:
    // 0x1d5234: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5234u;
    {
        const bool branch_taken_0x1d5234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5234) {
            ctx->pc = 0x1D5244u;
            goto label_1d5244;
        }
    }
    ctx->pc = 0x1D523Cu;
    // 0x1d523c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D523Cu;
    SET_GPR_U32(ctx, 31, 0x1D5244u);
    ctx->pc = 0x1D5240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D523Cu;
    // 0x1d5240: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D523Cu, 0x1D5244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5244u;
label_1d5244:
    // 0x1d5244: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5244u;
    {
        const bool branch_taken_0x1d5244 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5244u;
        // 0x1d5248: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5244) {
            ctx->pc = 0x1D5264u;
            goto label_1d5264;
        }
    }
    ctx->pc = 0x1D524Cu;
    // 0x1d524c: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D524Cu;
    {
        const bool branch_taken_0x1d524c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d524c) {
            ctx->pc = 0x1D5250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D524Cu;
            // 0x1d5250: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5270u;
            goto label_1d5270;
        }
    }
    ctx->pc = 0x1D5254u;
    // 0x1d5254: 0x16510005  bne         $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5254u;
    {
        const bool branch_taken_0x1d5254 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x1D5258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5254u;
        // 0x1d5258: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5254) {
            ctx->pc = 0x1D526Cu;
            goto label_1d526c;
        }
    }
    ctx->pc = 0x1D525Cu;
    // 0x1d525c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D525Cu;
    {
        const bool branch_taken_0x1d525c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D525Cu;
        // 0x1d5260: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d525c) {
            ctx->pc = 0x1D5270u;
            goto label_1d5270;
        }
    }
    ctx->pc = 0x1D5264u;
label_1d5264:
    // 0x1d5264: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d5264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d5268: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d526c:
    // 0x1d526c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d526cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1d5270:
    // 0x1d5270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d5270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5274: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d5274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d5278: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d5278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d527c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d527cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d5280: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d5280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5284: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d5284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5288: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1d5288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d528c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d528cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5290: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5290u;
        // 0x1d5294: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5298u;
}
