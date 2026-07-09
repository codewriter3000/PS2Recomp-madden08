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

// Function: FUN_0029bd50
// Address: 0x29bd50 - 0x29be10
void FUN_0029bd50_0x29bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029bd50_0x29bd50");
#endif

    switch (ctx->pc) {
        case 0x29bd60u: goto label_29bd60;
        case 0x29bda0u: goto label_29bda0;
        case 0x29bdc8u: goto label_29bdc8;
        default: break;
    }

    ctx->pc = 0x29bd50u;

    // 0x29bd50: 0x27bdfc00  addiu       $sp, $sp, -0x400
    ctx->pc = 0x29bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966272));
    // 0x29bd54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x29bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29bd58: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x29bd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29bd5c: 0x27a203fc  addiu       $v0, $sp, 0x3FC
    ctx->pc = 0x29bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1020));
label_29bd60:
    // 0x29bd60: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29bd60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29bd64: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x29bd64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x29bd68: 0x0  nop
    ctx->pc = 0x29bd68u;
    // NOP
    // 0x29bd6c: 0x0  nop
    ctx->pc = 0x29bd6cu;
    // NOP
    // 0x29bd70: 0x0  nop
    ctx->pc = 0x29bd70u;
    // NOP
    // 0x29bd74: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29BD74u;
    {
        const bool branch_taken_0x29bd74 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x29BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD74u;
        // 0x29bd78: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bd74) {
            ctx->pc = 0x29BD60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bd60;
        }
    }
    ctx->pc = 0x29BD7Cu;
    // 0x29bd7c: 0x8f83fd18  lw          $v1, -0x2E8($gp)
    ctx->pc = 0x29bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
    // 0x29bd80: 0x18600020  blez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x29BD80u;
    {
        const bool branch_taken_0x29bd80 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x29BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BD80u;
        // 0x29bd84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bd80) {
            ctx->pc = 0x29BE04u;
            goto label_29be04;
        }
    }
    ctx->pc = 0x29BD88u;
    // 0x29bd88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29bd8c: 0x8c422f08  lw          $v0, 0x2F08($v0)
    ctx->pc = 0x29bd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bd90: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x29bd90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bd94: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x29bd94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bd98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x29bd98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bd9c: 0x244700d0  addiu       $a3, $v0, 0xD0
    ctx->pc = 0x29bd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
label_29bda0:
    // 0x29bda0: 0x8d0200cc  lw          $v0, 0xCC($t0)
    ctx->pc = 0x29bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 204)));
    // 0x29bda4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29bda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bda8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29bdac: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x29bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x29bdb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x29bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29bdb4: 0x18c0000d  blez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x29BDB4u;
    {
        const bool branch_taken_0x29bdb4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x29BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDB4u;
        // 0x29bdb8: 0xad220000  sw          $v0, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bdb4) {
            ctx->pc = 0x29BDECu;
            goto label_29bdec;
        }
    }
    ctx->pc = 0x29BDBCu;
    // 0x29bdbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x29bdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bdc0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x29bdc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bdc4: 0x0  nop
    ctx->pc = 0x29bdc4u;
    // NOP
label_29bdc8:
    // 0x29bdc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x29bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29bdcc: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29BDCCu;
    {
        const bool branch_taken_0x29bdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x29bdcc) {
            ctx->pc = 0x29BDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BDCCu;
            // 0x29bdd0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BDE0u;
            goto label_29bde0;
        }
    }
    ctx->pc = 0x29BDD4u;
    // 0x29bdd4: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29BDD4u;
    {
        const bool branch_taken_0x29bdd4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x29BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDD4u;
        // 0x29bdd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bdd4) {
            ctx->pc = 0x29BE08u;
            goto label_29be08;
        }
    }
    ctx->pc = 0x29BDDCu;
    // 0x29bddc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29bddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_29bde0:
    // 0x29bde0: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x29bde0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x29bde4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x29BDE4u;
    {
        const bool branch_taken_0x29bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDE4u;
        // 0x29bde8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bde4) {
            ctx->pc = 0x29BDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bdc8;
        }
    }
    ctx->pc = 0x29BDECu;
label_29bdec:
    // 0x29bdec: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x29bdecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x29bdf0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x29bdf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x29bdf4: 0x24e7090c  addiu       $a3, $a3, 0x90C
    ctx->pc = 0x29bdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2316));
    // 0x29bdf8: 0xca102a  slt         $v0, $a2, $t2
    ctx->pc = 0x29bdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x29bdfc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x29BDFCu;
    {
        const bool branch_taken_0x29bdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BDFCu;
        // 0x29be00: 0x2508090c  addiu       $t0, $t0, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2316));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bdfc) {
            ctx->pc = 0x29BDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bda0;
        }
    }
    ctx->pc = 0x29BE04u;
label_29be04:
    // 0x29be04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29be04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29be08:
    // 0x29be08: 0x3e00008  jr          $ra
    ctx->pc = 0x29BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE08u;
        // 0x29be0c: 0x27bd0400  addiu       $sp, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BE10u;
}
