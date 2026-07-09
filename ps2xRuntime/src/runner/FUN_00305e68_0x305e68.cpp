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

// Function: FUN_00305e68
// Address: 0x305e68 - 0x305f88
void FUN_00305e68_0x305e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00305e68_0x305e68");
#endif

    switch (ctx->pc) {
        case 0x305ed0u: goto label_305ed0;
        case 0x305efcu: goto label_305efc;
        case 0x305f38u: goto label_305f38;
        case 0x305f64u: goto label_305f64;
        default: break;
    }

    ctx->pc = 0x305e68u;

    // 0x305e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x305e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x305e6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x305e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x305e70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x305e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x305e74: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x305e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x305e78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x305e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x305e7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x305e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305e80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x305e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x305e84: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x305e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x305e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x305e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x305e8c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x305e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x305e90: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x305E90u;
    {
        const bool branch_taken_0x305e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x305E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305E90u;
        // 0x305e94: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305e90) {
            ctx->pc = 0x305F2Cu;
            goto label_305f2c;
        }
    }
    ctx->pc = 0x305E98u;
    // 0x305e98: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x305e98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x305e9c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x305e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x305ea0: 0x2445fcd9  addiu       $a1, $v0, -0x327
    ctx->pc = 0x305ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x305ea4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x305ea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ea8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x305ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x305eac: 0x24700007  addiu       $s0, $v1, 0x7
    ctx->pc = 0x305eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x305eb0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x305eb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305eb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x305eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x305eb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x305eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x305ebc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x305ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x305ec0: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x305EC0u;
    {
        const bool branch_taken_0x305ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x305EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305EC0u;
        // 0x305ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ec0) {
            ctx->pc = 0x305F6Cu;
            goto label_305f6c;
        }
    }
    ctx->pc = 0x305EC8u;
    // 0x305ec8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x305ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305ecc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x305eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_305ed0:
    // 0x305ed0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x305ed0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305ed4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x305ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x305ed8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x305ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x305edc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x305edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x305ee0: 0x0  nop
    ctx->pc = 0x305ee0u;
    // NOP
    // 0x305ee4: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305EE4u;
    {
        const bool branch_taken_0x305ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305ee4) {
            ctx->pc = 0x305EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305EE4u;
            // 0x305ee8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305ed0;
        }
    }
    ctx->pc = 0x305EECu;
    // 0x305eec: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x305EECu;
    {
        const bool branch_taken_0x305eec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x305eec) {
            ctx->pc = 0x305EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305EECu;
            // 0x305ef0: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305F04u;
            goto label_305f04;
        }
    }
    ctx->pc = 0x305EF4u;
    // 0x305ef4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x305EF4u;
    SET_GPR_U32(ctx, 31, 0x305EFCu);
    ctx->pc = 0x305EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305EF4u;
    // 0x305ef8: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x305EF4u, 0x305EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305EFCu;
label_305efc:
    // 0x305efc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x305efcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x305f00: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x305f00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_305f04:
    // 0x305f04: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x305f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x305f08: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x305F08u;
    {
        const bool branch_taken_0x305f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x305F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F08u;
        // 0x305f0c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f08) {
            ctx->pc = 0x305F2Cu;
            goto label_305f2c;
        }
    }
    ctx->pc = 0x305F10u;
    // 0x305f10: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x305f10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305f14: 0x2664fcd9  addiu       $a0, $s3, -0x327
    ctx->pc = 0x305f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966489));
    // 0x305f18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x305f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x305f1c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x305f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x305f20: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x305f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x305f24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x305F24u;
    {
        const bool branch_taken_0x305f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x305F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F24u;
        // 0x305f28: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f24) {
            ctx->pc = 0x305F38u;
            goto label_305f38;
        }
    }
    ctx->pc = 0x305F2Cu;
label_305f2c:
    // 0x305f2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x305F2Cu;
    {
        const bool branch_taken_0x305f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F2Cu;
        // 0x305f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f2c) {
            ctx->pc = 0x305F6Cu;
            goto label_305f6c;
        }
    }
    ctx->pc = 0x305F34u;
    // 0x305f34: 0x0  nop
    ctx->pc = 0x305f34u;
    // NOP
label_305f38:
    // 0x305f38: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x305f38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305f3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x305f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x305f40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x305f40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x305f44: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x305f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x305f48: 0x0  nop
    ctx->pc = 0x305f48u;
    // NOP
    // 0x305f4c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305F4Cu;
    {
        const bool branch_taken_0x305f4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305f4c) {
            ctx->pc = 0x305F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305F4Cu;
            // 0x305f50: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305f38;
        }
    }
    ctx->pc = 0x305F54u;
    // 0x305f54: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x305F54u;
    {
        const bool branch_taken_0x305f54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x305F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F54u;
        // 0x305f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f54) {
            ctx->pc = 0x305F6Cu;
            goto label_305f6c;
        }
    }
    ctx->pc = 0x305F5Cu;
    // 0x305f5c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x305F5Cu;
    SET_GPR_U32(ctx, 31, 0x305F64u);
    ctx->pc = 0x305F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305F5Cu;
    // 0x305f60: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x305F5Cu, 0x305F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305F64u;
label_305f64:
    // 0x305f64: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x305f64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x305f68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x305f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_305f6c:
    // 0x305f6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x305f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x305f70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x305f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x305f74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x305f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x305f78: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x305f78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x305f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x305f80: 0x3e00008  jr          $ra
    ctx->pc = 0x305F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F80u;
        // 0x305f84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305F88u;
}
