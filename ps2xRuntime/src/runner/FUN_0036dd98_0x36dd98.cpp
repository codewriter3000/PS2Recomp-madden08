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

// Function: FUN_0036dd98
// Address: 0x36dd98 - 0x36de60
void FUN_0036dd98_0x36dd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dd98_0x36dd98");
#endif

    switch (ctx->pc) {
        case 0x36dd98u: goto label_36dd98;
        case 0x36dd9cu: goto label_36dd9c;
        case 0x36dda0u: goto label_36dda0;
        case 0x36dda4u: goto label_36dda4;
        case 0x36dda8u: goto label_36dda8;
        case 0x36ddacu: goto label_36ddac;
        case 0x36ddb0u: goto label_36ddb0;
        case 0x36ddb4u: goto label_36ddb4;
        case 0x36ddb8u: goto label_36ddb8;
        case 0x36ddbcu: goto label_36ddbc;
        case 0x36ddc0u: goto label_36ddc0;
        case 0x36ddc4u: goto label_36ddc4;
        case 0x36ddc8u: goto label_36ddc8;
        case 0x36ddccu: goto label_36ddcc;
        case 0x36ddd0u: goto label_36ddd0;
        case 0x36ddd4u: goto label_36ddd4;
        case 0x36ddd8u: goto label_36ddd8;
        case 0x36dddcu: goto label_36dddc;
        case 0x36dde0u: goto label_36dde0;
        case 0x36dde4u: goto label_36dde4;
        case 0x36dde8u: goto label_36dde8;
        case 0x36ddecu: goto label_36ddec;
        case 0x36ddf0u: goto label_36ddf0;
        case 0x36ddf4u: goto label_36ddf4;
        case 0x36ddf8u: goto label_36ddf8;
        case 0x36ddfcu: goto label_36ddfc;
        case 0x36de00u: goto label_36de00;
        case 0x36de04u: goto label_36de04;
        case 0x36de08u: goto label_36de08;
        case 0x36de0cu: goto label_36de0c;
        case 0x36de10u: goto label_36de10;
        case 0x36de14u: goto label_36de14;
        case 0x36de18u: goto label_36de18;
        case 0x36de1cu: goto label_36de1c;
        case 0x36de20u: goto label_36de20;
        case 0x36de24u: goto label_36de24;
        case 0x36de28u: goto label_36de28;
        case 0x36de2cu: goto label_36de2c;
        case 0x36de30u: goto label_36de30;
        case 0x36de34u: goto label_36de34;
        case 0x36de38u: goto label_36de38;
        case 0x36de3cu: goto label_36de3c;
        case 0x36de40u: goto label_36de40;
        case 0x36de44u: goto label_36de44;
        case 0x36de48u: goto label_36de48;
        case 0x36de4cu: goto label_36de4c;
        case 0x36de50u: goto label_36de50;
        case 0x36de54u: goto label_36de54;
        case 0x36de58u: goto label_36de58;
        case 0x36de5cu: goto label_36de5c;
        default: break;
    }

    ctx->pc = 0x36dd98u;

label_36dd98:
    // 0x36dd98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36dd9c:
    // 0x36dd9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36dda0:
    // 0x36dda0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36dda4:
    // 0x36dda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36dda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36dda8:
    // 0x36dda8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36ddac:
    // 0x36ddac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36ddacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36ddb0:
    // 0x36ddb0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36ddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36ddb4:
    // 0x36ddb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ddb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ddb8:
    // 0x36ddb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ddb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ddbc:
    // 0x36ddbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36ddbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ddc0:
    // 0x36ddc0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36ddc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36ddc4:
    // 0x36ddc4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x36ddc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36ddc8:
    // 0x36ddc8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36ddcc:
    // 0x36ddcc: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36ddccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36ddd0:
    // 0x36ddd0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36ddd4:
    // 0x36ddd4: 0x40f809  jalr        $v0
label_36ddd8:
    if (ctx->pc == 0x36DDD8u) {
        ctx->pc = 0x36DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDD4u;
        // 0x36ddd8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DDDCu;
        goto label_36dddc;
    }
    ctx->pc = 0x36DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DDDCu);
        ctx->pc = 0x36DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDD4u;
        // 0x36ddd8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DDD4u, 0x36DDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DDDCu;
