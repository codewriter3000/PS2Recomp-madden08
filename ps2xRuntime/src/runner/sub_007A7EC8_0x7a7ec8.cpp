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

// Function: sub_007A7EC8
// Address: 0x7a7ec8 - 0x7a83b0
void sub_007A7EC8_0x7a7ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7EC8_0x7a7ec8");
#endif

    switch (ctx->pc) {
        case 0x7a7f2cu: goto label_7a7f2c;
        case 0x7a7f68u: goto label_7a7f68;
        case 0x7a7f9cu: goto label_7a7f9c;
        case 0x7a7fc0u: goto label_7a7fc0;
        case 0x7a7fe0u: goto label_7a7fe0;
        case 0x7a8000u: goto label_7a8000;
        case 0x7a8130u: goto label_7a8130;
        case 0x7a8150u: goto label_7a8150;
        case 0x7a81f4u: goto label_7a81f4;
        case 0x7a81fcu: goto label_7a81fc;
        case 0x7a8228u: goto label_7a8228;
        case 0x7a8310u: goto label_7a8310;
        case 0x7a8320u: goto label_7a8320;
        case 0x7a8328u: goto label_7a8328;
        case 0x7a8354u: goto label_7a8354;
        default: break;
    }

    ctx->pc = 0x7a7ec8u;

    // 0x7a7ec8: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a7ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7ecc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7a7eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a7ed0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7ED0u;
    {
        const bool branch_taken_0x7a7ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7ED0u;
        // 0x7a7ed4: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7ed0) {
            ctx->pc = 0x7A7EE0u;
            goto label_7a7ee0;
        }
    }
    ctx->pc = 0x7A7ED8u;
    // 0x7a7ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7ED8u;
        // 0x7a7edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7EE0u;
label_7a7ee0:
    // 0x7a7ee0: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7a7ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7a7ee4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a7ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a7ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7EE8u;
        // 0x7a7eec: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7EF0u;
    // 0x7a7ef0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7a7ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7a7ef4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7a7ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7a7ef8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7a7ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7a7efc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a7efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7f00: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7a7f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7a7f04: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7a7f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7a7f08: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7a7f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7a7f0c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7a7f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7a7f10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7a7f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7a7f14: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7a7f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7a7f18: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7a7f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7a7f1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a7f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a7f20: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7a7f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7a7f24: 0xc1e9586  jal         func_7A5618
    ctx->pc = 0x7A7F24u;
    SET_GPR_U32(ctx, 31, 0x7A7F2Cu);
    ctx->pc = 0x7A7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7F24u;
    // 0x7a7f28: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5618u, 0x7A7F24u, 0x7A7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7F2Cu;
label_7a7f2c:
    // 0x7a7f2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a7f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a7f30: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7A7F30u;
    {
        const bool branch_taken_0x7a7f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7F30u;
        // 0x7a7f34: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7f30) {
            ctx->pc = 0x7A7F60u;
            goto label_7a7f60;
        }
    }
    ctx->pc = 0x7A7F38u;
    // 0x7a7f38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7a7f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a7f3c: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7f40: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7a7f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7a7f44: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x7a7f44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7f48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a7f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a7f4c: 0x8c70000c  lw          $s0, 0xC($v1)
    ctx->pc = 0x7a7f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7a7f50: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7a7f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a7f54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a7f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a7f58: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7A7F58u;
    {
        const bool branch_taken_0x7a7f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7F58u;
        // 0x7a7f5c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7f58) {
            ctx->pc = 0x7A7F84u;
            goto label_7a7f84;
        }
    }
    ctx->pc = 0x7A7F60u;
label_7a7f60:
    // 0x7a7f60: 0xc1e9586  jal         func_7A5618
    ctx->pc = 0x7A7F60u;
    SET_GPR_U32(ctx, 31, 0x7A7F68u);
    ctx->pc = 0x7A5618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5618u, 0x7A7F60u, 0x7A7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7F68u;
