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

// Function: sub_0026DD28
// Address: 0x26dd28 - 0x26e058
void sub_0026DD28_0x26dd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026DD28_0x26dd28");
#endif

    switch (ctx->pc) {
        case 0x26dd74u: goto label_26dd74;
        case 0x26dd84u: goto label_26dd84;
        case 0x26dd94u: goto label_26dd94;
        case 0x26dda4u: goto label_26dda4;
        case 0x26ddb4u: goto label_26ddb4;
        case 0x26ddc4u: goto label_26ddc4;
        case 0x26ddd4u: goto label_26ddd4;
        case 0x26dde4u: goto label_26dde4;
        case 0x26ddf8u: goto label_26ddf8;
        case 0x26de08u: goto label_26de08;
        case 0x26de68u: goto label_26de68;
        case 0x26de78u: goto label_26de78;
        case 0x26de88u: goto label_26de88;
        case 0x26de98u: goto label_26de98;
        case 0x26dea8u: goto label_26dea8;
        case 0x26deb8u: goto label_26deb8;
        case 0x26dec8u: goto label_26dec8;
        case 0x26ded8u: goto label_26ded8;
        case 0x26df74u: goto label_26df74;
        case 0x26e010u: goto label_26e010;
        case 0x26e020u: goto label_26e020;
        case 0x26e030u: goto label_26e030;
        default: break;
    }

    ctx->pc = 0x26dd28u;

    // 0x26dd28: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x26dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x26dd2c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26dd2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26dd30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26dd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26dd34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26dd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26dd38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x26dd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26dd3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26dd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26dd40: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26dd40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dd44: 0x2c830017  sltiu       $v1, $a0, 0x17
    ctx->pc = 0x26dd44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x26dd48: 0x106000bb  beqz        $v1, . + 4 + (0xBB << 2)
    ctx->pc = 0x26DD48u;
    {
        const bool branch_taken_0x26dd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD48u;
        // 0x26dd4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd48) {
            ctx->pc = 0x26E038u;
            goto label_26e038;
        }
    }
    ctx->pc = 0x26DD50u;
    // 0x26dd50: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26dd54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26dd54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26dd58: 0x2442d050  addiu       $v0, $v0, -0x2FB0
    ctx->pc = 0x26dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955088));
    // 0x26dd5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26dd60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26dd64: 0x800008  jr          $a0
    ctx->pc = 0x26DD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26DD6Cu: goto label_26dd6c;
            case 0x26DD7Cu: goto label_26dd7c;
            case 0x26DD8Cu: goto label_26dd8c;
            case 0x26DD9Cu: goto label_26dd9c;
            case 0x26DDACu: goto label_26ddac;
            case 0x26DDBCu: goto label_26ddbc;
            case 0x26DDCCu: goto label_26ddcc;
            case 0x26DDDCu: goto label_26dddc;
            case 0x26DDECu: goto label_26ddec;
            case 0x26DE00u: goto label_26de00;
            case 0x26DE60u: goto label_26de60;
            case 0x26DE70u: goto label_26de70;
            case 0x26DE80u: goto label_26de80;
            case 0x26DE90u: goto label_26de90;
            case 0x26DEA0u: goto label_26dea0;
            case 0x26DEB0u: goto label_26deb0;
            case 0x26DEC0u: goto label_26dec0;
            case 0x26DED0u: goto label_26ded0;
            case 0x26DEE0u: goto label_26dee0;
            case 0x26DF7Cu: goto label_26df7c;
            case 0x26E018u: goto label_26e018;
            case 0x26E028u: goto label_26e028;
            case 0x26E038u: goto label_26e038;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DD64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26DD6Cu;
label_26dd6c:
    // 0x26dd6c: 0xc09b500  jal         func_26D400
    ctx->pc = 0x26DD6Cu;
    SET_GPR_U32(ctx, 31, 0x26DD74u);
    ctx->pc = 0x26D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D400u, 0x26DD6Cu, 0x26DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DD74u;
