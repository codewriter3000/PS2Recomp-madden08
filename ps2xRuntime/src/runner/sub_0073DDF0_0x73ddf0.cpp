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

// Function: sub_0073DDF0
// Address: 0x73ddf0 - 0x73dea0
void sub_0073DDF0_0x73ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073DDF0_0x73ddf0");
#endif

    switch (ctx->pc) {
        case 0x73ddf0u: goto label_73ddf0;
        case 0x73ddf4u: goto label_73ddf4;
        case 0x73ddf8u: goto label_73ddf8;
        case 0x73ddfcu: goto label_73ddfc;
        case 0x73de00u: goto label_73de00;
        case 0x73de04u: goto label_73de04;
        case 0x73de08u: goto label_73de08;
        case 0x73de0cu: goto label_73de0c;
        case 0x73de10u: goto label_73de10;
        case 0x73de14u: goto label_73de14;
        case 0x73de18u: goto label_73de18;
        case 0x73de1cu: goto label_73de1c;
        case 0x73de20u: goto label_73de20;
        case 0x73de24u: goto label_73de24;
        case 0x73de28u: goto label_73de28;
        case 0x73de2cu: goto label_73de2c;
        case 0x73de30u: goto label_73de30;
        case 0x73de34u: goto label_73de34;
        case 0x73de38u: goto label_73de38;
        case 0x73de3cu: goto label_73de3c;
        case 0x73de40u: goto label_73de40;
        case 0x73de44u: goto label_73de44;
        case 0x73de48u: goto label_73de48;
        case 0x73de4cu: goto label_73de4c;
        case 0x73de50u: goto label_73de50;
        case 0x73de54u: goto label_73de54;
        case 0x73de58u: goto label_73de58;
        case 0x73de5cu: goto label_73de5c;
        case 0x73de60u: goto label_73de60;
        case 0x73de64u: goto label_73de64;
        case 0x73de68u: goto label_73de68;
        case 0x73de6cu: goto label_73de6c;
        case 0x73de70u: goto label_73de70;
        case 0x73de74u: goto label_73de74;
        case 0x73de78u: goto label_73de78;
        case 0x73de7cu: goto label_73de7c;
        case 0x73de80u: goto label_73de80;
        case 0x73de84u: goto label_73de84;
        case 0x73de88u: goto label_73de88;
        case 0x73de8cu: goto label_73de8c;
        case 0x73de90u: goto label_73de90;
        case 0x73de94u: goto label_73de94;
        case 0x73de98u: goto label_73de98;
        case 0x73de9cu: goto label_73de9c;
        default: break;
    }

    ctx->pc = 0x73ddf0u;

label_73ddf0:
    // 0x73ddf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_73ddf4:
    // 0x73ddf4: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x73ddf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_73ddf8:
    // 0x73ddf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x73ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_73ddfc:
    // 0x73ddfc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_73de00:
    if (ctx->pc == 0x73DE00u) {
        ctx->pc = 0x73DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDFCu;
        // 0x73de00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE04u;
        goto label_73de04;
    }
    ctx->pc = 0x73DDFCu;
    {
        const bool branch_taken_0x73ddfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DDFCu;
        // 0x73de00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ddfc) {
            ctx->pc = 0x73DE60u;
            goto label_73de60;
        }
    }
    ctx->pc = 0x73DE04u;
label_73de04:
    // 0x73de04: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x73de04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_73de08:
    // 0x73de08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x73de08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_73de0c:
    // 0x73de0c: 0x2442a560  addiu       $v0, $v0, -0x5AA0
    ctx->pc = 0x73de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944096));
label_73de10:
    // 0x73de10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73de10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73de14:
    // 0x73de14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73de14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73de18:
    // 0x73de18: 0x800008  jr          $a0
label_73de1c:
    if (ctx->pc == 0x73DE1Cu) {
        ctx->pc = 0x73DE20u;
        goto label_73de20;
    }
    ctx->pc = 0x73DE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73DE20u: goto label_73de20;
            case 0x73DE28u: goto label_73de28;
            case 0x73DE30u: goto label_73de30;
            case 0x73DE38u: goto label_73de38;
            case 0x73DE40u: goto label_73de40;
            case 0x73DE48u: goto label_73de48;
            case 0x73DE50u: goto label_73de50;
            case 0x73DE58u: goto label_73de58;
            case 0x73DE60u: goto label_73de60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DE18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73DE20u;
label_73de20:
    // 0x73de20: 0x10000010  b           . + 4 + (0x10 << 2)