label_7a7f68:
    // 0x7a7f68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a7f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a7f6c: 0x3f140  sll         $fp, $v1, 5
    ctx->pc = 0x7a7f6cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x7a7f70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7a7f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a7f74: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A7F74u;
    {
        const bool branch_taken_0x7a7f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7F74u;
        // 0x7a7f78: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7f74) {
            ctx->pc = 0x7A7F8Cu;
            goto label_7a7f8c;
        }
    }
    ctx->pc = 0x7A7F7Cu;
    // 0x7a7f7c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x7a7f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x7a7f80: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x7a7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7a7f84:
    // 0x7a7f84: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a7f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7a7f88: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7f8c:
    // 0x7a7f8c: 0x26150004  addiu       $s5, $s0, 0x4
    ctx->pc = 0x7a7f8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7a7f90: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x7a7f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x7a7f94: 0xc1e9586  jal         func_7A5618
    ctx->pc = 0x7A7F94u;
    SET_GPR_U32(ctx, 31, 0x7A7F9Cu);
    ctx->pc = 0x7A7F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7F94u;
    // 0x7a7f98: 0x8c52000c  lw          $s2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5618u, 0x7A7F94u, 0x7A7F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7F9Cu;
label_7a7f9c:
    // 0x7a7f9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a7f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a7fa0: 0x14430059  bne         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x7A7FA0u;
    {
        const bool branch_taken_0x7a7fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7FA0u;
        // 0x7a7fa4: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7fa0) {
            ctx->pc = 0x7A8108u;
            goto label_7a8108;
        }
    }
    ctx->pc = 0x7A7FA8u;
    // 0x7a7fa8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7a7fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a7fac: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x7a7facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x7a7fb0: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7A7FB0u;
    {
        const bool branch_taken_0x7a7fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7FB0u;
        // 0x7a7fb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7fb0) {
            ctx->pc = 0x7A8108u;
            goto label_7a8108;
        }
    }
    ctx->pc = 0x7A7FB8u;
    // 0x7a7fb8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7a7fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a7fbc: 0x0  nop
    ctx->pc = 0x7a7fbcu;
    // NOP
