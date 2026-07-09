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

// Function: sub_0027FB18
// Address: 0x27fb18 - 0x27fc10
void sub_0027FB18_0x27fb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027FB18_0x27fb18");
#endif

    switch (ctx->pc) {
        case 0x27fb40u: goto label_27fb40;
        case 0x27fb58u: goto label_27fb58;
        case 0x27fb68u: goto label_27fb68;
        case 0x27fb98u: goto label_27fb98;
        default: break;
    }

    ctx->pc = 0x27fb18u;

    // 0x27fb18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27fb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27fb1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27fb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27fb20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x27fb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27fb24: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x27fb24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x27fb28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x27fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27fb2c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x27fb2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x27fb30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x27fb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x27fb34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27fb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27fb38: 0xc09fe08  jal         func_27F820
    ctx->pc = 0x27FB38u;
    SET_GPR_U32(ctx, 31, 0x27FB40u);
    ctx->pc = 0x27FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FB38u;
    // 0x27fb3c: 0x3c130016  lui         $s3, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F820u, 0x27FB38u, 0x27FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FB40u;
label_27fb40:
    // 0x27fb40: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27fb44: 0xa780f3fe  sh          $zero, -0xC02($gp)
    ctx->pc = 0x27fb44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964222), (uint16_t)GPR_U32(ctx, 0));
    // 0x27fb48: 0xa780f404  sh          $zero, -0xBFC($gp)
    ctx->pc = 0x27fb48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964228), (uint16_t)GPR_U32(ctx, 0));
    // 0x27fb4c: 0x245216f0  addiu       $s2, $v0, 0x16F0
    ctx->pc = 0x27fb4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x27fb50: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27fb50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fb54: 0x0  nop
    ctx->pc = 0x27fb54u;
    // NOP
label_27fb58:
    // 0x27fb58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27fb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fb5c: 0x26652a78  addiu       $a1, $s3, 0x2A78
    ctx->pc = 0x27fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 10872));
    // 0x27fb60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27FB60u;
    SET_GPR_U32(ctx, 31, 0x27FB68u);
    ctx->pc = 0x27FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FB60u;
    // 0x27fb64: 0x262656a0  addiu       $a2, $s1, 0x56A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27FB60u, 0x27FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FB68u;
label_27fb68:
    // 0x27fb68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x27fb68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fb6c: 0x14e00020  bnez        $a3, . + 4 + (0x20 << 2)
    ctx->pc = 0x27FB6Cu;
    {
        const bool branch_taken_0x27fb6c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FB6Cu;
        // 0x27fb70: 0x9783f400  lhu         $v1, -0xC00($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fb6c) {
            ctx->pc = 0x27FBF0u;
            goto label_27fbf0;
        }
    }
    ctx->pc = 0x27FB74u;
    // 0x27fb74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27fb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fb78: 0xe3102b  sltu        $v0, $a3, $v1
    ctx->pc = 0x27fb78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x27fb7c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27FB7Cu;
    {
        const bool branch_taken_0x27fb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FB7Cu;
        // 0x27fb80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fb7c) {
            ctx->pc = 0x27FBC4u;
            goto label_27fbc4;
        }
    }
    ctx->pc = 0x27FB84u;
    // 0x27fb84: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x27fb84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fb88: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x27fb88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27fb8c: 0x9785f402  lhu         $a1, -0xBFE($gp)
    ctx->pc = 0x27fb8cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fb90: 0x26031450  addiu       $v1, $s0, 0x1450
    ctx->pc = 0x27fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5200));
    // 0x27fb94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_27fb98:
    // 0x27fb98: 0x55220005  bnel        $t1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27FB98u;
    {
        const bool branch_taken_0x27fb98 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x27fb98) {
            ctx->pc = 0x27FB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FB98u;
            // 0x27fb9c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FBB0u;
            goto label_27fbb0;
        }
    }
    ctx->pc = 0x27FBA0u;
    // 0x27fba0: 0x50850003  beql        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27FBA0u;
    {
        const bool branch_taken_0x27fba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x27fba0) {
            ctx->pc = 0x27FBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FBA0u;
            // 0x27fba4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FBB0u;
            goto label_27fbb0;
        }
    }
    ctx->pc = 0x27FBA8u;
    // 0x27fba8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27FBA8u;
    {
        const bool branch_taken_0x27fba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FBA8u;
        // 0x27fbac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fba8) {
            ctx->pc = 0x27FBB4u;
            goto label_27fbb4;
        }
    }
    ctx->pc = 0x27FBB0u;
label_27fbb0:
    // 0x27fbb0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x27fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_27fbb4:
    // 0x27fbb4: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x27FBB4u;
    {
        const bool branch_taken_0x27fbb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FBB4u;
        // 0x27fbb8: 0x88102b  sltu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fbb4) {
            ctx->pc = 0x27FBE8u;
            goto label_27fbe8;
        }
    }
    ctx->pc = 0x27FBBCu;
    // 0x27fbbc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x27FBBCu;
    {
        const bool branch_taken_0x27fbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27fbbc) {
            ctx->pc = 0x27FBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FBBCu;
            // 0x27fbc0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FB98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fb98;
        }
    }
    ctx->pc = 0x27FBC4u;
label_27fbc4:
    // 0x27fbc4: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x27FBC4u;
    {
        const bool branch_taken_0x27fbc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FBC4u;
        // 0x27fbc8: 0x9782f3fe  lhu         $v0, -0xC02($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964222)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fbc4) {
            ctx->pc = 0x27FBE8u;
            goto label_27fbe8;
        }
    }
    ctx->pc = 0x27FBCCu;
    // 0x27fbcc: 0x9783f3fe  lhu         $v1, -0xC02($gp)
    ctx->pc = 0x27fbccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964222)));
    // 0x27fbd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27fbd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27fbd8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x27fbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x27fbdc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27fbe0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x27fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x27fbe4: 0xa783f3fe  sh          $v1, -0xC02($gp)
    ctx->pc = 0x27fbe4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964222), (uint16_t)GPR_U32(ctx, 3));
label_27fbe8:
    // 0x27fbe8: 0x10e0ffdb  beqz        $a3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x27FBE8u;
    {
        const bool branch_taken_0x27fbe8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FBE8u;
        // 0x27fbec: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fbe8) {
            ctx->pc = 0x27FB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fb58;
        }
    }
    ctx->pc = 0x27FBF0u;
label_27fbf0:
    // 0x27fbf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27fbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27fbf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27fbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27fbf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27fbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27fbfc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x27fbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27fc00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27fc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27fc04: 0x3e00008  jr          $ra
    ctx->pc = 0x27FC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC04u;
        // 0x27fc08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FC0Cu;
    // 0x27fc0c: 0x0  nop
    ctx->pc = 0x27fc0cu;
    // NOP
}
