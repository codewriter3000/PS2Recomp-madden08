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

// Function: sub_0038EA38
// Address: 0x38ea38 - 0x38ebd0
void sub_0038EA38_0x38ea38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038EA38_0x38ea38");
#endif

    switch (ctx->pc) {
        case 0x38ea38u: goto label_38ea38;
        case 0x38ea3cu: goto label_38ea3c;
        case 0x38ea40u: goto label_38ea40;
        case 0x38ea44u: goto label_38ea44;
        case 0x38ea48u: goto label_38ea48;
        case 0x38ea4cu: goto label_38ea4c;
        case 0x38ea50u: goto label_38ea50;
        case 0x38ea54u: goto label_38ea54;
        case 0x38ea58u: goto label_38ea58;
        case 0x38ea5cu: goto label_38ea5c;
        case 0x38ea60u: goto label_38ea60;
        case 0x38ea64u: goto label_38ea64;
        case 0x38ea68u: goto label_38ea68;
        case 0x38ea6cu: goto label_38ea6c;
        case 0x38ea70u: goto label_38ea70;
        case 0x38ea74u: goto label_38ea74;
        case 0x38ea78u: goto label_38ea78;
        case 0x38ea7cu: goto label_38ea7c;
        case 0x38ea80u: goto label_38ea80;
        case 0x38ea84u: goto label_38ea84;
        case 0x38ea88u: goto label_38ea88;
        case 0x38ea8cu: goto label_38ea8c;
        case 0x38ea90u: goto label_38ea90;
        case 0x38ea94u: goto label_38ea94;
        case 0x38ea98u: goto label_38ea98;
        case 0x38ea9cu: goto label_38ea9c;
        case 0x38eaa0u: goto label_38eaa0;
        case 0x38eaa4u: goto label_38eaa4;
        case 0x38eaa8u: goto label_38eaa8;
        case 0x38eaacu: goto label_38eaac;
        case 0x38eab0u: goto label_38eab0;
        case 0x38eab4u: goto label_38eab4;
        case 0x38eab8u: goto label_38eab8;
        case 0x38eabcu: goto label_38eabc;
        case 0x38eac0u: goto label_38eac0;
        case 0x38eac4u: goto label_38eac4;
        case 0x38eac8u: goto label_38eac8;
        case 0x38eaccu: goto label_38eacc;
        case 0x38ead0u: goto label_38ead0;
        case 0x38ead4u: goto label_38ead4;
        case 0x38ead8u: goto label_38ead8;
        case 0x38eadcu: goto label_38eadc;
        case 0x38eae0u: goto label_38eae0;
        case 0x38eae4u: goto label_38eae4;
        case 0x38eae8u: goto label_38eae8;
        case 0x38eaecu: goto label_38eaec;
        case 0x38eaf0u: goto label_38eaf0;
        case 0x38eaf4u: goto label_38eaf4;
        case 0x38eaf8u: goto label_38eaf8;
        case 0x38eafcu: goto label_38eafc;
        case 0x38eb00u: goto label_38eb00;
        case 0x38eb04u: goto label_38eb04;
        case 0x38eb08u: goto label_38eb08;
        case 0x38eb0cu: goto label_38eb0c;
        case 0x38eb10u: goto label_38eb10;
        case 0x38eb14u: goto label_38eb14;
        case 0x38eb18u: goto label_38eb18;
        case 0x38eb1cu: goto label_38eb1c;
        case 0x38eb20u: goto label_38eb20;
        case 0x38eb24u: goto label_38eb24;
        case 0x38eb28u: goto label_38eb28;
        case 0x38eb2cu: goto label_38eb2c;
        case 0x38eb30u: goto label_38eb30;
        case 0x38eb34u: goto label_38eb34;
        case 0x38eb38u: goto label_38eb38;
        case 0x38eb3cu: goto label_38eb3c;
        case 0x38eb40u: goto label_38eb40;
        case 0x38eb44u: goto label_38eb44;
        case 0x38eb48u: goto label_38eb48;
        case 0x38eb4cu: goto label_38eb4c;
        case 0x38eb50u: goto label_38eb50;
        case 0x38eb54u: goto label_38eb54;
        case 0x38eb58u: goto label_38eb58;
        case 0x38eb5cu: goto label_38eb5c;
        case 0x38eb60u: goto label_38eb60;
        case 0x38eb64u: goto label_38eb64;
        case 0x38eb68u: goto label_38eb68;
        case 0x38eb6cu: goto label_38eb6c;
        case 0x38eb70u: goto label_38eb70;
        case 0x38eb74u: goto label_38eb74;
        case 0x38eb78u: goto label_38eb78;
        case 0x38eb7cu: goto label_38eb7c;
        case 0x38eb80u: goto label_38eb80;
        case 0x38eb84u: goto label_38eb84;
        case 0x38eb88u: goto label_38eb88;
        case 0x38eb8cu: goto label_38eb8c;
        case 0x38eb90u: goto label_38eb90;
        case 0x38eb94u: goto label_38eb94;
        case 0x38eb98u: goto label_38eb98;
        case 0x38eb9cu: goto label_38eb9c;
        case 0x38eba0u: goto label_38eba0;
        case 0x38eba4u: goto label_38eba4;
        case 0x38eba8u: goto label_38eba8;
        case 0x38ebacu: goto label_38ebac;
        case 0x38ebb0u: goto label_38ebb0;
        case 0x38ebb4u: goto label_38ebb4;
        case 0x38ebb8u: goto label_38ebb8;
        case 0x38ebbcu: goto label_38ebbc;
        case 0x38ebc0u: goto label_38ebc0;
        case 0x38ebc4u: goto label_38ebc4;
        case 0x38ebc8u: goto label_38ebc8;
        case 0x38ebccu: goto label_38ebcc;
        default: break;
    }

    ctx->pc = 0x38ea38u;

