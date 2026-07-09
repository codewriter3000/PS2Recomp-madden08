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

// Function: sub_00456EB0
// Address: 0x456eb0 - 0x456f80
void sub_00456EB0_0x456eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456EB0_0x456eb0");
#endif

    switch (ctx->pc) {
        case 0x456f00u: goto label_456f00;
        case 0x456f0cu: goto label_456f0c;
        case 0x456f2cu: goto label_456f2c;
        default: break;
    }

    ctx->pc = 0x456eb0u;

    // 0x456eb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x456eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x456eb4: 0x28840002  slti        $a0, $a0, 0x2
    ctx->pc = 0x456eb4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x456eb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x456eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x456ebc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x456ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x456ec0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x456ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456ec4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x456ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x456ec8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x456ec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456ecc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x456eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x456ed0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x456ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x456ed4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x456ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x456ed8: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x456ED8u;
    {
        const bool branch_taken_0x456ed8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x456EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456ED8u;
        // 0x456edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456ed8) {
            ctx->pc = 0x456F4Cu;
            goto label_456f4c;
        }
    }
    ctx->pc = 0x456EE0u;
    // 0x456ee0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x456ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x456ee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x456ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456ee8: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x456ee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x456eec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x456EECu;
    {
        const bool branch_taken_0x456eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456EECu;
        // 0x456ef0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456eec) {
            ctx->pc = 0x456F4Cu;
            goto label_456f4c;
        }
    }
    ctx->pc = 0x456EF4u;
    // 0x456ef4: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x456ef4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x456ef8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x456ef8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x456efc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x456efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_456f00:
    // 0x456f00: 0x26a5f8a0  addiu       $a1, $s5, -0x760
    ctx->pc = 0x456f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965408));
    // 0x456f04: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x456F04u;
    SET_GPR_U32(ctx, 31, 0x456F0Cu);
    ctx->pc = 0x456F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456F04u;
    // 0x456f08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x456F04u, 0x456F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456F0Cu;
label_456f0c:
    // 0x456f0c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x456F0Cu;
    {
        const bool branch_taken_0x456f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x456f0c) {
            ctx->pc = 0x456F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456F0Cu;
            // 0x456f10: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456F38u;
            goto label_456f38;
        }
    }
    ctx->pc = 0x456F14u;
    // 0x456f14: 0x56340007  bnel        $s1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x456F14u;
    {
        const bool branch_taken_0x456f14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x456f14) {
            ctx->pc = 0x456F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456F14u;
            // 0x456f18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456F34u;
            goto label_456f34;
        }
    }
    ctx->pc = 0x456F1Cu;
    // 0x456f1c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x456f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x456f20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x456f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456f24: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x456F24u;
    SET_GPR_U32(ctx, 31, 0x456F2Cu);
    ctx->pc = 0x456F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456F24u;
    // 0x456f28: 0x8f8520fc  lw          $a1, 0x20FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x456F24u, 0x456F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456F2Cu;
label_456f2c:
    // 0x456f2c: 0x222980a  movz        $s3, $s1, $v0
    ctx->pc = 0x456f2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x456f30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x456f30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_456f34:
    // 0x456f34: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x456f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_456f38:
    // 0x456f38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x456f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x456f3c: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x456f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x456f40: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x456f40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x456f44: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x456F44u;
    {
        const bool branch_taken_0x456f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x456f44) {
            ctx->pc = 0x456F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x456F44u;
            // 0x456f48: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_456f00;
        }
    }
    ctx->pc = 0x456F4Cu;
label_456f4c:
    // 0x456f4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x456f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456f50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x456f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x456f54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x456f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x456f58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x456f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x456f5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x456f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x456f60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x456f60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x456f64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x456f64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x456f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x456f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x456F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456F6Cu;
        // 0x456f70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456F74u;
    // 0x456f74: 0x0  nop
    ctx->pc = 0x456f74u;
    // NOP
    // 0x456f78: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x456f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x456f7c: 0x0  nop
    ctx->pc = 0x456f7cu;
    // NOP
}
