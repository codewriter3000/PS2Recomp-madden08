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

// Function: FUN_00247348
// Address: 0x247348 - 0x2473f0
void FUN_00247348_0x247348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00247348_0x247348");
#endif

    switch (ctx->pc) {
        case 0x247388u: goto label_247388;
        case 0x2473c8u: goto label_2473c8;
        default: break;
    }

    ctx->pc = 0x247348u;

    // 0x247348: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x247348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x24734c: 0x8c632ea0  lw          $v1, 0x2EA0($v1)
    ctx->pc = 0x24734cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EA0u));
    // 0x247350: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x247350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x247354: 0x3c07464e  lui         $a3, 0x464E
    ctx->pc = 0x247354u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17998 << 16));
    // 0x247358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24735c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x24735cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x247360: 0x34425244  ori         $v0, $v0, 0x5244
    ctx->pc = 0x247360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21060);
    // 0x247364: 0x34e74446  ori         $a3, $a3, 0x4446
    ctx->pc = 0x247364u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
    // 0x247368: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24736c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x247370: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x247370u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x247374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247378: 0x24a5fc20  addiu       $a1, $a1, -0x3E0
    ctx->pc = 0x247378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
    // 0x24737c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24737cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247380u;
    SET_GPR_U32(ctx, 31, 0x247388u);
    ctx->pc = 0x247384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247380u;
    // 0x247384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247380u, 0x247388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247388u;
label_247388:
    // 0x247388: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x247388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24738c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x24738cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x247390: 0x8c632ea0  lw          $v1, 0x2EA0($v1)
    ctx->pc = 0x247390u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EA0u));
    // 0x247394: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247394u;
    {
        const bool branch_taken_0x247394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x247398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247394u;
        // 0x247398: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247394) {
            ctx->pc = 0x2473A8u;
            goto label_2473a8;
        }
    }
    ctx->pc = 0x24739Cu;
    // 0x24739c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x24739cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2473a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2473A0u;
    {
        const bool branch_taken_0x2473a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2473A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473A0u;
        // 0x2473a4: 0x384207ff  xori        $v0, $v0, 0x7FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2047);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2473a0) {
            ctx->pc = 0x2473B0u;
            goto label_2473b0;
        }
    }
    ctx->pc = 0x2473A8u;
label_2473a8:
    // 0x2473a8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2473a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2473ac: 0x384201ff  xori        $v0, $v0, 0x1FF
    ctx->pc = 0x2473acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)511);
label_2473b0:
    // 0x2473b0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2473b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2473b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2473b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2473b8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2473B8u;
    {
        const bool branch_taken_0x2473b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2473BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473B8u;
        // 0x2473bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2473b8) {
            ctx->pc = 0x2473E0u;
            goto label_2473e0;
        }
    }
    ctx->pc = 0x2473C0u;
    // 0x2473c0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2473C0u;
    SET_GPR_U32(ctx, 31, 0x2473C8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2473C0u, 0x2473C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2473C8u;
label_2473c8:
    // 0x2473c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2473c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2473cc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2473CCu;
    {
        const bool branch_taken_0x2473cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2473cc) {
            ctx->pc = 0x2473D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2473CCu;
            // 0x2473d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2473D4u;
            goto label_2473d4;
        }
    }
    ctx->pc = 0x2473D4u;
label_2473d4:
    // 0x2473d4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2473d4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2473d8: 0x1812  mflo        $v1
    ctx->pc = 0x2473d8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2473dc: 0x1012  mflo        $v0
    ctx->pc = 0x2473dcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2473e0:
    // 0x2473e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2473e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2473e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2473e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2473e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2473E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2473ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473E8u;
        // 0x2473ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2473E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2473F0u;
}
