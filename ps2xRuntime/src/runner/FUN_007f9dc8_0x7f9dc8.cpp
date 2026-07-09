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

// Function: FUN_007f9dc8
// Address: 0x7f9dc8 - 0x7f9ed8
void FUN_007f9dc8_0x7f9dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f9dc8_0x7f9dc8");
#endif

    switch (ctx->pc) {
        case 0x7f9df4u: goto label_7f9df4;
        case 0x7f9e00u: goto label_7f9e00;
        case 0x7f9e20u: goto label_7f9e20;
        case 0x7f9e88u: goto label_7f9e88;
        default: break;
    }

    ctx->pc = 0x7f9dc8u;

    // 0x7f9dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f9dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f9dcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f9dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f9dd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f9dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f9dd4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f9dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f9dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f9ddc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7f9ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f9de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f9de4: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F9DE4u;
    {
        const bool branch_taken_0x7f9de4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9DE4u;
        // 0x7f9de8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9de4) {
            ctx->pc = 0x7F9E1Cu;
            goto label_7f9e1c;
        }
    }
    ctx->pc = 0x7F9DECu;
    // 0x7f9dec: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7F9DECu;
    SET_GPR_U32(ctx, 31, 0x7F9DF4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7F9DECu, 0x7F9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9DF4u;
label_7f9df4:
    // 0x7f9df4: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f9df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f9df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f9df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9dfc: 0x0  nop
    ctx->pc = 0x7f9dfcu;
    // NOP
label_7f9e00:
    // 0x7f9e00: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F9E00u;
    {
        const bool branch_taken_0x7f9e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E00u;
        // 0x7f9e04: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e00) {
            ctx->pc = 0x7F9E4Cu;
            goto label_7f9e4c;
        }
    }
    ctx->pc = 0x7F9E08u;
    // 0x7f9e08: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f9e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f9e0c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9E0Cu;
    {
        const bool branch_taken_0x7f9e0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9e0c) {
            ctx->pc = 0x7F9E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9E0Cu;
            // 0x7f9e10: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9e00;
        }
    }
    ctx->pc = 0x7F9E14u;
    // 0x7f9e14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9E14u;
    {
        const bool branch_taken_0x7f9e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9e14) {
            ctx->pc = 0x7F9E34u;
            goto label_7f9e34;
        }
    }
    ctx->pc = 0x7F9E1Cu;
label_7f9e1c:
    // 0x7f9e1c: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f9e20:
    // 0x7f9e20: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7F9E20u;
    {
        const bool branch_taken_0x7f9e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E20u;
        // 0x7f9e24: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e20) {
            ctx->pc = 0x7F9E4Cu;
            goto label_7f9e4c;
        }
    }
    ctx->pc = 0x7F9E28u;
    // 0x7f9e28: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f9e2c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9E2Cu;
    {
        const bool branch_taken_0x7f9e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9e2c) {
            ctx->pc = 0x7F9E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9E2Cu;
            // 0x7f9e30: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9e20;
        }
    }
    ctx->pc = 0x7F9E34u;
label_7f9e34:
    // 0x7f9e34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9E34u;
    {
        const bool branch_taken_0x7f9e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E34u;
        // 0x7f9e38: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e34) {
            ctx->pc = 0x7F9E4Cu;
            goto label_7f9e4c;
        }
    }
    ctx->pc = 0x7F9E3Cu;
    // 0x7f9e3c: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f9e3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f9e40: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f9e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f9e44: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f9e44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f9e48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7f9e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7f9e4c:
    // 0x7f9e4c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F9E4Cu;
    {
        const bool branch_taken_0x7f9e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9e4c) {
            ctx->pc = 0x7F9E5Cu;
            goto label_7f9e5c;
        }
    }
    ctx->pc = 0x7F9E54u;
    // 0x7f9e54: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7F9E54u;
    {
        const bool branch_taken_0x7f9e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E54u;
        // 0x7f9e58: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e54) {
            ctx->pc = 0x7F9EC0u;
            goto label_7f9ec0;
        }
    }
    ctx->pc = 0x7F9E5Cu;
label_7f9e5c:
    // 0x7f9e5c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F9E5Cu;
    {
        const bool branch_taken_0x7f9e5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9e5c) {
            ctx->pc = 0x7F9E6Cu;
            goto label_7f9e6c;
        }
    }
    ctx->pc = 0x7F9E64u;
    // 0x7f9e64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7F9E64u;
    {
        const bool branch_taken_0x7f9e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E64u;
        // 0x7f9e68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e64) {
            ctx->pc = 0x7F9EC0u;
            goto label_7f9ec0;
        }
    }
    ctx->pc = 0x7F9E6Cu;
label_7f9e6c:
    // 0x7f9e6c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F9E6Cu;
    {
        const bool branch_taken_0x7f9e6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9e6c) {
            ctx->pc = 0x7F9E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9E6Cu;
            // 0x7f9e70: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9E74u;
            goto label_7f9e74;
        }
    }
    ctx->pc = 0x7F9E74u;
label_7f9e74:
    // 0x7f9e74: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7f9e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7f9e78: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F9E78u;
    {
        const bool branch_taken_0x7f9e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9E78u;
        // 0x7f9e7c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9e78) {
            ctx->pc = 0x7F9EB8u;
            goto label_7f9eb8;
        }
    }
    ctx->pc = 0x7F9E80u;
    // 0x7f9e80: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x7f9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7f9e84: 0x0  nop
    ctx->pc = 0x7f9e84u;
    // NOP
label_7f9e88:
    // 0x7f9e88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f9e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f9e8c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9E8Cu;
    {
        const bool branch_taken_0x7f9e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9e8c) {
            ctx->pc = 0x7F9E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9E8Cu;
            // 0x7f9e90: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9EACu;
            goto label_7f9eac;
        }
    }
    ctx->pc = 0x7F9E94u;
    // 0x7f9e94: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7f9e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7f9e98: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7f9e98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x7f9e9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f9ea0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7f9ea4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7f9ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7f9ea8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x7f9ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7f9eac:
    // 0x7f9eac: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7f9eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7f9eb0: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7F9EB0u;
    {
        const bool branch_taken_0x7f9eb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9EB0u;
        // 0x7f9eb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9eb0) {
            ctx->pc = 0x7F9E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9e88;
        }
    }
    ctx->pc = 0x7F9EB8u;
label_7f9eb8:
    // 0x7f9eb8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7f9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7f9ebc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f9ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9ec0:
    // 0x7f9ec0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f9ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f9ec4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f9ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f9ec8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f9ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f9eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f9ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9ED0u;
        // 0x7f9ed4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9ED8u;
}
