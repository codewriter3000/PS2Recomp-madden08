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

// Function: sub_005B8E20
// Address: 0x5b8e20 - 0x5b8f10
void sub_005B8E20_0x5b8e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B8E20_0x5b8e20");
#endif

    switch (ctx->pc) {
        case 0x5b8e20u: goto label_5b8e20;
        case 0x5b8e24u: goto label_5b8e24;
        case 0x5b8e28u: goto label_5b8e28;
        case 0x5b8e2cu: goto label_5b8e2c;
        case 0x5b8e30u: goto label_5b8e30;
        case 0x5b8e34u: goto label_5b8e34;
        case 0x5b8e38u: goto label_5b8e38;
        case 0x5b8e3cu: goto label_5b8e3c;
        case 0x5b8e40u: goto label_5b8e40;
        case 0x5b8e44u: goto label_5b8e44;
        case 0x5b8e48u: goto label_5b8e48;
        case 0x5b8e4cu: goto label_5b8e4c;
        case 0x5b8e50u: goto label_5b8e50;
        case 0x5b8e54u: goto label_5b8e54;
        case 0x5b8e58u: goto label_5b8e58;
        case 0x5b8e5cu: goto label_5b8e5c;
        case 0x5b8e60u: goto label_5b8e60;
        case 0x5b8e64u: goto label_5b8e64;
        case 0x5b8e68u: goto label_5b8e68;
        case 0x5b8e6cu: goto label_5b8e6c;
        case 0x5b8e70u: goto label_5b8e70;
        case 0x5b8e74u: goto label_5b8e74;
        case 0x5b8e78u: goto label_5b8e78;
        case 0x5b8e7cu: goto label_5b8e7c;
        case 0x5b8e80u: goto label_5b8e80;
        case 0x5b8e84u: goto label_5b8e84;
        case 0x5b8e88u: goto label_5b8e88;
        case 0x5b8e8cu: goto label_5b8e8c;
        case 0x5b8e90u: goto label_5b8e90;
        case 0x5b8e94u: goto label_5b8e94;
        case 0x5b8e98u: goto label_5b8e98;
        case 0x5b8e9cu: goto label_5b8e9c;
        case 0x5b8ea0u: goto label_5b8ea0;
        case 0x5b8ea4u: goto label_5b8ea4;
        case 0x5b8ea8u: goto label_5b8ea8;
        case 0x5b8eacu: goto label_5b8eac;
        case 0x5b8eb0u: goto label_5b8eb0;
        case 0x5b8eb4u: goto label_5b8eb4;
        case 0x5b8eb8u: goto label_5b8eb8;
        case 0x5b8ebcu: goto label_5b8ebc;
        case 0x5b8ec0u: goto label_5b8ec0;
        case 0x5b8ec4u: goto label_5b8ec4;
        case 0x5b8ec8u: goto label_5b8ec8;
        case 0x5b8eccu: goto label_5b8ecc;
        case 0x5b8ed0u: goto label_5b8ed0;
        case 0x5b8ed4u: goto label_5b8ed4;
        case 0x5b8ed8u: goto label_5b8ed8;
        case 0x5b8edcu: goto label_5b8edc;
        case 0x5b8ee0u: goto label_5b8ee0;
        case 0x5b8ee4u: goto label_5b8ee4;
        case 0x5b8ee8u: goto label_5b8ee8;
        case 0x5b8eecu: goto label_5b8eec;
        case 0x5b8ef0u: goto label_5b8ef0;
        case 0x5b8ef4u: goto label_5b8ef4;
        case 0x5b8ef8u: goto label_5b8ef8;
        case 0x5b8efcu: goto label_5b8efc;
        case 0x5b8f00u: goto label_5b8f00;
        case 0x5b8f04u: goto label_5b8f04;
        case 0x5b8f08u: goto label_5b8f08;
        case 0x5b8f0cu: goto label_5b8f0c;
        default: break;
    }

    ctx->pc = 0x5b8e20u;

label_5b8e20:
    // 0x5b8e20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b8e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5b8e24:
    // 0x5b8e24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b8e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5b8e28:
    // 0x5b8e28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b8e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b8e2c:
    // 0x5b8e2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b8e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5b8e30:
    // 0x5b8e30: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x5b8e30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_5b8e34:
    // 0x5b8e34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5b8e38:
    // 0x5b8e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b8e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b8e3c:
    // 0x5b8e3c: 0xc123ec0  jal         func_48FB00
label_5b8e40:
    if (ctx->pc == 0x5B8E40u) {
        ctx->pc = 0x5B8E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E3Cu;
        // 0x5b8e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8E44u;
        goto label_5b8e44;
    }
    ctx->pc = 0x5B8E3Cu;
    SET_GPR_U32(ctx, 31, 0x5B8E44u);
    ctx->pc = 0x5B8E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8E3Cu;
    // 0x5b8e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x5B8E3Cu, 0x5B8E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8E44u;
