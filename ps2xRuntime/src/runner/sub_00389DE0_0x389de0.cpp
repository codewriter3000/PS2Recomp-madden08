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

// Function: sub_00389DE0
// Address: 0x389de0 - 0x389ec0
void sub_00389DE0_0x389de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389DE0_0x389de0");
#endif

    switch (ctx->pc) {
        case 0x389de0u: goto label_389de0;
        case 0x389de4u: goto label_389de4;
        case 0x389de8u: goto label_389de8;
        case 0x389decu: goto label_389dec;
        case 0x389df0u: goto label_389df0;
        case 0x389df4u: goto label_389df4;
        case 0x389df8u: goto label_389df8;
        case 0x389dfcu: goto label_389dfc;
        case 0x389e00u: goto label_389e00;
        case 0x389e04u: goto label_389e04;
        case 0x389e08u: goto label_389e08;
        case 0x389e0cu: goto label_389e0c;
        case 0x389e10u: goto label_389e10;
        case 0x389e14u: goto label_389e14;
        case 0x389e18u: goto label_389e18;
        case 0x389e1cu: goto label_389e1c;
        case 0x389e20u: goto label_389e20;
        case 0x389e24u: goto label_389e24;
        case 0x389e28u: goto label_389e28;
        case 0x389e2cu: goto label_389e2c;
        case 0x389e30u: goto label_389e30;
        case 0x389e34u: goto label_389e34;
        case 0x389e38u: goto label_389e38;
        case 0x389e3cu: goto label_389e3c;
        case 0x389e40u: goto label_389e40;
        case 0x389e44u: goto label_389e44;
        case 0x389e48u: goto label_389e48;
        case 0x389e4cu: goto label_389e4c;
        case 0x389e50u: goto label_389e50;
        case 0x389e54u: goto label_389e54;
        case 0x389e58u: goto label_389e58;
        case 0x389e5cu: goto label_389e5c;
        case 0x389e60u: goto label_389e60;
        case 0x389e64u: goto label_389e64;
        case 0x389e68u: goto label_389e68;
        case 0x389e6cu: goto label_389e6c;
        case 0x389e70u: goto label_389e70;
        case 0x389e74u: goto label_389e74;
        case 0x389e78u: goto label_389e78;
        case 0x389e7cu: goto label_389e7c;
        case 0x389e80u: goto label_389e80;
        case 0x389e84u: goto label_389e84;
        case 0x389e88u: goto label_389e88;
        case 0x389e8cu: goto label_389e8c;
        case 0x389e90u: goto label_389e90;
        case 0x389e94u: goto label_389e94;
        case 0x389e98u: goto label_389e98;
        case 0x389e9cu: goto label_389e9c;
        case 0x389ea0u: goto label_389ea0;
        case 0x389ea4u: goto label_389ea4;
        case 0x389ea8u: goto label_389ea8;
        case 0x389eacu: goto label_389eac;
        case 0x389eb0u: goto label_389eb0;
        case 0x389eb4u: goto label_389eb4;
        case 0x389eb8u: goto label_389eb8;
        case 0x389ebcu: goto label_389ebc;
        default: break;
    }

    ctx->pc = 0x389de0u;

label_389de0:
    // 0x389de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389de4:
    // 0x389de4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389de8:
    // 0x389de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389dec:
    // 0x389dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389df0:
    // 0x389df0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x389df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389df4:
    // 0x389df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389df8:
    // 0x389df8: 0xc0e25bc  jal         func_3896F0
label_389dfc:
    if (ctx->pc == 0x389DFCu) {
        ctx->pc = 0x389DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389DF8u;
        // 0x389dfc: 0x24510708  addiu       $s1, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E00u;
        goto label_389e00;
    }
    ctx->pc = 0x389DF8u;
    SET_GPR_U32(ctx, 31, 0x389E00u);
    ctx->pc = 0x389DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389DF8u;
    // 0x389dfc: 0x24510708  addiu       $s1, $v0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x389DF8u, 0x389E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389E00u;
