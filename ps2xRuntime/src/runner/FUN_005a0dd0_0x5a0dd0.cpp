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

// Function: FUN_005a0dd0
// Address: 0x5a0dd0 - 0x5a1168
void FUN_005a0dd0_0x5a0dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a0dd0_0x5a0dd0");
#endif

    switch (ctx->pc) {
        case 0x5a0e0cu: goto label_5a0e0c;
        case 0x5a0e1cu: goto label_5a0e1c;
        case 0x5a0e28u: goto label_5a0e28;
        case 0x5a0e38u: goto label_5a0e38;
        case 0x5a0e48u: goto label_5a0e48;
        case 0x5a0e50u: goto label_5a0e50;
        case 0x5a0e78u: goto label_5a0e78;
        case 0x5a0e98u: goto label_5a0e98;
        case 0x5a0ea8u: goto label_5a0ea8;
        case 0x5a0ebcu: goto label_5a0ebc;
        case 0x5a0ee0u: goto label_5a0ee0;
        case 0x5a0ef4u: goto label_5a0ef4;
        case 0x5a0f0cu: goto label_5a0f0c;
        case 0x5a0f18u: goto label_5a0f18;
        case 0x5a0f40u: goto label_5a0f40;
        case 0x5a0f4cu: goto label_5a0f4c;
        case 0x5a0f5cu: goto label_5a0f5c;
        case 0x5a0f64u: goto label_5a0f64;
        case 0x5a0f78u: goto label_5a0f78;
        case 0x5a0f94u: goto label_5a0f94;
        case 0x5a0fa4u: goto label_5a0fa4;
        case 0x5a0fc0u: goto label_5a0fc0;
        case 0x5a0fc8u: goto label_5a0fc8;
        case 0x5a0fdcu: goto label_5a0fdc;
        case 0x5a0ff0u: goto label_5a0ff0;
        case 0x5a1000u: goto label_5a1000;
        case 0x5a1020u: goto label_5a1020;
        case 0x5a1060u: goto label_5a1060;
        case 0x5a1068u: goto label_5a1068;
        case 0x5a1078u: goto label_5a1078;
        case 0x5a10b8u: goto label_5a10b8;
        case 0x5a10c8u: goto label_5a10c8;
        case 0x5a10d8u: goto label_5a10d8;
        case 0x5a1124u: goto label_5a1124;
        default: break;
    }

    ctx->pc = 0x5a0dd0u;

    // 0x5a0dd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5a0dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5a0dd4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5a0dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5a0dd8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5a0dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5a0ddc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a0ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0de0: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5a0de0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0de4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5a0de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5a0de8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5a0de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5a0dec: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5a0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5a0df0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5a0df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5a0df4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5a0df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5a0df8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5a0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5a0dfc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5a0dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5a0e00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a0e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a0e04: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A0E04u;
    SET_GPR_U32(ctx, 31, 0x5A0E0Cu);
    ctx->pc = 0x5A0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0E04u;
    // 0x5a0e08: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A0E04u, 0x5A0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E0Cu;
label_5a0e0c:
    // 0x5a0e0c: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A0E0Cu;
    {
        const bool branch_taken_0x5a0e0c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0E0Cu;
        // 0x5a0e10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0e0c) {
            ctx->pc = 0x5A0E20u;
            goto label_5a0e20;
        }
    }
    ctx->pc = 0x5A0E14u;
    // 0x5a0e14: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5A0E14u;
    SET_GPR_U32(ctx, 31, 0x5A0E1Cu);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5A0E14u, 0x5A0E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E1Cu;
label_5a0e1c:
    // 0x5a0e1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a0e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5a0e20:
    // 0x5a0e20: 0xc168348  jal         func_5A0D20
    ctx->pc = 0x5A0E20u;
    SET_GPR_U32(ctx, 31, 0x5A0E28u);
    ctx->pc = 0x5A0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0E20u;
    // 0x5a0e24: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0D20u, 0x5A0E20u, 0x5A0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E28u;
label_5a0e28:
    // 0x5a0e28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a0e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0e2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a0e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0e30: 0xc14f942  jal         func_53E508
    ctx->pc = 0x5A0E30u;
    SET_GPR_U32(ctx, 31, 0x5A0E38u);
    ctx->pc = 0x5A0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0E30u;
    // 0x5a0e34: 0x241ebfff  addiu       $fp, $zero, -0x4001 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E508u, 0x5A0E30u, 0x5A0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E38u;
