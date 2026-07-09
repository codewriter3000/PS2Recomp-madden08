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

// Function: sub_0032DAF0
// Address: 0x32daf0 - 0x32dbe8
void sub_0032DAF0_0x32daf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DAF0_0x32daf0");
#endif

    switch (ctx->pc) {
        case 0x32db78u: goto label_32db78;
        case 0x32db88u: goto label_32db88;
        case 0x32db94u: goto label_32db94;
        case 0x32dba4u: goto label_32dba4;
        case 0x32dbb0u: goto label_32dbb0;
        case 0x32dbc8u: goto label_32dbc8;
        case 0x32dbd4u: goto label_32dbd4;
        default: break;
    }

    ctx->pc = 0x32daf0u;

label_32daf0:
    // 0x32daf0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32daf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32daf4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x32daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32daf8: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x32daf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x32dafc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x32DAFCu;
    {
        const bool branch_taken_0x32dafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DAFCu;
        // 0x32db00: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dafc) {
            ctx->pc = 0x32DB30u;
            goto label_32db30;
        }
    }
    ctx->pc = 0x32DB04u;
    // 0x32db04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x32db04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32db08: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x32db08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32db0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32db0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32db10: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x32db10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x32db14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x32db14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32db18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32db18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32db1c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x32db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32db20: 0xa0450008  sb          $a1, 0x8($v0)
    ctx->pc = 0x32db20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x32db24: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x32db24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32db28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x32db28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x32db2c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x32db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_32db30:
    // 0x32db30: 0x3e00008  jr          $ra
    ctx->pc = 0x32DB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DB38u;
    // 0x32db38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32db38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32db3c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x32db3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x32db40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32db40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32db44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32db44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32db48: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x32DB48u;
    {
        const bool branch_taken_0x32db48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DB48u;
        // 0x32db4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32db48) {
            ctx->pc = 0x32DBD4u;
            goto label_32dbd4;
        }
    }
    ctx->pc = 0x32DB50u;
    // 0x32db50: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32db50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32db54: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x32db54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x32db58: 0x2442d150  addiu       $v0, $v0, -0x2EB0
    ctx->pc = 0x32db58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955344));
    // 0x32db5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32db5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32db60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32db60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32db64: 0x800008  jr          $a0
    ctx->pc = 0x32DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x32DB6Cu: goto label_32db6c;
            case 0x32DB80u: goto label_32db80;
            case 0x32DB9Cu: goto label_32db9c;
            case 0x32DBB8u: goto label_32dbb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DB64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x32DB6Cu;
label_32db6c:
    // 0x32db6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32db6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32db70: 0xc0cb65c  jal         func_32D970
    ctx->pc = 0x32DB70u;
    SET_GPR_U32(ctx, 31, 0x32DB78u);
    ctx->pc = 0x32DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB70u;
    // 0x32db74: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D970u, 0x32DB70u, 0x32DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB78u;
label_32db78:
    // 0x32db78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x32DB78u;
    {
        const bool branch_taken_0x32db78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DB78u;
        // 0x32db7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32db78) {
            ctx->pc = 0x32DBD8u;
            goto label_32dbd8;
        }
    }
    ctx->pc = 0x32DB80u;
label_32db80:
    // 0x32db80: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x32DB80u;
    SET_GPR_U32(ctx, 31, 0x32DB88u);
    ctx->pc = 0x32DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB80u;
    // 0x32db84: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x32DB80u, 0x32DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB88u;
label_32db88:
    // 0x32db88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32db88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32db8c: 0xc0cb698  jal         func_32DA60
    ctx->pc = 0x32DB8Cu;
    SET_GPR_U32(ctx, 31, 0x32DB94u);
    ctx->pc = 0x32DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB8Cu;
    // 0x32db90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA60u, 0x32DB8Cu, 0x32DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DB94u;
label_32db94:
    // 0x32db94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x32DB94u;
    {
        const bool branch_taken_0x32db94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DB94u;
        // 0x32db98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32db94) {
            ctx->pc = 0x32DBD8u;
            goto label_32dbd8;
        }
    }
    ctx->pc = 0x32DB9Cu;
label_32db9c:
    // 0x32db9c: 0xc1ebaaa  jal         func_7AEAA8
    ctx->pc = 0x32DB9Cu;
    SET_GPR_U32(ctx, 31, 0x32DBA4u);
    ctx->pc = 0x32DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DB9Cu;
    // 0x32dba0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEAA8u, 0x32DB9Cu, 0x32DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DBA4u;
label_32dba4:
    // 0x32dba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dba8: 0xc0cb6aa  jal         func_32DAA8
    ctx->pc = 0x32DBA8u;
    SET_GPR_U32(ctx, 31, 0x32DBB0u);
    ctx->pc = 0x32DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DBA8u;
    // 0x32dbac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DAA8u, 0x32DBA8u, 0x32DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DBB0u;
label_32dbb0:
    // 0x32dbb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32DBB0u;
    {
        const bool branch_taken_0x32dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DBB0u;
        // 0x32dbb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dbb0) {
            ctx->pc = 0x32DBD8u;
            goto label_32dbd8;
        }
    }
    ctx->pc = 0x32DBB8u;
label_32dbb8:
    // 0x32dbb8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32dbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x32dbbc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x32dbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dbc0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x32DBC0u;
    SET_GPR_U32(ctx, 31, 0x32DBC8u);
    ctx->pc = 0x32DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DBC0u;
    // 0x32dbc4: 0x24a5d140  addiu       $a1, $a1, -0x2EC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x32DBC0u, 0x32DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DBC8u;
label_32dbc8:
    // 0x32dbc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32dbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dbcc: 0xc0cb6bc  jal         func_32DAF0
    ctx->pc = 0x32DBCCu;
    SET_GPR_U32(ctx, 31, 0x32DBD4u);
    ctx->pc = 0x32DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DBCCu;
    // 0x32dbd0: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAF0u;
    goto label_32daf0;
    ctx->pc = 0x32DBD4u;
label_32dbd4:
    // 0x32dbd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32dbd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32dbd8:
    // 0x32dbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32dbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32dbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x32DBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DBDCu;
        // 0x32dbe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DBE4u;
    // 0x32dbe4: 0x0  nop
    ctx->pc = 0x32dbe4u;
    // NOP
}