label_38ea38:
    // 0x38ea38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38ea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38ea3c:
    // 0x38ea3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38ea3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38ea40:
    // 0x38ea40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38ea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38ea44:
    // 0x38ea44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38ea44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ea48:
    // 0x38ea48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38ea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38ea4c:
    // 0x38ea4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x38ea4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38ea50:
    // 0x38ea50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38ea50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38ea54:
    // 0x38ea54: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38ea54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38ea58:
    // 0x38ea58: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38ea58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38ea5c:
    // 0x38ea5c: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x38ea5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_38ea60:
    // 0x38ea60: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x38ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_38ea64:
    // 0x38ea64: 0x40f809  jalr        $v0
label_38ea68:
    if (ctx->pc == 0x38EA68u) {
        ctx->pc = 0x38EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA64u;
        // 0x38ea68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA6Cu;
        goto label_38ea6c;
    }
    ctx->pc = 0x38EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EA6Cu);
        ctx->pc = 0x38EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA64u;
        // 0x38ea68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EA64u, 0x38EA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EA6Cu;
label_38ea6c:
    // 0x38ea6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_38ea70:
    if (ctx->pc == 0x38EA70u) {
        ctx->pc = 0x38EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA6Cu;
        // 0x38ea70: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA74u;
        goto label_38ea74;
    }
    ctx->pc = 0x38EA6Cu;
    {
        const bool branch_taken_0x38ea6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA6Cu;
        // 0x38ea70: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ea6c) {
            ctx->pc = 0x38EABCu;
            goto label_38eabc;
        }
    }
    ctx->pc = 0x38EA74u;
label_38ea74:
    // 0x38ea74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ea74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ea78:
    // 0x38ea78: 0x24c60708  addiu       $a2, $a2, 0x708
    ctx->pc = 0x38ea78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
label_38ea7c:
    // 0x38ea7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ea80:
    // 0x38ea80: 0xc0e3cea  jal         func_38F3A8