label_5a0e38:
    // 0x5a0e38: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x5a0e38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0e3c: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x5a0e3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a0e40: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x5a0e40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5a0e44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a0e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5a0e48:
    // 0x5a0e48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A0E48u;
    SET_GPR_U32(ctx, 31, 0x5A0E50u);
    ctx->pc = 0x5A0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0E48u;
    // 0x5a0e4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A0E48u, 0x5A0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E50u;
label_5a0e50:
    // 0x5a0e50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a0e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0e54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a0e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a0e58: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x5a0e58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x5a0e5c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5a0e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5a0e60: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x5a0e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x5a0e64: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5a0e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5a0e68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0E68u;
    {
        const bool branch_taken_0x5a0e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0E68u;
        // 0x5a0e6c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0e68) {
            ctx->pc = 0x5A0E80u;
            goto label_5a0e80;
        }
    }
    ctx->pc = 0x5A0E70u;
    // 0x5a0e70: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5A0E70u;
    SET_GPR_U32(ctx, 31, 0x5A0E78u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5A0E70u, 0x5A0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E78u;
label_5a0e78:
    // 0x5a0e78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0E78u;
    {
        const bool branch_taken_0x5a0e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0E78u;
        // 0x5a0e7c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0e78) {
            ctx->pc = 0x5A0E88u;
            goto label_5a0e88;
        }
    }
    ctx->pc = 0x5A0E80u;
label_5a0e80:
    // 0x5a0e80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a0e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0e84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a0e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a0e88:
    // 0x5a0e88: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A0E88u;
    {
        const bool branch_taken_0x5a0e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0e88) {
            ctx->pc = 0x5A0E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0E88u;
            // 0x5a0e8c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0EB0u;
            goto label_5a0eb0;
        }
    }
    ctx->pc = 0x5A0E90u;
    // 0x5a0e90: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A0E90u;
    SET_GPR_U32(ctx, 31, 0x5A0E98u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A0E90u, 0x5A0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0E98u;
label_5a0e98:
    // 0x5a0e98: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0E98u;
    {
        const bool branch_taken_0x5a0e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a0e98) {
            ctx->pc = 0x5A0E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0E98u;
            // 0x5a0e9c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0EB0u;
            goto label_5a0eb0;
        }
    }
    ctx->pc = 0x5A0EA0u;
    // 0x5a0ea0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A0EA0u;
    SET_GPR_U32(ctx, 31, 0x5A0EA8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A0EA0u, 0x5A0EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0EA8u;
label_5a0ea8:
    // 0x5a0ea8: 0x14560006  bne         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A0EA8u;
    {
        const bool branch_taken_0x5a0ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0EA8u;
        // 0x5a0eac: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0ea8) {
            ctx->pc = 0x5A0EC4u;
            goto label_5a0ec4;
        }
    }
    ctx->pc = 0x5A0EB0u;
label_5a0eb0:
    // 0x5a0eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0eb4: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x5A0EB4u;
    SET_GPR_U32(ctx, 31, 0x5A0EBCu);
    ctx->pc = 0x5A0EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0EB4u;
    // 0x5a0eb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x5A0EB4u, 0x5A0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0EBCu;
label_5a0ebc:
    // 0x5a0ebc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5A0EBCu;
    {
        const bool branch_taken_0x5a0ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0EBCu;
        // 0x5a0ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0ebc) {
            ctx->pc = 0x5A0F10u;
            goto label_5a0f10;
        }
    }
    ctx->pc = 0x5A0EC4u;
label_5a0ec4:
    // 0x5a0ec4: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x5a0ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ecc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a0eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ed0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5a0ed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5a0ed4: 0x38420059  xori        $v0, $v0, 0x59
    ctx->pc = 0x5a0ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)89);
    // 0x5a0ed8: 0xc12e0e2  jal         func_4B8388
    ctx->pc = 0x5A0ED8u;
    SET_GPR_U32(ctx, 31, 0x5A0EE0u);
    ctx->pc = 0x5A0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0ED8u;
    // 0x5a0edc: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8388u, 0x5A0ED8u, 0x5A0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0EE0u;
label_5a0ee0:
    // 0x5a0ee0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A0EE0u;
    {
        const bool branch_taken_0x5a0ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0EE0u;
        // 0x5a0ee4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0ee0) {
            ctx->pc = 0x5A0F0Cu;
            goto label_5a0f0c;
        }
    }
    ctx->pc = 0x5A0EE8u;
    // 0x5a0ee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0eec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0EECu;
    SET_GPR_U32(ctx, 31, 0x5A0EF4u);
    ctx->pc = 0x5A0EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0EECu;
    // 0x5a0ef0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0EECu, 0x5A0EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0EF4u;
