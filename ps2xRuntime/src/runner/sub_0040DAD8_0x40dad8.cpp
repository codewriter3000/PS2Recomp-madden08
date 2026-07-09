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

// Function: sub_0040DAD8
// Address: 0x40dad8 - 0x40dbc8
void sub_0040DAD8_0x40dad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DAD8_0x40dad8");
#endif

    switch (ctx->pc) {
        case 0x40daf0u: goto label_40daf0;
        case 0x40db00u: goto label_40db00;
        case 0x40db0cu: goto label_40db0c;
        case 0x40db14u: goto label_40db14;
        case 0x40db28u: goto label_40db28;
        case 0x40db50u: goto label_40db50;
        case 0x40db6cu: goto label_40db6c;
        case 0x40db80u: goto label_40db80;
        case 0x40db90u: goto label_40db90;
        case 0x40dbacu: goto label_40dbac;
        default: break;
    }

    ctx->pc = 0x40dad8u;

    // 0x40dad8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40dad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40dadc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40dadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40dae0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40dae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40dae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40dae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40dae8: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40DAE8u;
    SET_GPR_U32(ctx, 31, 0x40DAF0u);
    ctx->pc = 0x40DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DAE8u;
    // 0x40daec: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40DAE8u, 0x40DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DAF0u;
label_40daf0:
    // 0x40daf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40DAF0u;
    {
        const bool branch_taken_0x40daf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40daf0) {
            ctx->pc = 0x40DB0Cu;
            goto label_40db0c;
        }
    }
    ctx->pc = 0x40DAF8u;
    // 0x40daf8: 0xc1038b4  jal         func_40E2D0
    ctx->pc = 0x40DAF8u;
    SET_GPR_U32(ctx, 31, 0x40DB00u);
    ctx->pc = 0x40E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2D0u, 0x40DAF8u, 0x40DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB00u;
label_40db00:
    // 0x40db00: 0x8f8508f4  lw          $a1, 0x8F4($gp)
    ctx->pc = 0x40db00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2292)));
    // 0x40db04: 0xc154ebe  jal         func_553AF8
    ctx->pc = 0x40DB04u;
    SET_GPR_U32(ctx, 31, 0x40DB0Cu);
    ctx->pc = 0x40DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DB04u;
    // 0x40db08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553AF8u, 0x40DB04u, 0x40DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB0Cu;
label_40db0c:
    // 0x40db0c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40DB0Cu;
    SET_GPR_U32(ctx, 31, 0x40DB14u);
    ctx->pc = 0x40DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DB0Cu;
    // 0x40db10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40DB0Cu, 0x40DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB14u;
label_40db14:
    // 0x40db14: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x40db14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40db18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x40DB18u;
    {
        const bool branch_taken_0x40db18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DB18u;
        // 0x40db1c: 0x8f8408f0  lw          $a0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40db18) {
            ctx->pc = 0x40DB2Cu;
            goto label_40db2c;
        }
    }
    ctx->pc = 0x40DB20u;
    // 0x40db20: 0xc102f62  jal         func_40BD88
    ctx->pc = 0x40DB20u;
    SET_GPR_U32(ctx, 31, 0x40DB28u);
    ctx->pc = 0x40BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BD88u, 0x40DB20u, 0x40DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB28u;
label_40db28:
    // 0x40db28: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40db28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40db2c:
    // 0x40db2c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x40db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40db30: 0x8c83010c  lw          $v1, 0x10C($a0)
    ctx->pc = 0x40db30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x40db34: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x40DB34u;
    {
        const bool branch_taken_0x40db34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DB34u;
        // 0x40db38: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40db34) {
            ctx->pc = 0x40DB98u;
            goto label_40db98;
        }
    }
    ctx->pc = 0x40DB3Cu;
    // 0x40db3c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40db40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40db40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40db44: 0x24513c68  addiu       $s1, $v0, 0x3C68
    ctx->pc = 0x40db44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15464));
    // 0x40db48: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40db48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40db4c: 0x0  nop
    ctx->pc = 0x40db4cu;
    // NOP
label_40db50:
    // 0x40db50: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x40db50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x40db54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x40db54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x40db58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40db58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40db5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x40db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x40db60: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x40db60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x40db64: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x40DB64u;
    SET_GPR_U32(ctx, 31, 0x40DB6Cu);
    ctx->pc = 0x40DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DB64u;
    // 0x40db68: 0x8c450040  lw          $a1, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x40DB64u, 0x40DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB6Cu;
label_40db6c:
    // 0x40db6c: 0x2a020027  slti        $v0, $s0, 0x27
    ctx->pc = 0x40db6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)39) ? 1 : 0);
    // 0x40db70: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x40DB70u;
    {
        const bool branch_taken_0x40db70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DB70u;
        // 0x40db74: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40db70) {
            ctx->pc = 0x40DB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40db50;
        }
    }
    ctx->pc = 0x40DB78u;
    // 0x40db78: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x40DB78u;
    SET_GPR_U32(ctx, 31, 0x40DB80u);
    ctx->pc = 0x40DB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DB78u;
    // 0x40db7c: 0x804400ef  lb          $a0, 0xEF($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 239)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x40DB78u, 0x40DB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB80u;
label_40db80:
    // 0x40db80: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x40db80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
    // 0x40db84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40db84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40db88: 0xc18de00  jal         func_637800
    ctx->pc = 0x40DB88u;
    SET_GPR_U32(ctx, 31, 0x40DB90u);
    ctx->pc = 0x40DB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DB88u;
    // 0x40db8c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x40DB88u, 0x40DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DB90u;
label_40db90:
    // 0x40db90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40DB90u;
    {
        const bool branch_taken_0x40db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DB90u;
        // 0x40db94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40db90) {
            ctx->pc = 0x40DBB0u;
            goto label_40dbb0;
        }
    }
    ctx->pc = 0x40DB98u;
label_40db98:
    // 0x40db98: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40DB98u;
    {
        const bool branch_taken_0x40db98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DB98u;
        // 0x40db9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40db98) {
            ctx->pc = 0x40DBB0u;
            goto label_40dbb0;
        }
    }
    ctx->pc = 0x40DBA0u;
    // 0x40dba0: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x40dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x40dba4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x40DBA4u;
    SET_GPR_U32(ctx, 31, 0x40DBACu);
    ctx->pc = 0x40DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DBA4u;
    // 0x40dba8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x40DBA4u, 0x40DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DBACu;
label_40dbac:
    // 0x40dbac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40dbacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40dbb0:
    // 0x40dbb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40dbb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40dbb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40dbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40dbb8: 0xaf8008f0  sw          $zero, 0x8F0($gp)
    ctx->pc = 0x40dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2288), GPR_U32(ctx, 0));
    // 0x40dbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x40DBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DBBCu;
        // 0x40dbc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DBC4u;
    // 0x40dbc4: 0x0  nop
    ctx->pc = 0x40dbc4u;
    // NOP
}
