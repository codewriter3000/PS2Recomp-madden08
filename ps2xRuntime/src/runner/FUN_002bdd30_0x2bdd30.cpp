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

// Function: FUN_002bdd30
// Address: 0x2bdd30 - 0x2bde20
void FUN_002bdd30_0x2bdd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bdd30_0x2bdd30");
#endif

    switch (ctx->pc) {
        case 0x2bdd74u: goto label_2bdd74;
        case 0x2bdd88u: goto label_2bdd88;
        case 0x2bdda0u: goto label_2bdda0;
        case 0x2bddb4u: goto label_2bddb4;
        case 0x2bddc0u: goto label_2bddc0;
        case 0x2bddd0u: goto label_2bddd0;
        case 0x2bdde4u: goto label_2bdde4;
        case 0x2bddf8u: goto label_2bddf8;
        case 0x2bde04u: goto label_2bde04;
        default: break;
    }

    ctx->pc = 0x2bdd30u;

    // 0x2bdd30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bdd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bdd34: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2bdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2bdd38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2bdd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2bdd3c: 0x24426408  addiu       $v0, $v0, 0x6408
    ctx->pc = 0x2bdd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25608));
    // 0x2bdd40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bdd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2bdd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2bdd48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bdd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bdd4c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2bdd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2bdd50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2bdd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2bdd54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2bdd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bdd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bdd5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bdd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bdd60: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2bdd60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd64: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2bdd64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdd68: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2bdd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bdd6c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BDD6Cu;
    SET_GPR_U32(ctx, 31, 0x2BDD74u);
    ctx->pc = 0x2BDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD6Cu;
    // 0x2bdd70: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BDD6Cu, 0x2BDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDD74u;
label_2bdd74:
    // 0x2bdd74: 0x3c057670  lui         $a1, 0x7670
    ctx->pc = 0x2bdd74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30320 << 16));
    // 0x2bdd78: 0x83840418  lb          $a0, 0x418($gp)
    ctx->pc = 0x2bdd78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1048)));
    // 0x2bdd7c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x2bdd7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x2bdd80: 0xc1b6170  jal         func_6D85C0
    ctx->pc = 0x2BDD80u;
    SET_GPR_U32(ctx, 31, 0x2BDD88u);
    ctx->pc = 0x2BDD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD80u;
    // 0x2bdd84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D85C0u, 0x2BDD80u, 0x2BDD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDD88u;
label_2bdd88:
    // 0x2bdd88: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BDD88u;
    {
        const bool branch_taken_0x2bdd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDD88u;
        // 0x2bdd8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdd88) {
            ctx->pc = 0x2BDDD8u;
            goto label_2bddd8;
        }
    }
    ctx->pc = 0x2BDD90u;
    // 0x2bdd90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bdd90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bdd94: 0x24a5db90  addiu       $a1, $a1, -0x2470
    ctx->pc = 0x2bdd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957968));
    // 0x2bdd98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BDD98u;
    SET_GPR_U32(ctx, 31, 0x2BDDA0u);
    ctx->pc = 0x2BDD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDD98u;
    // 0x2bdd9c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BDD98u, 0x2BDDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDA0u;
label_2bdda0:
    // 0x2bdda0: 0x83840418  lb          $a0, 0x418($gp)
    ctx->pc = 0x2bdda0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1048)));
    // 0x2bdda4: 0x3c056470  lui         $a1, 0x6470
    ctx->pc = 0x2bdda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25712 << 16));
    // 0x2bdda8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bdda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bddac: 0xc1b6170  jal         func_6D85C0
    ctx->pc = 0x2BDDACu;
    SET_GPR_U32(ctx, 31, 0x2BDDB4u);
    ctx->pc = 0x2BDDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDACu;
    // 0x2bddb0: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D85C0u, 0x2BDDACu, 0x2BDDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDB4u;
label_2bddb4:
    // 0x2bddb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bddb8: 0xc1b6370  jal         func_6D8DC0
    ctx->pc = 0x2BDDB8u;
    SET_GPR_U32(ctx, 31, 0x2BDDC0u);
    ctx->pc = 0x2BDDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDB8u;
    // 0x2bddbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8DC0u, 0x2BDDB8u, 0x2BDDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDC0u;
label_2bddc0:
    // 0x2bddc0: 0x83840418  lb          $a0, 0x418($gp)
    ctx->pc = 0x2bddc0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1048)));
    // 0x2bddc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bddc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bddc8: 0xc1b619a  jal         func_6D8668
    ctx->pc = 0x2BDDC8u;
    SET_GPR_U32(ctx, 31, 0x2BDDD0u);
    ctx->pc = 0x2BDDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDC8u;
    // 0x2bddcc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8668u, 0x2BDDC8u, 0x2BDDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDD0u;
label_2bddd0:
    // 0x2bddd0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BDDD0u;
    {
        const bool branch_taken_0x2bddd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDDD0u;
        // 0x2bddd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bddd0) {
            ctx->pc = 0x2BDE08u;
            goto label_2bde08;
        }
    }
    ctx->pc = 0x2BDDD8u;
label_2bddd8:
    // 0x2bddd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bdddc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BDDDCu;
    SET_GPR_U32(ctx, 31, 0x2BDDE4u);
    ctx->pc = 0x2BDDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDDCu;
    // 0x2bdde0: 0x24a5db98  addiu       $a1, $a1, -0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BDDDCu, 0x2BDDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDE4u;
label_2bdde4:
    // 0x2bdde4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2bdde4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2bdde8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bdde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bddec: 0x2610dba0  addiu       $s0, $s0, -0x2460
    ctx->pc = 0x2bddecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957984));
    // 0x2bddf0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BDDF0u;
    SET_GPR_U32(ctx, 31, 0x2BDDF8u);
    ctx->pc = 0x2BDDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDF0u;
    // 0x2bddf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BDDF0u, 0x2BDDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDDF8u;
label_2bddf8:
    // 0x2bddf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2bddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bddfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BDDFCu;
    SET_GPR_U32(ctx, 31, 0x2BDE04u);
    ctx->pc = 0x2BDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDDFCu;
    // 0x2bde00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BDDFCu, 0x2BDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDE04u;
label_2bde04:
    // 0x2bde04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bde04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2bde08:
    // 0x2bde08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2bde08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bde0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bde0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bde10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2bde10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bde14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bde14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bde18: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDE18u;
        // 0x2bde1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDE20u;
}
