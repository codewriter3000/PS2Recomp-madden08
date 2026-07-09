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

// Function: sub_00829470
// Address: 0x829470 - 0x829530
void sub_00829470_0x829470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00829470_0x829470");
#endif

    switch (ctx->pc) {
        case 0x8294ccu: goto label_8294cc;
        case 0x8294f4u: goto label_8294f4;
        case 0x82951cu: goto label_82951c;
        default: break;
    }

    ctx->pc = 0x829470u;

    // 0x829470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x829470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x829474: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x829474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x829478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x82947c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x82947Cu;
    {
        const bool branch_taken_0x82947c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x82947c) {
            ctx->pc = 0x829480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82947Cu;
            // 0x829480: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x829484u;
            goto label_829484;
        }
    }
    ctx->pc = 0x829484u;
label_829484:
    // 0x829484: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x829484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x829488: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x829488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x82948c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x82948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x829490: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x829490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x829494: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x829494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x829498: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x829498u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x82949c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x82949cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8294a0: 0x1012  mflo        $v0
    ctx->pc = 0x8294a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x8294a4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x8294a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8294a8: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x8294a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8294ac: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x8294acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8294b0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8294B0u;
    {
        const bool branch_taken_0x8294b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8294b0) {
            ctx->pc = 0x8294B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8294B0u;
            // 0x8294b4: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8294C0u;
            goto label_8294c0;
        }
    }
    ctx->pc = 0x8294B8u;
    // 0x8294b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8294B8u;
    {
        const bool branch_taken_0x8294b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8294BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8294B8u;
        // 0x8294bc: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8294b8) {
            ctx->pc = 0x8294D0u;
            goto label_8294d0;
        }
    }
    ctx->pc = 0x8294C0u;
label_8294c0:
    // 0x8294c0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x8294c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8294c4: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x8294C4u;
    SET_GPR_U32(ctx, 31, 0x8294CCu);
    ctx->pc = 0x8294C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8294C4u;
    // 0x8294c8: 0x24a52d08  addiu       $a1, $a1, 0x2D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x8294C4u, 0x8294CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8294CCu;
label_8294cc:
    // 0x8294cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8294ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8294d0:
    // 0x8294d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8294d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8294d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8294D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8294D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8294D4u;
        // 0x8294d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8294D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8294DCu;
    // 0x8294dc: 0x0  nop
    ctx->pc = 0x8294dcu;
    // NOP
    // 0x8294e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8294e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8294e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8294e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8294e8: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x8294e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x8294ec: 0xc211bc6  jal         func_846F18
    ctx->pc = 0x8294ECu;
    SET_GPR_U32(ctx, 31, 0x8294F4u);
    ctx->pc = 0x8294F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8294ECu;
    // 0x8294f0: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846F18u, 0x8294ECu, 0x8294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8294F4u;
label_8294f4:
    // 0x8294f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8294f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8294f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8294f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8294fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8294FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8294FCu;
        // 0x829500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8294FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829504u;
    // 0x829504: 0x0  nop
    ctx->pc = 0x829504u;
    // NOP
    // 0x829508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x829508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x82950c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x82950cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x829510: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x829510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x829514: 0xc211c00  jal         func_847000
    ctx->pc = 0x829514u;
    SET_GPR_U32(ctx, 31, 0x82951Cu);
    ctx->pc = 0x829518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829514u;
    // 0x829518: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847000u, 0x829514u, 0x82951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82951Cu;
label_82951c:
    // 0x82951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x82951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x829520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829524: 0x3e00008  jr          $ra
    ctx->pc = 0x829524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829524u;
        // 0x829528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82952Cu;
    // 0x82952c: 0x0  nop
    ctx->pc = 0x82952cu;
    // NOP
}