label_38ea84:
    if (ctx->pc == 0x38EA84u) {
        ctx->pc = 0x38EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA80u;
        // 0x38ea84: 0x24a50e18  addiu       $a1, $a1, 0xE18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA88u;
        goto label_38ea88;
    }
    ctx->pc = 0x38EA80u;
    SET_GPR_U32(ctx, 31, 0x38EA88u);
    ctx->pc = 0x38EA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EA80u;
    // 0x38ea84: 0x24a50e18  addiu       $a1, $a1, 0xE18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38EA80u, 0x38EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EA88u;
label_38ea88:
    // 0x38ea88: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x38ea88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38ea8c:
    // 0x38ea8c: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x38ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_38ea90:
    // 0x38ea90: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38ea90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38ea94:
    // 0x38ea94: 0x846400e0  lh          $a0, 0xE0($v1)
    ctx->pc = 0x38ea94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 224)));
label_38ea98:
    // 0x38ea98: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x38ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_38ea9c:
    // 0x38ea9c: 0x40f809  jalr        $v0
label_38eaa0:
    if (ctx->pc == 0x38EAA0u) {
        ctx->pc = 0x38EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA9Cu;
        // 0x38eaa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EAA4u;
        goto label_38eaa4;
    }
    ctx->pc = 0x38EA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EAA4u);
        ctx->pc = 0x38EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA9Cu;
        // 0x38eaa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EA9Cu, 0x38EAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EAA4u;
label_38eaa4:
    // 0x38eaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38eaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38eaa8:
    // 0x38eaa8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x38eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_38eaac:
    // 0x38eaac: 0xc115d5a  jal         func_457568
label_38eab0:
    if (ctx->pc == 0x38EAB0u) {
        ctx->pc = 0x38EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAACu;
        // 0x38eab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EAB4u;
        goto label_38eab4;
    }
    ctx->pc = 0x38EAACu;
    SET_GPR_U32(ctx, 31, 0x38EAB4u);
    ctx->pc = 0x38EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EAACu;
    // 0x38eab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38EAACu, 0x38EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EAB4u;
label_38eab4:
    // 0x38eab4: 0x10000027  b           . + 4 + (0x27 << 2)
label_38eab8:
    if (ctx->pc == 0x38EAB8u) {
        ctx->pc = 0x38EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAB4u;
        // 0x38eab8: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EABCu;
        goto label_38eabc;
    }
    ctx->pc = 0x38EAB4u;
    {
        const bool branch_taken_0x38eab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAB4u;
        // 0x38eab8: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38eab4) {
            ctx->pc = 0x38EB54u;
            goto label_38eb54;
        }
    }
    ctx->pc = 0x38EABCu;
label_38eabc:
    // 0x38eabc: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38eac0:
    // 0x38eac0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38eac4:
    // 0x38eac4: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x38eac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_38eac8:
    // 0x38eac8: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x38eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_38eacc:
    // 0x38eacc: 0x40f809  jalr        $v0
label_38ead0:
    if (ctx->pc == 0x38EAD0u) {
        ctx->pc = 0x38EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EACCu;
        // 0x38ead0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EAD4u;
        goto label_38ead4;
    }
    ctx->pc = 0x38EACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EAD4u);
        ctx->pc = 0x38EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EACCu;
        // 0x38ead0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EACCu, 0x38EAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EAD4u;
label_38ead4:
    // 0x38ead4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_38ead8:
    if (ctx->pc == 0x38EAD8u) {
        ctx->pc = 0x38EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAD4u;
        // 0x38ead8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EADCu;
        goto label_38eadc;
    }
    ctx->pc = 0x38EAD4u;
    {
        const bool branch_taken_0x38ead4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAD4u;
        // 0x38ead8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ead4) {
            ctx->pc = 0x38EB50u;
            goto label_38eb50;
        }
    }
    ctx->pc = 0x38EADCu;
label_38eadc:
    // 0x38eadc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38eadcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38eae0:
    // 0x38eae0: 0x24a50e08  addiu       $a1, $a1, 0xE08
    ctx->pc = 0x38eae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3592));