label_7a7fc0:
    // 0x7a7fc0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x7a7fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7a7fc4: 0x24b90001  addiu       $t9, $a1, 0x1
    ctx->pc = 0x7a7fc4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a7fc8: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x7a7fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7a7fcc: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x7a7fccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a7fd0: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x7a7fd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7a7fd4: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x7A7FD4u;
    {
        const bool branch_taken_0x7a7fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7FD4u;
        // 0x7a7fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7fd4) {
            ctx->pc = 0x7A80ECu;
            goto label_7a80ec;
        }
    }
    ctx->pc = 0x7A7FDCu;
    // 0x7a7fdc: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x7a7fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7a7fe0:
    // 0x7a7fe0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x7a7fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7a7fe4: 0x24b60001  addiu       $s6, $a1, 0x1
    ctx->pc = 0x7a7fe4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a7fe8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a7fe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7fec: 0x83c021  addu        $t8, $a0, $v1
    ctx->pc = 0x7a7fecu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a7ff0: 0x97020002  lhu         $v0, 0x2($t8)
    ctx->pc = 0x7a7ff0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x7a7ff4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7A7FF4u;
    {
        const bool branch_taken_0x7a7ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7FF4u;
        // 0x7a7ff8: 0xaf150004  sw          $s5, 0x4($t8) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7ff4) {
            ctx->pc = 0x7A80D8u;
            goto label_7a80d8;
        }
    }
    ctx->pc = 0x7A7FFCu;
    // 0x7a7ffc: 0x241700fc  addiu       $s7, $zero, 0xFC
    ctx->pc = 0x7a7ffcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_7a8000:
    // 0x7a8000: 0x2772018  mult        $a0, $s3, $s7
    ctx->pc = 0x7a8000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a8004: 0x8f030004  lw          $v1, 0x4($t8)
    ctx->pc = 0x7a8004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x7a8008: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x7a8008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a800c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x7a800cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a8010: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a8010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a8014: 0x8c6d0018  lw          $t5, 0x18($v1)
    ctx->pc = 0x7a8014u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7a8018: 0x8c6f0028  lw          $t7, 0x28($v1)
    ctx->pc = 0x7a8018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7a801c: 0x8c710038  lw          $s1, 0x38($v1)
    ctx->pc = 0x7a801cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x7a8020: 0x24d6821  addu        $t5, $s2, $t5
    ctx->pc = 0x7a8020u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x7a8024: 0x8c700048  lw          $s0, 0x48($v1)
    ctx->pc = 0x7a8024u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x7a8028: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x7a8028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x7a802c: 0x8c6e0058  lw          $t6, 0x58($v1)
    ctx->pc = 0x7a802cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x7a8030: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x7a8030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x7a8034: 0x8c6c0068  lw          $t4, 0x68($v1)
    ctx->pc = 0x7a8034u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x7a8038: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x7a8038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x7a803c: 0x8c6b0078  lw          $t3, 0x78($v1)
    ctx->pc = 0x7a803cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
    // 0x7a8040: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x7a8040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x7a8044: 0x8c6a0088  lw          $t2, 0x88($v1)
    ctx->pc = 0x7a8044u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x7a8048: 0x24c6021  addu        $t4, $s2, $t4
    ctx->pc = 0x7a8048u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 12)));
    // 0x7a804c: 0x8c690098  lw          $t1, 0x98($v1)
    ctx->pc = 0x7a804cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x7a8050: 0x24b5821  addu        $t3, $s2, $t3
    ctx->pc = 0x7a8050u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x7a8054: 0x8c6800a8  lw          $t0, 0xA8($v1)
    ctx->pc = 0x7a8054u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x7a8058: 0x24a5021  addu        $t2, $s2, $t2
    ctx->pc = 0x7a8058u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x7a805c: 0x8c6700b8  lw          $a3, 0xB8($v1)
    ctx->pc = 0x7a805cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 184)));
    // 0x7a8060: 0x2494821  addu        $t1, $s2, $t1
    ctx->pc = 0x7a8060u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x7a8064: 0x8c6600c8  lw          $a2, 0xC8($v1)
    ctx->pc = 0x7a8064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 200)));
    // 0x7a8068: 0x2484021  addu        $t0, $s2, $t0
    ctx->pc = 0x7a8068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7a806c: 0x8c6500d8  lw          $a1, 0xD8($v1)
    ctx->pc = 0x7a806cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x7a8070: 0x2473821  addu        $a3, $s2, $a3
    ctx->pc = 0x7a8070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x7a8074: 0x8c6400e8  lw          $a0, 0xE8($v1)
    ctx->pc = 0x7a8074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 232)));
    // 0x7a8078: 0x2463021  addu        $a2, $s2, $a2
    ctx->pc = 0x7a8078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x7a807c: 0x8c6200f8  lw          $v0, 0xF8($v1)
    ctx->pc = 0x7a807cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x7a8080: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x7a8080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x7a8084: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x7a8084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7a8088: 0xac6d0018  sw          $t5, 0x18($v1)
    ctx->pc = 0x7a8088u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 13));
    // 0x7a808c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7a808cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a8090: 0xac6f0028  sw          $t7, 0x28($v1)
    ctx->pc = 0x7a8090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 15));
    // 0x7a8094: 0xac6200f8  sw          $v0, 0xF8($v1)
    ctx->pc = 0x7a8094u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 2));
    // 0x7a8098: 0xac710038  sw          $s1, 0x38($v1)
    ctx->pc = 0x7a8098u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 17));
    // 0x7a809c: 0xac700048  sw          $s0, 0x48($v1)
    ctx->pc = 0x7a809cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 16));
    // 0x7a80a0: 0xac6e0058  sw          $t6, 0x58($v1)
    ctx->pc = 0x7a80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 14));
    // 0x7a80a4: 0xac6c0068  sw          $t4, 0x68($v1)
    ctx->pc = 0x7a80a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 12));
    // 0x7a80a8: 0xac6b0078  sw          $t3, 0x78($v1)
    ctx->pc = 0x7a80a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 11));
    // 0x7a80ac: 0xac6a0088  sw          $t2, 0x88($v1)
    ctx->pc = 0x7a80acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 10));
    // 0x7a80b0: 0xac690098  sw          $t1, 0x98($v1)
    ctx->pc = 0x7a80b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 9));
    // 0x7a80b4: 0xac6800a8  sw          $t0, 0xA8($v1)
    ctx->pc = 0x7a80b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 8));
    // 0x7a80b8: 0xac6700b8  sw          $a3, 0xB8($v1)
    ctx->pc = 0x7a80b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 184), GPR_U32(ctx, 7));
    // 0x7a80bc: 0xac6600c8  sw          $a2, 0xC8($v1)
    ctx->pc = 0x7a80bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 200), GPR_U32(ctx, 6));
    // 0x7a80c0: 0xac6500d8  sw          $a1, 0xD8($v1)
    ctx->pc = 0x7a80c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 5));
    // 0x7a80c4: 0xac6400e8  sw          $a0, 0xE8($v1)
    ctx->pc = 0x7a80c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 4));
    // 0x7a80c8: 0x97020002  lhu         $v0, 0x2($t8)
    ctx->pc = 0x7a80c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x7a80cc: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7a80ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a80d0: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7A80D0u;
    {
        const bool branch_taken_0x7a80d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A80D0u;
        // 0x7a80d4: 0x26b500fc  addiu       $s5, $s5, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a80d0) {
            ctx->pc = 0x7A8000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8000;
        }
    }
    ctx->pc = 0x7A80D8u;
