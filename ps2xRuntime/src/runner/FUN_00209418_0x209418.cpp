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

// Function: FUN_00209418
// Address: 0x209418 - 0x20989c
void FUN_00209418_0x209418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00209418_0x209418");
#endif

    switch (ctx->pc) {
        case 0x209438u: goto label_209438;
        default: break;
    }

    ctx->pc = 0x209418u;

    // 0x209418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20941c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20941cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x209420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x209424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209428: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x209428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20942c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20942cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209430: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x209430u;
    SET_GPR_U32(ctx, 31, 0x209438u);
    ctx->pc = 0x209434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209430u;
    // 0x209434: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x209430u, 0x209438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209438u;
label_209438:
    // 0x209438: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x209438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20943c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20943cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209440: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x209440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x209444: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x209444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209448: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x209448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x20944c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x20944cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x209450: 0x2cc5003c  sltiu       $a1, $a2, 0x3C
    ctx->pc = 0x209450u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209454: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x209454u;
    {
        const bool branch_taken_0x209454 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x209458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209454u;
        // 0x209458: 0x2702b  sltu        $t6, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209454) {
            ctx->pc = 0x209498u;
            goto label_209498;
        }
    }
    ctx->pc = 0x20945Cu;
    // 0x20945c: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x20945cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x209460: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209464: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209464u;
    {
        const bool branch_taken_0x209464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209464u;
        // 0x209468: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209464) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20946Cu;
    // 0x20946c: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x20946cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x209470: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209474: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209474u;
    {
        const bool branch_taken_0x209474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209474u;
        // 0x209478: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209474) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20947Cu;
    // 0x20947c: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x20947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x209480: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209484: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209484u;
    {
        const bool branch_taken_0x209484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209484) {
            ctx->pc = 0x209488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209484u;
            // 0x209488: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20948Cu;
    // 0x20948c: 0x24c8ffae  addiu       $t0, $a2, -0x52
    ctx->pc = 0x20948cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x209490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209490u;
    {
        const bool branch_taken_0x209490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209490u;
        // 0x209494: 0x2d080008  sltiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209490) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x209498u;
label_209498:
    // 0x209498: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x209498u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_20949c:
    // 0x20949c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2094a0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2094a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2094a4: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x2094a4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094a8: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x2094a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094ac: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x2094acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x2094b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2094b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2094b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2094b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2094b8: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x2094b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094bc: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x2094bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2094c0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2094c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2094c4: 0x248444f8  addiu       $a0, $a0, 0x44F8
    ctx->pc = 0x2094c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17656));
    // 0x2094c8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2094c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094cc: 0x1052818  mult        $a1, $t0, $a1
    ctx->pc = 0x2094ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2094d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2094d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2094d4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2094d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2094d8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2094d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2094dc: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x2094dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2094e0: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2094e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2094e4: 0x8e0401e0  lw          $a0, 0x1E0($s0)
    ctx->pc = 0x2094e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x2094e8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2094e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2094ec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2094ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094f0: 0x80c50003  lb          $a1, 0x3($a2)
    ctx->pc = 0x2094f0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x2094f4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x2094f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2094f8: 0xa45818  mult        $t3, $a1, $a0
    ctx->pc = 0x2094f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2094fc: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x2094fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x209500: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x209500u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x209504: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x209504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x209508: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x209508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x20950c: 0x8ce4001c  lw          $a0, 0x1C($a3)
    ctx->pc = 0x20950cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x209510: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x209510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x209514: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x209514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x209518: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x209518u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x20951c: 0x80c50001  lb          $a1, 0x1($a2)
    ctx->pc = 0x20951cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x209520: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x209520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209524: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x209524u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x209528: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x209528u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x20952c: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x20952cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209530: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x209530u;
    {
        const bool branch_taken_0x209530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209530u;
        // 0x209534: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209530) {
            ctx->pc = 0x2095B0u;
            goto label_2095b0;
        }
    }
    ctx->pc = 0x209538u;
    // 0x209538: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x20953c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x20953cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x209540: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209540u;
    {
        const bool branch_taken_0x209540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209540u;
        // 0x209544: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209540) {
            ctx->pc = 0x209550u;
            goto label_209550;
        }
    }
    ctx->pc = 0x209548u;
    // 0x209548: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x209548u;
    {
        const bool branch_taken_0x209548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209548u;
        // 0x20954c: 0x80c50004  lb          $a1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209548) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209550u;
label_209550:
    // 0x209550: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209550u;
    {
        const bool branch_taken_0x209550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209550u;
        // 0x209554: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209550) {
            ctx->pc = 0x209560u;
            goto label_209560;
        }
    }
    ctx->pc = 0x209558u;
    // 0x209558: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x209558u;
    {
        const bool branch_taken_0x209558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209558u;
        // 0x20955c: 0x80c50005  lb          $a1, 0x5($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209558) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209560u;
label_209560:
    // 0x209560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209560u;
    {
        const bool branch_taken_0x209560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209560u;
        // 0x209564: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209560) {
            ctx->pc = 0x209570u;
            goto label_209570;
        }
    }
    ctx->pc = 0x209568u;
    // 0x209568: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x209568u;
    {
        const bool branch_taken_0x209568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209568u;
        // 0x20956c: 0x80c50006  lb          $a1, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209568) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209570u;
label_209570:
    // 0x209570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209570u;
    {
        const bool branch_taken_0x209570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209570u;
        // 0x209574: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209570) {
            ctx->pc = 0x209580u;
            goto label_209580;
        }
    }
    ctx->pc = 0x209578u;
    // 0x209578: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x209578u;
    {
        const bool branch_taken_0x209578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209578u;
        // 0x20957c: 0x80c50007  lb          $a1, 0x7($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209578) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209580u;
label_209580:
    // 0x209580: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209580u;
    {
        const bool branch_taken_0x209580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209580u;
        // 0x209584: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209580) {
            ctx->pc = 0x209590u;
            goto label_209590;
        }
    }
    ctx->pc = 0x209588u;
    // 0x209588: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209588u;
    {
        const bool branch_taken_0x209588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209588u;
        // 0x20958c: 0x80c50008  lb          $a1, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209588) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209590u;
label_209590:
    // 0x209590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209590u;
    {
        const bool branch_taken_0x209590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209590u;
        // 0x209594: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209590) {
            ctx->pc = 0x2095A0u;
            goto label_2095a0;
        }
    }
    ctx->pc = 0x209598u;
    // 0x209598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x209598u;
    {
        const bool branch_taken_0x209598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209598u;
        // 0x20959c: 0x80c50009  lb          $a1, 0x9($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209598) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x2095A0u;
label_2095a0:
    // 0x2095a0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2095A0u;
    {
        const bool branch_taken_0x2095a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2095a0) {
            ctx->pc = 0x2095A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095A0u;
            // 0x2095a4: 0x80c5000b  lb          $a1, 0xB($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x2095A8u;
    // 0x2095a8: 0x80c5000a  lb          $a1, 0xA($a2)
    ctx->pc = 0x2095a8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
label_2095ac:
    // 0x2095ac: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x2095acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
label_2095b0:
    // 0x2095b0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2095b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2095b4: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x2095b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2095b8: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x2095b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2095bc: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x2095bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2095c0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x2095c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2095c4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2095C4u;
    {
        const bool branch_taken_0x2095c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095C4u;
        // 0x2095c8: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095c4) {
            ctx->pc = 0x2095F0u;
            goto label_2095f0;
        }
    }
    ctx->pc = 0x2095CCu;
    // 0x2095cc: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2095ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2095d0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2095d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2095d4: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2095d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2095d8: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2095d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2095dc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2095dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2095e0: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2095e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2095e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2095e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2095e8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2095E8u;
    {
        const bool branch_taken_0x2095e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095E8u;
        // 0x2095ec: 0x8045000c  lb          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095e8) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x2095F0u;
label_2095f0:
    // 0x2095f0: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x2095f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2095f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2095F4u;
    {
        const bool branch_taken_0x2095f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095F4u;
        // 0x2095f8: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095f4) {
            ctx->pc = 0x20961Cu;
            goto label_20961c;
        }
    }
    ctx->pc = 0x2095FCu;
    // 0x2095fc: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2095fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209600: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209604: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209608: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20960c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20960cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209610: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209614: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209614u;
    {
        const bool branch_taken_0x209614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209614u;
        // 0x209618: 0x8045000d  lb          $a1, 0xD($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209614) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x20961Cu;
label_20961c:
    // 0x20961c: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x20961cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x209620: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209620u;
    {
        const bool branch_taken_0x209620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209620u;
        // 0x209624: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209620) {
            ctx->pc = 0x20964Cu;
            goto label_20964c;
        }
    }
    ctx->pc = 0x209628u;
    // 0x209628: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20962c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209630: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209634: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209638: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20963c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20963cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209640: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209644: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x209644u;
    {
        const bool branch_taken_0x209644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209644u;
        // 0x209648: 0x8045000e  lb          $a1, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209644) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x20964Cu;
label_20964c:
    // 0x20964c: 0x2c820024  sltiu       $v0, $a0, 0x24
    ctx->pc = 0x20964cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x209650: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209650u;
    {
        const bool branch_taken_0x209650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209650u;
        // 0x209654: 0x25a444f8  addiu       $a0, $t5, 0x44F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209650) {
            ctx->pc = 0x209678u;
            goto label_209678;
        }
    }
    ctx->pc = 0x209658u;
    // 0x209658: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20965c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20965cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209660: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209664: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209668: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20966c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209670: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209670u;
    {
        const bool branch_taken_0x209670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209670u;
        // 0x209674: 0x8045000f  lb          $a1, 0xF($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209670) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x209678u;
label_209678:
    // 0x209678: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x209678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x20967c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209680: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209684: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209688: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20968c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20968cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209690: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209694: 0x80450010  lb          $a1, 0x10($v0)
    ctx->pc = 0x209694u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_209698:
    // 0x209698: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20969c: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x20969cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2096a0: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x2096a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2096a4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x2096a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2096a8: 0x28830033  slti        $v1, $a0, 0x33
    ctx->pc = 0x2096a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2096ac: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2096ACu;
    {
        const bool branch_taken_0x2096ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096ACu;
        // 0x2096b0: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096ac) {
            ctx->pc = 0x2096DCu;
            goto label_2096dc;
        }
    }
    ctx->pc = 0x2096B4u;
    // 0x2096b4: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x2096b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x2096b8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2096b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2096bc: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2096bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2096c0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2096c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2096c4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2096c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2096c8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2096c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2096cc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2096ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2096d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2096d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2096d4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2096D4u;
    {
        const bool branch_taken_0x2096d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D4u;
        // 0x2096d8: 0x80450011  lb          $a1, 0x11($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096d4) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x2096DCu;
label_2096dc:
    // 0x2096dc: 0x28820097  slti        $v0, $a0, 0x97
    ctx->pc = 0x2096dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x2096e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2096E0u;
    {
        const bool branch_taken_0x2096e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096E0u;
        // 0x2096e4: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096e0) {
            ctx->pc = 0x20970Cu;
            goto label_20970c;
        }
    }
    ctx->pc = 0x2096E8u;
    // 0x2096e8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2096e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2096ec: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2096ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2096f0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2096f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2096f4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2096f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2096f8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2096f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2096fc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2096fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209700: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209704: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209704u;
    {
        const bool branch_taken_0x209704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209704u;
        // 0x209708: 0x80450012  lb          $a1, 0x12($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209704) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x20970Cu;
label_20970c:
    // 0x20970c: 0x288200fb  slti        $v0, $a0, 0xFB
    ctx->pc = 0x20970cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)251) ? 1 : 0);
    // 0x209710: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209710u;
    {
        const bool branch_taken_0x209710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209710u;
        // 0x209714: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209710) {
            ctx->pc = 0x209738u;
            goto label_209738;
        }
    }
    ctx->pc = 0x209718u;
    // 0x209718: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20971c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20971cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209720: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209724: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209728: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20972c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20972cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209730: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x209730u;
    {
        const bool branch_taken_0x209730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209730u;
        // 0x209734: 0x80450013  lb          $a1, 0x13($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209730) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x209738u;
label_209738:
    // 0x209738: 0x2882015f  slti        $v0, $a0, 0x15F
    ctx->pc = 0x209738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)351) ? 1 : 0);
    // 0x20973c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20973Cu;
    {
        const bool branch_taken_0x20973c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20973Cu;
        // 0x209740: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20973c) {
            ctx->pc = 0x209768u;
            goto label_209768;
        }
    }
    ctx->pc = 0x209744u;
    // 0x209744: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209748: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20974c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209750: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209754: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209758: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20975c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209760: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209760u;
    {
        const bool branch_taken_0x209760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209760u;
        // 0x209764: 0x80450014  lb          $a1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209760) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x209768u;
label_209768:
    // 0x209768: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20976c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20976cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209770: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209774: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209778: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20977c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20977cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209780: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209784: 0x80450015  lb          $a1, 0x15($v0)
    ctx->pc = 0x209784u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
label_209788:
    // 0x209788: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20978c: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x20978cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209790: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x209790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x209794: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x209794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x209798: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x209798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x20979c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20979Cu;
    {
        const bool branch_taken_0x20979c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20979Cu;
        // 0x2097a0: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20979c) {
            ctx->pc = 0x2097CCu;
            goto label_2097cc;
        }
    }
    ctx->pc = 0x2097A4u;
    // 0x2097a4: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x2097a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x2097a8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2097a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2097ac: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2097acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2097b0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2097b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2097b4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2097b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2097b8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2097b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2097bc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2097bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2097c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2097c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2097c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2097C4u;
    {
        const bool branch_taken_0x2097c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097C4u;
        // 0x2097c8: 0x80450016  lb          $a1, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097c4) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x2097CCu;
label_2097cc:
    // 0x2097cc: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x2097ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2097d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2097D0u;
    {
        const bool branch_taken_0x2097d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097D0u;
        // 0x2097d4: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097d0) {
            ctx->pc = 0x2097FCu;
            goto label_2097fc;
        }
    }
    ctx->pc = 0x2097D8u;
    // 0x2097d8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2097d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2097dc: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2097dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2097e0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2097e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2097e4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2097e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2097e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2097e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2097ec: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2097ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2097f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2097f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2097f4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2097F4u;
    {
        const bool branch_taken_0x2097f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097F4u;
        // 0x2097f8: 0x80450017  lb          $a1, 0x17($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097f4) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x2097FCu;
label_2097fc:
    // 0x2097fc: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x2097fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x209800: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209800u;
    {
        const bool branch_taken_0x209800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209800u;
        // 0x209804: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209800) {
            ctx->pc = 0x209828u;
            goto label_209828;
        }
    }
    ctx->pc = 0x209808u;
    // 0x209808: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20980c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20980cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209810: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209814: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209818: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20981c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209820: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x209820u;
    {
        const bool branch_taken_0x209820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209820u;
        // 0x209824: 0x80450018  lb          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209820) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x209828u;
label_209828:
    // 0x209828: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x209828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x20982c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20982Cu;
    {
        const bool branch_taken_0x20982c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20982Cu;
        // 0x209830: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20982c) {
            ctx->pc = 0x209858u;
            goto label_209858;
        }
    }
    ctx->pc = 0x209834u;
    // 0x209834: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209838: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20983c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20983cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209840: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209844: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209848: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20984c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209850: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209850u;
    {
        const bool branch_taken_0x209850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209850u;
        // 0x209854: 0x80450019  lb          $a1, 0x19($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209850) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x209858u;
label_209858:
    // 0x209858: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x209858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x20985c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20985Cu;
    {
        const bool branch_taken_0x20985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20985Cu;
        // 0x209860: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20985c) {
            ctx->pc = 0x20988Cu;
            goto label_20988c;
        }
    }
    ctx->pc = 0x209864u;
    // 0x209864: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x209864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x209868: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20986c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20986cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209870: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209874: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209878: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20987c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20987cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209880: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209884: 0x8045001a  lb          $a1, 0x1A($v0)
    ctx->pc = 0x209884u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
label_209888:
    // 0x209888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x209888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20988c:
    // 0x20988c: 0x1651021  addu        $v0, $t3, $a1
    ctx->pc = 0x20988cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x209890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209894: 0x3e00008  jr          $ra
    ctx->pc = 0x209894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209894u;
        // 0x209898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20989Cu;
}