label_38eae4:
    // 0x38eae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38eae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38eae8:
    // 0x38eae8: 0xc0e3cea  jal         func_38F3A8
label_38eaec:
    if (ctx->pc == 0x38EAECu) {
        ctx->pc = 0x38EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EAE8u;
        // 0x38eaec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EAF0u;
        goto label_38eaf0;
    }
    ctx->pc = 0x38EAE8u;
    SET_GPR_U32(ctx, 31, 0x38EAF0u);
    ctx->pc = 0x38EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EAE8u;
    // 0x38eaec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38EAE8u, 0x38EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EAF0u;
label_38eaf0:
    // 0x38eaf0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38eaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38eaf4:
    // 0x38eaf4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38eaf8:
    // 0x38eaf8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38eaf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38eafc:
    // 0x38eafc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38eb00:
    // 0x38eb00: 0x40f809  jalr        $v0
label_38eb04:
    if (ctx->pc == 0x38EB04u) {
        ctx->pc = 0x38EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB00u;
        // 0x38eb04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB08u;
        goto label_38eb08;
    }
    ctx->pc = 0x38EB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EB08u);
        ctx->pc = 0x38EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB00u;
        // 0x38eb04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EB00u, 0x38EB08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EB08u;
label_38eb08:
    // 0x38eb08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38eb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38eb0c:
    // 0x38eb0c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_38eb10:
    if (ctx->pc == 0x38EB10u) {
        ctx->pc = 0x38EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB0Cu;
        // 0x38eb10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB14u;
        goto label_38eb14;
    }
    ctx->pc = 0x38EB0Cu;
    {
        const bool branch_taken_0x38eb0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB0Cu;
        // 0x38eb10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38eb0c) {
            ctx->pc = 0x38EB18u;
            goto label_38eb18;
        }
    }
    ctx->pc = 0x38EB14u;
label_38eb14:
    // 0x38eb14: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x38eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38eb18:
    // 0x38eb18: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x38eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38eb1c:
    // 0x38eb1c: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x38eb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_38eb20:
    // 0x38eb20: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38eb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38eb24:
    // 0x38eb24: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x38eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_38eb28:
    // 0x38eb28: 0xc117028  jal         func_45C0A0
label_38eb2c:
    if (ctx->pc == 0x38EB2Cu) {
        ctx->pc = 0x38EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB28u;
        // 0x38eb2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB30u;
        goto label_38eb30;
    }
    ctx->pc = 0x38EB28u;
    SET_GPR_U32(ctx, 31, 0x38EB30u);
    ctx->pc = 0x38EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EB28u;
    // 0x38eb2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38EB28u, 0x38EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EB30u;
label_38eb30:
    // 0x38eb30: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x38eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38eb34:
    // 0x38eb34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38eb38:
    // 0x38eb38: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38eb38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38eb3c:
    // 0x38eb3c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38eb40:
    // 0x38eb40: 0x60f809  jalr        $v1
label_38eb44:
    if (ctx->pc == 0x38EB44u) {
        ctx->pc = 0x38EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB40u;
        // 0x38eb44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB48u;
        goto label_38eb48;
    }
    ctx->pc = 0x38EB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38EB48u);
        ctx->pc = 0x38EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB40u;
        // 0x38eb44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EB40u, 0x38EB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EB48u;
label_38eb48:
    // 0x38eb48: 0x10000002  b           . + 4 + (0x2 << 2)
label_38eb4c:
    if (ctx->pc == 0x38EB4Cu) {
        ctx->pc = 0x38EB50u;
        goto label_38eb50;
    }
    ctx->pc = 0x38EB48u;
    {
        const bool branch_taken_0x38eb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x38eb48) {
            ctx->pc = 0x38EB54u;
            goto label_38eb54;
        }
    }
    ctx->pc = 0x38EB50u;
