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

// Function: FUN_0029b6e0
// Address: 0x29b6e0 - 0x29b7b0
void FUN_0029b6e0_0x29b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b6e0_0x29b6e0");
#endif

    switch (ctx->pc) {
        case 0x29b748u: goto label_29b748;
        case 0x29b788u: goto label_29b788;
        default: break;
    }

    ctx->pc = 0x29b6e0u;

    // 0x29b6e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x29b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29b6e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x29b6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x29b6e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x29b6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29b6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x29b6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b6f0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x29b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x29b6f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29b6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b6f8: 0x6200027  bltz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x29B6F8u;
    {
        const bool branch_taken_0x29b6f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x29B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B6F8u;
        // 0x29b6fc: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b6f8) {
            ctx->pc = 0x29B798u;
            goto label_29b798;
        }
    }
    ctx->pc = 0x29B700u;
    // 0x29b700: 0x8f82fd18  lw          $v0, -0x2E8($gp)
    ctx->pc = 0x29b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
    // 0x29b704: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x29b704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29b708: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x29B708u;
    {
        const bool branch_taken_0x29b708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B708u;
        // 0x29b70c: 0x2402090c  addiu       $v0, $zero, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b708) {
            ctx->pc = 0x29B798u;
            goto label_29b798;
        }
    }
    ctx->pc = 0x29B710u;
    // 0x29b710: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29b710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x29b714: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29b714u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b718: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x29b718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x29b71c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x29b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x29b720: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x29b720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29b724: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29b724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x29b728: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29b728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29b72c: 0x8c4700d0  lw          $a3, 0xD0($v0)
    ctx->pc = 0x29b72cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x29b730: 0x10e50007  beq         $a3, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x29B730u;
    {
        const bool branch_taken_0x29b730 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x29B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B730u;
        // 0x29b734: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b730) {
            ctx->pc = 0x29B750u;
            goto label_29b750;
        }
    }
    ctx->pc = 0x29B738u;
    // 0x29b738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b73c: 0x24a5ad20  addiu       $a1, $a1, -0x52E0
    ctx->pc = 0x29b73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946080));
    // 0x29b740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B740u;
    SET_GPR_U32(ctx, 31, 0x29B748u);
    ctx->pc = 0x29B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B740u;
    // 0x29b744: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B740u, 0x29B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B748u;
label_29b748:
    // 0x29b748: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29B748u;
    {
        const bool branch_taken_0x29b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B748u;
        // 0x29b74c: 0x2410090c  addiu       $s0, $zero, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b748) {
            ctx->pc = 0x29B76Cu;
            goto label_29b76c;
        }
    }
    ctx->pc = 0x29B750u;
label_29b750:
    // 0x29b750: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29b750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29b754: 0x2443d4a8  addiu       $v1, $v0, -0x2B58
    ctx->pc = 0x29b754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956200));
    // 0x29b758: 0x8c44d4a8  lw          $a0, -0x2B58($v0)
    ctx->pc = 0x29b758u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90D4A8u));
    // 0x29b75c: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x29b75cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90D4ACu));
    // 0x29b760: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x29b760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x29b764: 0xa3a50004  sb          $a1, 0x4($sp)
    ctx->pc = 0x29b764u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x29b768: 0x2410090c  addiu       $s0, $zero, 0x90C
    ctx->pc = 0x29b768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
label_29b76c:
    // 0x29b76c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x29b770: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29b770u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b774: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x29b774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x29b778: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29b778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b77c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x29b77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x29b780: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29B780u;
    SET_GPR_U32(ctx, 31, 0x29B788u);
    ctx->pc = 0x29B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B780u;
    // 0x29b784: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29B780u, 0x29B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B788u;
label_29b788:
    // 0x29b788: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b78c: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b78cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b790: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x29b790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x29b794: 0xae1200cc  sw          $s2, 0xCC($s0)
    ctx->pc = 0x29b794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 18));
label_29b798:
    // 0x29b798: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x29b798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29b79c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x29b79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29b7a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x29b7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29b7a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x29b7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29b7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x29B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B7A8u;
        // 0x29b7ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B7B0u;
}