label_7a80d8:
    // 0x7a80d8: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x7a80d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7a80dc: 0x32c5ffff  andi        $a1, $s6, 0xFFFF
    ctx->pc = 0x7a80dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x7a80e0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7a80e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a80e4: 0x5440ffbe  bnel        $v0, $zero, . + 4 + (-0x42 << 2)
    ctx->pc = 0x7A80E4u;
    {
        const bool branch_taken_0x7a80e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a80e4) {
            ctx->pc = 0x7A80E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A80E4u;
            // 0x7a80e8: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7fe0;
        }
    }
    ctx->pc = 0x7A80ECu;
label_7a80ec:
    // 0x7a80ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7a80ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a80f0: 0x3325ffff  andi        $a1, $t9, 0xFFFF
    ctx->pc = 0x7a80f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65535);
    // 0x7a80f4: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x7a80f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x7a80f8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7a80f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a80fc: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x7A80FCu;
    {
        const bool branch_taken_0x7a80fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A80FCu;
        // 0x7a8100: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a80fc) {
            ctx->pc = 0x7A7FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7fc0;
        }
    }
    ctx->pc = 0x7A8104u;
    // 0x7a8104: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a8104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a8108:
    // 0x7a8108: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7a8108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a810c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x7a810cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8110: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x7a8110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x7a8114: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x7a8114u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8118: 0xa4640016  sh          $a0, 0x16($v1)
    ctx->pc = 0x7a8118u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a811c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7a811cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a8120: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7a8120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a8124: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7A8124u;
    {
        const bool branch_taken_0x7a8124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8124u;
        // 0x7a8128: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8124) {
            ctx->pc = 0x7A827Cu;
            goto label_7a827c;
        }
    }
    ctx->pc = 0x7A812Cu;
    // 0x7a812c: 0x151140  sll         $v0, $s5, 5
    ctx->pc = 0x7a812cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
