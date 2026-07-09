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

// Function: FUN_006cb528
// Address: 0x6cb528 - 0x6cb600
void FUN_006cb528_0x6cb528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb528_0x6cb528");
#endif

    ctx->pc = 0x6cb528u;

    // 0x6cb528: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cb528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb52c: 0x8f83bddc  lw          $v1, -0x4224($gp)
    ctx->pc = 0x6cb52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950364)));
    // 0x6cb530: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cb530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cb534: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CB534u;
    {
        const bool branch_taken_0x6cb534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB534u;
        // 0x6cb538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb534) {
            ctx->pc = 0x6CB55Cu;
            goto label_6cb55c;
        }
    }
    ctx->pc = 0x6CB53Cu;
    // 0x6cb53c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6cb53cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6cb540: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CB540u;
    {
        const bool branch_taken_0x6cb540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cb540) {
            ctx->pc = 0x6CB544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CB540u;
            // 0x6cb544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CB568u;
            goto label_6cb568;
        }
    }
    ctx->pc = 0x6CB548u;
    // 0x6cb548: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6cb548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cb54c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CB54Cu;
    {
        const bool branch_taken_0x6cb54c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB54Cu;
        // 0x6cb550: 0x9782bdd4  lhu         $v0, -0x422C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb54c) {
            ctx->pc = 0x6CB564u;
            goto label_6cb564;
        }
    }
    ctx->pc = 0x6CB554u;
    // 0x6cb554: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB554u;
    {
        const bool branch_taken_0x6cb554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB554u;
        // 0x6cb558: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb554) {
            ctx->pc = 0x6CB570u;
            goto label_6cb570;
        }
    }
    ctx->pc = 0x6CB55Cu;
label_6cb55c:
    // 0x6cb55c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CB55Cu;
    {
        const bool branch_taken_0x6cb55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB55Cu;
        // 0x6cb560: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb55c) {
            ctx->pc = 0x6CB568u;
            goto label_6cb568;
        }
    }
    ctx->pc = 0x6CB564u;
label_6cb564:
    // 0x6cb564: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x6cb564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_6cb568:
    // 0x6cb568: 0x9782bdd4  lhu         $v0, -0x422C($gp)
    ctx->pc = 0x6cb568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
    // 0x6cb56c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x6cb56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_6cb570:
    // 0x6cb570: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6cb570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6cb574: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB574u;
    {
        const bool branch_taken_0x6cb574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB574u;
        // 0x6cb578: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb574) {
            ctx->pc = 0x6CB584u;
            goto label_6cb584;
        }
    }
    ctx->pc = 0x6CB57Cu;
    // 0x6cb57c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB57Cu;
        // 0x6cb580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB584u;
label_6cb584:
    // 0x6cb584: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x6cb584u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cb588: 0x2442cbb0  addiu       $v0, $v0, -0x3450
    ctx->pc = 0x6cb588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953904));
    // 0x6cb58c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6cb58cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6cb590: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6cb590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6cb594: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6cb594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6cb598: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6cb598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6cb59c: 0x246348b0  addiu       $v1, $v1, 0x48B0
    ctx->pc = 0x6cb59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18608));
    // 0x6cb5a0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x6cb5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6cb5a4: 0x24a5cb68  addiu       $a1, $a1, -0x3498
    ctx->pc = 0x6cb5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953832));
    // 0x6cb5a8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6cb5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cb5ac: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x6cb5acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cb5b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6cb5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6cb5b4: 0x8f86bdd0  lw          $a2, -0x4230($gp)
    ctx->pc = 0x6cb5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950352)));
    // 0x6cb5b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6cb5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6cb5bc: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x6cb5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6cb5c0: 0x28c50013  slti        $a1, $a2, 0x13
    ctx->pc = 0x6cb5c0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x6cb5c4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x6cb5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6cb5c8: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x6cb5c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6cb5cc: 0xe5300a  movz        $a2, $a3, $a1
    ctx->pc = 0x6cb5ccu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x6cb5d0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6cb5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6cb5d4: 0xaf89bdcc  sw          $t1, -0x4234($gp)
    ctx->pc = 0x6cb5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950348), GPR_U32(ctx, 9));
    // 0x6cb5d8: 0x244247c0  addiu       $v0, $v0, 0x47C0
    ctx->pc = 0x6cb5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18368));
    // 0x6cb5dc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CB5DCu;
    {
        const bool branch_taken_0x6cb5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cb5dc) {
            ctx->pc = 0x6CB5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CB5DCu;
            // 0x6cb5e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CB5E4u;
            goto label_6cb5e4;
        }
    }
    ctx->pc = 0x6CB5E4u;
label_6cb5e4:
    // 0x6cb5e4: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6cb5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6cb5e8: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x6cb5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6cb5ec: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6cb5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cb5f0: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x6cb5f0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6cb5f4: 0x1812  mflo        $v1
    ctx->pc = 0x6cb5f4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6cb5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB5F8u;
        // 0x6cb5fc: 0xaf83bdcc  sw          $v1, -0x4234($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950348), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB600u;
}
