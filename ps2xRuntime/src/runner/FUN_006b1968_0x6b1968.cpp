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

// Function: FUN_006b1968
// Address: 0x6b1968 - 0x6b1a48
void FUN_006b1968_0x6b1968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1968_0x6b1968");
#endif

    switch (ctx->pc) {
        case 0x6b19a4u: goto label_6b19a4;
        case 0x6b19b0u: goto label_6b19b0;
        case 0x6b19c4u: goto label_6b19c4;
        case 0x6b19e0u: goto label_6b19e0;
        case 0x6b19e8u: goto label_6b19e8;
        case 0x6b19f8u: goto label_6b19f8;
        case 0x6b1a0cu: goto label_6b1a0c;
        case 0x6b1a20u: goto label_6b1a20;
        default: break;
    }

    ctx->pc = 0x6b1968u;

    // 0x6b1968: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b1968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b196c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b196cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b1970: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b1970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b1974: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6b1974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b1978: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b1978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b197c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6b197cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b1984: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6B1984u;
    {
        const bool branch_taken_0x6b1984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1984u;
        // 0x6b1988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1984) {
            ctx->pc = 0x6B1A04u;
            goto label_6b1a04;
        }
    }
    ctx->pc = 0x6B198Cu;
    // 0x6b198c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b198cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b1990: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b1990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1994: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b1994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b1998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b1998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b199c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B199Cu;
    SET_GPR_U32(ctx, 31, 0x6B19A4u);
    ctx->pc = 0x6B19A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B199Cu;
    // 0x6b19a0: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B199Cu, 0x6B19A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B19A4u;
label_6b19a4:
    // 0x6b19a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b19a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b19a8: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6B19A8u;
    SET_GPR_U32(ctx, 31, 0x6B19B0u);
    ctx->pc = 0x6B19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B19A8u;
    // 0x6b19ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6B19A8u, 0x6B19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B19B0u;
label_6b19b0:
    // 0x6b19b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b19b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b19b4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B19B4u;
    {
        const bool branch_taken_0x6b19b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B19B4u;
        // 0x6b19b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b19b4) {
            ctx->pc = 0x6B19CCu;
            goto label_6b19cc;
        }
    }
    ctx->pc = 0x6B19BCu;
    // 0x6b19bc: 0xc1bbe54  jal         func_6EF950
    ctx->pc = 0x6B19BCu;
    SET_GPR_U32(ctx, 31, 0x6B19C4u);
    ctx->pc = 0x6B19C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B19BCu;
    // 0x6b19c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF950u, 0x6B19BCu, 0x6B19C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B19C4u;
label_6b19c4:
    // 0x6b19c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6B19C4u;
    {
        const bool branch_taken_0x6b19c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b19c4) {
            ctx->pc = 0x6B1A04u;
            goto label_6b1a04;
        }
    }
    ctx->pc = 0x6B19CCu;
label_6b19cc:
    // 0x6b19cc: 0x5622000d  bnel        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B19CCu;
    {
        const bool branch_taken_0x6b19cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b19cc) {
            ctx->pc = 0x6B19D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B19CCu;
            // 0x6b19d0: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1A04u;
            goto label_6b1a04;
        }
    }
    ctx->pc = 0x6B19D4u;
    // 0x6b19d4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B19D4u;
    {
        const bool branch_taken_0x6b19d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B19D4u;
        // 0x6b19d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b19d4) {
            ctx->pc = 0x6B1A04u;
            goto label_6b1a04;
        }
    }
    ctx->pc = 0x6B19DCu;
    // 0x6b19dc: 0x0  nop
    ctx->pc = 0x6b19dcu;
    // NOP
label_6b19e0:
    // 0x6b19e0: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B19E0u;
    SET_GPR_U32(ctx, 31, 0x6B19E8u);
    ctx->pc = 0x6B19E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B19E0u;
    // 0x6b19e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B19E0u, 0x6B19E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B19E8u;
label_6b19e8:
    // 0x6b19e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b19e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b19ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b19ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b19f0: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6B19F0u;
    SET_GPR_U32(ctx, 31, 0x6B19F8u);
    ctx->pc = 0x6B19F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B19F0u;
    // 0x6b19f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6B19F0u, 0x6B19F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B19F8u;
label_6b19f8:
    // 0x6b19f8: 0x230182b  sltu        $v1, $s1, $s0
    ctx->pc = 0x6b19f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6b19fc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6B19FCu;
    {
        const bool branch_taken_0x6b19fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b19fc) {
            ctx->pc = 0x6B19E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b19e0;
        }
    }
    ctx->pc = 0x6B1A04u;
label_6b1a04:
    // 0x6b1a04: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B1A04u;
    SET_GPR_U32(ctx, 31, 0x6B1A0Cu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B1A04u, 0x6B1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1A0Cu;
label_6b1a0c:
    // 0x6b1a0c: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b1a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1a14: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b1a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b1a18: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B1A18u;
    SET_GPR_U32(ctx, 31, 0x6B1A20u);
    ctx->pc = 0x6B1A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1A18u;
    // 0x6b1a1c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B1A18u, 0x6B1A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1A20u;
label_6b1a20:
    // 0x6b1a20: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1a24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b1a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b1a28: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b1a28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b1a2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b1a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1a30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b1a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b1a34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b1a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b1a38: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b1a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1a40: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1A40u;
        // 0x6b1a44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1A48u;
}