label_5b8e44:
    // 0x5b8e44: 0xc16e26c  jal         func_5B89B0
label_5b8e48:
    if (ctx->pc == 0x5B8E48u) {
        ctx->pc = 0x5B8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E44u;
        // 0x5b8e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8E4Cu;
        goto label_5b8e4c;
    }
    ctx->pc = 0x5B8E44u;
    SET_GPR_U32(ctx, 31, 0x5B8E4Cu);
    ctx->pc = 0x5B8E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8E44u;
    // 0x5b8e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B89B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B89B0u, 0x5B8E44u, 0x5B8E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8E4Cu;
label_5b8e4c:
    // 0x5b8e4c: 0x92030224  lbu         $v1, 0x224($s0)
    ctx->pc = 0x5b8e4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
label_5b8e50:
    // 0x5b8e50: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b8e54:
    // 0x5b8e54: 0x2452bbb0  addiu       $s2, $v0, -0x4450
    ctx->pc = 0x5b8e54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
label_5b8e58:
    // 0x5b8e58: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x5b8e58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
label_5b8e5c:
    // 0x5b8e5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b8e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5b8e60:
    // 0x5b8e60: 0x248483d8  addiu       $a0, $a0, -0x7C28
    ctx->pc = 0x5b8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935512));
label_5b8e64:
    // 0x5b8e64: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5b8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_5b8e68:
    // 0x5b8e68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5b8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5b8e6c:
    // 0x5b8e6c: 0x50440004  beql        $v0, $a0, . + 4 + (0x4 << 2)
label_5b8e70:
    if (ctx->pc == 0x5B8E70u) {
        ctx->pc = 0x5B8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E6Cu;
        // 0x5b8e70: 0x92020224  lbu         $v0, 0x224($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8E74u;
        goto label_5b8e74;
    }
    ctx->pc = 0x5B8E6Cu;
    {
        const bool branch_taken_0x5b8e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x5b8e6c) {
            ctx->pc = 0x5B8E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8E6Cu;
            // 0x5b8e70: 0x92020224  lbu         $v0, 0x224($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8E80u;
            goto label_5b8e80;
        }
    }
    ctx->pc = 0x5B8E74u;
label_5b8e74:
    // 0x5b8e74: 0xc16e10a  jal         func_5B8428
label_5b8e78:
    if (ctx->pc == 0x5B8E78u) {
        ctx->pc = 0x5B8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E74u;
        // 0x5b8e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8E7Cu;
        goto label_5b8e7c;
    }
    ctx->pc = 0x5B8E74u;
    SET_GPR_U32(ctx, 31, 0x5B8E7Cu);
    ctx->pc = 0x5B8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8E74u;
    // 0x5b8e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8428u, 0x5B8E74u, 0x5B8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8E7Cu;
label_5b8e7c:
    // 0x5b8e7c: 0x92020224  lbu         $v0, 0x224($s0)
    ctx->pc = 0x5b8e7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
label_5b8e80:
    // 0x5b8e80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5b8e84:
    // 0x5b8e84: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5b8e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_5b8e88:
    // 0x5b8e88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b8e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5b8e8c:
    // 0x5b8e8c: 0x60f809  jalr        $v1
label_5b8e90:
    if (ctx->pc == 0x5B8E90u) {
        ctx->pc = 0x5B8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E8Cu;
        // 0x5b8e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8E94u;
        goto label_5b8e94;
    }
    ctx->pc = 0x5B8E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B8E94u);
        ctx->pc = 0x5B8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E8Cu;
        // 0x5b8e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8E8Cu, 0x5B8E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B8E94u;
label_5b8e94:
    // 0x5b8e94: 0x92020229  lbu         $v0, 0x229($s0)
    ctx->pc = 0x5b8e94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 553)));
label_5b8e98:
    // 0x5b8e98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_5b8e9c:
    if (ctx->pc == 0x5B8E9Cu) {
        ctx->pc = 0x5B8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E98u;
        // 0x5b8e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EA0u;
        goto label_5b8ea0;
    }
    ctx->pc = 0x5B8E98u;
    {
        const bool branch_taken_0x5b8e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8E98u;
        // 0x5b8e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8e98) {
            ctx->pc = 0x5B8EB8u;
            goto label_5b8eb8;
        }
    }
    ctx->pc = 0x5B8EA0u;
label_5b8ea0:
    // 0x5b8ea0: 0xc16dcc4  jal         func_5B7310
label_5b8ea4:
    if (ctx->pc == 0x5B8EA4u) {
        ctx->pc = 0x5B8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EA0u;
        // 0x5b8ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EA8u;
        goto label_5b8ea8;
    }
    ctx->pc = 0x5B8EA0u;
    SET_GPR_U32(ctx, 31, 0x5B8EA8u);
    ctx->pc = 0x5B8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8EA0u;
    // 0x5b8ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7310u, 0x5B8EA0u, 0x5B8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8EA8u;