label_36dddc:
    // 0x36dddc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x36dddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36dde0:
    // 0x36dde0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36dde0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36dde4:
    // 0x36dde4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36dde4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36dde8:
    // 0x36dde8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36dde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36ddec:
    // 0x36ddec: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36ddf0:
    // 0x36ddf0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x36ddf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_36ddf4:
    // 0x36ddf4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x36ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_36ddf8:
    // 0x36ddf8: 0x40f809  jalr        $v0
label_36ddfc:
    if (ctx->pc == 0x36DDFCu) {
        ctx->pc = 0x36DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDF8u;
        // 0x36ddfc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE00u;
        goto label_36de00;
    }
    ctx->pc = 0x36DDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DE00u);
        ctx->pc = 0x36DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DDF8u;
        // 0x36ddfc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DDF8u, 0x36DE00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DE00u;
label_36de00:
    // 0x36de00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36de00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36de04:
    // 0x36de04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36de08:
    // 0x36de08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_36de0c:
    if (ctx->pc == 0x36DE0Cu) {
        ctx->pc = 0x36DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE08u;
        // 0x36de0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE10u;
        goto label_36de10;
    }
    ctx->pc = 0x36DE08u;
    {
        const bool branch_taken_0x36de08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE08u;
        // 0x36de0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de08) {
            ctx->pc = 0x36DE20u;
            goto label_36de20;
        }
    }
    ctx->pc = 0x36DE10u;
label_36de10:
    // 0x36de10: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_36de14:
    if (ctx->pc == 0x36DE14u) {
        ctx->pc = 0x36DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE10u;
        // 0x36de14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE18u;
        goto label_36de18;
    }
    ctx->pc = 0x36DE10u;
    {
        const bool branch_taken_0x36de10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE10u;
        // 0x36de14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de10) {
            ctx->pc = 0x36DE28u;
            goto label_36de28;
        }
    }
    ctx->pc = 0x36DE18u;
label_36de18:
    // 0x36de18: 0x10000005  b           . + 4 + (0x5 << 2)
label_36de1c:
    if (ctx->pc == 0x36DE1Cu) {
        ctx->pc = 0x36DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE18u;
        // 0x36de1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE20u;
        goto label_36de20;
    }
    ctx->pc = 0x36DE18u;
    {
        const bool branch_taken_0x36de18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE18u;
        // 0x36de1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de18) {
            ctx->pc = 0x36DE30u;
            goto label_36de30;
        }
    }
    ctx->pc = 0x36DE20u;
label_36de20:
    // 0x36de20: 0x10000002  b           . + 4 + (0x2 << 2)
label_36de24:
    if (ctx->pc == 0x36DE24u) {
        ctx->pc = 0x36DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE20u;
        // 0x36de24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE28u;
        goto label_36de28;
    }
    ctx->pc = 0x36DE20u;
    {
        const bool branch_taken_0x36de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE20u;
        // 0x36de24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36de20) {
            ctx->pc = 0x36DE2Cu;
            goto label_36de2c;
        }
    }
    ctx->pc = 0x36DE28u;
label_36de28:
    // 0x36de28: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36de28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36de2c:
    // 0x36de2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36de30:
    // 0x36de30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36de30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36de34:
    // 0x36de34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36de34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36de38:
    // 0x36de38: 0xc0dd87c  jal         func_3761F0
label_36de3c:
    if (ctx->pc == 0x36DE3Cu) {
        ctx->pc = 0x36DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE38u;
        // 0x36de3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE40u;
        goto label_36de40;
    }
    ctx->pc = 0x36DE38u;
    SET_GPR_U32(ctx, 31, 0x36DE40u);
    ctx->pc = 0x36DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DE38u;
    // 0x36de3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3761F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3761F0u, 0x36DE38u, 0x36DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DE40u;
label_36de40:
    // 0x36de40: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36de40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36de44:
    // 0x36de44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36de44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36de48:
    // 0x36de48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36de48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36de4c:
    // 0x36de4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36de4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36de50:
    // 0x36de50: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36de50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36de54:
    // 0x36de54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36de54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36de58:
    // 0x36de58: 0x3e00008  jr          $ra
label_36de5c:
    if (ctx->pc == 0x36DE5Cu) {
        ctx->pc = 0x36DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE58u;
        // 0x36de5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DE60u;
        goto label_fallthrough_0x36de58;
    }
    ctx->pc = 0x36DE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DE58u;
        // 0x36de5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36de58:
    ctx->pc = 0x36DE60u;
}