label_7a8130:
    // 0x7a8130: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x7a8130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7a8134: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7a8134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a8138: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7a8138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7a813c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7a813cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x7a8140: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a8140u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8144: 0x44b821  addu        $s7, $v0, $a0
    ctx->pc = 0x7a8144u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a8148: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x7a8148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x7a814c: 0x0  nop
    ctx->pc = 0x7a814cu;
    // NOP
label_7a8150:
    // 0x7a8150: 0x2e39821  addu        $s3, $s7, $v1
    ctx->pc = 0x7a8150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x7a8154: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7a8154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7a8158: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x7A8158u;
    {
        const bool branch_taken_0x7a8158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8158u;
        // 0x7a815c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8158) {
            ctx->pc = 0x7A8250u;
            goto label_7a8250;
        }
    }
    ctx->pc = 0x7A8160u;
    // 0x7a8160: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7a8160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7a8164: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x7a8164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a8168: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A8168u;
    {
        const bool branch_taken_0x7a8168 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8168u;
        // 0x7a816c: 0xae64000c  sw          $a0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8168) {
            ctx->pc = 0x7A8180u;
            goto label_7a8180;
        }
    }
    ctx->pc = 0x7A8170u;
    // 0x7a8170: 0x1296000b  beq         $s4, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x7A8170u;
    {
        const bool branch_taken_0x7a8170 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 22));
        ctx->pc = 0x7A8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8170u;
        // 0x7a8174: 0x3c024246  lui         $v0, 0x4246 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16966 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8170) {
            ctx->pc = 0x7A81A0u;
            goto label_7a81a0;
        }
    }
    ctx->pc = 0x7A8178u;
    // 0x7a8178: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7A8178u;
    {
        const bool branch_taken_0x7a8178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8178u;
        // 0x7a817c: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8178) {
            ctx->pc = 0x7A81C0u;
            goto label_7a81c0;
        }
    }
    ctx->pc = 0x7A8180u;
label_7a8180:
    // 0x7a8180: 0x3c024246  lui         $v0, 0x4246
    ctx->pc = 0x7a8180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16966 << 16));
    // 0x7a8184: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7a8184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7a8188: 0x3442434d  ori         $v0, $v0, 0x434D
    ctx->pc = 0x7a8188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17229);
    // 0x7a818c: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A818Cu;
    {
        const bool branch_taken_0x7a818c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a818c) {
            ctx->pc = 0x7A8190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A818Cu;
            // 0x7a8190: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A81C0u;
            goto label_7a81c0;
        }
    }
    ctx->pc = 0x7A8194u;
    // 0x7a8194: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7a8194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a8198: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7A8198u;
    {
        const bool branch_taken_0x7a8198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8198u;
        // 0x7a819c: 0x34420800  ori         $v0, $v0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8198) {
            ctx->pc = 0x7A81B8u;
            goto label_7a81b8;
        }
    }
    ctx->pc = 0x7A81A0u;
label_7a81a0:
    // 0x7a81a0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7a81a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7a81a4: 0x3442464d  ori         $v0, $v0, 0x464D
    ctx->pc = 0x7a81a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17997);
    // 0x7a81a8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A81A8u;
    {
        const bool branch_taken_0x7a81a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A81A8u;
        // 0x7a81ac: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a81a8) {
            ctx->pc = 0x7A81BCu;
            goto label_7a81bc;
        }
    }
    ctx->pc = 0x7A81B0u;
    // 0x7a81b0: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7a81b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a81b4: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x7a81b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_7a81b8:
    // 0x7a81b8: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x7a81b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