label_5a0ef4:
    // 0x5a0ef4: 0xa3b50000  sb          $s5, 0x0($sp)
    ctx->pc = 0x5a0ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5a0ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0efc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a0f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f04: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0F04u;
    SET_GPR_U32(ctx, 31, 0x5A0F0Cu);
    ctx->pc = 0x5A0F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F04u;
    // 0x5a0f08: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0F04u, 0x5A0F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F0Cu;
label_5a0f0c:
    // 0x5a0f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a0f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a0f10:
    // 0x5a0f10: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5A0F10u;
    SET_GPR_U32(ctx, 31, 0x5A0F18u);
    ctx->pc = 0x5A0F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F10u;
    // 0x5a0f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5A0F10u, 0x5A0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F18u;
label_5a0f18:
    // 0x5a0f18: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5a0f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a0f1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5a0f1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a0f20: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5a0f20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a0f24: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x5A0F24u;
    {
        const bool branch_taken_0x5a0f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0F24u;
        // 0x5a0f28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0f24) {
            ctx->pc = 0x5A0E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0e48;
        }
    }
    ctx->pc = 0x5A0F2Cu;
    // 0x5a0f2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a0f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f30: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5a0f30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0f34: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5a0f34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0f38: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5a0f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a0f3c: 0x0  nop
    ctx->pc = 0x5a0f3cu;
    // NOP
label_5a0f40:
    // 0x5a0f40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a0f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f44: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A0F44u;
    SET_GPR_U32(ctx, 31, 0x5A0F4Cu);
    ctx->pc = 0x5A0F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F44u;
    // 0x5a0f48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A0F44u, 0x5A0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F4Cu;
label_5a0f4c:
    // 0x5a0f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a0f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a0f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f54: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A0F54u;
    SET_GPR_U32(ctx, 31, 0x5A0F5Cu);
    ctx->pc = 0x5A0F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F54u;
    // 0x5a0f58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A0F54u, 0x5A0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F5Cu;
label_5a0f5c:
    // 0x5a0f5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5A0F5Cu;
    SET_GPR_U32(ctx, 31, 0x5A0F64u);
    ctx->pc = 0x5A0F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F5Cu;
    // 0x5a0f60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5A0F5Cu, 0x5A0F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F64u;
label_5a0f64:
    // 0x5a0f64: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A0F64u;
    {
        const bool branch_taken_0x5a0f64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0F64u;
        // 0x5a0f68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0f64) {
            ctx->pc = 0x5A0F98u;
            goto label_5a0f98;
        }
    }
    ctx->pc = 0x5A0F6Cu;
    // 0x5a0f6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0F70u;
    SET_GPR_U32(ctx, 31, 0x5A0F78u);
    ctx->pc = 0x5A0F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F70u;
    // 0x5a0f74: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0F70u, 0x5A0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F78u;
label_5a0f78:
    // 0x5a0f78: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x5a0f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5a0f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f80: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5a0f80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a0f84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a0f88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f8c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0F8Cu;
    SET_GPR_U32(ctx, 31, 0x5A0F94u);
    ctx->pc = 0x5A0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F8Cu;
    // 0x5a0f90: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0F8Cu, 0x5A0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0F94u;
label_5a0f94:
    // 0x5a0f94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a0f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5a0f98:
    // 0x5a0f98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0f9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0F9Cu;
    SET_GPR_U32(ctx, 31, 0x5A0FA4u);
    ctx->pc = 0x5A0FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0F9Cu;
    // 0x5a0fa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0F9Cu, 0x5A0FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0FA4u;
label_5a0fa4:
    // 0x5a0fa4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5a0fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a0fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0fac: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5a0facu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a0fb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0fb4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a0fb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0fb8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0FB8u;
    SET_GPR_U32(ctx, 31, 0x5A0FC0u);
    ctx->pc = 0x5A0FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0FB8u;
    // 0x5a0fbc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0FB8u, 0x5A0FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0FC0u;
label_5a0fc0:
    // 0x5a0fc0: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x5A0FC0u;
    SET_GPR_U32(ctx, 31, 0x5A0FC8u);
    ctx->pc = 0x5A0FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0FC0u;
    // 0x5a0fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x5A0FC0u, 0x5A0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0FC8u;
label_5a0fc8:
    // 0x5a0fc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5a0fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a0fcc: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A0FCCu;
    {
        const bool branch_taken_0x5a0fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0FCCu;
        // 0x5a0fd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0fcc) {
            ctx->pc = 0x5A1014u;
            goto label_5a1014;
        }
    }
    ctx->pc = 0x5A0FD4u;
    // 0x5a0fd4: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x5A0FD4u;
    SET_GPR_U32(ctx, 31, 0x5A0FDCu);
    ctx->pc = 0x5A0FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0FD4u;
    // 0x5a0fd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x5A0FD4u, 0x5A0FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0FDCu;
