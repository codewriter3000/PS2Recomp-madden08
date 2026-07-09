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

// Function: FUN_0044d9b8
// Address: 0x44d9b8 - 0x44daec
void FUN_0044d9b8_0x44d9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d9b8_0x44d9b8");
#endif

    switch (ctx->pc) {
        case 0x44d9b8u: goto label_44d9b8;
        case 0x44d9bcu: goto label_44d9bc;
        case 0x44d9c0u: goto label_44d9c0;
        case 0x44d9c4u: goto label_44d9c4;
        case 0x44d9c8u: goto label_44d9c8;
        case 0x44d9ccu: goto label_44d9cc;
        case 0x44d9d0u: goto label_44d9d0;
        case 0x44d9d4u: goto label_44d9d4;
        case 0x44d9d8u: goto label_44d9d8;
        case 0x44d9dcu: goto label_44d9dc;
        case 0x44d9e0u: goto label_44d9e0;
        case 0x44d9e4u: goto label_44d9e4;
        case 0x44d9e8u: goto label_44d9e8;
        case 0x44d9ecu: goto label_44d9ec;
        case 0x44d9f0u: goto label_44d9f0;
        case 0x44d9f4u: goto label_44d9f4;
        case 0x44d9f8u: goto label_44d9f8;
        case 0x44d9fcu: goto label_44d9fc;
        case 0x44da00u: goto label_44da00;
        case 0x44da04u: goto label_44da04;
        case 0x44da08u: goto label_44da08;
        case 0x44da0cu: goto label_44da0c;
        case 0x44da10u: goto label_44da10;
        case 0x44da14u: goto label_44da14;
        case 0x44da18u: goto label_44da18;
        case 0x44da1cu: goto label_44da1c;
        case 0x44da20u: goto label_44da20;
        case 0x44da24u: goto label_44da24;
        case 0x44da28u: goto label_44da28;
        case 0x44da2cu: goto label_44da2c;
        case 0x44da30u: goto label_44da30;
        case 0x44da34u: goto label_44da34;
        case 0x44da38u: goto label_44da38;
        case 0x44da3cu: goto label_44da3c;
        case 0x44da40u: goto label_44da40;
        case 0x44da44u: goto label_44da44;
        case 0x44da48u: goto label_44da48;
        case 0x44da4cu: goto label_44da4c;
        case 0x44da50u: goto label_44da50;
        case 0x44da54u: goto label_44da54;
        case 0x44da58u: goto label_44da58;
        case 0x44da5cu: goto label_44da5c;
        case 0x44da60u: goto label_44da60;
        case 0x44da64u: goto label_44da64;
        case 0x44da68u: goto label_44da68;
        case 0x44da6cu: goto label_44da6c;
        case 0x44da70u: goto label_44da70;
        case 0x44da74u: goto label_44da74;
        case 0x44da78u: goto label_44da78;
        case 0x44da7cu: goto label_44da7c;
        case 0x44da80u: goto label_44da80;
        case 0x44da84u: goto label_44da84;
        case 0x44da88u: goto label_44da88;
        case 0x44da8cu: goto label_44da8c;
        case 0x44da90u: goto label_44da90;
        case 0x44da94u: goto label_44da94;
        case 0x44da98u: goto label_44da98;
        case 0x44da9cu: goto label_44da9c;
        case 0x44daa0u: goto label_44daa0;
        case 0x44daa4u: goto label_44daa4;
        case 0x44daa8u: goto label_44daa8;
        case 0x44daacu: goto label_44daac;
        case 0x44dab0u: goto label_44dab0;
        case 0x44dab4u: goto label_44dab4;
        case 0x44dab8u: goto label_44dab8;
        case 0x44dabcu: goto label_44dabc;
        case 0x44dac0u: goto label_44dac0;
        case 0x44dac4u: goto label_44dac4;
        case 0x44dac8u: goto label_44dac8;
        case 0x44daccu: goto label_44dacc;
        case 0x44dad0u: goto label_44dad0;
        case 0x44dad4u: goto label_44dad4;
        case 0x44dad8u: goto label_44dad8;
        case 0x44dadcu: goto label_44dadc;
        case 0x44dae0u: goto label_44dae0;
        case 0x44dae4u: goto label_44dae4;
        case 0x44dae8u: goto label_44dae8;
        default: break;
    }

    ctx->pc = 0x44d9b8u;

