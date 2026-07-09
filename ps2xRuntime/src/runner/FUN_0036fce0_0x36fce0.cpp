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

// Function: FUN_0036fce0
// Address: 0x36fce0 - 0x36fdd0
void FUN_0036fce0_0x36fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036fce0_0x36fce0");
#endif

    switch (ctx->pc) {
        case 0x36fce0u: goto label_36fce0;
        case 0x36fce4u: goto label_36fce4;
        case 0x36fce8u: goto label_36fce8;
        case 0x36fcecu: goto label_36fcec;
        case 0x36fcf0u: goto label_36fcf0;
        case 0x36fcf4u: goto label_36fcf4;
        case 0x36fcf8u: goto label_36fcf8;
        case 0x36fcfcu: goto label_36fcfc;
        case 0x36fd00u: goto label_36fd00;
        case 0x36fd04u: goto label_36fd04;
        case 0x36fd08u: goto label_36fd08;
        case 0x36fd0cu: goto label_36fd0c;
        case 0x36fd10u: goto label_36fd10;
        case 0x36fd14u: goto label_36fd14;
        case 0x36fd18u: goto label_36fd18;
        case 0x36fd1cu: goto label_36fd1c;
        case 0x36fd20u: goto label_36fd20;
        case 0x36fd24u: goto label_36fd24;
        case 0x36fd28u: goto label_36fd28;
        case 0x36fd2cu: goto label_36fd2c;
        case 0x36fd30u: goto label_36fd30;
        case 0x36fd34u: goto label_36fd34;
        case 0x36fd38u: goto label_36fd38;
        case 0x36fd3cu: goto label_36fd3c;
        case 0x36fd40u: goto label_36fd40;
        case 0x36fd44u: goto label_36fd44;
        case 0x36fd48u: goto label_36fd48;
        case 0x36fd4cu: goto label_36fd4c;
        case 0x36fd50u: goto label_36fd50;
        case 0x36fd54u: goto label_36fd54;
        case 0x36fd58u: goto label_36fd58;
        case 0x36fd5cu: goto label_36fd5c;
        case 0x36fd60u: goto label_36fd60;
        case 0x36fd64u: goto label_36fd64;
        case 0x36fd68u: goto label_36fd68;
        case 0x36fd6cu: goto label_36fd6c;
        case 0x36fd70u: goto label_36fd70;
        case 0x36fd74u: goto label_36fd74;
        case 0x36fd78u: goto label_36fd78;
        case 0x36fd7cu: goto label_36fd7c;
        case 0x36fd80u: goto label_36fd80;
        case 0x36fd84u: goto label_36fd84;
        case 0x36fd88u: goto label_36fd88;
        case 0x36fd8cu: goto label_36fd8c;
        case 0x36fd90u: goto label_36fd90;
        case 0x36fd94u: goto label_36fd94;
        case 0x36fd98u: goto label_36fd98;
        case 0x36fd9cu: goto label_36fd9c;
        case 0x36fda0u: goto label_36fda0;
        case 0x36fda4u: goto label_36fda4;
        case 0x36fda8u: goto label_36fda8;
        case 0x36fdacu: goto label_36fdac;
        case 0x36fdb0u: goto label_36fdb0;
        case 0x36fdb4u: goto label_36fdb4;
        case 0x36fdb8u: goto label_36fdb8;
        case 0x36fdbcu: goto label_36fdbc;
        case 0x36fdc0u: goto label_36fdc0;
        case 0x36fdc4u: goto label_36fdc4;
        case 0x36fdc8u: goto label_36fdc8;
        case 0x36fdccu: goto label_36fdcc;
        default: break;
    }

    ctx->pc = 0x36fce0u;

label_36fce0:
    // 0x36fce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36fce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36fce4:
    // 0x36fce4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36fce8:
    // 0x36fce8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36fce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36fcec:
    // 0x36fcec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36fcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36fcf0:
    // 0x36fcf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36fcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36fcf4:
    // 0x36fcf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36fcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36fcf8:
    // 0x36fcf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36fcfc:
    // 0x36fcfc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36fcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36fd00:
    // 0x36fd00: 0x2442bb68  addiu       $v0, $v0, -0x4498
    ctx->pc = 0x36fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949736));
label_36fd04:
    // 0x36fd04: 0x2463bb20  addiu       $v1, $v1, -0x44E0
    ctx->pc = 0x36fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949664));
