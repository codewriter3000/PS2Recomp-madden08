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

// Function: FUN_006514b8
// Address: 0x6514b8 - 0x651608
void FUN_006514b8_0x6514b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006514b8_0x6514b8");
#endif

    switch (ctx->pc) {
        case 0x65150cu: goto label_65150c;
        case 0x651550u: goto label_651550;
        case 0x651558u: goto label_651558;
        case 0x65157cu: goto label_65157c;
        case 0x6515d0u: goto label_6515d0;
        case 0x6515e8u: goto label_6515e8;
        default: break;
    }

    ctx->pc = 0x6514b8u;

    // 0x6514b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6514b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6514bc: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6514bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6514c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6514c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6514c4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6514c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6514c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6514c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6514cc: 0x24a58618  addiu       $a1, $a1, -0x79E8
    ctx->pc = 0x6514ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936088));
    // 0x6514d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6514d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6514d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6514d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6514d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6514d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6514dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6514dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6514e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6514e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6514e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6514e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6514e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6514e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6514ec: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x6514ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6514f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6514f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6514f4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6514f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6514f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6514f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6514fc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x6514fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651500: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x651500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x651504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651504u;
    SET_GPR_U32(ctx, 31, 0x65150Cu);
    ctx->pc = 0x651508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651504u;
    // 0x651508: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651504u, 0x65150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65150Cu;
label_65150c:
    // 0x65150c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x65150cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651514: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x651514u;
    {
        const bool branch_taken_0x651514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x651518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651514u;
        // 0x651518: 0xa783a098  sh          $v1, -0x5F68($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942872), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651514) {
            ctx->pc = 0x65158Cu;
            goto label_65158c;
        }
    }
    ctx->pc = 0x65151Cu;
    // 0x65151c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x65151cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x651520: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x651520u;
    {
        const bool branch_taken_0x651520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651520u;
        // 0x651524: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651520) {
            ctx->pc = 0x65158Cu;
            goto label_65158c;
        }
    }
    ctx->pc = 0x651528u;
    // 0x651528: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x651528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65152c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x65152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x651530: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651534: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x651534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x651538: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x651538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x65153c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x65153cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651540: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x651540u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x651544: 0x2012  mflo        $a0
    ctx->pc = 0x651544u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x651548: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x651548u;
    SET_GPR_U32(ctx, 31, 0x651550u);
    ctx->pc = 0x65154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651548u;
    // 0x65154c: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x651548u, 0x651550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651550u;
label_651550:
    // 0x651550: 0xaf82a094  sw          $v0, -0x5F6C($gp)
    ctx->pc = 0x651550u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942868), GPR_U32(ctx, 2));
    // 0x651554: 0x0  nop
    ctx->pc = 0x651554u;
    // NOP
label_651558:
    // 0x651558: 0x2321018  mult        $v0, $s1, $s2
    ctx->pc = 0x651558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x65155c: 0x8f87a094  lw          $a3, -0x5F6C($gp)
    ctx->pc = 0x65155cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651564: 0x266586a8  addiu       $a1, $s3, -0x7958
    ctx->pc = 0x651564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936232));
    // 0x651568: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x651568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65156c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x65156cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x651570: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x651570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x651574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651574u;
    SET_GPR_U32(ctx, 31, 0x65157Cu);
    ctx->pc = 0x651578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651574u;
    // 0x651578: 0x24e90008  addiu       $t1, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651574u, 0x65157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65157Cu;
label_65157c:
    // 0x65157c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x65157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x651580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651584: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x651584u;
    {
        const bool branch_taken_0x651584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x651588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651584u;
        // 0x651588: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x651584) {
            ctx->pc = 0x651558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651558;
        }
    }
    ctx->pc = 0x65158Cu;
label_65158c:
    // 0x65158c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65158Cu;
    {
        const bool branch_taken_0x65158c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x651590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65158Cu;
        // 0x651590: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65158c) {
            ctx->pc = 0x6515B0u;
            goto label_6515b0;
        }
    }
    ctx->pc = 0x651594u;
    // 0x651594: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x651594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x651598: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651598u;
    {
        const bool branch_taken_0x651598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x65159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651598u;
        // 0x65159c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651598) {
            ctx->pc = 0x6515B0u;
            goto label_6515b0;
        }
    }
    ctx->pc = 0x6515A0u;
    // 0x6515a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6515A0u;
    {
        const bool branch_taken_0x6515a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6515A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515A0u;
        // 0x6515a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515a0) {
            ctx->pc = 0x6515B0u;
            goto label_6515b0;
        }
    }
    ctx->pc = 0x6515A8u;
    // 0x6515a8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6515A8u;
    {
        const bool branch_taken_0x6515a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6515ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515A8u;
        // 0x6515ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515a8) {
            ctx->pc = 0x6515B8u;
            goto label_6515b8;
        }
    }
    ctx->pc = 0x6515B0u;
label_6515b0:
    // 0x6515b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6515b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6515b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6515b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6515b8:
    // 0x6515b8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6515B8u;
    {
        const bool branch_taken_0x6515b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6515BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515B8u;
        // 0x6515bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515b8) {
            ctx->pc = 0x6515D8u;
            goto label_6515d8;
        }
    }
    ctx->pc = 0x6515C0u;
    // 0x6515c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6515C0u;
    {
        const bool branch_taken_0x6515c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6515C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515C0u;
        // 0x6515c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515c0) {
            ctx->pc = 0x6515E8u;
            goto label_6515e8;
        }
    }
    ctx->pc = 0x6515C8u;
    // 0x6515c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6515C8u;
    SET_GPR_U32(ctx, 31, 0x6515D0u);
    ctx->pc = 0x6515CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6515C8u;
    // 0x6515cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6515C8u, 0x6515D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6515D0u;
label_6515d0:
    // 0x6515d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6515D0u;
    {
        const bool branch_taken_0x6515d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6515D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515D0u;
        // 0x6515d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515d0) {
            ctx->pc = 0x6515E8u;
            goto label_6515e8;
        }
    }
    ctx->pc = 0x6515D8u;
label_6515d8:
    // 0x6515d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6515D8u;
    {
        const bool branch_taken_0x6515d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6515DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6515D8u;
        // 0x6515dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6515d8) {
            ctx->pc = 0x6515ECu;
            goto label_6515ec;
        }
    }
    ctx->pc = 0x6515E0u;
    // 0x6515e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6515E0u;
    SET_GPR_U32(ctx, 31, 0x6515E8u);
    ctx->pc = 0x6515E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6515E0u;
    // 0x6515e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6515E0u, 0x6515E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6515E8u;
label_6515e8:
    // 0x6515e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6515e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6515ec:
    // 0x6515ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6515ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6515f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6515f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6515f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6515f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6515f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6515f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6515fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6515fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651600: 0x3e00008  jr          $ra
    ctx->pc = 0x651600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651600u;
        // 0x651604: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651608u;
}