label_44d9b8:
    // 0x44d9b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44d9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44d9bc:
    // 0x44d9bc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44d9c0:
    // 0x44d9c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44d9c4:
    // 0x44d9c4: 0x2442fec8  addiu       $v0, $v0, -0x138
    ctx->pc = 0x44d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966984));
label_44d9c8:
    // 0x44d9c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_44d9cc:
    // 0x44d9cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44d9ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44d9d0:
    // 0x44d9d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_44d9d4:
    // 0x44d9d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x44d9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44d9d8:
    // 0x44d9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44d9dc:
    // 0x44d9dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44d9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44d9e0:
    // 0x44d9e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_44d9e4:
    // 0x44d9e4: 0xc115d5a  jal         func_457568
label_44d9e8:
    if (ctx->pc == 0x44D9E8u) {
        ctx->pc = 0x44D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9E4u;
        // 0x44d9e8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9ECu;
        goto label_44d9ec;
    }
    ctx->pc = 0x44D9E4u;
    SET_GPR_U32(ctx, 31, 0x44D9ECu);
    ctx->pc = 0x44D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D9E4u;
    // 0x44d9e8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44D9E4u, 0x44D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D9ECu;
label_44d9ec:
    // 0x44d9ec: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x44d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_44d9f0:
    // 0x44d9f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44d9f4:
    // 0x44d9f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_44d9f8:
    if (ctx->pc == 0x44D9F8u) {
        ctx->pc = 0x44D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9F4u;
        // 0x44d9f8: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44D9FCu;
        goto label_44d9fc;
    }
    ctx->pc = 0x44D9F4u;
    {
        const bool branch_taken_0x44d9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x44D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9F4u;
        // 0x44d9f8: 0xae20005c  sw          $zero, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d9f4) {
            ctx->pc = 0x44DA08u;
            goto label_44da08;
        }
    }
    ctx->pc = 0x44D9FCu;
label_44d9fc:
    // 0x44d9fc: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x44d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_44da00:
    // 0x44da00: 0xc1f5fd4  jal         func_7D7F50
label_44da04:
    if (ctx->pc == 0x44DA04u) {
        ctx->pc = 0x44DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA00u;
        // 0x44da04: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA08u;
        goto label_44da08;
    }
    ctx->pc = 0x44DA00u;
    SET_GPR_U32(ctx, 31, 0x44DA08u);
    ctx->pc = 0x44DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA00u;
    // 0x44da04: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x44DA00u, 0x44DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA08u;
label_44da08:
    // 0x44da08: 0x8f875880  lw          $a3, 0x5880($gp)
    ctx->pc = 0x44da08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da0c:
    // 0x44da0c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x44da0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_44da10:
    // 0x44da10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44da10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44da14:
    // 0x44da14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da18:
    // 0x44da18: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x44da18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_44da1c:
    // 0x44da1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44da1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44da20:
    // 0x44da20: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44da24:
    // 0x44da24: 0x40f809  jalr        $v0
label_44da28:
    if (ctx->pc == 0x44DA28u) {
        ctx->pc = 0x44DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA24u;
        // 0x44da28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA2Cu;
        goto label_44da2c;
    }
    ctx->pc = 0x44DA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44DA2Cu);
        ctx->pc = 0x44DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA24u;
        // 0x44da28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA24u, 0x44DA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA2Cu;
label_44da2c:
    // 0x44da2c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x44da2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44da30:
    // 0x44da30: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
