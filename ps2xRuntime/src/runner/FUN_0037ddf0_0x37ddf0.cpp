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

// Function: FUN_0037ddf0
// Address: 0x37ddf0 - 0x37de88
void FUN_0037ddf0_0x37ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ddf0_0x37ddf0");
#endif

    switch (ctx->pc) {
        case 0x37ddf0u: goto label_37ddf0;
        case 0x37ddf4u: goto label_37ddf4;
        case 0x37ddf8u: goto label_37ddf8;
        case 0x37ddfcu: goto label_37ddfc;
        case 0x37de00u: goto label_37de00;
        case 0x37de04u: goto label_37de04;
        case 0x37de08u: goto label_37de08;
        case 0x37de0cu: goto label_37de0c;
        case 0x37de10u: goto label_37de10;
        case 0x37de14u: goto label_37de14;
        case 0x37de18u: goto label_37de18;
        case 0x37de1cu: goto label_37de1c;
        case 0x37de20u: goto label_37de20;
        case 0x37de24u: goto label_37de24;
        case 0x37de28u: goto label_37de28;
        case 0x37de2cu: goto label_37de2c;
        case 0x37de30u: goto label_37de30;
        case 0x37de34u: goto label_37de34;
        case 0x37de38u: goto label_37de38;
        case 0x37de3cu: goto label_37de3c;
        case 0x37de40u: goto label_37de40;
        case 0x37de44u: goto label_37de44;
        case 0x37de48u: goto label_37de48;
        case 0x37de4cu: goto label_37de4c;
        case 0x37de50u: goto label_37de50;
        case 0x37de54u: goto label_37de54;
        case 0x37de58u: goto label_37de58;
        case 0x37de5cu: goto label_37de5c;
        case 0x37de60u: goto label_37de60;
        case 0x37de64u: goto label_37de64;
        case 0x37de68u: goto label_37de68;
        case 0x37de6cu: goto label_37de6c;
        case 0x37de70u: goto label_37de70;
        case 0x37de74u: goto label_37de74;
        case 0x37de78u: goto label_37de78;
        case 0x37de7cu: goto label_37de7c;
        case 0x37de80u: goto label_37de80;
        case 0x37de84u: goto label_37de84;
        default: break;
    }

    ctx->pc = 0x37ddf0u;

label_37ddf0:
    // 0x37ddf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37ddf4:
    // 0x37ddf4: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x37ddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37ddf8:
    // 0x37ddf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37ddfc:
    // 0x37ddfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ddfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37de00:
    // 0x37de00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37de00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37de04:
    // 0x37de04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37de04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37de08:
    // 0x37de08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37de08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37de0c:
    // 0x37de0c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x37de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37de10:
    // 0x37de10: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37de10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37de14:
    // 0x37de14: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37de14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37de18:
    // 0x37de18: 0x40f809  jalr        $v0
label_37de1c:
    if (ctx->pc == 0x37DE1Cu) {
        ctx->pc = 0x37DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE18u;
        // 0x37de1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE20u;
        goto label_37de20;
    }
    ctx->pc = 0x37DE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DE20u);
        ctx->pc = 0x37DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE18u;
        // 0x37de1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DE18u, 0x37DE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DE20u;
label_37de20:
    // 0x37de20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37de20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37de24:
    // 0x37de24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37de24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37de28:
    // 0x37de28: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37de28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37de2c:
    // 0x37de2c: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x37de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37de30:
    // 0x37de30: 0xc0f809  jalr        $a2
label_37de34:
    if (ctx->pc == 0x37DE34u) {
        ctx->pc = 0x37DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE30u;
        // 0x37de34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE38u;
        goto label_37de38;
    }
    ctx->pc = 0x37DE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37DE38u);
        ctx->pc = 0x37DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE30u;
        // 0x37de34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DE30u, 0x37DE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DE38u;