label_5a0fdc:
    // 0x5a0fdc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5a0fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a0fe0: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5A0FE0u;
    {
        const bool branch_taken_0x5a0fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0FE0u;
        // 0x5a0fe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0fe0) {
            ctx->pc = 0x5A1014u;
            goto label_5a1014;
        }
    }
    ctx->pc = 0x5A0FE8u;
    // 0x5a0fe8: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5A0FE8u;
    SET_GPR_U32(ctx, 31, 0x5A0FF0u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5A0FE8u, 0x5A0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0FF0u;
label_5a0ff0:
    // 0x5a0ff0: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5A0FF0u;
    {
        const bool branch_taken_0x5a0ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a0ff0) {
            ctx->pc = 0x5A10C0u;
            goto label_5a10c0;
        }
    }
    ctx->pc = 0x5A0FF8u;
    // 0x5a0ff8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A0FF8u;
    SET_GPR_U32(ctx, 31, 0x5A1000u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A0FF8u, 0x5A1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1000u;
label_5a1000:
    // 0x5a1000: 0x1282002f  beq         $s4, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5A1000u;
    {
        const bool branch_taken_0x5a1000 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a1000) {
            ctx->pc = 0x5A10C0u;
            goto label_5a10c0;
        }
    }
    ctx->pc = 0x5A1008u;
    // 0x5a1008: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5a1008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5a100c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5A100Cu;
    {
        const bool branch_taken_0x5a100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A100Cu;
        // 0x5a1010: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a100c) {
            ctx->pc = 0x5A10C0u;
            goto label_5a10c0;
        }
    }
    ctx->pc = 0x5A1014u;
label_5a1014:
    // 0x5a1014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a1014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1018: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A1018u;
    SET_GPR_U32(ctx, 31, 0x5A1020u);
    ctx->pc = 0x5A101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1018u;
    // 0x5a101c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A1018u, 0x5A1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1020u;
label_5a1020:
    // 0x5a1020: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5a1020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a1024: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5a1024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5a1028: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1028u;
    {
        const bool branch_taken_0x5a1028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1028u;
        // 0x5a102c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1028) {
            ctx->pc = 0x5A1038u;
            goto label_5a1038;
        }
    }
    ctx->pc = 0x5A1030u;
    // 0x5a1030: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A1030u;
    {
        const bool branch_taken_0x5a1030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1030u;
        // 0x5a1034: 0x92030016  lbu         $v1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1030) {
            ctx->pc = 0x5A103Cu;
            goto label_5a103c;
        }
    }
    ctx->pc = 0x5A1038u;
label_5a1038:
    // 0x5a1038: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x5a1038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
label_5a103c:
    // 0x5a103c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5a103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a1040: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5a1040u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a1044: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5a1044u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a1048: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a1048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a104c: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x5a104cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
    // 0x5a1050: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a1050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a1054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1058: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A1058u;
    SET_GPR_U32(ctx, 31, 0x5A1060u);
    ctx->pc = 0x5A105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1058u;
    // 0x5a105c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A1058u, 0x5A1060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1060u;
label_5a1060:
    // 0x5a1060: 0xc168226  jal         func_5A0898
    ctx->pc = 0x5A1060u;
    SET_GPR_U32(ctx, 31, 0x5A1068u);
    ctx->pc = 0x5A1064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1060u;
    // 0x5a1064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0898u, 0x5A1060u, 0x5A1068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1068u;
label_5a1068:
    // 0x5a1068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a1068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a106c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a106cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1070: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A1070u;
    SET_GPR_U32(ctx, 31, 0x5A1078u);
    ctx->pc = 0x5A1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1070u;
    // 0x5a1074: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A1070u, 0x5A1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1078u;
label_5a1078:
    // 0x5a1078: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5a1078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5a107c: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5a107cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5a1080: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1080u;
    {
        const bool branch_taken_0x5a1080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1080u;
        // 0x5a1084: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1080) {
            ctx->pc = 0x5A1090u;
            goto label_5a1090;
        }
    }
    ctx->pc = 0x5A1088u;
    // 0x5a1088: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A1088u;
    {
        const bool branch_taken_0x5a1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1088u;
        // 0x5a108c: 0x92030026  lbu         $v1, 0x26($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1088) {
            ctx->pc = 0x5A1094u;
            goto label_5a1094;
        }
    }
    ctx->pc = 0x5A1090u;