label_44da34:
    if (ctx->pc == 0x44DA34u) {
        ctx->pc = 0x44DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA30u;
        // 0x44da34: 0x8f885880  lw          $t0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA38u;
        goto label_44da38;
    }
    ctx->pc = 0x44DA30u;
    {
        const bool branch_taken_0x44da30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x44DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA30u;
        // 0x44da34: 0x8f885880  lw          $t0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44da30) {
            ctx->pc = 0x44DA64u;
            goto label_44da64;
        }
    }
    ctx->pc = 0x44DA38u;
label_44da38:
    // 0x44da38: 0x8f865880  lw          $a2, 0x5880($gp)
    ctx->pc = 0x44da38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da3c:
    // 0x44da3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da40:
    // 0x44da40: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x44da40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_44da44:
    // 0x44da44: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44da44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44da48:
    // 0x44da48: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44da48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44da4c:
    // 0x44da4c: 0x60f809  jalr        $v1
label_44da50:
    if (ctx->pc == 0x44DA50u) {
        ctx->pc = 0x44DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA4Cu;
        // 0x44da50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA54u;
        goto label_44da54;
    }
    ctx->pc = 0x44DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DA54u);
        ctx->pc = 0x44DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA4Cu;
        // 0x44da50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA4Cu, 0x44DA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA54u;
label_44da54:
    // 0x44da54: 0xc1f5b0a  jal         func_7D6C28
label_44da58:
    if (ctx->pc == 0x44DA58u) {
        ctx->pc = 0x44DA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA54u;
        // 0x44da58: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA5Cu;
        goto label_44da5c;
    }
    ctx->pc = 0x44DA54u;
    SET_GPR_U32(ctx, 31, 0x44DA5Cu);
    ctx->pc = 0x44DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA54u;
    // 0x44da58: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x44DA54u, 0x44DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA5Cu;
label_44da5c:
    // 0x44da5c: 0x10000009  b           . + 4 + (0x9 << 2)
label_44da60:
    if (ctx->pc == 0x44DA60u) {
        ctx->pc = 0x44DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA5Cu;
        // 0x44da60: 0x8f845880  lw          $a0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA64u;
        goto label_44da64;
    }
    ctx->pc = 0x44DA5Cu;
    {
        const bool branch_taken_0x44da5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA5Cu;
        // 0x44da60: 0x8f845880  lw          $a0, 0x5880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44da5c) {
            ctx->pc = 0x44DA84u;
            goto label_44da84;
        }
    }
    ctx->pc = 0x44DA64u;
label_44da64:
    // 0x44da64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44da64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44da68:
    // 0x44da68: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x44da68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_44da6c:
    // 0x44da6c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x44da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_44da70:
    // 0x44da70: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44da70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44da74:
    // 0x44da74: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44da74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44da78:
    // 0x44da78: 0x60f809  jalr        $v1
label_44da7c:
    if (ctx->pc == 0x44DA7Cu) {
        ctx->pc = 0x44DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA78u;
        // 0x44da7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA80u;
        goto label_44da80;
    }
    ctx->pc = 0x44DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DA80u);
        ctx->pc = 0x44DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA78u;
        // 0x44da7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DA78u, 0x44DA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DA80u;
label_44da80:
    // 0x44da80: 0x8f845880  lw          $a0, 0x5880($gp)
    ctx->pc = 0x44da80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22656)));
label_44da84:
    // 0x44da84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44da88:
    // 0x44da88: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x44da88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_44da8c:
    // 0x44da8c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_44da90:
    if (ctx->pc == 0x44DA90u) {
        ctx->pc = 0x44DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA8Cu;
        // 0x44da90: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA94u;
        goto label_44da94;
    }
    ctx->pc = 0x44DA8Cu;
    {
        const bool branch_taken_0x44da8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44da8c) {
            ctx->pc = 0x44DA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DA8Cu;
            // 0x44da90: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DAA4u;
            goto label_44daa4;
        }
    }
    ctx->pc = 0x44DA94u;
label_44da94:
    // 0x44da94: 0xc115d5a  jal         func_457568
