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

// Function: sub_002B8E38
// Address: 0x2b8e38 - 0x2b8f80
void sub_002B8E38_0x2b8e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8E38_0x2b8e38");
#endif

    switch (ctx->pc) {
        case 0x2b8e64u: goto label_2b8e64;
        case 0x2b8eb4u: goto label_2b8eb4;
        case 0x2b8f0cu: goto label_2b8f0c;
        case 0x2b8f18u: goto label_2b8f18;
        case 0x2b8f20u: goto label_2b8f20;
        case 0x2b8f28u: goto label_2b8f28;
        case 0x2b8f38u: goto label_2b8f38;
        case 0x2b8f40u: goto label_2b8f40;
        case 0x2b8f74u: goto label_2b8f74;
        default: break;
    }

    ctx->pc = 0x2b8e38u;

label_2b8e38:
    // 0x2b8e38: 0x8f83039c  lw          $v1, 0x39C($gp)
    ctx->pc = 0x2b8e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    // 0x2b8e3c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2b8e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2b8e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2b8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8e4c: 0x14470004  bne         $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B8E4Cu;
    {
        const bool branch_taken_0x2b8e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2B8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E4Cu;
        // 0x2b8e50: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8e4c) {
            ctx->pc = 0x2B8E60u;
            goto label_2b8e60;
        }
    }
    ctx->pc = 0x2B8E54u;
    // 0x2b8e54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B8E54u;
    {
        const bool branch_taken_0x2b8e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E54u;
        // 0x2b8e58: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8e54) {
            ctx->pc = 0x2B8E84u;
            goto label_2b8e84;
        }
    }
    ctx->pc = 0x2B8E5Cu;
    // 0x2b8e5c: 0x0  nop
    ctx->pc = 0x2b8e5cu;
    // NOP
label_2b8e60:
    // 0x2b8e60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2b8e64:
    // 0x2b8e64: 0x2c820180  sltiu       $v0, $a0, 0x180
    ctx->pc = 0x2b8e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)384) ? 1 : 0);
    // 0x2b8e68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B8E68u;
    {
        const bool branch_taken_0x2b8e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E68u;
        // 0x2b8e6c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8e68) {
            ctx->pc = 0x2B8E88u;
            goto label_2b8e88;
        }
    }
    ctx->pc = 0x2B8E70u;
    // 0x2b8e70: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2b8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b8e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2b8e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b8e78: 0x5467fffa  bnel        $v1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B8E78u;
    {
        const bool branch_taken_0x2b8e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x2b8e78) {
            ctx->pc = 0x2B8E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8E78u;
            // 0x2b8e7c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8E64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b8e64;
        }
    }
    ctx->pc = 0x2B8E80u;
    // 0x2b8e80: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2b8e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2b8e84:
    // 0x2b8e84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b8e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8e88:
    // 0x2b8e88: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b8e88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b8e8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b8e8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e90: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B8E90u;
    {
        const bool branch_taken_0x2b8e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E90u;
        // 0x2b8e94: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8e90) {
            ctx->pc = 0x2B8EDCu;
            goto label_2b8edc;
        }
    }
    ctx->pc = 0x2B8E98u;
    // 0x2b8e98: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b8e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b8e9c: 0x8c6229f0  lw          $v0, 0x29F0($v1)
    ctx->pc = 0x2b8e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9429F0u));
    // 0x2b8ea0: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8EA0u;
    {
        const bool branch_taken_0x2b8ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x2B8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8EA0u;
        // 0x2b8ea4: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ea0) {
            ctx->pc = 0x2B8EB0u;
            goto label_2b8eb0;
        }
    }
    ctx->pc = 0x2B8EA8u;
    // 0x2b8ea8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B8EA8u;
    {
        const bool branch_taken_0x2b8ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8EA8u;
        // 0x2b8eac: 0xad2529f0  sw          $a1, 0x29F0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 10736), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ea8) {
            ctx->pc = 0x2B8ED8u;
            goto label_2b8ed8;
        }
    }
    ctx->pc = 0x2B8EB0u;