label_36fd08:
    // 0x36fd08: 0x2484bb08  addiu       $a0, $a0, -0x44F8
    ctx->pc = 0x36fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949640));
label_36fd0c:
    // 0x36fd0c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x36fd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36fd10:
    // 0x36fd10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36fd10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36fd14:
    // 0x36fd14: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36fd18:
    // 0x36fd18: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x36fd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36fd1c:
    // 0x36fd1c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_36fd20:
    if (ctx->pc == 0x36FD20u) {
        ctx->pc = 0x36FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD1Cu;
        // 0x36fd20: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD24u;
        goto label_36fd24;
    }
    ctx->pc = 0x36FD1Cu;
    {
        const bool branch_taken_0x36fd1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD1Cu;
        // 0x36fd20: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fd1c) {
            ctx->pc = 0x36FD48u;
            goto label_36fd48;
        }
    }
    ctx->pc = 0x36FD24u;
label_36fd24:
    // 0x36fd24: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36fd28:
    // 0x36fd28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36fd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36fd2c:
    // 0x36fd2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36fd30:
    // 0x36fd30: 0x60f809  jalr        $v1
label_36fd34:
    if (ctx->pc == 0x36FD34u) {
        ctx->pc = 0x36FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD30u;
        // 0x36fd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD38u;
        goto label_36fd38;
    }
    ctx->pc = 0x36FD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36FD38u);
        ctx->pc = 0x36FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD30u;
        // 0x36fd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FD30u, 0x36FD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36FD38u;
label_36fd38:
    // 0x36fd38: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x36fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36fd3c:
    // 0x36fd3c: 0xc115d5a  jal         func_457568
label_36fd40:
    if (ctx->pc == 0x36FD40u) {
        ctx->pc = 0x36FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD3Cu;
        // 0x36fd40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD44u;
        goto label_36fd44;
    }
    ctx->pc = 0x36FD3Cu;
    SET_GPR_U32(ctx, 31, 0x36FD44u);
    ctx->pc = 0x36FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FD3Cu;
    // 0x36fd40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36FD3Cu, 0x36FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD44u;
label_36fd44:
    // 0x36fd44: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36fd48:
    // 0x36fd48: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x36fd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_36fd4c:
    // 0x36fd4c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36fd50:
    if (ctx->pc == 0x36FD50u) {
        ctx->pc = 0x36FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD4Cu;
        // 0x36fd50: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD54u;
        goto label_36fd54;
    }
    ctx->pc = 0x36FD4Cu;
    {
        const bool branch_taken_0x36fd4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36fd4c) {
            ctx->pc = 0x36FD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36FD4Cu;
            // 0x36fd50: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36FD60u;
            goto label_36fd60;
        }
    }
    ctx->pc = 0x36FD54u;
label_36fd54:
    // 0x36fd54: 0xc115d3c  jal         func_4574F0
label_36fd58:
    if (ctx->pc == 0x36FD58u) {
        ctx->pc = 0x36FD5Cu;
        goto label_36fd5c;
    }
    ctx->pc = 0x36FD54u;
    SET_GPR_U32(ctx, 31, 0x36FD5Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36FD54u, 0x36FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD5Cu;
label_36fd5c:
    // 0x36fd5c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x36fd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36fd60:
    // 0x36fd60: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36fd64:
    if (ctx->pc == 0x36FD64u) {
        ctx->pc = 0x36FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD60u;
        // 0x36fd64: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD68u;
        goto label_36fd68;
    }
    ctx->pc = 0x36FD60u;
    {
        const bool branch_taken_0x36fd60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36fd60) {
            ctx->pc = 0x36FD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36FD60u;
            // 0x36fd64: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36FD74u;
            goto label_36fd74;
        }
    }
    ctx->pc = 0x36FD68u;
label_36fd68:
    // 0x36fd68: 0xc115d3c  jal         func_4574F0
label_36fd6c:
    if (ctx->pc == 0x36FD6Cu) {
        ctx->pc = 0x36FD70u;
        goto label_36fd70;
    }
    ctx->pc = 0x36FD68u;
    SET_GPR_U32(ctx, 31, 0x36FD70u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36FD68u, 0x36FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD70u;
label_36fd70:
    // 0x36fd70: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x36fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36fd74:
    // 0x36fd74: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36fd78:
    if (ctx->pc == 0x36FD78u) {
        ctx->pc = 0x36FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD74u;
        // 0x36fd78: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD7Cu;
        goto label_36fd7c;
    }
    ctx->pc = 0x36FD74u;
    {
        const bool branch_taken_0x36fd74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36fd74) {
            ctx->pc = 0x36FD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36FD74u;
            // 0x36fd78: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36FD88u;
            goto label_36fd88;
        }
    }
    ctx->pc = 0x36FD7Cu;