label_389e00:
    // 0x389e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x389e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389e04:
    // 0x389e04: 0xc116efa  jal         func_45BBE8
label_389e08:
    if (ctx->pc == 0x389E08u) {
        ctx->pc = 0x389E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E04u;
        // 0x389e08: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E0Cu;
        goto label_389e0c;
    }
    ctx->pc = 0x389E04u;
    SET_GPR_U32(ctx, 31, 0x389E0Cu);
    ctx->pc = 0x389E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389E04u;
    // 0x389e08: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x389E04u, 0x389E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389E0Cu;
label_389e0c:
    // 0x389e0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389e10:
    // 0x389e10: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_389e14:
    // 0x389e14: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x389e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389e18:
    // 0x389e18: 0xa0f809  jalr        $a1
label_389e1c:
    if (ctx->pc == 0x389E1Cu) {
        ctx->pc = 0x389E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E18u;
        // 0x389e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E20u;
        goto label_389e20;
    }
    ctx->pc = 0x389E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389E20u);
        ctx->pc = 0x389E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E18u;
        // 0x389e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389E18u, 0x389E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389E20u;
label_389e20:
    // 0x389e20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x389e20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389e24:
    // 0x389e24: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x389e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_389e28:
    // 0x389e28: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_389e2c:
    if (ctx->pc == 0x389E2Cu) {
        ctx->pc = 0x389E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E28u;
        // 0x389e2c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E30u;
        goto label_389e30;
    }
    ctx->pc = 0x389E28u;
    {
        const bool branch_taken_0x389e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E28u;
        // 0x389e2c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e28) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E30u;
label_389e30:
    // 0x389e30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x389e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_389e34:
    // 0x389e34: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x389e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
label_389e38:
    // 0x389e38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x389e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_389e3c:
    // 0x389e3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x389e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_389e40:
    // 0x389e40: 0x800008  jr          $a0
label_389e44:
    if (ctx->pc == 0x389E44u) {
        ctx->pc = 0x389E48u;
        goto label_389e48;
    }
    ctx->pc = 0x389E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x389E48u: goto label_389e48;
            case 0x389E54u: goto label_389e54;
            case 0x389E60u: goto label_389e60;
            case 0x389E6Cu: goto label_389e6c;
            case 0x389E78u: goto label_389e78;
            case 0x389E84u: goto label_389e84;
            case 0x389E90u: goto label_389e90;
            case 0x389E9Cu: goto label_389e9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389E40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x389E48u;
label_389e48:
    // 0x389e48: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x389e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_389e4c:
    // 0x389e4c: 0x10000015  b           . + 4 + (0x15 << 2)
label_389e50:
    if (ctx->pc == 0x389E50u) {
        ctx->pc = 0x389E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E4Cu;
        // 0x389e50: 0x245109e8  addiu       $s1, $v0, 0x9E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E54u;
        goto label_389e54;
    }
    ctx->pc = 0x389E4Cu;
    {
        const bool branch_taken_0x389e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E4Cu;
        // 0x389e50: 0x245109e8  addiu       $s1, $v0, 0x9E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e4c) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E54u;
label_389e54:
    // 0x389e54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e58:
    // 0x389e58: 0x10000012  b           . + 4 + (0x12 << 2)
label_389e5c:
    if (ctx->pc == 0x389E5Cu) {
        ctx->pc = 0x389E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E58u;
        // 0x389e5c: 0x24510bc0  addiu       $s1, $v0, 0xBC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E60u;
        goto label_389e60;
    }
    ctx->pc = 0x389E58u;
    {
        const bool branch_taken_0x389e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E58u;
        // 0x389e5c: 0x24510bc0  addiu       $s1, $v0, 0xBC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e58) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E60u;
label_389e60:
    // 0x389e60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e64:
    // 0x389e64: 0x1000000f  b           . + 4 + (0xF << 2)
label_389e68:
    if (ctx->pc == 0x389E68u) {
        ctx->pc = 0x389E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E64u;
        // 0x389e68: 0x24510bc8  addiu       $s1, $v0, 0xBC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E6Cu;
        goto label_389e6c;
    }
    ctx->pc = 0x389E64u;
    {
        const bool branch_taken_0x389e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E64u;
        // 0x389e68: 0x24510bc8  addiu       $s1, $v0, 0xBC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e64) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E6Cu;
label_389e6c:
    // 0x389e6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e70:
    // 0x389e70: 0x1000000c  b           . + 4 + (0xC << 2)
label_389e74:
    if (ctx->pc == 0x389E74u) {
        ctx->pc = 0x389E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E70u;
        // 0x389e74: 0x24510bd0  addiu       $s1, $v0, 0xBD0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E78u;
        goto label_389e78;
    }
    ctx->pc = 0x389E70u;
    {
        const bool branch_taken_0x389e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E70u;
        // 0x389e74: 0x24510bd0  addiu       $s1, $v0, 0xBD0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e70) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E78u;
label_389e78:
    // 0x389e78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e7c:
    // 0x389e7c: 0x10000009  b           . + 4 + (0x9 << 2)
label_389e80:
    if (ctx->pc == 0x389E80u) {
        ctx->pc = 0x389E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E7Cu;
        // 0x389e80: 0x24510bd8  addiu       $s1, $v0, 0xBD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E84u;
        goto label_389e84;
    }
    ctx->pc = 0x389E7Cu;
    {
        const bool branch_taken_0x389e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E7Cu;
        // 0x389e80: 0x24510bd8  addiu       $s1, $v0, 0xBD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e7c) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E84u;
label_389e84:
    // 0x389e84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e88:
    // 0x389e88: 0x10000006  b           . + 4 + (0x6 << 2)
label_389e8c:
    if (ctx->pc == 0x389E8Cu) {
        ctx->pc = 0x389E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E88u;
        // 0x389e8c: 0x24510be0  addiu       $s1, $v0, 0xBE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E90u;
        goto label_389e90;
    }
    ctx->pc = 0x389E88u;
    {
        const bool branch_taken_0x389e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E88u;
        // 0x389e8c: 0x24510be0  addiu       $s1, $v0, 0xBE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e88) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E90u;
label_389e90:
    // 0x389e90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389e94:
    // 0x389e94: 0x10000003  b           . + 4 + (0x3 << 2)
label_389e98:
    if (ctx->pc == 0x389E98u) {
        ctx->pc = 0x389E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E94u;
        // 0x389e98: 0x24510be8  addiu       $s1, $v0, 0xBE8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389E9Cu;
        goto label_389e9c;
    }
    ctx->pc = 0x389E94u;
    {
        const bool branch_taken_0x389e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x389E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389E94u;
        // 0x389e98: 0x24510be8  addiu       $s1, $v0, 0xBE8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389e94) {
            ctx->pc = 0x389EA4u;
            goto label_389ea4;
        }
    }
    ctx->pc = 0x389E9Cu;
label_389e9c:
    // 0x389e9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x389e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_389ea0:
    // 0x389ea0: 0x24510bf0  addiu       $s1, $v0, 0xBF0
    ctx->pc = 0x389ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
label_389ea4:
    // 0x389ea4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x389ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389ea8:
    // 0x389ea8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389eac:
    // 0x389eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389eb0:
    // 0x389eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389eb4:
    // 0x389eb4: 0x3e00008  jr          $ra
label_389eb8:
    if (ctx->pc == 0x389EB8u) {
        ctx->pc = 0x389EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EB4u;
        // 0x389eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389EBCu;
        goto label_389ebc;
    }
    ctx->pc = 0x389EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EB4u;
        // 0x389eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389EBCu;
label_389ebc:
    // 0x389ebc: 0x0  nop
    ctx->pc = 0x389ebcu;
    // NOP
}