label_38eb50:
    // 0x38eb50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x38eb50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38eb54:
    // 0x38eb54: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_38eb58:
    if (ctx->pc == 0x38EB58u) {
        ctx->pc = 0x38EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB54u;
        // 0x38eb58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB5Cu;
        goto label_38eb5c;
    }
    ctx->pc = 0x38EB54u;
    {
        const bool branch_taken_0x38eb54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB54u;
        // 0x38eb58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38eb54) {
            ctx->pc = 0x38EBB8u;
            goto label_38ebb8;
        }
    }
    ctx->pc = 0x38EB5Cu;
label_38eb5c:
    // 0x38eb5c: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38eb60:
    // 0x38eb60: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38eb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38eb64:
    // 0x38eb64: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38eb64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38eb68:
    // 0x38eb68: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38eb6c:
    // 0x38eb6c: 0x40f809  jalr        $v0
label_38eb70:
    if (ctx->pc == 0x38EB70u) {
        ctx->pc = 0x38EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB6Cu;
        // 0x38eb70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB74u;
        goto label_38eb74;
    }
    ctx->pc = 0x38EB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EB74u);
        ctx->pc = 0x38EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB6Cu;
        // 0x38eb70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EB6Cu, 0x38EB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EB74u;
label_38eb74:
    // 0x38eb74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38eb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38eb78:
    // 0x38eb78: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_38eb7c:
    if (ctx->pc == 0x38EB7Cu) {
        ctx->pc = 0x38EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB78u;
        // 0x38eb7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB80u;
        goto label_38eb80;
    }
    ctx->pc = 0x38EB78u;
    {
        const bool branch_taken_0x38eb78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB78u;
        // 0x38eb7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38eb78) {
            ctx->pc = 0x38EB84u;
            goto label_38eb84;
        }
    }
    ctx->pc = 0x38EB80u;
label_38eb80:
    // 0x38eb80: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x38eb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38eb84:
    // 0x38eb84: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x38eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38eb88:
    // 0x38eb88: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x38eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_38eb8c:
    // 0x38eb8c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38eb90:
    // 0x38eb90: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x38eb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_38eb94:
    // 0x38eb94: 0xc117028  jal         func_45C0A0
label_38eb98:
    if (ctx->pc == 0x38EB98u) {
        ctx->pc = 0x38EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EB94u;
        // 0x38eb98: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EB9Cu;
        goto label_38eb9c;
    }
    ctx->pc = 0x38EB94u;
    SET_GPR_U32(ctx, 31, 0x38EB9Cu);
    ctx->pc = 0x38EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EB94u;
    // 0x38eb98: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38EB94u, 0x38EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EB9Cu;
label_38eb9c:
    // 0x38eb9c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x38eb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38eba0:
    // 0x38eba0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38eba4:
    // 0x38eba4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38eba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38eba8:
    // 0x38eba8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38eba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38ebac:
    // 0x38ebac: 0x60f809  jalr        $v1
label_38ebb0:
    if (ctx->pc == 0x38EBB0u) {
        ctx->pc = 0x38EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBACu;
        // 0x38ebb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EBB4u;
        goto label_38ebb4;
    }
    ctx->pc = 0x38EBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38EBB4u);
        ctx->pc = 0x38EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBACu;
        // 0x38ebb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EBACu, 0x38EBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EBB4u;
label_38ebb4:
    // 0x38ebb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38ebb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ebb8:
    // 0x38ebb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38ebb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ebbc:
    // 0x38ebbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38ebbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ebc0:
    // 0x38ebc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38ebc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38ebc4:
    // 0x38ebc4: 0x3e00008  jr          $ra
label_38ebc8:
    if (ctx->pc == 0x38EBC8u) {
        ctx->pc = 0x38EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBC4u;
        // 0x38ebc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EBCCu;
        goto label_38ebcc;
    }
    ctx->pc = 0x38EBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBC4u;
        // 0x38ebc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EBCCu;
label_38ebcc:
    // 0x38ebcc: 0x0  nop
    ctx->pc = 0x38ebccu;
    // NOP
}
