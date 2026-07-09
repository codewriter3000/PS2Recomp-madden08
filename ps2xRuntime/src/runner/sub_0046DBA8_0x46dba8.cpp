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

// Function: sub_0046DBA8
// Address: 0x46dba8 - 0x46dcf8
void sub_0046DBA8_0x46dba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046DBA8_0x46dba8");
#endif

    switch (ctx->pc) {
        case 0x46dbdcu: goto label_46dbdc;
        case 0x46dbfcu: goto label_46dbfc;
        case 0x46dc34u: goto label_46dc34;
        case 0x46dc50u: goto label_46dc50;
        case 0x46dc84u: goto label_46dc84;
        case 0x46dcacu: goto label_46dcac;
        case 0x46dcccu: goto label_46dccc;
        case 0x46dcecu: goto label_46dcec;
        default: break;
    }

    ctx->pc = 0x46dba8u;

label_46dba8:
    // 0x46dba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46dba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46dbac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x46dbacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x46dbb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46dbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46dbb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46dbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46dbb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x46dbb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dbbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46dbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46dbc0: 0x16420023  bne         $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x46DBC0u;
    {
        const bool branch_taken_0x46dbc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x46DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DBC0u;
        // 0x46dbc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dbc0) {
            ctx->pc = 0x46DC50u;
            goto label_46dc50;
        }
    }
    ctx->pc = 0x46DBC8u;
    // 0x46dbc8: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x46DBC8u;
    {
        const bool branch_taken_0x46dbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DBC8u;
        // 0x46dbcc: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dbc8) {
            ctx->pc = 0x46DC14u;
            goto label_46dc14;
        }
    }
    ctx->pc = 0x46DBD0u;
    // 0x46dbd0: 0x26313548  addiu       $s1, $s1, 0x3548
    ctx->pc = 0x46dbd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13640));
    // 0x46dbd4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x46DBD4u;
    SET_GPR_U32(ctx, 31, 0x46DBDCu);
    ctx->pc = 0x46DBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DBD4u;
    // 0x46dbd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x46DBD4u, 0x46DBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DBDCu;
label_46dbdc:
    // 0x46dbdc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x46dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x46dbe0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46dbe0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46dbe4: 0x26103560  addiu       $s0, $s0, 0x3560
    ctx->pc = 0x46dbe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13664));
    // 0x46dbe8: 0x246350f8  addiu       $v1, $v1, 0x50F8
    ctx->pc = 0x46dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20728));
    // 0x46dbec: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x46dbecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x46dbf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46dbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dbf4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x46DBF4u;
    SET_GPR_U32(ctx, 31, 0x46DBFCu);
    ctx->pc = 0x46DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DBF4u;
    // 0x46dbf8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x46DBF4u, 0x46DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DBFCu;
label_46dbfc:
    // 0x46dbfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x46dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x46dc00: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x46dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x46dc04: 0x24635090  addiu       $v1, $v1, 0x5090
    ctx->pc = 0x46dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20624));
    // 0x46dc08: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46dc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46dc0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x46DC0Cu;
    {
        const bool branch_taken_0x46dc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DC0Cu;
        // 0x46dc10: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dc0c) {
            ctx->pc = 0x46DC50u;
            goto label_46dc50;
        }
    }
    ctx->pc = 0x46DC14u;
label_46dc14:
    // 0x46dc14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46dc18: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x46dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x46dc1c: 0x24423560  addiu       $v0, $v0, 0x3560
    ctx->pc = 0x46dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13664));
    // 0x46dc20: 0x24635090  addiu       $v1, $v1, 0x5090
    ctx->pc = 0x46dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20624));
    // 0x46dc24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46dc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dc28: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x46dc28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91356Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91356Cu, _value); } while (0);
    // 0x46dc2c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x46DC2Cu;
    SET_GPR_U32(ctx, 31, 0x46DC34u);
    ctx->pc = 0x46DC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DC2Cu;
    // 0x46dc30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x46DC2Cu, 0x46DC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DC34u;
label_46dc34:
    // 0x46dc34: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46dc34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46dc38: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46dc3c: 0x24843548  addiu       $a0, $a0, 0x3548
    ctx->pc = 0x46dc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    // 0x46dc40: 0x244250f8  addiu       $v0, $v0, 0x50F8
    ctx->pc = 0x46dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20728));
    // 0x46dc44: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x46dc44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x913554u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913554u, _value); } while (0);
    // 0x46dc48: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x46DC48u;
    SET_GPR_U32(ctx, 31, 0x46DC50u);
    ctx->pc = 0x46DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DC48u;
    // 0x46dc4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x46DC48u, 0x46DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DC50u;
label_46dc50:
    // 0x46dc50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46dc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46dc54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46dc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46dc58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46dc58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46dc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dc60: 0x3e00008  jr          $ra
    ctx->pc = 0x46DC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DC60u;
        // 0x46dc64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DC68u;
    // 0x46dc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dc6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46dc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dc74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x46dc74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dc78: 0x244250f8  addiu       $v0, $v0, 0x50F8
    ctx->pc = 0x46dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20728));
    // 0x46dc7c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x46DC7Cu;
    SET_GPR_U32(ctx, 31, 0x46DC84u);
    ctx->pc = 0x46DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DC7Cu;
    // 0x46dc80: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x46DC7Cu, 0x46DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DC84u;
label_46dc84:
    // 0x46dc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dc88: 0x3e00008  jr          $ra
    ctx->pc = 0x46DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DC88u;
        // 0x46dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DC90u;
    // 0x46dc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dc94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46dc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dc9c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x46dc9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dca0: 0x24425090  addiu       $v0, $v0, 0x5090
    ctx->pc = 0x46dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20624));
    // 0x46dca4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x46DCA4u;
    SET_GPR_U32(ctx, 31, 0x46DCACu);
    ctx->pc = 0x46DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DCA4u;
    // 0x46dca8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x46DCA4u, 0x46DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DCACu;
label_46dcac:
    // 0x46dcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x46DCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DCB0u;
        // 0x46dcb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DCB8u;
    // 0x46dcb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dcbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46dcc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dcc4: 0xc11b6ea  jal         func_46DBA8
    ctx->pc = 0x46DCC4u;
    SET_GPR_U32(ctx, 31, 0x46DCCCu);
    ctx->pc = 0x46DCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DCC4u;
    // 0x46dcc8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DBA8u;
    goto label_46dba8;
    ctx->pc = 0x46DCCCu;
label_46dccc:
    // 0x46dccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x46DCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DCD0u;
        // 0x46dcd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DCD8u;
    // 0x46dcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46dcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dce4: 0xc11b6ea  jal         func_46DBA8
    ctx->pc = 0x46DCE4u;
    SET_GPR_U32(ctx, 31, 0x46DCECu);
    ctx->pc = 0x46DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DCE4u;
    // 0x46dce8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DBA8u;
    goto label_46dba8;
    ctx->pc = 0x46DCECu;
label_46dcec:
    // 0x46dcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46dcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x46DCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DCF0u;
        // 0x46dcf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DCF8u;
}
