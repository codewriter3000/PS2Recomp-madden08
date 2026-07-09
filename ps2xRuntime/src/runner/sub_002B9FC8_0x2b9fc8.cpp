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

// Function: sub_002B9FC8
// Address: 0x2b9fc8 - 0x2ba058
void sub_002B9FC8_0x2b9fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9FC8_0x2b9fc8");
#endif

    switch (ctx->pc) {
        case 0x2b9fe4u: goto label_2b9fe4;
        case 0x2b9ff0u: goto label_2b9ff0;
        case 0x2ba020u: goto label_2ba020;
        default: break;
    }

    ctx->pc = 0x2b9fc8u;

    // 0x2b9fc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b9fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b9fcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b9fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b9fd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b9fd4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2b9fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2b9fd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b9fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b9fdc: 0xc0ae7b4  jal         func_2B9ED0
    ctx->pc = 0x2B9FDCu;
    SET_GPR_U32(ctx, 31, 0x2B9FE4u);
    ctx->pc = 0x2B9FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9FDCu;
    // 0x2b9fe0: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9ED0u, 0x2B9FDCu, 0x2B9FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9FE4u;
label_2b9fe4:
    // 0x2b9fe4: 0xa78003a4  sh          $zero, 0x3A4($gp)
    ctx->pc = 0x2b9fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9fe8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9FE8u;
    {
        const bool branch_taken_0x2b9fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9FE8u;
        // 0x2b9fec: 0xa78003a0  sh          $zero, 0x3A0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 928), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9fe8) {
            ctx->pc = 0x2B9FFCu;
            goto label_2b9ffc;
        }
    }
    ctx->pc = 0x2B9FF0u;
label_2b9ff0:
    // 0x2b9ff0: 0x978203a0  lhu         $v0, 0x3A0($gp)
    ctx->pc = 0x2b9ff0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2b9ff4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b9ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b9ff8: 0xa78203a0  sh          $v0, 0x3A0($gp)
    ctx->pc = 0x2b9ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 928), (uint16_t)GPR_U32(ctx, 2));
label_2b9ffc:
    // 0x2b9ffc: 0x978203a0  lhu         $v0, 0x3A0($gp)
    ctx->pc = 0x2b9ffcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2ba000: 0x978303a2  lhu         $v1, 0x3A2($gp)
    ctx->pc = 0x2ba000u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 930)));
    // 0x2ba004: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2ba004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2ba008: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BA008u;
    {
        const bool branch_taken_0x2ba008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA008u;
        // 0x2ba00c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba008) {
            ctx->pc = 0x2BA040u;
            goto label_2ba040;
        }
    }
    ctx->pc = 0x2BA010u;
    // 0x2ba010: 0x26253ee8  addiu       $a1, $s1, 0x3EE8
    ctx->pc = 0x2ba010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16104));
    // 0x2ba014: 0x260629e0  addiu       $a2, $s0, 0x29E0
    ctx->pc = 0x2ba014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 10720));
    // 0x2ba018: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA018u;
    SET_GPR_U32(ctx, 31, 0x2BA020u);
    ctx->pc = 0x2BA01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA018u;
    // 0x2ba01c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA018u, 0x2BA020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA020u;
label_2ba020:
    // 0x2ba020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BA020u;
    {
        const bool branch_taken_0x2ba020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA020u;
        // 0x2ba024: 0x978203a0  lhu         $v0, 0x3A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba020) {
            ctx->pc = 0x2BA040u;
            goto label_2ba040;
        }
    }
    ctx->pc = 0x2BA028u;
    // 0x2ba028: 0x8f84039c  lw          $a0, 0x39C($gp)
    ctx->pc = 0x2ba028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    // 0x2ba02c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ba02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ba030: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba034: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ba034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ba038: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2BA038u;
    {
        const bool branch_taken_0x2ba038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA038u;
        // 0x2ba03c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba038) {
            ctx->pc = 0x2B9FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9ff0;
        }
    }
    ctx->pc = 0x2BA040u;
label_2ba040:
    // 0x2ba040: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ba040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ba044: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ba044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba04c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA04Cu;
        // 0x2ba050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA054u;
    // 0x2ba054: 0x0  nop
    ctx->pc = 0x2ba054u;
    // NOP
}