label_2b8eb0:
    // 0x2b8eb0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b8eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2b8eb4:
    // 0x2b8eb4: 0xca102b  sltu        $v0, $a2, $t2
    ctx->pc = 0x2b8eb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x2b8eb8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B8EB8u;
    {
        const bool branch_taken_0x2b8eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8EB8u;
        // 0x2b8ebc: 0x252229f0  addiu       $v0, $t1, 0x29F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 10736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8eb8) {
            ctx->pc = 0x2B8EDCu;
            goto label_2b8edc;
        }
    }
    ctx->pc = 0x2B8EC0u;
    // 0x2b8ec0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2b8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b8ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b8ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b8ec8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b8ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8ecc: 0x1487fff9  bne         $a0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2B8ECCu;
    {
        const bool branch_taken_0x2b8ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x2B8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8ECCu;
        // 0x2b8ed0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ecc) {
            ctx->pc = 0x2B8EB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b8eb4;
        }
    }
    ctx->pc = 0x2B8ED4u;
    // 0x2b8ed4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2b8ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_2b8ed8:
    // 0x2b8ed8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b8ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8edc:
    // 0x2b8edc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8EDCu;
        // 0x2b8ee0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8EE4u;
    // 0x2b8ee4: 0x0  nop
    ctx->pc = 0x2b8ee4u;
    // NOP
    // 0x2b8ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b8ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b8eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8ef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b8ef4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b8ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8f00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b8f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f04: 0xc0ae7b4  jal         func_2B9ED0
    ctx->pc = 0x2B8F04u;
    SET_GPR_U32(ctx, 31, 0x2B8F0Cu);
    ctx->pc = 0x2B8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F04u;
    // 0x2b8f08: 0xa78203ac  sh          $v0, 0x3AC($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 940), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9ED0u, 0x2B8F04u, 0x2B8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F0Cu;
label_2b8f0c:
    // 0x2b8f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f10: 0xc0ae38e  jal         func_2B8E38
    ctx->pc = 0x2B8F10u;
    SET_GPR_U32(ctx, 31, 0x2B8F18u);
    ctx->pc = 0x2B8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F10u;
    // 0x2b8f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8E38u;
    goto label_2b8e38;
    ctx->pc = 0x2B8F18u;
label_2b8f18:
    // 0x2b8f18: 0xc1c5800  jal         func_716000
    ctx->pc = 0x2B8F18u;
    SET_GPR_U32(ctx, 31, 0x2B8F20u);
    ctx->pc = 0x2B8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F18u;
    // 0x2b8f1c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x2B8F18u, 0x2B8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F20u;
label_2b8f20:
    // 0x2b8f20: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x2B8F20u;
    SET_GPR_U32(ctx, 31, 0x2B8F28u);
    ctx->pc = 0x2B8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F20u;
    // 0x2b8f24: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x2B8F20u, 0x2B8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F28u;
label_2b8f28:
    // 0x2b8f28: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8F28u;
    {
        const bool branch_taken_0x2b8f28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F28u;
        // 0x2b8f2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8f28) {
            ctx->pc = 0x2B8F44u;
            goto label_2b8f44;
        }
    }
    ctx->pc = 0x2B8F30u;
    // 0x2b8f30: 0xc1c425e  jal         func_710978
    ctx->pc = 0x2B8F30u;
    SET_GPR_U32(ctx, 31, 0x2B8F38u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x2B8F30u, 0x2B8F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F38u;
label_2b8f38:
    // 0x2b8f38: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x2B8F38u;
    SET_GPR_U32(ctx, 31, 0x2B8F40u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x2B8F38u, 0x2B8F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F40u;
label_2b8f40:
    // 0x2b8f40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b8f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b8f44:
    // 0x2b8f44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F4Cu;
        // 0x2b8f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8F54u;
    // 0x2b8f54: 0x0  nop
    ctx->pc = 0x2b8f54u;
    // NOP
    // 0x2b8f58: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2b8f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8f5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8f60: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8f68: 0x24a53ec0  addiu       $a1, $a1, 0x3EC0
    ctx->pc = 0x2b8f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16064));
    // 0x2b8f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8F6Cu;
    SET_GPR_U32(ctx, 31, 0x2B8F74u);
    ctx->pc = 0x2B8F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F6Cu;
    // 0x2b8f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8F6Cu, 0x2B8F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F74u;
label_2b8f74:
    // 0x2b8f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8f78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F78u;
        // 0x2b8f7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8F80u;
}
