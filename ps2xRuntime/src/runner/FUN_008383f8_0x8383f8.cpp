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

// Function: FUN_008383f8
// Address: 0x8383f8 - 0x8384e0
void FUN_008383f8_0x8383f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008383f8_0x8383f8");
#endif

    switch (ctx->pc) {
        case 0x838420u: goto label_838420;
        case 0x838430u: goto label_838430;
        case 0x838448u: goto label_838448;
        case 0x838460u: goto label_838460;
        case 0x838474u: goto label_838474;
        case 0x8384b8u: goto label_8384b8;
        default: break;
    }

    ctx->pc = 0x8383f8u;

    // 0x8383f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8383f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8383fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8383fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x838400: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x838400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x838404: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x838404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x838408: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x838408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83840c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x838410: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x838410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x838414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838418: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x838418u;
    SET_GPR_U32(ctx, 31, 0x838420u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838418u, 0x838420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838420u;
label_838420:
    // 0x838420: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x838420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x838424: 0x8c42b49c  lw          $v0, -0x4B64($v0)
    ctx->pc = 0x838424u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B49Cu));
    // 0x838428: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x838428u;
    {
        const bool branch_taken_0x838428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838428u;
        // 0x83842c: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838428) {
            ctx->pc = 0x8384B0u;
            goto label_8384b0;
        }
    }
    ctx->pc = 0x838430u;
label_838430:
    // 0x838430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x838430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838434: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x838434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x838438: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x838438u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x83843c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x83843Cu;
    {
        const bool branch_taken_0x83843c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83843Cu;
        // 0x838440: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83843c) {
            ctx->pc = 0x8384A4u;
            goto label_8384a4;
        }
    }
    ctx->pc = 0x838444u;
    // 0x838444: 0x0  nop
    ctx->pc = 0x838444u;
    // NOP
label_838448:
    // 0x838448: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x838448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x83844c: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x83844cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x838450: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x838450u;
    {
        const bool branch_taken_0x838450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838450u;
        // 0x838454: 0x2635003c  addiu       $s5, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838450) {
            ctx->pc = 0x838480u;
            goto label_838480;
        }
    }
    ctx->pc = 0x838458u;
    // 0x838458: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x838458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83845c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x83845cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_838460:
    // 0x838460: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x838460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x838464: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x838464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x838468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x838468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83846c: 0xc20d894  jal         func_836250
    ctx->pc = 0x83846Cu;
    SET_GPR_U32(ctx, 31, 0x838474u);
    ctx->pc = 0x838470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83846Cu;
    // 0x838470: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x836250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836250u, 0x83846Cu, 0x838474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838474u;
label_838474:
    // 0x838474: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x838474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838478: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x838478u;
    {
        const bool branch_taken_0x838478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x838478) {
            ctx->pc = 0x83847Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838478u;
            // 0x83847c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838460;
        }
    }
    ctx->pc = 0x838480u;
label_838480:
    // 0x838480: 0x92220027  lbu         $v0, 0x27($s1)
    ctx->pc = 0x838480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x838484: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x838484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838488: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x838488u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x83848c: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x83848cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x838490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x838490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x838494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x838498: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x838498u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83849c: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x83849Cu;
    {
        const bool branch_taken_0x83849c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8384A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83849Cu;
        // 0x8384a0: 0x2a38821  addu        $s1, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83849c) {
            ctx->pc = 0x838448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838448;
        }
    }
    ctx->pc = 0x8384A4u;
label_8384a4:
    // 0x8384a4: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x8384a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x8384a8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x8384A8u;
    {
        const bool branch_taken_0x8384a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8384ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384A8u;
        // 0x8384ac: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8384a8) {
            ctx->pc = 0x838430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838430;
        }
    }
    ctx->pc = 0x8384B0u;
label_8384b0:
    // 0x8384b0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8384B0u;
    SET_GPR_U32(ctx, 31, 0x8384B8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8384B0u, 0x8384B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8384B8u;
label_8384b8:
    // 0x8384b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8384b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8384bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8384bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8384c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8384c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8384c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8384c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8384c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8384c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8384cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8384ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8384d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8384d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8384d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8384d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8384d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8384D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8384DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384D8u;
        // 0x8384dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8384D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8384E0u;
}