label_37de38:
    // 0x37de38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_37de3c:
    if (ctx->pc == 0x37DE3Cu) {
        ctx->pc = 0x37DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE38u;
        // 0x37de3c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE40u;
        goto label_37de40;
    }
    ctx->pc = 0x37DE38u;
    {
        const bool branch_taken_0x37de38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE38u;
        // 0x37de3c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37de38) {
            ctx->pc = 0x37DE48u;
            goto label_37de48;
        }
    }
    ctx->pc = 0x37DE40u;
label_37de40:
    // 0x37de40: 0x1000000c  b           . + 4 + (0xC << 2)
label_37de44:
    if (ctx->pc == 0x37DE44u) {
        ctx->pc = 0x37DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE40u;
        // 0x37de44: 0x2442f7d0  addiu       $v0, $v0, -0x830 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE48u;
        goto label_37de48;
    }
    ctx->pc = 0x37DE40u;
    {
        const bool branch_taken_0x37de40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE40u;
        // 0x37de44: 0x2442f7d0  addiu       $v0, $v0, -0x830 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37de40) {
            ctx->pc = 0x37DE74u;
            goto label_37de74;
        }
    }
    ctx->pc = 0x37DE48u;
label_37de48:
    // 0x37de48: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x37de48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37de4c:
    // 0x37de4c: 0xc0df582  jal         func_37D608
label_37de50:
    if (ctx->pc == 0x37DE50u) {
        ctx->pc = 0x37DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE4Cu;
        // 0x37de50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE54u;
        goto label_37de54;
    }
    ctx->pc = 0x37DE4Cu;
    SET_GPR_U32(ctx, 31, 0x37DE54u);
    ctx->pc = 0x37DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DE4Cu;
    // 0x37de50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D608u, 0x37DE4Cu, 0x37DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DE54u;
label_37de54:
    // 0x37de54: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x37de54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37de58:
    // 0x37de58: 0xc0df5a6  jal         func_37D698
label_37de5c:
    if (ctx->pc == 0x37DE5Cu) {
        ctx->pc = 0x37DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE58u;
        // 0x37de5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE60u;
        goto label_37de60;
    }
    ctx->pc = 0x37DE58u;
    SET_GPR_U32(ctx, 31, 0x37DE60u);
    ctx->pc = 0x37DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DE58u;
    // 0x37de5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D698u, 0x37DE58u, 0x37DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DE60u;
label_37de60:
    // 0x37de60: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_37de64:
    if (ctx->pc == 0x37DE64u) {
        ctx->pc = 0x37DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE60u;
        // 0x37de64: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE68u;
        goto label_37de68;
    }
    ctx->pc = 0x37DE60u;
    {
        const bool branch_taken_0x37de60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x37DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE60u;
        // 0x37de64: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37de60) {
            ctx->pc = 0x37DE70u;
            goto label_37de70;
        }
    }
    ctx->pc = 0x37DE68u;
label_37de68:
    // 0x37de68: 0x10000002  b           . + 4 + (0x2 << 2)
label_37de6c:
    if (ctx->pc == 0x37DE6Cu) {
        ctx->pc = 0x37DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE68u;
        // 0x37de6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE70u;
        goto label_37de70;
    }
    ctx->pc = 0x37DE68u;
    {
        const bool branch_taken_0x37de68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE68u;
        // 0x37de6c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37de68) {
            ctx->pc = 0x37DE74u;
            goto label_37de74;
        }
    }
    ctx->pc = 0x37DE70u;
label_37de70:
    // 0x37de70: 0x2442f7e0  addiu       $v0, $v0, -0x820
    ctx->pc = 0x37de70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
label_37de74:
    // 0x37de74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37de74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37de78:
    // 0x37de78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37de78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37de7c:
    // 0x37de7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37de7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37de80:
    // 0x37de80: 0x3e00008  jr          $ra
label_37de84:
    if (ctx->pc == 0x37DE84u) {
        ctx->pc = 0x37DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE80u;
        // 0x37de84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DE88u;
        goto label_fallthrough_0x37de80;
    }
    ctx->pc = 0x37DE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DE80u;
        // 0x37de84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37de80:
    ctx->pc = 0x37DE88u;
}