label_73de24:
    if (ctx->pc == 0x73DE24u) {
        ctx->pc = 0x73DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE20u;
        // 0x73de24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE28u;
        goto label_73de28;
    }
    ctx->pc = 0x73DE20u;
    {
        const bool branch_taken_0x73de20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE20u;
        // 0x73de24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de20) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE28u;
label_73de28:
    // 0x73de28: 0x1000000e  b           . + 4 + (0xE << 2)
label_73de2c:
    if (ctx->pc == 0x73DE2Cu) {
        ctx->pc = 0x73DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE28u;
        // 0x73de2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE30u;
        goto label_73de30;
    }
    ctx->pc = 0x73DE28u;
    {
        const bool branch_taken_0x73de28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE28u;
        // 0x73de2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de28) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE30u;
label_73de30:
    // 0x73de30: 0x1000000c  b           . + 4 + (0xC << 2)
label_73de34:
    if (ctx->pc == 0x73DE34u) {
        ctx->pc = 0x73DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE30u;
        // 0x73de34: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE38u;
        goto label_73de38;
    }
    ctx->pc = 0x73DE30u;
    {
        const bool branch_taken_0x73de30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE30u;
        // 0x73de34: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de30) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE38u;
label_73de38:
    // 0x73de38: 0x1000000a  b           . + 4 + (0xA << 2)
label_73de3c:
    if (ctx->pc == 0x73DE3Cu) {
        ctx->pc = 0x73DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE38u;
        // 0x73de3c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE40u;
        goto label_73de40;
    }
    ctx->pc = 0x73DE38u;
    {
        const bool branch_taken_0x73de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE38u;
        // 0x73de3c: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de38) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE40u;
label_73de40:
    // 0x73de40: 0x10000008  b           . + 4 + (0x8 << 2)
label_73de44:
    if (ctx->pc == 0x73DE44u) {
        ctx->pc = 0x73DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE40u;
        // 0x73de44: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE48u;
        goto label_73de48;
    }
    ctx->pc = 0x73DE40u;
    {
        const bool branch_taken_0x73de40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE40u;
        // 0x73de44: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de40) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE48u;
label_73de48:
    // 0x73de48: 0x10000006  b           . + 4 + (0x6 << 2)
label_73de4c:
    if (ctx->pc == 0x73DE4Cu) {
        ctx->pc = 0x73DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE48u;
        // 0x73de4c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE50u;
        goto label_73de50;
    }
    ctx->pc = 0x73DE48u;
    {
        const bool branch_taken_0x73de48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE48u;
        // 0x73de4c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de48) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE50u;
label_73de50:
    // 0x73de50: 0x10000004  b           . + 4 + (0x4 << 2)
label_73de54:
    if (ctx->pc == 0x73DE54u) {
        ctx->pc = 0x73DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE50u;
        // 0x73de54: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE58u;
        goto label_73de58;
    }
    ctx->pc = 0x73DE50u;
    {
        const bool branch_taken_0x73de50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE50u;
        // 0x73de54: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de50) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE58u;
label_73de58:
    // 0x73de58: 0x10000002  b           . + 4 + (0x2 << 2)
label_73de5c:
    if (ctx->pc == 0x73DE5Cu) {
        ctx->pc = 0x73DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE58u;
        // 0x73de5c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE60u;
        goto label_73de60;
    }
    ctx->pc = 0x73DE58u;
    {
        const bool branch_taken_0x73de58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE58u;
        // 0x73de5c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73de58) {
            ctx->pc = 0x73DE64u;
            goto label_73de64;
        }
    }
    ctx->pc = 0x73DE60u;
label_73de60:
    // 0x73de60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73de60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73de64:
    // 0x73de64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73de64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73de68:
    // 0x73de68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73de68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73de6c:
    // 0x73de6c: 0xc1e84ae  jal         func_7A12B8
label_73de70:
    if (ctx->pc == 0x73DE70u) {
        ctx->pc = 0x73DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE6Cu;
        // 0x73de70: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE74u;
        goto label_73de74;
    }
    ctx->pc = 0x73DE6Cu;
    SET_GPR_U32(ctx, 31, 0x73DE74u);
    ctx->pc = 0x73DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DE6Cu;
    // 0x73de70: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73DE6Cu, 0x73DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DE74u;
label_73de74:
    // 0x73de74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73de74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73de78:
    // 0x73de78: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73de78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73de7c:
    // 0x73de7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73de7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73de80:
    // 0x73de80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73de80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73de84:
    // 0x73de84: 0x60f809  jalr        $v1
label_73de88:
    if (ctx->pc == 0x73DE88u) {
        ctx->pc = 0x73DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE84u;
        // 0x73de88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE8Cu;
        goto label_73de8c;
    }
    ctx->pc = 0x73DE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73DE8Cu);
        ctx->pc = 0x73DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE84u;
        // 0x73de88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DE84u, 0x73DE8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73DE8Cu;
label_73de8c:
    // 0x73de8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x73de8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_73de90:
    // 0x73de90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73de90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73de94:
    // 0x73de94: 0x3e00008  jr          $ra
label_73de98:
    if (ctx->pc == 0x73DE98u) {
        ctx->pc = 0x73DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE94u;
        // 0x73de98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DE9Cu;
        goto label_73de9c;
    }
    ctx->pc = 0x73DE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DE94u;
        // 0x73de98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DE9Cu;
label_73de9c:
    // 0x73de9c: 0x0  nop
    ctx->pc = 0x73de9cu;
    // NOP
}