label_7a81bc:
    // 0x7a81bc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7a81bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7a81c0:
    // 0x7a81c0: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x7a81c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7a81c4: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a81c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a81c8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7a81c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a81cc: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x7a81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x7a81d0: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x7a81d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7a81d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A81D4u;
    {
        const bool branch_taken_0x7a81d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A81D4u;
        // 0x7a81d8: 0x96220006  lhu         $v0, 0x6($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a81d4) {
            ctx->pc = 0x7A81E4u;
            goto label_7a81e4;
        }
    }
    ctx->pc = 0x7A81DCu;
    // 0x7a81dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A81DCu;
    {
        const bool branch_taken_0x7a81dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A81E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A81DCu;
        // 0x7a81e0: 0x3042dfff  andi        $v0, $v0, 0xDFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57343);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a81dc) {
            ctx->pc = 0x7A81E8u;
            goto label_7a81e8;
        }
    }
    ctx->pc = 0x7A81E4u;
label_7a81e4:
    // 0x7a81e4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x7a81e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
label_7a81e8:
    // 0x7a81e8: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x7a81e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a81ec: 0xc1e9840  jal         func_7A6100
    ctx->pc = 0x7A81ECu;
    SET_GPR_U32(ctx, 31, 0x7A81F4u);
    ctx->pc = 0x7A81F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A81ECu;
    // 0x7a81f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A81ECu, 0x7A81F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A81F4u;
label_7a81f4:
    // 0x7a81f4: 0xc1e999e  jal         func_7A6678
    ctx->pc = 0x7A81F4u;
    SET_GPR_U32(ctx, 31, 0x7A81FCu);
    ctx->pc = 0x7A6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6678u, 0x7A81F4u, 0x7A81FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A81FCu;
label_7a81fc:
    // 0x7a81fc: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a81fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a8200: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7a8200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a8204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8208: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7a8208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a820c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7a820cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7a8210: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7a8210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7a8214: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x7a8214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
    // 0x7a8218: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a8218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a821c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7a821cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7a8220: 0xc1e98f6  jal         func_7A63D8
    ctx->pc = 0x7A8220u;
    SET_GPR_U32(ctx, 31, 0x7A8228u);
    ctx->pc = 0x7A8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8220u;
    // 0x7a8224: 0xa6030016  sh          $v1, 0x16($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A8220u, 0x7A8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8228u;
label_7a8228:
    // 0x7a8228: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8228u;
    {
        const bool branch_taken_0x7a8228 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8228u;
        // 0x7a822c: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8228) {
            ctx->pc = 0x7A8238u;
            goto label_7a8238;
        }
    }
    ctx->pc = 0x7A8230u;
    // 0x7a8230: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x7a8230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x7a8234: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x7a8234u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
label_7a8238:
    // 0x7a8238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a8238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a823c: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x7a823cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a8240: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x7a8240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7a8244: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a8244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7a8248: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7a8248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7a824c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x7a824cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
label_7a8250:
    // 0x7a8250: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x7a8250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7a8254: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x7a8254u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a8258: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x7a8258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a825c: 0x5460ffbc  bnel        $v1, $zero, . + 4 + (-0x44 << 2)
    ctx->pc = 0x7A825Cu;
    {
        const bool branch_taken_0x7a825c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a825c) {
            ctx->pc = 0x7A8260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A825Cu;
            // 0x7a8260: 0x141900  sll         $v1, $s4, 4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8150;
        }
    }
    ctx->pc = 0x7A8264u;
    // 0x7a8264: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7a8264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a8268: 0x8fb5000c  lw          $s5, 0xC($sp)
    ctx->pc = 0x7a8268u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7a826c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7a826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a8270: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x7a8270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a8274: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x7A8274u;
    {
        const bool branch_taken_0x7a8274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8274u;
        // 0x7a8278: 0x151140  sll         $v0, $s5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8274) {
            ctx->pc = 0x7A8130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8130;
        }
    }
    ctx->pc = 0x7A827Cu;
