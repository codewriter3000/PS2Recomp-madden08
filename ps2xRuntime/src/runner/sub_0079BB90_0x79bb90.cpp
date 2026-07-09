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

// Function: sub_0079BB90
// Address: 0x79bb90 - 0x79bc38
void sub_0079BB90_0x79bb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079BB90_0x79bb90");
#endif

    switch (ctx->pc) {
        case 0x79bb90u: goto label_79bb90;
        case 0x79bb94u: goto label_79bb94;
        case 0x79bb98u: goto label_79bb98;
        case 0x79bb9cu: goto label_79bb9c;
        case 0x79bba0u: goto label_79bba0;
        case 0x79bba4u: goto label_79bba4;
        case 0x79bba8u: goto label_79bba8;
        case 0x79bbacu: goto label_79bbac;
        case 0x79bbb0u: goto label_79bbb0;
        case 0x79bbb4u: goto label_79bbb4;
        case 0x79bbb8u: goto label_79bbb8;
        case 0x79bbbcu: goto label_79bbbc;
        case 0x79bbc0u: goto label_79bbc0;
        case 0x79bbc4u: goto label_79bbc4;
        case 0x79bbc8u: goto label_79bbc8;
        case 0x79bbccu: goto label_79bbcc;
        case 0x79bbd0u: goto label_79bbd0;
        case 0x79bbd4u: goto label_79bbd4;
        case 0x79bbd8u: goto label_79bbd8;
        case 0x79bbdcu: goto label_79bbdc;
        case 0x79bbe0u: goto label_79bbe0;
        case 0x79bbe4u: goto label_79bbe4;
        case 0x79bbe8u: goto label_79bbe8;
        case 0x79bbecu: goto label_79bbec;
        case 0x79bbf0u: goto label_79bbf0;
        case 0x79bbf4u: goto label_79bbf4;
        case 0x79bbf8u: goto label_79bbf8;
        case 0x79bbfcu: goto label_79bbfc;
        case 0x79bc00u: goto label_79bc00;
        case 0x79bc04u: goto label_79bc04;
        case 0x79bc08u: goto label_79bc08;
        case 0x79bc0cu: goto label_79bc0c;
        case 0x79bc10u: goto label_79bc10;
        case 0x79bc14u: goto label_79bc14;
        case 0x79bc18u: goto label_79bc18;
        case 0x79bc1cu: goto label_79bc1c;
        case 0x79bc20u: goto label_79bc20;
        case 0x79bc24u: goto label_79bc24;
        case 0x79bc28u: goto label_79bc28;
        case 0x79bc2cu: goto label_79bc2c;
        case 0x79bc30u: goto label_79bc30;
        case 0x79bc34u: goto label_79bc34;
        default: break;
    }

    ctx->pc = 0x79bb90u;

label_79bb90:
    // 0x79bb90: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
label_79bb94:
    // 0x79bb94: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x79bb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_79bb98:
    // 0x79bb98: 0x2442ba98  addiu       $v0, $v0, -0x4568
    ctx->pc = 0x79bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949528));
label_79bb9c:
    // 0x79bb9c: 0x3e00008  jr          $ra
label_79bba0:
    if (ctx->pc == 0x79BBA0u) {
        ctx->pc = 0x79BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB9Cu;
        // 0x79bba0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BBA4u;
        goto label_79bba4;
    }
    ctx->pc = 0x79BB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BB9Cu;
        // 0x79bba0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BBA4u;
label_79bba4:
    // 0x79bba4: 0x0  nop
    ctx->pc = 0x79bba4u;
    // NOP
label_79bba8:
    // 0x79bba8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79bba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79bbac:
    // 0x79bbac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79bbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79bbb0:
    // 0x79bbb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79bbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79bbb4:
    // 0x79bbb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79bbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79bbb8:
    // 0x79bbb8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79bbbc:
    // 0x79bbbc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79bbbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79bbc0:
    // 0x79bbc0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79bbc4:
    // 0x79bbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79bbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79bbc8:
    // 0x79bbc8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x79bbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_79bbcc:
    // 0x79bbcc: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_79bbd0:
    if (ctx->pc == 0x79BBD0u) {
        ctx->pc = 0x79BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBCCu;
        // 0x79bbd0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BBD4u;
        goto label_79bbd4;
    }
    ctx->pc = 0x79BBCCu;
    {
        const bool branch_taken_0x79bbcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBCCu;
        // 0x79bbd0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bbcc) {
            ctx->pc = 0x79BBFCu;
            goto label_79bbfc;
        }
    }
    ctx->pc = 0x79BBD4u;
