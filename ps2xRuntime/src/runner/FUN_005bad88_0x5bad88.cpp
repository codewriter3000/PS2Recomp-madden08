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

// Function: FUN_005bad88
// Address: 0x5bad88 - 0x5bae40
void FUN_005bad88_0x5bad88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bad88_0x5bad88");
#endif

    switch (ctx->pc) {
        case 0x5badecu: goto label_5badec;
        case 0x5bae04u: goto label_5bae04;
        case 0x5bae20u: goto label_5bae20;
        default: break;
    }

    ctx->pc = 0x5bad88u;

    // 0x5bad88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5bad88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5bad8c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5bad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5bad90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5bad90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5bad94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5bad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5bad98: 0x48403  sra         $s0, $a0, 16
    ctx->pc = 0x5bad98u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5bad9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5bad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5bada0: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x5bada0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bada4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bada4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bada8: 0x12120012  beq         $s0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5BADA8u;
    {
        const bool branch_taken_0x5bada8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x5BADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADA8u;
        // 0x5badac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bada8) {
            ctx->pc = 0x5BADF4u;
            goto label_5badf4;
        }
    }
    ctx->pc = 0x5BADB0u;
    // 0x5badb0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x5badb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5badb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BADB4u;
    {
        const bool branch_taken_0x5badb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADB4u;
        // 0x5badb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badb4) {
            ctx->pc = 0x5BADCCu;
            goto label_5badcc;
        }
    }
    ctx->pc = 0x5BADBCu;
    // 0x5badbc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BADBCu;
    {
        const bool branch_taken_0x5badbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADBCu;
        // 0x5badc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badbc) {
            ctx->pc = 0x5BADDCu;
            goto label_5baddc;
        }
    }
    ctx->pc = 0x5BADC4u;
    // 0x5badc4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5BADC4u;
    {
        const bool branch_taken_0x5badc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADC4u;
        // 0x5badc8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badc4) {
            ctx->pc = 0x5BAE2Cu;
            goto label_5bae2c;
        }
    }
    ctx->pc = 0x5BADCCu;
label_5badcc:
    // 0x5badcc: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BADCCu;
    {
        const bool branch_taken_0x5badcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADCCu;
        // 0x5badd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badcc) {
            ctx->pc = 0x5BAE10u;
            goto label_5bae10;
        }
    }
    ctx->pc = 0x5BADD4u;
    // 0x5badd4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5BADD4u;
    {
        const bool branch_taken_0x5badd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADD4u;
        // 0x5badd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badd4) {
            ctx->pc = 0x5BAE2Cu;
            goto label_5bae2c;
        }
    }
    ctx->pc = 0x5BADDCu;
label_5baddc:
    // 0x5baddc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5baddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bade0: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5bade0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5bade4: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x5BADE4u;
    SET_GPR_U32(ctx, 31, 0x5BADECu);
    ctx->pc = 0x5BADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BADE4u;
    // 0x5bade8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x5BADE4u, 0x5BADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BADECu;
label_5badec:
    // 0x5badec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5BADECu;
    {
        const bool branch_taken_0x5badec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BADECu;
        // 0x5badf0: 0x242880a  movz        $s1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5badec) {
            ctx->pc = 0x5BAE24u;
            goto label_5bae24;
        }
    }
    ctx->pc = 0x5BADF4u;
label_5badf4:
    // 0x5badf4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5badf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5badf8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5badf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5badfc: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x5BADFCu;
    SET_GPR_U32(ctx, 31, 0x5BAE04u);
    ctx->pc = 0x5BAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BADFCu;
    // 0x5bae00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x5BADFCu, 0x5BAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAE04u;
label_5bae04:
    // 0x5bae04: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5bae04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5bae08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5BAE08u;
    {
        const bool branch_taken_0x5bae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAE08u;
        // 0x5bae0c: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bae08) {
            ctx->pc = 0x5BAE24u;
            goto label_5bae24;
        }
    }
    ctx->pc = 0x5BAE10u;
label_5bae10:
    // 0x5bae10: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bae10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bae14: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5bae14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5bae18: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x5BAE18u;
    SET_GPR_U32(ctx, 31, 0x5BAE20u);
    ctx->pc = 0x5BAE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAE18u;
    // 0x5bae1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x5BAE18u, 0x5BAE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAE20u;
label_5bae20:
    // 0x5bae20: 0x202880a  movz        $s1, $s0, $v0
    ctx->pc = 0x5bae20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_5bae24:
    // 0x5bae24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5bae24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bae28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bae28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5bae2c:
    // 0x5bae2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bae2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bae30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5bae30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bae34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bae34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bae38: 0x3e00008  jr          $ra
    ctx->pc = 0x5BAE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAE38u;
        // 0x5bae3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BAE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BAE40u;
}