label_7a827c:
    // 0x7a827c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7a827cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a8280: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7a8280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a8284: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7a8284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a8288: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7a8288u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a828c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7a828cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a8290: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7a8290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8294: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7a8294u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8298: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7a8298u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a829c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7a829cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a82a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a82a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a82a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A82A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A82A4u;
        // 0x7a82a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A82A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A82ACu;
    // 0x7a82ac: 0x0  nop
    ctx->pc = 0x7a82acu;
    // NOP
    // 0x7a82b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a82b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a82b4: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a82b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a82b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a82b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a82bc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x7a82bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a82c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7a82c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a82c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a82c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a82c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a82c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a82cc: 0x151140  sll         $v0, $s5, 5
    ctx->pc = 0x7a82ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x7a82d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a82d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a82d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a82d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a82dc: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x7a82dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a82e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a82e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a82e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a82e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a82e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a82e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a82ec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a82ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a82f0: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x7a82f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7a82f4: 0xa4440014  sh          $a0, 0x14($v0)
    ctx->pc = 0x7a82f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a82f8: 0xa4450016  sh          $a1, 0x16($v0)
    ctx->pc = 0x7a82f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x7a82fc: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7a82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7a8300: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7A8300u;
    {
        const bool branch_taken_0x7a8300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8300u;
        // 0x7a8304: 0x26920010  addiu       $s2, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8300) {
            ctx->pc = 0x7A8384u;
            goto label_7a8384;
        }
    }
    ctx->pc = 0x7A8308u;
    // 0x7a8308: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7a8308u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a830c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7a830cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7a8310:
    // 0x7a8310: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x7a8310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7a8314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8318: 0xc1e9840  jal         func_7A6100
    ctx->pc = 0x7A8318u;
    SET_GPR_U32(ctx, 31, 0x7A8320u);
    ctx->pc = 0x7A831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8318u;
    // 0x7a831c: 0xa6420008  sh          $v0, 0x8($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A8318u, 0x7A8320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8320u;
label_7a8320:
    // 0x7a8320: 0xc1e999e  jal         func_7A6678
    ctx->pc = 0x7A8320u;
    SET_GPR_U32(ctx, 31, 0x7A8328u);
    ctx->pc = 0x7A6678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6678u, 0x7A8320u, 0x7A8328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8328u;
label_7a8328:
    // 0x7a8328: 0x8f9058b0  lw          $s0, 0x58B0($gp)
    ctx->pc = 0x7a8328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a832c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7a832cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a8330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a8330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8334: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7a8334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a8338: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7a8338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7a833c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7a833cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a8340: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x7a8340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x7a8344: 0xa6150016  sh          $s5, 0x16($s0)
    ctx->pc = 0x7a8344u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 21));
    // 0x7a8348: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a8348u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a834c: 0xc1e98f6  jal         func_7A63D8
    ctx->pc = 0x7A834Cu;
    SET_GPR_U32(ctx, 31, 0x7A8354u);
    ctx->pc = 0x7A8350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A834Cu;
    // 0x7a8350: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A834Cu, 0x7A8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8354u;
label_7a8354:
    // 0x7a8354: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x7a8354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x7a8358: 0xa2160012  sb          $s6, 0x12($s0)
    ctx->pc = 0x7a8358u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 22));
    // 0x7a835c: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x7a835cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8360: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7a8360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7a8364: 0x2239021  addu        $s2, $s1, $v1
    ctx->pc = 0x7a8364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a8368: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x7a8368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x7a836c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7a836cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7a8370: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x7a8370u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8374: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x7a8374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7a8378: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x7a8378u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a837c: 0x5460ffe4  bnel        $v1, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7A837Cu;
    {
        const bool branch_taken_0x7a837c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a837c) {
            ctx->pc = 0x7A8380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A837Cu;
            // 0x7a8380: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8310;
        }
    }
    ctx->pc = 0x7A8384u;
label_7a8384:
    // 0x7a8384: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a8384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a8388: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a8388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a838c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a838cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8390: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a8390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8394: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a8394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a8398: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a8398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a839c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a839cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a83a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a83a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a83a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A83A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A83A4u;
        // 0x7a83a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A83A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A83ACu;
    // 0x7a83ac: 0x0  nop
    ctx->pc = 0x7a83acu;
    // NOP
}