label_5b8ea8:
    // 0x5b8ea8: 0xc123ecc  jal         func_48FB30
label_5b8eac:
    if (ctx->pc == 0x5B8EACu) {
        ctx->pc = 0x5B8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EA8u;
        // 0x5b8eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EB0u;
        goto label_5b8eb0;
    }
    ctx->pc = 0x5B8EA8u;
    SET_GPR_U32(ctx, 31, 0x5B8EB0u);
    ctx->pc = 0x5B8EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8EA8u;
    // 0x5b8eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB30u, 0x5B8EA8u, 0x5B8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8EB0u;
label_5b8eb0:
    // 0x5b8eb0: 0x10000004  b           . + 4 + (0x4 << 2)
label_5b8eb4:
    if (ctx->pc == 0x5B8EB4u) {
        ctx->pc = 0x5B8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EB0u;
        // 0x5b8eb4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EB8u;
        goto label_5b8eb8;
    }
    ctx->pc = 0x5B8EB0u;
    {
        const bool branch_taken_0x5b8eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EB0u;
        // 0x5b8eb4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8eb0) {
            ctx->pc = 0x5B8EC4u;
            goto label_5b8ec4;
        }
    }
    ctx->pc = 0x5B8EB8u;
label_5b8eb8:
    // 0x5b8eb8: 0xc123f5a  jal         func_48FD68
label_5b8ebc:
    if (ctx->pc == 0x5B8EBCu) {
        ctx->pc = 0x5B8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EB8u;
        // 0x5b8ebc: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EC0u;
        goto label_5b8ec0;
    }
    ctx->pc = 0x5B8EB8u;
    SET_GPR_U32(ctx, 31, 0x5B8EC0u);
    ctx->pc = 0x5B8EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8EB8u;
    // 0x5b8ebc: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FD68u, 0x5B8EB8u, 0x5B8EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8EC0u;
label_5b8ec0:
    // 0x5b8ec0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5b8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5b8ec4:
    // 0x5b8ec4: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x5b8ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_5b8ec8:
    // 0x5b8ec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5b8ecc:
    if (ctx->pc == 0x5B8ECCu) {
        ctx->pc = 0x5B8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EC8u;
        // 0x5b8ecc: 0x2402feff  addiu       $v0, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8ED0u;
        goto label_5b8ed0;
    }
    ctx->pc = 0x5B8EC8u;
    {
        const bool branch_taken_0x5b8ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8EC8u;
        // 0x5b8ecc: 0x2402feff  addiu       $v0, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8ec8) {
            ctx->pc = 0x5B8EE0u;
            goto label_5b8ee0;
        }
    }
    ctx->pc = 0x5B8ED0u;
label_5b8ed0:
    // 0x5b8ed0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x5b8ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_5b8ed4:
    // 0x5b8ed4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5b8ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_5b8ed8:
    // 0x5b8ed8: 0xc124070  jal         func_4901C0
label_5b8edc:
    if (ctx->pc == 0x5B8EDCu) {
        ctx->pc = 0x5B8EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8ED8u;
        // 0x5b8edc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8EE0u;
        goto label_5b8ee0;
    }
    ctx->pc = 0x5B8ED8u;
    SET_GPR_U32(ctx, 31, 0x5B8EE0u);
    ctx->pc = 0x5B8EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8ED8u;
    // 0x5b8edc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4901C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4901C0u, 0x5B8ED8u, 0x5B8EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8EE0u;
label_5b8ee0:
    // 0x5b8ee0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x5b8ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_5b8ee4:
    // 0x5b8ee4: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5b8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_5b8ee8:
    // 0x5b8ee8: 0xa2000224  sb          $zero, 0x224($s0)
    ctx->pc = 0x5b8ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
label_5b8eec:
    // 0x5b8eec: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5b8eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_5b8ef0:
    // 0x5b8ef0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b8ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b8ef4:
    // 0x5b8ef4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b8ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b8ef8:
    // 0x5b8ef8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b8ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b8efc:
    // 0x5b8efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b8efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b8f00:
    // 0x5b8f00: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5b8f00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_5b8f04:
    // 0x5b8f04: 0x3e00008  jr          $ra
label_5b8f08:
    if (ctx->pc == 0x5B8F08u) {
        ctx->pc = 0x5B8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8F04u;
        // 0x5b8f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B8F0Cu;
        goto label_5b8f0c;
    }
    ctx->pc = 0x5B8F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8F04u;
        // 0x5b8f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B8F0Cu;
label_5b8f0c:
    // 0x5b8f0c: 0x0  nop
    ctx->pc = 0x5b8f0cu;
    // NOP
}