label_44da98:
    if (ctx->pc == 0x44DA98u) {
        ctx->pc = 0x44DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DA94u;
        // 0x44da98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DA9Cu;
        goto label_44da9c;
    }
    ctx->pc = 0x44DA94u;
    SET_GPR_U32(ctx, 31, 0x44DA9Cu);
    ctx->pc = 0x44DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DA94u;
    // 0x44da98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44DA94u, 0x44DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DA9Cu;
label_44da9c:
    // 0x44da9c: 0xaf805880  sw          $zero, 0x5880($gp)
    ctx->pc = 0x44da9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22656), GPR_U32(ctx, 0));
label_44daa0:
    // 0x44daa0: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x44daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_44daa4:
    // 0x44daa4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_44daa8:
    if (ctx->pc == 0x44DAA8u) {
        ctx->pc = 0x44DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAA4u;
        // 0x44daa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAACu;
        goto label_44daac;
    }
    ctx->pc = 0x44DAA4u;
    {
        const bool branch_taken_0x44daa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44daa4) {
            ctx->pc = 0x44DAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DAA4u;
            // 0x44daa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DAB8u;
            goto label_44dab8;
        }
    }
    ctx->pc = 0x44DAACu;
label_44daac:
    // 0x44daac: 0xc115d3c  jal         func_4574F0
label_44dab0:
    if (ctx->pc == 0x44DAB0u) {
        ctx->pc = 0x44DAB4u;
        goto label_44dab4;
    }
    ctx->pc = 0x44DAACu;
    SET_GPR_U32(ctx, 31, 0x44DAB4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x44DAACu, 0x44DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAB4u;
label_44dab4:
    // 0x44dab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44dab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44dab8:
    // 0x44dab8: 0xc0d7666  jal         func_35D998
label_44dabc:
    if (ctx->pc == 0x44DABCu) {
        ctx->pc = 0x44DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAB8u;
        // 0x44dabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAC0u;
        goto label_44dac0;
    }
    ctx->pc = 0x44DAB8u;
    SET_GPR_U32(ctx, 31, 0x44DAC0u);
    ctx->pc = 0x44DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DAB8u;
    // 0x44dabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x44DAB8u, 0x44DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAC0u;
label_44dac0:
    // 0x44dac0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x44dac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_44dac4:
    // 0x44dac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_44dac8:
    if (ctx->pc == 0x44DAC8u) {
        ctx->pc = 0x44DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAC4u;
        // 0x44dac8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DACCu;
        goto label_44dacc;
    }
    ctx->pc = 0x44DAC4u;
    {
        const bool branch_taken_0x44dac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAC4u;
        // 0x44dac8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dac4) {
            ctx->pc = 0x44DAD8u;
            goto label_44dad8;
        }
    }
    ctx->pc = 0x44DACCu;
label_44dacc:
    // 0x44dacc: 0xc115cfa  jal         func_4573E8
label_44dad0:
    if (ctx->pc == 0x44DAD0u) {
        ctx->pc = 0x44DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DACCu;
        // 0x44dad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAD4u;
        goto label_44dad4;
    }
    ctx->pc = 0x44DACCu;
    SET_GPR_U32(ctx, 31, 0x44DAD4u);
    ctx->pc = 0x44DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DACCu;
    // 0x44dad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x44DACCu, 0x44DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DAD4u;
label_44dad4:
    // 0x44dad4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44dad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44dad8:
    // 0x44dad8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44dad8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44dadc:
    // 0x44dadc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44dadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44dae0:
    // 0x44dae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dae4:
    // 0x44dae4: 0x3e00008  jr          $ra
label_44dae8:
    if (ctx->pc == 0x44DAE8u) {
        ctx->pc = 0x44DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAE4u;
        // 0x44dae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DAECu;
        goto label_fallthrough_0x44dae4;
    }
    ctx->pc = 0x44DAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DAE4u;
        // 0x44dae8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44dae4:
    ctx->pc = 0x44DAECu;
}