label_5a1090:
    // 0x5a1090: 0x92030025  lbu         $v1, 0x25($s0)
    ctx->pc = 0x5a1090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
label_5a1094:
    // 0x5a1094: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a1094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a1098: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5a1098u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a109c: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5a109cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a10a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a10a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a10a4: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x5a10a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
    // 0x5a10a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a10a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a10ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a10acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a10b0: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A10B0u;
    SET_GPR_U32(ctx, 31, 0x5A10B8u);
    ctx->pc = 0x5A10B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A10B0u;
    // 0x5a10b4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A10B0u, 0x5A10B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A10B8u;
label_5a10b8:
    // 0x5a10b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5A10B8u;
    {
        const bool branch_taken_0x5a10b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A10B8u;
        // 0x5a10bc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a10b8) {
            ctx->pc = 0x5A1128u;
            goto label_5a1128;
        }
    }
    ctx->pc = 0x5A10C0u;
label_5a10c0:
    // 0x5a10c0: 0xc168226  jal         func_5A0898
    ctx->pc = 0x5A10C0u;
    SET_GPR_U32(ctx, 31, 0x5A10C8u);
    ctx->pc = 0x5A10C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A10C0u;
    // 0x5a10c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0898u, 0x5A10C0u, 0x5A10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A10C8u;
label_5a10c8:
    // 0x5a10c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a10c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a10cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a10ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a10d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A10D0u;
    SET_GPR_U32(ctx, 31, 0x5A10D8u);
    ctx->pc = 0x5A10D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A10D0u;
    // 0x5a10d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A10D0u, 0x5A10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A10D8u;
label_5a10d8:
    // 0x5a10d8: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x5a10d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x5a10dc: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5a10dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5a10e0: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A10E0u;
    {
        const bool branch_taken_0x5a10e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A10E0u;
        // 0x5a10e4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a10e0) {
            ctx->pc = 0x5A10F0u;
            goto label_5a10f0;
        }
    }
    ctx->pc = 0x5A10E8u;
    // 0x5a10e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A10E8u;
    {
        const bool branch_taken_0x5a10e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A10ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A10E8u;
        // 0x5a10ec: 0x92030026  lbu         $v1, 0x26($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a10e8) {
            ctx->pc = 0x5A10F4u;
            goto label_5a10f4;
        }
    }
    ctx->pc = 0x5A10F0u;
label_5a10f0:
    // 0x5a10f0: 0x92030025  lbu         $v1, 0x25($s0)
    ctx->pc = 0x5a10f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
label_5a10f4:
    // 0x5a10f4: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x5a10f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x5a10f8: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A10F8u;
    {
        const bool branch_taken_0x5a10f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A10FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A10F8u;
        // 0x5a10fc: 0xa3a30001  sb          $v1, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a10f8) {
            ctx->pc = 0x5A1108u;
            goto label_5a1108;
        }
    }
    ctx->pc = 0x5A1100u;
    // 0x5a1100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A1100u;
    {
        const bool branch_taken_0x5a1100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1100u;
        // 0x5a1104: 0x92020016  lbu         $v0, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1100) {
            ctx->pc = 0x5A110Cu;
            goto label_5a110c;
        }
    }
    ctx->pc = 0x5A1108u;
label_5a1108:
    // 0x5a1108: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x5a1108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
label_5a110c:
    // 0x5a110c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5a110cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a1110: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a1110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a1114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1118: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a1118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a111c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A111Cu;
    SET_GPR_U32(ctx, 31, 0x5A1124u);
    ctx->pc = 0x5A1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A111Cu;
    // 0x5a1120: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A111Cu, 0x5A1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1124u;
label_5a1124:
    // 0x5a1124: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5a1124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5a1128:
    // 0x5a1128: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5a1128u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a112c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5a112cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a1130: 0x1460ff83  bnez        $v1, . + 4 + (-0x7D << 2)
    ctx->pc = 0x5A1130u;
    {
        const bool branch_taken_0x5a1130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1130u;
        // 0x5a1134: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1130) {
            ctx->pc = 0x5A0F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0f40;
        }
    }
    ctx->pc = 0x5A1138u;
    // 0x5a1138: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5a1138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a113c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5a113cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a1140: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5a1140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a1144: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5a1144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a1148: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5a1148u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a114c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5a114cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1150: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5a1150u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a1154: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5a1154u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1158: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5a1158u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a115c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a115cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1160: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1160u;
        // 0x5a1164: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1168u;
}
