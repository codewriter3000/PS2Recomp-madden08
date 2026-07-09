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

// Function: sub_0028DB18
// Address: 0x28db18 - 0x28dbd0
void sub_0028DB18_0x28db18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028DB18_0x28db18");
#endif

    switch (ctx->pc) {
        case 0x28db3cu: goto label_28db3c;
        case 0x28db4cu: goto label_28db4c;
        case 0x28dba4u: goto label_28dba4;
        case 0x28dbb4u: goto label_28dbb4;
        case 0x28dbbcu: goto label_28dbbc;
        default: break;
    }

    ctx->pc = 0x28db18u;

    // 0x28db18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28db1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28db20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28db24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28db24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28db28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28db28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28db2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28db2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28db30: 0xa782f8c2  sh          $v0, -0x73E($gp)
    ctx->pc = 0x28db30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 2));
    // 0x28db34: 0xc0a3c62  jal         func_28F188
    ctx->pc = 0x28DB34u;
    SET_GPR_U32(ctx, 31, 0x28DB3Cu);
    ctx->pc = 0x28DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DB34u;
    // 0x28db38: 0xaf80f8c4  sw          $zero, -0x73C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F188u, 0x28DB34u, 0x28DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DB3Cu;
label_28db3c:
    // 0x28db3c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x28db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x28db40: 0xa382f8f4  sb          $v0, -0x70C($gp)
    ctx->pc = 0x28db40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965492), (uint8_t)GPR_U32(ctx, 2));
    // 0x28db44: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28DB44u;
    SET_GPR_U32(ctx, 31, 0x28DB4Cu);
    ctx->pc = 0x28DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DB44u;
    // 0x28db48: 0xa783f8c0  sh          $v1, -0x740($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965440), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28DB44u, 0x28DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DB4Cu;
label_28db4c:
    // 0x28db4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28db4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28db50: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28db50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28db54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28db54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28db58: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28DB58u;
    {
        const bool branch_taken_0x28db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB58u;
        // 0x28db5c: 0xa380f8f5  sb          $zero, -0x70B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294965493), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db58) {
            ctx->pc = 0x28DB8Cu;
            goto label_28db8c;
        }
    }
    ctx->pc = 0x28DB60u;
    // 0x28db60: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28db60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28db64: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28DB64u;
    {
        const bool branch_taken_0x28db64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB64u;
        // 0x28db68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db64) {
            ctx->pc = 0x28DB8Cu;
            goto label_28db8c;
        }
    }
    ctx->pc = 0x28DB6Cu;
    // 0x28db6c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28DB6Cu;
    {
        const bool branch_taken_0x28db6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB6Cu;
        // 0x28db70: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db6c) {
            ctx->pc = 0x28DB8Cu;
            goto label_28db8c;
        }
    }
    ctx->pc = 0x28DB74u;
    // 0x28db74: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28DB74u;
    {
        const bool branch_taken_0x28db74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB74u;
        // 0x28db78: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db74) {
            ctx->pc = 0x28DB8Cu;
            goto label_28db8c;
        }
    }
    ctx->pc = 0x28DB7Cu;
    // 0x28db7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DB7Cu;
    {
        const bool branch_taken_0x28db7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB7Cu;
        // 0x28db80: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db7c) {
            ctx->pc = 0x28DB8Cu;
            goto label_28db8c;
        }
    }
    ctx->pc = 0x28DB84u;
    // 0x28db84: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DB84u;
    {
        const bool branch_taken_0x28db84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB84u;
        // 0x28db88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28db84) {
            ctx->pc = 0x28DB94u;
            goto label_28db94;
        }
    }
    ctx->pc = 0x28DB8Cu;
label_28db8c:
    // 0x28db8c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x28db8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28db90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28db90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28db94:
    // 0x28db94: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28DB94u;
    {
        const bool branch_taken_0x28db94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x28db94) {
            ctx->pc = 0x28DB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28DB94u;
            // 0x28db98: 0x3c040029  lui         $a0, 0x29 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28DBACu;
            goto label_28dbac;
        }
    }
    ctx->pc = 0x28DB9Cu;
    // 0x28db9c: 0xc075302  jal         func_1D4C08
    ctx->pc = 0x28DB9Cu;
    SET_GPR_U32(ctx, 31, 0x28DBA4u);
    ctx->pc = 0x1D4C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C08u, 0x28DB9Cu, 0x28DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DBA4u;
label_28dba4:
    // 0x28dba4: 0xa390f8f5  sb          $s0, -0x70B($gp)
    ctx->pc = 0x28dba4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965493), (uint8_t)GPR_U32(ctx, 16));
    // 0x28dba8: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x28dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
label_28dbac:
    // 0x28dbac: 0xc075d0a  jal         func_1D7428
    ctx->pc = 0x28DBACu;
    SET_GPR_U32(ctx, 31, 0x28DBB4u);
    ctx->pc = 0x28DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DBACu;
    // 0x28dbb0: 0x2484f788  addiu       $a0, $a0, -0x878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7428u, 0x28DBACu, 0x28DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DBB4u;
label_28dbb4:
    // 0x28dbb4: 0xc0a3c94  jal         func_28F250
    ctx->pc = 0x28DBB4u;
    SET_GPR_U32(ctx, 31, 0x28DBBCu);
    ctx->pc = 0x28F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F250u, 0x28DBB4u, 0x28DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DBBCu;
label_28dbbc:
    // 0x28dbbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28dbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28dbc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28dbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28dbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x28DBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DBC4u;
        // 0x28dbc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DBCCu;
    // 0x28dbcc: 0x0  nop
    ctx->pc = 0x28dbccu;
    // NOP
}