label_79bbd4:
    // 0x79bbd4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79bbd8:
    // 0x79bbd8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79bbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79bbdc:
    // 0x79bbdc: 0x9228001a  lbu         $t0, 0x1A($s1)
    ctx->pc = 0x79bbdcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_79bbe0:
    // 0x79bbe0: 0x40f809  jalr        $v0
label_79bbe4:
    if (ctx->pc == 0x79BBE4u) {
        ctx->pc = 0x79BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBE0u;
        // 0x79bbe4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BBE8u;
        goto label_79bbe8;
    }
    ctx->pc = 0x79BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79BBE8u);
        ctx->pc = 0x79BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBE0u;
        // 0x79bbe4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BBE0u, 0x79BBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79BBE8u;
label_79bbe8:
    // 0x79bbe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79bbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79bbec:
    // 0x79bbec: 0x1e000005  bgtz        $s0, . + 4 + (0x5 << 2)
label_79bbf0:
    if (ctx->pc == 0x79BBF0u) {
        ctx->pc = 0x79BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBECu;
        // 0x79bbf0: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BBF4u;
        goto label_79bbf4;
    }
    ctx->pc = 0x79BBECu;
    {
        const bool branch_taken_0x79bbec = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x79BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBECu;
        // 0x79bbf0: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bbec) {
            ctx->pc = 0x79BC04u;
            goto label_79bc04;
        }
    }
    ctx->pc = 0x79BBF4u;
label_79bbf4:
    // 0x79bbf4: 0x10000009  b           . + 4 + (0x9 << 2)
label_79bbf8:
    if (ctx->pc == 0x79BBF8u) {
        ctx->pc = 0x79BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBF4u;
        // 0x79bbf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BBFCu;
        goto label_79bbfc;
    }
    ctx->pc = 0x79BBF4u;
    {
        const bool branch_taken_0x79bbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BBF4u;
        // 0x79bbf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bbf4) {
            ctx->pc = 0x79BC1Cu;
            goto label_79bc1c;
        }
    }
    ctx->pc = 0x79BBFCu;
label_79bbfc:
    // 0x79bbfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79bbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79bc00:
    // 0x79bc00: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x79bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_79bc04:
    // 0x79bc04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79bc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79bc08:
    // 0x79bc08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79bc08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79bc0c:
    // 0x79bc0c: 0xc1e70a8  jal         func_79C2A0
label_79bc10:
    if (ctx->pc == 0x79BC10u) {
        ctx->pc = 0x79BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC0Cu;
        // 0x79bc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BC14u;
        goto label_79bc14;
    }
    ctx->pc = 0x79BC0Cu;
    SET_GPR_U32(ctx, 31, 0x79BC14u);
    ctx->pc = 0x79BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BC0Cu;
    // 0x79bc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C2A0u, 0x79BC0Cu, 0x79BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BC14u;
label_79bc14:
    // 0x79bc14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79bc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79bc18:
    // 0x79bc18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79bc18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79bc1c:
    // 0x79bc1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79bc1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79bc20:
    // 0x79bc20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79bc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79bc24:
    // 0x79bc24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79bc24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79bc28:
    // 0x79bc28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79bc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79bc2c:
    // 0x79bc2c: 0x3e00008  jr          $ra
label_79bc30:
    if (ctx->pc == 0x79BC30u) {
        ctx->pc = 0x79BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC2Cu;
        // 0x79bc30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79BC34u;
        goto label_79bc34;
    }
    ctx->pc = 0x79BC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC2Cu;
        // 0x79bc30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BC34u;
label_79bc34:
    // 0x79bc34: 0x0  nop
    ctx->pc = 0x79bc34u;
    // NOP
}
