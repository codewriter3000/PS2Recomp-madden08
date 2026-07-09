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

// Function: FUN_0065d490
// Address: 0x65d490 - 0x65d588
void FUN_0065d490_0x65d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d490_0x65d490");
#endif

    switch (ctx->pc) {
        case 0x65d4c0u: goto label_65d4c0;
        case 0x65d50cu: goto label_65d50c;
        case 0x65d558u: goto label_65d558;
        case 0x65d560u: goto label_65d560;
        case 0x65d574u: goto label_65d574;
        default: break;
    }

    ctx->pc = 0x65d490u;

    // 0x65d490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65d494: 0x2ca203e8  sltiu       $v0, $a1, 0x3E8
    ctx->pc = 0x65d494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x65d498: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65d49c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65d49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65d4a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65D4A0u;
    {
        const bool branch_taken_0x65d4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D4A0u;
        // 0x65d4a4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d4a0) {
            ctx->pc = 0x65D4C8u;
            goto label_65d4c8;
        }
    }
    ctx->pc = 0x65D4A8u;
    // 0x65d4a8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d4ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65d4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4b0: 0x24c678e0  addiu       $a2, $a2, 0x78E0
    ctx->pc = 0x65d4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30944));
    // 0x65d4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D4B8u;
    SET_GPR_U32(ctx, 31, 0x65D4C0u);
    ctx->pc = 0x65D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D4B8u;
    // 0x65d4bc: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D4B8u, 0x65D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D4C0u;
label_65d4c0:
    // 0x65d4c0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x65D4C0u;
    {
        const bool branch_taken_0x65d4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d4c0) {
            ctx->pc = 0x65D558u;
            goto label_65d558;
        }
    }
    ctx->pc = 0x65D4C8u;
label_65d4c8:
    // 0x65d4c8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x65d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x65d4cc: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x65d4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x65d4d0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x65d4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x65d4d4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65D4D4u;
    {
        const bool branch_taken_0x65d4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D4D4u;
        // 0x65d4d8: 0x3c03000f  lui         $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d4d4) {
            ctx->pc = 0x65D514u;
            goto label_65d514;
        }
    }
    ctx->pc = 0x65D4DCu;
    // 0x65d4dc: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x65d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x65d4e0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d4e4: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x65d4e4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x65d4e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65D4E8u;
    {
        const bool branch_taken_0x65d4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d4e8) {
            ctx->pc = 0x65D4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65D4E8u;
            // 0x65d4ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65D4F0u;
            goto label_65d4f0;
        }
    }
    ctx->pc = 0x65D4F0u;
label_65d4f0:
    // 0x65d4f0: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x65d4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x65d4f4: 0x24c6c250  addiu       $a2, $a2, -0x3DB0
    ctx->pc = 0x65d4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951504));
    // 0x65d4f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4fc: 0x3812  mflo        $a3
    ctx->pc = 0x65d4fcu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65d500: 0x4010  mfhi        $t0
    ctx->pc = 0x65d500u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x65d504: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D504u;
    SET_GPR_U32(ctx, 31, 0x65D50Cu);
    ctx->pc = 0x65D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D504u;
    // 0x65d508: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D504u, 0x65D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D50Cu;
label_65d50c:
    // 0x65d50c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x65D50Cu;
    {
        const bool branch_taken_0x65d50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d50c) {
            ctx->pc = 0x65D558u;
            goto label_65d558;
        }
    }
    ctx->pc = 0x65D514u;
label_65d514:
    // 0x65d514: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x65d514u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x65d518: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x65d518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x65d51c: 0x350886a0  ori         $t0, $t0, 0x86A0
    ctx->pc = 0x65d51cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34464);
    // 0x65d520: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x65d520u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x65d524: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x65d524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x65d528: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65D528u;
    {
        const bool branch_taken_0x65d528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d528) {
            ctx->pc = 0x65D52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65D528u;
            // 0x65d52c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65D530u;
            goto label_65d530;
        }
    }
    ctx->pc = 0x65D530u;
label_65d530:
    // 0x65d530: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x65d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x65d534: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d534u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d538: 0x24c6c260  addiu       $a2, $a2, -0x3DA0
    ctx->pc = 0x65d538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951520));
    // 0x65d53c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d540: 0x3812  mflo        $a3
    ctx->pc = 0x65d540u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65d544: 0x4810  mfhi        $t1
    ctx->pc = 0x65d544u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x65d548: 0x128001b  divu        $zero, $t1, $t0
    ctx->pc = 0x65d548u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x65d54c: 0x4012  mflo        $t0
    ctx->pc = 0x65d54cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x65d550: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D550u;
    SET_GPR_U32(ctx, 31, 0x65D558u);
    ctx->pc = 0x65D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D550u;
    // 0x65d554: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D550u, 0x65D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D558u;
label_65d558:
    // 0x65d558: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D558u;
    SET_GPR_U32(ctx, 31, 0x65D560u);
    ctx->pc = 0x65D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D558u;
    // 0x65d55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D558u, 0x65D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D560u;
label_65d560:
    // 0x65d560: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d568: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d568u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d56c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D56Cu;
    SET_GPR_U32(ctx, 31, 0x65D574u);
    ctx->pc = 0x65D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D56Cu;
    // 0x65d570: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D56Cu, 0x65D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D574u;
label_65d574:
    // 0x65d574: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65d574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d578: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d57c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65d57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d580: 0x3e00008  jr          $ra
    ctx->pc = 0x65D580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D580u;
        // 0x65d584: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D588u;
}