label_36fd7c:
    // 0x36fd7c: 0xc115d3c  jal         func_4574F0
label_36fd80:
    if (ctx->pc == 0x36FD80u) {
        ctx->pc = 0x36FD84u;
        goto label_36fd84;
    }
    ctx->pc = 0x36FD7Cu;
    SET_GPR_U32(ctx, 31, 0x36FD84u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36FD7Cu, 0x36FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD84u;
label_36fd84:
    // 0x36fd84: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x36fd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_36fd88:
    // 0x36fd88: 0xc0dcb78  jal         func_372DE0
label_36fd8c:
    if (ctx->pc == 0x36FD8Cu) {
        ctx->pc = 0x36FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD88u;
        // 0x36fd8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD90u;
        goto label_36fd90;
    }
    ctx->pc = 0x36FD88u;
    SET_GPR_U32(ctx, 31, 0x36FD90u);
    ctx->pc = 0x36FD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FD88u;
    // 0x36fd8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372DE0u, 0x36FD88u, 0x36FD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD90u;
label_36fd90:
    // 0x36fd90: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36fd94:
    // 0x36fd94: 0xc0dcb36  jal         func_372CD8
label_36fd98:
    if (ctx->pc == 0x36FD98u) {
        ctx->pc = 0x36FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FD94u;
        // 0x36fd98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FD9Cu;
        goto label_36fd9c;
    }
    ctx->pc = 0x36FD94u;
    SET_GPR_U32(ctx, 31, 0x36FD9Cu);
    ctx->pc = 0x36FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FD94u;
    // 0x36fd98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372CD8u, 0x36FD94u, 0x36FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FD9Cu;
label_36fd9c:
    // 0x36fd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36fd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36fda0:
    // 0x36fda0: 0xc115cda  jal         func_457368
label_36fda4:
    if (ctx->pc == 0x36FDA4u) {
        ctx->pc = 0x36FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FDA0u;
        // 0x36fda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FDA8u;
        goto label_36fda8;
    }
    ctx->pc = 0x36FDA0u;
    SET_GPR_U32(ctx, 31, 0x36FDA8u);
    ctx->pc = 0x36FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FDA0u;
    // 0x36fda4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36FDA0u, 0x36FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FDA8u;
label_36fda8:
    // 0x36fda8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36fda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36fdac:
    // 0x36fdac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36fdb0:
    if (ctx->pc == 0x36FDB0u) {
        ctx->pc = 0x36FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FDACu;
        // 0x36fdb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FDB4u;
        goto label_36fdb4;
    }
    ctx->pc = 0x36FDACu;
    {
        const bool branch_taken_0x36fdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36fdac) {
            ctx->pc = 0x36FDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36FDACu;
            // 0x36fdb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36FDC0u;
            goto label_36fdc0;
        }
    }
    ctx->pc = 0x36FDB4u;
label_36fdb4:
    // 0x36fdb4: 0xc115cfa  jal         func_4573E8
label_36fdb8:
    if (ctx->pc == 0x36FDB8u) {
        ctx->pc = 0x36FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FDB4u;
        // 0x36fdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FDBCu;
        goto label_36fdbc;
    }
    ctx->pc = 0x36FDB4u;
    SET_GPR_U32(ctx, 31, 0x36FDBCu);
    ctx->pc = 0x36FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FDB4u;
    // 0x36fdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36FDB4u, 0x36FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FDBCu;
label_36fdbc:
    // 0x36fdbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36fdbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36fdc0:
    // 0x36fdc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36fdc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36fdc4:
    // 0x36fdc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fdc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36fdc8:
    // 0x36fdc8: 0x3e00008  jr          $ra
label_36fdcc:
    if (ctx->pc == 0x36FDCCu) {
        ctx->pc = 0x36FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FDC8u;
        // 0x36fdcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FDD0u;
        goto label_fallthrough_0x36fdc8;
    }
    ctx->pc = 0x36FDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FDC8u;
        // 0x36fdcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36fdc8:
    ctx->pc = 0x36FDD0u;
}
