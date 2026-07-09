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

// Function: FUN_006f5128
// Address: 0x6f5128 - 0x6f5218
void FUN_006f5128_0x6f5128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5128_0x6f5128");
#endif

    switch (ctx->pc) {
        case 0x6f5174u: goto label_6f5174;
        case 0x6f51a8u: goto label_6f51a8;
        case 0x6f51c4u: goto label_6f51c4;
        case 0x6f51e0u: goto label_6f51e0;
        case 0x6f51e8u: goto label_6f51e8;
        default: break;
    }

    ctx->pc = 0x6f5128u;

    // 0x6f5128: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f5128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6f512c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f512cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6f5130: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f5130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6f5134: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6f5134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5138: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f5138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6f513c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f513cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5140: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f5140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6f5144: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f5144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5148: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6f5148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6f514c: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x6f514cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6f5150: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6f5150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6f5154: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6f5154u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5158: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f5158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6f515c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6f515cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5160: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f5160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6f5164: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x6f5164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6f5168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f5168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f516c: 0xc1bd392  jal         func_6F4E48
    ctx->pc = 0x6F516Cu;
    SET_GPR_U32(ctx, 31, 0x6F5174u);
    ctx->pc = 0x6F5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F516Cu;
    // 0x6f5170: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4E48u, 0x6F516Cu, 0x6F5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5174u;
label_6f5174:
    // 0x6f5174: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f5174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f5178: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x6f5178u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f517c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6F517Cu;
    {
        const bool branch_taken_0x6f517c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f517c) {
            ctx->pc = 0x6F51E0u;
            goto label_6f51e0;
        }
    }
    ctx->pc = 0x6F5184u;
    // 0x6f5184: 0x16330004  bne         $s1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F5184u;
    {
        const bool branch_taken_0x6f5184 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x6F5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5184u;
        // 0x6f5188: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5184) {
            ctx->pc = 0x6F5198u;
            goto label_6f5198;
        }
    }
    ctx->pc = 0x6F518Cu;
    // 0x6f518c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6f518cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f5190: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F5190u;
    {
        const bool branch_taken_0x6f5190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5190u;
        // 0x6f5194: 0x12880a  movz        $s1, $zero, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5190) {
            ctx->pc = 0x6F51A0u;
            goto label_6f51a0;
        }
    }
    ctx->pc = 0x6F5198u;
label_6f5198:
    // 0x6f5198: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x6f5198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f519c: 0x272880a  movz        $s1, $s3, $s2
    ctx->pc = 0x6f519cu;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_6f51a0:
    // 0x6f51a0: 0xc11b86a  jal         func_46E1A8
    ctx->pc = 0x6F51A0u;
    SET_GPR_U32(ctx, 31, 0x6F51A8u);
    ctx->pc = 0x6F51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F51A0u;
    // 0x6f51a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1A8u, 0x6F51A0u, 0x6F51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F51A8u;
label_6f51a8:
    // 0x6f51a8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F51A8u;
    {
        const bool branch_taken_0x6f51a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F51A8u;
        // 0x6f51ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f51a8) {
            ctx->pc = 0x6F51CCu;
            goto label_6f51cc;
        }
    }
    ctx->pc = 0x6F51B0u;
    // 0x6f51b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f51b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f51b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f51b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f51b8: 0x2406042c  addiu       $a2, $zero, 0x42C
    ctx->pc = 0x6f51b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1068));
    // 0x6f51bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F51BCu;
    SET_GPR_U32(ctx, 31, 0x6F51C4u);
    ctx->pc = 0x6F51C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F51BCu;
    // 0x6f51c0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F51BCu, 0x6F51C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F51C4u;
label_6f51c4:
    // 0x6f51c4: 0xae160004  sw          $s6, 0x4($s0)
    ctx->pc = 0x6f51c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 22));
    // 0x6f51c8: 0xae170000  sw          $s7, 0x0($s0)
    ctx->pc = 0x6f51c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 23));
label_6f51cc:
    // 0x6f51cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f51ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f51d0: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F51D0u;
    {
        const bool branch_taken_0x6f51d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F51D0u;
        // 0x6f51d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f51d0) {
            ctx->pc = 0x6F51E0u;
            goto label_6f51e0;
        }
    }
    ctx->pc = 0x6F51D8u;
    // 0x6f51d8: 0xc11b88e  jal         func_46E238
    ctx->pc = 0x6F51D8u;
    SET_GPR_U32(ctx, 31, 0x6F51E0u);
    ctx->pc = 0x6F51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F51D8u;
    // 0x6f51dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E238u, 0x6F51D8u, 0x6F51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F51E0u;
label_6f51e0:
    // 0x6f51e0: 0xc1bd37c  jal         func_6F4DF0
    ctx->pc = 0x6F51E0u;
    SET_GPR_U32(ctx, 31, 0x6F51E8u);
    ctx->pc = 0x6F4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4DF0u, 0x6F51E0u, 0x6F51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F51E8u;
label_6f51e8:
    // 0x6f51e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6f51e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f51ec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f51ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f51f0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f51f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f51f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f51f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f51f8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f51f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f51fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f51fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f5200: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f5200u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5204: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6f5204u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5208: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6f5208u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f520c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f520cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5210: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5210u;
        // 0x6f5214: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5218u;
}
