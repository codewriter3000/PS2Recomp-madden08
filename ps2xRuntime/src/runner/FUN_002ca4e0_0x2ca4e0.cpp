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

// Function: FUN_002ca4e0
// Address: 0x2ca4e0 - 0x2ca5b8
void FUN_002ca4e0_0x2ca4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ca4e0_0x2ca4e0");
#endif

    switch (ctx->pc) {
        case 0x2ca51cu: goto label_2ca51c;
        default: break;
    }

    ctx->pc = 0x2ca4e0u;

    // 0x2ca4e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ca4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ca4e4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ca4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ca4e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2ca4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2ca4ec: 0x24426f68  addiu       $v0, $v0, 0x6F68
    ctx->pc = 0x2ca4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28520));
    // 0x2ca4f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ca4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ca4f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ca4f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca4f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ca4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ca4fc: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x2ca4fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2ca500: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ca500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ca504: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ca504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ca508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ca508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ca50c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ca50cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca510: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2ca510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca514: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x2CA514u;
    SET_GPR_U32(ctx, 31, 0x2CA51Cu);
    ctx->pc = 0x2CA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA514u;
    // 0x2ca518: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x2CA514u, 0x2CA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA51Cu;
label_2ca51c:
    // 0x2ca51c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ca51cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca520: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca524: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CA524u;
    {
        const bool branch_taken_0x2ca524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA524u;
        // 0x2ca528: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca524) {
            ctx->pc = 0x2CA56Cu;
            goto label_2ca56c;
        }
    }
    ctx->pc = 0x2CA52Cu;
    // 0x2ca52c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA52Cu;
    {
        const bool branch_taken_0x2ca52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA52Cu;
        // 0x2ca530: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca52c) {
            ctx->pc = 0x2CA544u;
            goto label_2ca544;
        }
    }
    ctx->pc = 0x2CA534u;
    // 0x2ca534: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA534u;
    {
        const bool branch_taken_0x2ca534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA534u;
        // 0x2ca538: 0x2531821  addu        $v1, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca534) {
            ctx->pc = 0x2CA554u;
            goto label_2ca554;
        }
    }
    ctx->pc = 0x2CA53Cu;
    // 0x2ca53c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2CA53Cu;
    {
        const bool branch_taken_0x2ca53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA53Cu;
        // 0x2ca540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca53c) {
            ctx->pc = 0x2CA598u;
            goto label_2ca598;
        }
    }
    ctx->pc = 0x2CA544u;
label_2ca544:
    // 0x2ca544: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CA544u;
    {
        const bool branch_taken_0x2ca544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA544u;
        // 0x2ca548: 0x2531821  addu        $v1, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca544) {
            ctx->pc = 0x2CA578u;
            goto label_2ca578;
        }
    }
    ctx->pc = 0x2CA54Cu;
    // 0x2ca54c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2CA54Cu;
    {
        const bool branch_taken_0x2ca54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA54Cu;
        // 0x2ca550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca54c) {
            ctx->pc = 0x2CA598u;
            goto label_2ca598;
        }
    }
    ctx->pc = 0x2CA554u;
label_2ca554:
    // 0x2ca554: 0x26433b24  addiu       $v1, $s2, 0x3B24
    ctx->pc = 0x2ca554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15140));
    // 0x2ca558: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2ca558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2ca55c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ca55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ca560: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2ca560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2ca564: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CA564u;
    {
        const bool branch_taken_0x2ca564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA564u;
        // 0x2ca568: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca564) {
            ctx->pc = 0x2CA590u;
            goto label_2ca590;
        }
    }
    ctx->pc = 0x2CA56Cu;
label_2ca56c:
    // 0x2ca56c: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x2ca56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2ca570: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA570u;
    {
        const bool branch_taken_0x2ca570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA570u;
        // 0x2ca574: 0xac513b24  sw          $s1, 0x3B24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15140), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca570) {
            ctx->pc = 0x2CA590u;
            goto label_2ca590;
        }
    }
    ctx->pc = 0x2CA578u;
label_2ca578:
    // 0x2ca578: 0x26433b24  addiu       $v1, $s2, 0x3B24
    ctx->pc = 0x2ca578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15140));
    // 0x2ca57c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2ca57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2ca580: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ca580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ca584: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x2ca584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2ca588: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA588u;
    {
        const bool branch_taken_0x2ca588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ca588) {
            ctx->pc = 0x2CA58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA588u;
            // 0x2ca58c: 0xac710000  sw          $s1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA590u;
            goto label_2ca590;
        }
    }
    ctx->pc = 0x2CA590u;
label_2ca590:
    // 0x2ca590: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x2ca590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2ca594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ca594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ca598:
    // 0x2ca598: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ca598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ca59c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ca59cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ca5a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ca5a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ca5a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ca5a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ca5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ca5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ca5ac: 0xa0623bb8  sb          $v0, 0x3BB8($v1)
    ctx->pc = 0x2ca5acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15288), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ca5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA5B0u;
        // 0x2ca5b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA5B8u;
}
