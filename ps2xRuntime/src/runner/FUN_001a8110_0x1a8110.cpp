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

// Function: FUN_001a8110
// Address: 0x1a8110 - 0x1a81e8
void FUN_001a8110_0x1a8110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a8110_0x1a8110");
#endif

    switch (ctx->pc) {
        case 0x1a815cu: goto label_1a815c;
        case 0x1a8170u: goto label_1a8170;
        case 0x1a81b8u: goto label_1a81b8;
        case 0x1a81d0u: goto label_1a81d0;
        default: break;
    }

    ctx->pc = 0x1a8110u;

    // 0x1a8110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8114: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a8114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8118: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a8118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a811c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a811cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a8120: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a8120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8124: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8128: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a8128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a812c: 0x24a5b560  addiu       $a1, $a1, -0x4AA0
    ctx->pc = 0x1a812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948192));
    // 0x1a8130: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8138: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a8138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a813c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a813cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8140: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a8140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a8144: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8148: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a8148u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a814c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1a814cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a8150: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1a8150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1a8154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8154u;
    SET_GPR_U32(ctx, 31, 0x1A815Cu);
    ctx->pc = 0x1A8158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8154u;
    // 0x1a8158: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8154u, 0x1A815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A815Cu;
label_1a815c:
    // 0x1a815c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a815cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8160: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8160u;
    {
        const bool branch_taken_0x1a8160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8160u;
        // 0x1a8164: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8160) {
            ctx->pc = 0x1A8174u;
            goto label_1a8174;
        }
    }
    ctx->pc = 0x1A8168u;
    // 0x1a8168: 0xc069cf0  jal         func_1A73C0
    ctx->pc = 0x1A8168u;
    SET_GPR_U32(ctx, 31, 0x1A8170u);
    ctx->pc = 0x1A816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8168u;
    // 0x1a816c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A73C0u, 0x1A8168u, 0x1A8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8170u;
label_1a8170:
    // 0x1a8170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8174:
    // 0x1a8174: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8174u;
    {
        const bool branch_taken_0x1a8174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8174u;
        // 0x1a8178: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8174) {
            ctx->pc = 0x1A8198u;
            goto label_1a8198;
        }
    }
    ctx->pc = 0x1A817Cu;
    // 0x1a817c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a8180: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8180u;
    {
        const bool branch_taken_0x1a8180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8180u;
        // 0x1a8184: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8180) {
            ctx->pc = 0x1A8198u;
            goto label_1a8198;
        }
    }
    ctx->pc = 0x1A8188u;
    // 0x1a8188: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8188u;
    {
        const bool branch_taken_0x1a8188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8188u;
        // 0x1a818c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8188) {
            ctx->pc = 0x1A8198u;
            goto label_1a8198;
        }
    }
    ctx->pc = 0x1A8190u;
    // 0x1a8190: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8190u;
    {
        const bool branch_taken_0x1a8190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8190u;
        // 0x1a8194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8190) {
            ctx->pc = 0x1A81A0u;
            goto label_1a81a0;
        }
    }
    ctx->pc = 0x1A8198u;
label_1a8198:
    // 0x1a8198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a819c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a819cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a81a0:
    // 0x1a81a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A81A0u;
    {
        const bool branch_taken_0x1a81a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A81A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81A0u;
        // 0x1a81a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81a0) {
            ctx->pc = 0x1A81C0u;
            goto label_1a81c0;
        }
    }
    ctx->pc = 0x1A81A8u;
    // 0x1a81a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A81A8u;
    {
        const bool branch_taken_0x1a81a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81A8u;
        // 0x1a81ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81a8) {
            ctx->pc = 0x1A81D0u;
            goto label_1a81d0;
        }
    }
    ctx->pc = 0x1A81B0u;
    // 0x1a81b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A81B0u;
    SET_GPR_U32(ctx, 31, 0x1A81B8u);
    ctx->pc = 0x1A81B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81B0u;
    // 0x1a81b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A81B0u, 0x1A81B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81B8u;
label_1a81b8:
    // 0x1a81b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A81B8u;
    {
        const bool branch_taken_0x1a81b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81B8u;
        // 0x1a81bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81b8) {
            ctx->pc = 0x1A81D0u;
            goto label_1a81d0;
        }
    }
    ctx->pc = 0x1A81C0u;
label_1a81c0:
    // 0x1a81c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A81C0u;
    {
        const bool branch_taken_0x1a81c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81C0u;
        // 0x1a81c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a81c0) {
            ctx->pc = 0x1A81D4u;
            goto label_1a81d4;
        }
    }
    ctx->pc = 0x1A81C8u;
    // 0x1a81c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A81C8u;
    SET_GPR_U32(ctx, 31, 0x1A81D0u);
    ctx->pc = 0x1A81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A81C8u;
    // 0x1a81cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A81C8u, 0x1A81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A81D0u;
label_1a81d0:
    // 0x1a81d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a81d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a81d4:
    // 0x1a81d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a81d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a81d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a81d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a81dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a81dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a81e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A81E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A81E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A81E0u;
        // 0x1a81e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A81E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A81E8u;
}
