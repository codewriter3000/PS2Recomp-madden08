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

// Function: FUN_004a76c8
// Address: 0x4a76c8 - 0x4a7778
void FUN_004a76c8_0x4a76c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a76c8_0x4a76c8");
#endif

    switch (ctx->pc) {
        case 0x4a76e0u: goto label_4a76e0;
        case 0x4a76e8u: goto label_4a76e8;
        case 0x4a76fcu: goto label_4a76fc;
        case 0x4a7714u: goto label_4a7714;
        case 0x4a7724u: goto label_4a7724;
        default: break;
    }

    ctx->pc = 0x4a76c8u;

    // 0x4a76c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a76c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a76cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a76ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a76d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a76d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a76d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a76d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a76d8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4A76D8u;
    SET_GPR_U32(ctx, 31, 0x4A76E0u);
    ctx->pc = 0x4A76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A76D8u;
    // 0x4a76dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4A76D8u, 0x4A76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A76E0u;
label_4a76e0:
    // 0x4a76e0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4A76E0u;
    SET_GPR_U32(ctx, 31, 0x4A76E8u);
    ctx->pc = 0x4A76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A76E0u;
    // 0x4a76e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4A76E0u, 0x4A76E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A76E8u;
label_4a76e8:
    // 0x4a76e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a76e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a76ec: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4a76ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4a76f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a76f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a76f4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4A76F4u;
    SET_GPR_U32(ctx, 31, 0x4A76FCu);
    ctx->pc = 0x4A76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A76F4u;
    // 0x4a76f8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4A76F4u, 0x4A76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A76FCu;
label_4a76fc:
    // 0x4a76fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A76FCu;
    {
        const bool branch_taken_0x4a76fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a76fc) {
            ctx->pc = 0x4A770Cu;
            goto label_4a770c;
        }
    }
    ctx->pc = 0x4A7704u;
    // 0x4a7704: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A7704u;
    {
        const bool branch_taken_0x4a7704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7704u;
        // 0x4a7708: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7704) {
            ctx->pc = 0x4A7760u;
            goto label_4a7760;
        }
    }
    ctx->pc = 0x4A770Cu;
label_4a770c:
    // 0x4a770c: 0xc168888  jal         func_5A2220
    ctx->pc = 0x4A770Cu;
    SET_GPR_U32(ctx, 31, 0x4A7714u);
    ctx->pc = 0x4A7710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A770Cu;
    // 0x4a7710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x4A770Cu, 0x4A7714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7714u;
label_4a7714:
    // 0x4a7714: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A7714u;
    {
        const bool branch_taken_0x4a7714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7714u;
        // 0x4a7718: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7714) {
            ctx->pc = 0x4A7764u;
            goto label_4a7764;
        }
    }
    ctx->pc = 0x4A771Cu;
    // 0x4a771c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4A771Cu;
    SET_GPR_U32(ctx, 31, 0x4A7724u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4A771Cu, 0x4A7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7724u;
label_4a7724:
    // 0x4a7724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a7724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7728: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4a7728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a772c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A772Cu;
    {
        const bool branch_taken_0x4a772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A772Cu;
        // 0x4a7730: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a772c) {
            ctx->pc = 0x4A7760u;
            goto label_4a7760;
        }
    }
    ctx->pc = 0x4A7734u;
    // 0x4a7734: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a7734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a7738: 0x2442f4f0  addiu       $v0, $v0, -0xB10
    ctx->pc = 0x4a7738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964464));
    // 0x4a773c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a773cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a7740: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a7740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a7744: 0x800008  jr          $a0
    ctx->pc = 0x4A7744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A774Cu: goto label_4a774c;
            case 0x4A7754u: goto label_4a7754;
            case 0x4A775Cu: goto label_4a775c;
            case 0x4A7760u: goto label_4a7760;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7744u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A774Cu;
label_4a774c:
    // 0x4a774c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A774Cu;
    {
        const bool branch_taken_0x4a774c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A774Cu;
        // 0x4a7750: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a774c) {
            ctx->pc = 0x4A7760u;
            goto label_4a7760;
        }
    }
    ctx->pc = 0x4A7754u;
label_4a7754:
    // 0x4a7754: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A7754u;
    {
        const bool branch_taken_0x4a7754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7754u;
        // 0x4a7758: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7754) {
            ctx->pc = 0x4A7760u;
            goto label_4a7760;
        }
    }
    ctx->pc = 0x4A775Cu;
label_4a775c:
    // 0x4a775c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x4a775cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4a7760:
    // 0x4a7760: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a7760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a7764:
    // 0x4a7764: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a7764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a7768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a776c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a776cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7770: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7770u;
        // 0x4a7774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7778u;
}
