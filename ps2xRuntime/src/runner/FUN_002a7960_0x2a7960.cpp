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

// Function: FUN_002a7960
// Address: 0x2a7960 - 0x2a7a48
void FUN_002a7960_0x2a7960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7960_0x2a7960");
#endif

    switch (ctx->pc) {
        case 0x2a7998u: goto label_2a7998;
        case 0x2a79b4u: goto label_2a79b4;
        case 0x2a79d4u: goto label_2a79d4;
        case 0x2a79f0u: goto label_2a79f0;
        case 0x2a7a10u: goto label_2a7a10;
        case 0x2a7a30u: goto label_2a7a30;
        default: break;
    }

    ctx->pc = 0x2a7960u;

    // 0x2a7960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a7960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a7964: 0x8f83ff98  lw          $v1, -0x68($gp)
    ctx->pc = 0x2a7964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967192)));
    // 0x2a7968: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a7968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a796c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a7970: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x2a7970u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x2a7974: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2a7974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2a7978: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a7978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a797c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a797cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a7980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7984: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x2a7984u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x2a7988: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2A7988u;
    {
        const bool branch_taken_0x2a7988 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7988u;
        // 0x2a798c: 0x3c120088  lui         $s2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7988) {
            ctx->pc = 0x2A79C0u;
            goto label_2a79c0;
        }
    }
    ctx->pc = 0x2A7990u;
    // 0x2a7990: 0x8f83ff90  lw          $v1, -0x70($gp)
    ctx->pc = 0x2a7990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7994: 0x0  nop
    ctx->pc = 0x2a7994u;
    // NOP
label_2a7998:
    // 0x2a7998: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2a7998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a799c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a799cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a79a0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2a79a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a79a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A79A4u;
    {
        const bool branch_taken_0x2a79a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A79A4u;
        // 0x2a79a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a79a4) {
            ctx->pc = 0x2A79B4u;
            goto label_2a79b4;
        }
    }
    ctx->pc = 0x2A79ACu;
    // 0x2a79ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2A79ACu;
    SET_GPR_U32(ctx, 31, 0x2A79B4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2A79ACu, 0x2A79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A79B4u;
label_2a79b4:
    // 0x2a79b4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x2a79b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2a79b8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2A79B8u;
    {
        const bool branch_taken_0x2a79b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A79B8u;
        // 0x2a79bc: 0x8f83ff90  lw          $v1, -0x70($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a79b8) {
            ctx->pc = 0x2A7998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7998;
        }
    }
    ctx->pc = 0x2A79C0u;
label_2a79c0:
    // 0x2a79c0: 0x8f84ff90  lw          $a0, -0x70($gp)
    ctx->pc = 0x2a79c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a79c4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A79C4u;
    {
        const bool branch_taken_0x2a79c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a79c4) {
            ctx->pc = 0x2A79C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A79C4u;
            // 0x2a79c8: 0x8f84ff9c  lw          $a0, -0x64($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A79E0u;
            goto label_2a79e0;
        }
    }
    ctx->pc = 0x2A79CCu;
    // 0x2a79cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2A79CCu;
    SET_GPR_U32(ctx, 31, 0x2A79D4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2A79CCu, 0x2A79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A79D4u;
label_2a79d4:
    // 0x2a79d4: 0xaf80ff90  sw          $zero, -0x70($gp)
    ctx->pc = 0x2a79d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967184), GPR_U32(ctx, 0));
    // 0x2a79d8: 0xaf80ff98  sw          $zero, -0x68($gp)
    ctx->pc = 0x2a79d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967192), GPR_U32(ctx, 0));
    // 0x2a79dc: 0x8f84ff9c  lw          $a0, -0x64($gp)
    ctx->pc = 0x2a79dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967196)));
label_2a79e0:
    // 0x2a79e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A79E0u;
    {
        const bool branch_taken_0x2a79e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A79E0u;
        // 0x2a79e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a79e0) {
            ctx->pc = 0x2A79F8u;
            goto label_2a79f8;
        }
    }
    ctx->pc = 0x2A79E8u;
    // 0x2a79e8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2A79E8u;
    SET_GPR_U32(ctx, 31, 0x2A79F0u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2A79E8u, 0x2A79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A79F0u;
label_2a79f0:
    // 0x2a79f0: 0xaf80ff9c  sw          $zero, -0x64($gp)
    ctx->pc = 0x2a79f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967196), GPR_U32(ctx, 0));
    // 0x2a79f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a79f8:
    // 0x2a79f8: 0x8e436090  lw          $v1, 0x6090($s2)
    ctx->pc = 0x2a79f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24720)));
    // 0x2a79fc: 0xaf82ffa0  sw          $v0, -0x60($gp)
    ctx->pc = 0x2a79fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967200), GPR_U32(ctx, 2));
    // 0x2a7a00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7A00u;
    {
        const bool branch_taken_0x2a7a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7A00u;
        // 0x2a7a04: 0x26506090  addiu       $s0, $s2, 0x6090 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7a00) {
            ctx->pc = 0x2A7A10u;
            goto label_2a7a10;
        }
    }
    ctx->pc = 0x2A7A08u;
    // 0x2a7a08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A7A08u;
    SET_GPR_U32(ctx, 31, 0x2A7A10u);
    ctx->pc = 0x2A7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A08u;
    // 0x2a7a0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A7A08u, 0x2A7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A10u;
label_2a7a10:
    // 0x2a7a10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a7a14: 0xae406090  sw          $zero, 0x6090($s2)
    ctx->pc = 0x2a7a14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24720), GPR_U32(ctx, 0));
    // 0x2a7a18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a7a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a7a1c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2a7a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2a7a20: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2a7a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2a7a24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a7a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7a28: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7A28u;
    SET_GPR_U32(ctx, 31, 0x2A7A30u);
    ctx->pc = 0x2A7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A28u;
    // 0x2a7a2c: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7A28u, 0x2A7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A30u;
label_2a7a30:
    // 0x2a7a30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a7a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a7a34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a7a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7a38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2a7a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7a40: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7A40u;
        // 0x2a7a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7A48u;
}