label_26dd74:
    // 0x26dd74: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x26DD74u;
    {
        const bool branch_taken_0x26dd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD74u;
        // 0x26dd78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd74) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DD7Cu;
label_26dd7c:
    // 0x26dd7c: 0xc09b53e  jal         func_26D4F8
    ctx->pc = 0x26DD7Cu;
    SET_GPR_U32(ctx, 31, 0x26DD84u);
    ctx->pc = 0x26D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D4F8u, 0x26DD7Cu, 0x26DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DD84u;
label_26dd84:
    // 0x26dd84: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x26DD84u;
    {
        const bool branch_taken_0x26dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD84u;
        // 0x26dd88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd84) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DD8Cu;
label_26dd8c:
    // 0x26dd8c: 0xc09b54a  jal         func_26D528
    ctx->pc = 0x26DD8Cu;
    SET_GPR_U32(ctx, 31, 0x26DD94u);
    ctx->pc = 0x26D528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D528u, 0x26DD8Cu, 0x26DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DD94u;
label_26dd94:
    // 0x26dd94: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x26DD94u;
    {
        const bool branch_taken_0x26dd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD94u;
        // 0x26dd98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd94) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DD9Cu;
label_26dd9c:
    // 0x26dd9c: 0xc09b576  jal         func_26D5D8
    ctx->pc = 0x26DD9Cu;
    SET_GPR_U32(ctx, 31, 0x26DDA4u);
    ctx->pc = 0x26D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D5D8u, 0x26DD9Cu, 0x26DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDA4u;
label_26dda4:
    // 0x26dda4: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x26DDA4u;
    {
        const bool branch_taken_0x26dda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDA4u;
        // 0x26dda8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dda4) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DDACu;
label_26ddac:
    // 0x26ddac: 0xc09b54c  jal         func_26D530
    ctx->pc = 0x26DDACu;
    SET_GPR_U32(ctx, 31, 0x26DDB4u);
    ctx->pc = 0x26D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D530u, 0x26DDACu, 0x26DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDB4u;
label_26ddb4:
    // 0x26ddb4: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x26DDB4u;
    {
        const bool branch_taken_0x26ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDB4u;
        // 0x26ddb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ddb4) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DDBCu;
label_26ddbc:
    // 0x26ddbc: 0xc09b554  jal         func_26D550
    ctx->pc = 0x26DDBCu;
    SET_GPR_U32(ctx, 31, 0x26DDC4u);
    ctx->pc = 0x26D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D550u, 0x26DDBCu, 0x26DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDC4u;
label_26ddc4:
    // 0x26ddc4: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x26DDC4u;
    {
        const bool branch_taken_0x26ddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDC4u;
        // 0x26ddc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ddc4) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DDCCu;
label_26ddcc:
    // 0x26ddcc: 0xc09b55c  jal         func_26D570
    ctx->pc = 0x26DDCCu;
    SET_GPR_U32(ctx, 31, 0x26DDD4u);
    ctx->pc = 0x26D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D570u, 0x26DDCCu, 0x26DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDD4u;
label_26ddd4:
    // 0x26ddd4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x26DDD4u;
    {
        const bool branch_taken_0x26ddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDD4u;
        // 0x26ddd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ddd4) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DDDCu;
label_26dddc:
    // 0x26dddc: 0xc09b568  jal         func_26D5A0
    ctx->pc = 0x26DDDCu;
    SET_GPR_U32(ctx, 31, 0x26DDE4u);
    ctx->pc = 0x26D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D5A0u, 0x26DDDCu, 0x26DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDE4u;
label_26dde4:
    // 0x26dde4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x26DDE4u;
    {
        const bool branch_taken_0x26dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDE4u;
        // 0x26dde8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dde4) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DDECu;
label_26ddec:
    // 0x26ddec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ddf0: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x26DDF0u;
    SET_GPR_U32(ctx, 31, 0x26DDF8u);
    ctx->pc = 0x26DDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DDF0u;
    // 0x26ddf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x26DDF0u, 0x26DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDF8u;
label_26ddf8:
    // 0x26ddf8: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x26DDF8u;
    {
        const bool branch_taken_0x26ddf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DDF8u;
        // 0x26ddfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ddf8) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DE00u;
label_26de00:
    // 0x26de00: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26DE00u;
    SET_GPR_U32(ctx, 31, 0x26DE08u);
    ctx->pc = 0x26DE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DE00u;
    // 0x26de04: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26DE00u, 0x26DE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE08u;
label_26de08:
    // 0x26de08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26de08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26de0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x26de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26de10: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DE10u;
    {
        const bool branch_taken_0x26de10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE10u;
        // 0x26de14: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de10) {
            ctx->pc = 0x26DE24u;
            goto label_26de24;
        }
    }
    ctx->pc = 0x26DE18u;
    // 0x26de18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26de18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26de1c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x26DE1Cu;
    {
        const bool branch_taken_0x26de1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE1Cu;
        // 0x26de20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de1c) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DE24u;
label_26de24:
    // 0x26de24: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DE24u;
    {
        const bool branch_taken_0x26de24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE24u;
        // 0x26de28: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de24) {
            ctx->pc = 0x26DE38u;
            goto label_26de38;
        }
    }
    ctx->pc = 0x26DE2Cu;
    // 0x26de2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26de30: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x26DE30u;
    {
        const bool branch_taken_0x26de30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE30u;
        // 0x26de34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de30) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DE38u;
label_26de38:
    // 0x26de38: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DE38u;
    {
        const bool branch_taken_0x26de38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE38u;
        // 0x26de3c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de38) {
            ctx->pc = 0x26DE4Cu;
            goto label_26de4c;
        }
    }
    ctx->pc = 0x26DE40u;
    // 0x26de40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26de40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26de44: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x26DE44u;
    {
        const bool branch_taken_0x26de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE44u;
        // 0x26de48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de44) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DE4Cu;
label_26de4c:
    // 0x26de4c: 0x1462007d  bne         $v1, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x26DE4Cu;
    {
        const bool branch_taken_0x26de4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE4Cu;
        // 0x26de50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de4c) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DE54u;
    // 0x26de54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26de54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26de58: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x26DE58u;
    {
        const bool branch_taken_0x26de58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE58u;
        // 0x26de5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de58) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DE60u;
label_26de60:
    // 0x26de60: 0xc09b584  jal         func_26D610
    ctx->pc = 0x26DE60u;
    SET_GPR_U32(ctx, 31, 0x26DE68u);
    ctx->pc = 0x26D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D610u, 0x26DE60u, 0x26DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE68u;
label_26de68:
    // 0x26de68: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x26DE68u;
    {
        const bool branch_taken_0x26de68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE68u;
        // 0x26de6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de68) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DE70u;
label_26de70:
    // 0x26de70: 0xc09b58c  jal         func_26D630
    ctx->pc = 0x26DE70u;
    SET_GPR_U32(ctx, 31, 0x26DE78u);
    ctx->pc = 0x26D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D630u, 0x26DE70u, 0x26DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE78u;
label_26de78:
    // 0x26de78: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x26DE78u;
    {
        const bool branch_taken_0x26de78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE78u;
        // 0x26de7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de78) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DE80u;
label_26de80:
    // 0x26de80: 0xc09b594  jal         func_26D650
    ctx->pc = 0x26DE80u;
    SET_GPR_U32(ctx, 31, 0x26DE88u);
    ctx->pc = 0x26D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D650u, 0x26DE80u, 0x26DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE88u;
label_26de88:
    // 0x26de88: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x26DE88u;
    {
        const bool branch_taken_0x26de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE88u;
        // 0x26de8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de88) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DE90u;
label_26de90:
    // 0x26de90: 0xc103cf8  jal         func_40F3E0
    ctx->pc = 0x26DE90u;
    SET_GPR_U32(ctx, 31, 0x26DE98u);
    ctx->pc = 0x40F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F3E0u, 0x26DE90u, 0x26DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE98u;
label_26de98:
    // 0x26de98: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x26DE98u;
    {
        const bool branch_taken_0x26de98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DE98u;
        // 0x26de9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26de98) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DEA0u;
label_26dea0:
    // 0x26dea0: 0xc09b4de  jal         func_26D378
    ctx->pc = 0x26DEA0u;
    SET_GPR_U32(ctx, 31, 0x26DEA8u);
    ctx->pc = 0x26D378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D378u, 0x26DEA0u, 0x26DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DEA8u;
label_26dea8:
    // 0x26dea8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x26DEA8u;
    {
        const bool branch_taken_0x26dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DEA8u;
        // 0x26deac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dea8) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DEB0u;
label_26deb0:
    // 0x26deb0: 0xc09b4e8  jal         func_26D3A0
    ctx->pc = 0x26DEB0u;
    SET_GPR_U32(ctx, 31, 0x26DEB8u);
    ctx->pc = 0x26D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D3A0u, 0x26DEB0u, 0x26DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DEB8u;
label_26deb8:
    // 0x26deb8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x26DEB8u;
    {
        const bool branch_taken_0x26deb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DEB8u;
        // 0x26debc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26deb8) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DEC0u;
label_26dec0:
    // 0x26dec0: 0xc09b59c  jal         func_26D670
    ctx->pc = 0x26DEC0u;
    SET_GPR_U32(ctx, 31, 0x26DEC8u);
    ctx->pc = 0x26D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D670u, 0x26DEC0u, 0x26DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DEC8u;
label_26dec8:
    // 0x26dec8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x26DEC8u;
    {
        const bool branch_taken_0x26dec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DEC8u;
        // 0x26decc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dec8) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DED0u;
label_26ded0:
    // 0x26ded0: 0xc09b5a4  jal         func_26D690
    ctx->pc = 0x26DED0u;
    SET_GPR_U32(ctx, 31, 0x26DED8u);
    ctx->pc = 0x26D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D690u, 0x26DED0u, 0x26DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DED8u;
label_26ded8:
    // 0x26ded8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x26DED8u;
    {
        const bool branch_taken_0x26ded8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DED8u;
        // 0x26dedc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ded8) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26DEE0u;
label_26dee0:
    // 0x26dee0: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x26dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x26dee4: 0x8d0a0000  lw          $t2, 0x0($t0)
    ctx->pc = 0x26dee4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26dee8: 0x8d0c0004  lw          $t4, 0x4($t0)
    ctx->pc = 0x26dee8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26deec: 0x8d0d0008  lw          $t5, 0x8($t0)
    ctx->pc = 0x26deecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x26def0: 0x8d0e000c  lw          $t6, 0xC($t0)
    ctx->pc = 0x26def0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x26def4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x26def4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x26def8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x26def8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x26defc: 0x8d870004  lw          $a3, 0x4($t4)
    ctx->pc = 0x26defcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x26df00: 0x8da90004  lw          $t1, 0x4($t5)
    ctx->pc = 0x26df00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x26df04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26df04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26df08: 0x8dcb0004  lw          $t3, 0x4($t6)
    ctx->pc = 0x26df08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x26df0c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x26df0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x26df10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26df10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26df14: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x26df14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x26df18: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x26df18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x26df1c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26df20: 0x8d040014  lw          $a0, 0x14($t0)
    ctx->pc = 0x26df20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x26df24: 0x8d060018  lw          $a2, 0x18($t0)
    ctx->pc = 0x26df24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x26df28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26df2c: 0x8d08001c  lw          $t0, 0x1C($t0)
    ctx->pc = 0x26df2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x26df30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x26df30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x26df34: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x26df38: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x26df38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x26df3c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26df40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26df40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26df44: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x26df44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x26df48: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x26df48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x26df4c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x26df4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x26df50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26df54: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x26df54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x26df58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26df58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26df5c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x26df5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x26df60: 0x8d440008  lw          $a0, 0x8($t2)
    ctx->pc = 0x26df60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x26df64: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x26df64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x26df68: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x26df68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x26df6c: 0xc09b65c  jal         func_26D970
    ctx->pc = 0x26DF6Cu;
    SET_GPR_U32(ctx, 31, 0x26DF74u);
    ctx->pc = 0x26DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DF6Cu;
    // 0x26df70: 0x8dca0008  lw          $t2, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D970u, 0x26DF6Cu, 0x26DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DF74u;
label_26df74:
    // 0x26df74: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x26DF74u;
    {
        const bool branch_taken_0x26df74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DF74u;
        // 0x26df78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26df74) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26DF7Cu;
label_26df7c:
    // 0x26df7c: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x26df7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x26df80: 0x8d0a0000  lw          $t2, 0x0($t0)
    ctx->pc = 0x26df80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26df84: 0x8d0c0004  lw          $t4, 0x4($t0)
    ctx->pc = 0x26df84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26df88: 0x8d0d0008  lw          $t5, 0x8($t0)
    ctx->pc = 0x26df88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x26df8c: 0x8d0e000c  lw          $t6, 0xC($t0)
    ctx->pc = 0x26df8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x26df90: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x26df90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x26df94: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x26df94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x26df98: 0x8d870004  lw          $a3, 0x4($t4)
    ctx->pc = 0x26df98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x26df9c: 0x8da90004  lw          $t1, 0x4($t5)
    ctx->pc = 0x26df9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x26dfa0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26dfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26dfa4: 0x8dcb0004  lw          $t3, 0x4($t6)
    ctx->pc = 0x26dfa4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x26dfa8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x26dfa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x26dfac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26dfacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26dfb0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x26dfb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x26dfb4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x26dfb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x26dfb8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26dfbc: 0x8d040014  lw          $a0, 0x14($t0)
    ctx->pc = 0x26dfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x26dfc0: 0x8d060018  lw          $a2, 0x18($t0)
    ctx->pc = 0x26dfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x26dfc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26dfc8: 0x8d08001c  lw          $t0, 0x1C($t0)
    ctx->pc = 0x26dfc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x26dfcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x26dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x26dfd0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x26dfd4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x26dfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x26dfd8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x26dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26dfdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26dfe0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x26dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x26dfe4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x26dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x26dfe8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x26dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x26dfec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26dff0: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x26dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x26dff4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26dff8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x26dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x26dffc: 0x8d440008  lw          $a0, 0x8($t2)
    ctx->pc = 0x26dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x26e000: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x26e000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x26e004: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x26e004u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x26e008: 0xc09b69e  jal         func_26DA78
    ctx->pc = 0x26E008u;
    SET_GPR_U32(ctx, 31, 0x26E010u);
    ctx->pc = 0x26E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E008u;
    // 0x26e00c: 0x8dca0008  lw          $t2, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26DA78u, 0x26E008u, 0x26E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E010u;
label_26e010:
    // 0x26e010: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26E010u;
    {
        const bool branch_taken_0x26e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E010u;
        // 0x26e014: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e010) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26E018u;
label_26e018:
    // 0x26e018: 0xc09b6fc  jal         func_26DBF0
    ctx->pc = 0x26E018u;
    SET_GPR_U32(ctx, 31, 0x26E020u);
    ctx->pc = 0x26DBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26DBF0u, 0x26E018u, 0x26E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E020u;
label_26e020:
    // 0x26e020: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26E020u;
    {
        const bool branch_taken_0x26e020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E020u;
        // 0x26e024: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e020) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26E028u;
label_26e028:
    // 0x26e028: 0xc09b6fe  jal         func_26DBF8
    ctx->pc = 0x26E028u;
    SET_GPR_U32(ctx, 31, 0x26E030u);
    ctx->pc = 0x26DBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26DBF8u, 0x26E028u, 0x26E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E030u;
label_26e030:
    // 0x26e030: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26E030u;
    {
        const bool branch_taken_0x26e030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E030u;
        // 0x26e034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e030) {
            ctx->pc = 0x26E040u;
            goto label_26e040;
        }
    }
    ctx->pc = 0x26E038u;
label_26e038:
    // 0x26e038: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26E038u;
    {
        const bool branch_taken_0x26e038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E038u;
        // 0x26e03c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e038) {
            ctx->pc = 0x26E044u;
            goto label_26e044;
        }
    }
    ctx->pc = 0x26E040u;
label_26e040:
    // 0x26e040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26e044:
    // 0x26e044: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26e044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26e048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e04c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E04Cu;
        // 0x26e050: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E054u;
    // 0x26e054: 0x0  nop
    ctx->pc = 0x26e054u;
    // NOP
}
