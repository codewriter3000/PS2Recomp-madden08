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

// Function: FUN_006e8a28
// Address: 0x6e8a28 - 0x6e8d98
void FUN_006e8a28_0x6e8a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8a28_0x6e8a28");
#endif

    switch (ctx->pc) {
        case 0x6e8a4cu: goto label_6e8a4c;
        case 0x6e8a78u: goto label_6e8a78;
        case 0x6e8a88u: goto label_6e8a88;
        case 0x6e8ad0u: goto label_6e8ad0;
        case 0x6e8adcu: goto label_6e8adc;
        case 0x6e8afcu: goto label_6e8afc;
        case 0x6e8b1cu: goto label_6e8b1c;
        case 0x6e8b2cu: goto label_6e8b2c;
        case 0x6e8b38u: goto label_6e8b38;
        case 0x6e8b40u: goto label_6e8b40;
        case 0x6e8b48u: goto label_6e8b48;
        case 0x6e8b50u: goto label_6e8b50;
        case 0x6e8b58u: goto label_6e8b58;
        case 0x6e8b68u: goto label_6e8b68;
        case 0x6e8b70u: goto label_6e8b70;
        case 0x6e8b80u: goto label_6e8b80;
        case 0x6e8c38u: goto label_6e8c38;
        case 0x6e8c40u: goto label_6e8c40;
        case 0x6e8c48u: goto label_6e8c48;
        case 0x6e8c50u: goto label_6e8c50;
        case 0x6e8c58u: goto label_6e8c58;
        case 0x6e8c68u: goto label_6e8c68;
        case 0x6e8c70u: goto label_6e8c70;
        case 0x6e8c8cu: goto label_6e8c8c;
        case 0x6e8c94u: goto label_6e8c94;
        case 0x6e8ca0u: goto label_6e8ca0;
        case 0x6e8cacu: goto label_6e8cac;
        case 0x6e8cb4u: goto label_6e8cb4;
        case 0x6e8cc0u: goto label_6e8cc0;
        case 0x6e8cccu: goto label_6e8ccc;
        case 0x6e8cdcu: goto label_6e8cdc;
        case 0x6e8ce8u: goto label_6e8ce8;
        case 0x6e8cf0u: goto label_6e8cf0;
        case 0x6e8d08u: goto label_6e8d08;
        case 0x6e8d10u: goto label_6e8d10;
        case 0x6e8d18u: goto label_6e8d18;
        case 0x6e8d20u: goto label_6e8d20;
        case 0x6e8d30u: goto label_6e8d30;
        case 0x6e8d40u: goto label_6e8d40;
        case 0x6e8d48u: goto label_6e8d48;
        case 0x6e8d58u: goto label_6e8d58;
        case 0x6e8d68u: goto label_6e8d68;
        case 0x6e8d70u: goto label_6e8d70;
        case 0x6e8d78u: goto label_6e8d78;
        case 0x6e8d80u: goto label_6e8d80;
        default: break;
    }

    ctx->pc = 0x6e8a28u;

    // 0x6e8a28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e8a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e8a2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6e8a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6e8a30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e8a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e8a34: 0x24844198  addiu       $a0, $a0, 0x4198
    ctx->pc = 0x6e8a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    // 0x6e8a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6e8a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6e8a3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e8a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e8a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e8a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e8a44: 0xc1209c6  jal         func_482718
    ctx->pc = 0x6E8A44u;
    SET_GPR_U32(ctx, 31, 0x6E8A4Cu);
    ctx->pc = 0x6E8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8A44u;
    // 0x6e8a48: 0x3c120093  lui         $s2, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x6E8A44u, 0x6E8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8A4Cu;
label_6e8a4c:
    // 0x6e8a4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e8a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8a50: 0xaf80c64c  sw          $zero, -0x39B4($gp)
    ctx->pc = 0x6e8a50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952524), GPR_U32(ctx, 0));
    // 0x6e8a54: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e8a58: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x6e8a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e8a5c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x6e8a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6e8a60: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x6e8a60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6e8a64: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x6e8a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6e8a68: 0x240a0060  addiu       $t2, $zero, 0x60
    ctx->pc = 0x6e8a68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e8a6c: 0x244b4f80  addiu       $t3, $v0, 0x4F80
    ctx->pc = 0x6e8a6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e8a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e8a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8a74: 0x8a1018  mult        $v0, $a0, $t2
    ctx->pc = 0x6e8a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6e8a78:
    // 0x6e8a78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8a7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6e8a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6e8a80: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x6e8a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x6e8a84: 0x0  nop
    ctx->pc = 0x6e8a84u;
    // NOP
label_6e8a88:
    // 0x6e8a88: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6e8a88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6e8a8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e8a90: 0xa0690006  sb          $t1, 0x6($v1)
    ctx->pc = 0x6e8a90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 9));
    // 0x6e8a94: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x6e8a94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6e8a98: 0xa0660007  sb          $a2, 0x7($v1)
    ctx->pc = 0x6e8a98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x6e8a9c: 0xa0680008  sb          $t0, 0x8($v1)
    ctx->pc = 0x6e8a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e8aa0: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6e8aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6e8aa4: 0xa067000a  sb          $a3, 0xA($v1)
    ctx->pc = 0x6e8aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x6e8aa8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E8AA8u;
    {
        const bool branch_taken_0x6e8aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8AA8u;
        // 0x6e8aac: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8aa8) {
            ctx->pc = 0x6E8A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e8a88;
        }
    }
    ctx->pc = 0x6E8AB0u;
    // 0x6e8ab0: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x6e8ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x6e8ab4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6E8AB4u;
    {
        const bool branch_taken_0x6e8ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E8AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8AB4u;
        // 0x6e8ab8: 0x8a1018  mult        $v0, $a0, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8ab4) {
            ctx->pc = 0x6E8A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e8a78;
        }
    }
    ctx->pc = 0x6E8ABCu;
    // 0x6e8abc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6e8abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6e8ac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8ac4: 0x248456a0  addiu       $a0, $a0, 0x56A0
    ctx->pc = 0x6e8ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22176));
    // 0x6e8ac8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E8AC8u;
    SET_GPR_U32(ctx, 31, 0x6E8AD0u);
    ctx->pc = 0x6E8ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8AC8u;
    // 0x6e8acc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E8AC8u, 0x6E8AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8AD0u;
label_6e8ad0:
    // 0x6e8ad0: 0x3c04006e  lui         $a0, 0x6E
    ctx->pc = 0x6e8ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)110 << 16));
    // 0x6e8ad4: 0xc1fa472  jal         func_7E91C8
    ctx->pc = 0x6E8AD4u;
    SET_GPR_U32(ctx, 31, 0x6E8ADCu);
    ctx->pc = 0x6E8AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8AD4u;
    // 0x6e8ad8: 0x24847828  addiu       $a0, $a0, 0x7828 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E91C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E91C8u, 0x6E8AD4u, 0x6E8ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8ADCu;
label_6e8adc:
    // 0x6e8adc: 0x3c07006e  lui         $a3, 0x6E
    ctx->pc = 0x6e8adcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)110 << 16));
    // 0x6e8ae0: 0x3c08006e  lui         $t0, 0x6E
    ctx->pc = 0x6e8ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)110 << 16));
    // 0x6e8ae4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6e8ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8ae8: 0x24e77830  addiu       $a3, $a3, 0x7830
    ctx->pc = 0x6e8ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30768));
    // 0x6e8aec: 0x25087838  addiu       $t0, $t0, 0x7838
    ctx->pc = 0x6e8aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30776));
    // 0x6e8af0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6e8af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e8af4: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x6E8AF4u;
    SET_GPR_U32(ctx, 31, 0x6E8AFCu);
    ctx->pc = 0x6E8AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8AF4u;
    // 0x6e8af8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x6E8AF4u, 0x6E8AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8AFCu;
label_6e8afc:
    // 0x6e8afc: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x6e8afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e8b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e8b04: 0x246321c0  addiu       $v1, $v1, 0x21C0
    ctx->pc = 0x6e8b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8640));
    // 0x6e8b08: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x6e8b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6e8b0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e8b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e8b10: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6e8b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6e8b14: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8B14u;
    SET_GPR_U32(ctx, 31, 0x6E8B1Cu);
    ctx->pc = 0x6E8B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B14u;
    // 0x6e8b18: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8B14u, 0x6E8B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B1Cu;
label_6e8b1c:
    // 0x6e8b1c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E8B1Cu;
    {
        const bool branch_taken_0x6e8b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8b1c) {
            ctx->pc = 0x6E8B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E8B1Cu;
            // 0x6e8b20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E8B30u;
            goto label_6e8b30;
        }
    }
    ctx->pc = 0x6E8B24u;
    // 0x6e8b24: 0xc126824  jal         func_49A090
    ctx->pc = 0x6E8B24u;
    SET_GPR_U32(ctx, 31, 0x6E8B2Cu);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x6E8B24u, 0x6E8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B2Cu;
label_6e8b2c:
    // 0x6e8b2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e8b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e8b30:
    // 0x6e8b30: 0xc1d9e02  jal         func_767808
    ctx->pc = 0x6E8B30u;
    SET_GPR_U32(ctx, 31, 0x6E8B38u);
    ctx->pc = 0x6E8B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B30u;
    // 0x6e8b34: 0x26504ef8  addiu       $s0, $s2, 0x4EF8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x767808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767808u, 0x6E8B30u, 0x6E8B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B38u;
label_6e8b38:
    // 0x6e8b38: 0xc1fb430  jal         func_7ED0C0
    ctx->pc = 0x6E8B38u;
    SET_GPR_U32(ctx, 31, 0x6E8B40u);
    ctx->pc = 0x6E8B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B38u;
    // 0x6e8b3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0C0u, 0x6E8B38u, 0x6E8B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B40u;
label_6e8b40:
    // 0x6e8b40: 0xc1ef846  jal         func_7BE118
    ctx->pc = 0x6E8B40u;
    SET_GPR_U32(ctx, 31, 0x6E8B48u);
    ctx->pc = 0x6E8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B40u;
    // 0x6e8b44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE118u, 0x6E8B40u, 0x6E8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B48u;
label_6e8b48:
    // 0x6e8b48: 0xc1fb83c  jal         func_7EE0F0
    ctx->pc = 0x6E8B48u;
    SET_GPR_U32(ctx, 31, 0x6E8B50u);
    ctx->pc = 0x6E8B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B48u;
    // 0x6e8b4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE0F0u, 0x6E8B48u, 0x6E8B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B50u;
label_6e8b50:
    // 0x6e8b50: 0xc1fb83e  jal         func_7EE0F8
    ctx->pc = 0x6E8B50u;
    SET_GPR_U32(ctx, 31, 0x6E8B58u);
    ctx->pc = 0x6E8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B50u;
    // 0x6e8b54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE0F8u, 0x6E8B50u, 0x6E8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B58u;
label_6e8b58:
    // 0x6e8b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e8b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8b60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E8B60u;
    SET_GPR_U32(ctx, 31, 0x6E8B68u);
    ctx->pc = 0x6E8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8B60u;
    // 0x6e8b64: 0x24060088  addiu       $a2, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E8B60u, 0x6E8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B68u;
label_6e8b68:
    // 0x6e8b68: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8B68u;
    SET_GPR_U32(ctx, 31, 0x6E8B70u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8B68u, 0x6E8B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B70u;
label_6e8b70:
    // 0x6e8b70: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6E8B70u;
    {
        const bool branch_taken_0x6e8b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8b70) {
            ctx->pc = 0x6E8C14u;
            goto label_6e8c14;
        }
    }
    ctx->pc = 0x6E8B78u;
    // 0x6e8b78: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E8B78u;
    SET_GPR_U32(ctx, 31, 0x6E8B80u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E8B78u, 0x6E8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8B80u;
label_6e8b80:
    // 0x6e8b80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6e8b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8b84: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x6e8b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b88: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x6e8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b8c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x6e8b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b90: 0x244221e0  addiu       $v0, $v0, 0x21E0
    ctx->pc = 0x6e8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8672));
    // 0x6e8b94: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x6e8b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b98: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x6e8b98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x6e8b9c: 0x24632478  addiu       $v1, $v1, 0x2478
    ctx->pc = 0x6e8b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9336));
    // 0x6e8ba0: 0x24842488  addiu       $a0, $a0, 0x2488
    ctx->pc = 0x6e8ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9352));
    // 0x6e8ba4: 0x24a521f0  addiu       $a1, $a1, 0x21F0
    ctx->pc = 0x6e8ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8688));
    // 0x6e8ba8: 0x24c624a8  addiu       $a2, $a2, 0x24A8
    ctx->pc = 0x6e8ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    // 0x6e8bac: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x6e8bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x6e8bb0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x6e8bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x6e8bb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6e8bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e8bb8: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x6e8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x6e8bbc: 0xae050048  sw          $a1, 0x48($s0)
    ctx->pc = 0x6e8bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
    // 0x6e8bc0: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E8BC0u;
    {
        const bool branch_taken_0x6e8bc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8BC0u;
        // 0x6e8bc4: 0xae060014  sw          $a2, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8bc0) {
            ctx->pc = 0x6E8BE4u;
            goto label_6e8be4;
        }
    }
    ctx->pc = 0x6E8BC8u;
    // 0x6e8bc8: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x6e8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6e8bcc: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8BCCu;
    {
        const bool branch_taken_0x6e8bcc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8BCCu;
        // 0x6e8bd0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8bcc) {
            ctx->pc = 0x6E8BE4u;
            goto label_6e8be4;
        }
    }
    ctx->pc = 0x6E8BD4u;
    // 0x6e8bd4: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E8BD4u;
    {
        const bool branch_taken_0x6e8bd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8BD4u;
        // 0x6e8bd8: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8bd4) {
            ctx->pc = 0x6E8BE4u;
            goto label_6e8be4;
        }
    }
    ctx->pc = 0x6E8BDCu;
    // 0x6e8bdc: 0x244224b8  addiu       $v0, $v0, 0x24B8
    ctx->pc = 0x6e8bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9400));
    // 0x6e8be0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x6e8be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_6e8be4:
    // 0x6e8be4: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x6e8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x6e8be8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x6e8be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x6e8bec: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x6e8becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x6e8bf0: 0x26424ef8  addiu       $v0, $s2, 0x4EF8
    ctx->pc = 0x6e8bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 20216));
    // 0x6e8bf4: 0x246324c8  addiu       $v1, $v1, 0x24C8
    ctx->pc = 0x6e8bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9416));
    // 0x6e8bf8: 0x24842498  addiu       $a0, $a0, 0x2498
    ctx->pc = 0x6e8bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9368));
    // 0x6e8bfc: 0x24a521d0  addiu       $a1, $a1, 0x21D0
    ctx->pc = 0x6e8bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8656));
    // 0x6e8c00: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x6e8c00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x6e8c04: 0xac44006c  sw          $a0, 0x6C($v0)
    ctx->pc = 0x6e8c04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 4));
    // 0x6e8c08: 0xac450064  sw          $a1, 0x64($v0)
    ctx->pc = 0x6e8c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 5));
    // 0x6e8c0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E8C0Cu;
    {
        const bool branch_taken_0x6e8c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8C0Cu;
        // 0x6e8c10: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8c0c) {
            ctx->pc = 0x6E8C30u;
            goto label_6e8c30;
        }
    }
    ctx->pc = 0x6E8C14u;
label_6e8c14:
    // 0x6e8c14: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8C14u;
    {
        const bool branch_taken_0x6e8c14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8C14u;
        // 0x6e8c18: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8c14) {
            ctx->pc = 0x6E8C2Cu;
            goto label_6e8c2c;
        }
    }
    ctx->pc = 0x6E8C1Cu;
    // 0x6e8c1c: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x6e8c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x6e8c20: 0x244221e0  addiu       $v0, $v0, 0x21E0
    ctx->pc = 0x6e8c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8672));
    // 0x6e8c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E8C24u;
    {
        const bool branch_taken_0x6e8c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8C24u;
        // 0x6e8c28: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8c24) {
            ctx->pc = 0x6E8C30u;
            goto label_6e8c30;
        }
    }
    ctx->pc = 0x6E8C2Cu;
label_6e8c2c:
    // 0x6e8c2c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6e8c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_6e8c30:
    // 0x6e8c30: 0xc1b6d44  jal         func_6DB510
    ctx->pc = 0x6E8C30u;
    SET_GPR_U32(ctx, 31, 0x6E8C38u);
    ctx->pc = 0x6E8C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8C30u;
    // 0x6e8c34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB510u, 0x6E8C30u, 0x6E8C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C38u;
label_6e8c38:
    // 0x6e8c38: 0xc1ba172  jal         func_6E85C8
    ctx->pc = 0x6E8C38u;
    SET_GPR_U32(ctx, 31, 0x6E8C40u);
    ctx->pc = 0x6E8C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8C38u;
    // 0x6e8c3c: 0xaf82c5f4  sw          $v0, -0x3A0C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E85C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E85C8u, 0x6E8C38u, 0x6E8C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C40u;
label_6e8c40:
    // 0x6e8c40: 0xc1ba246  jal         func_6E8918
    ctx->pc = 0x6E8C40u;
    SET_GPR_U32(ctx, 31, 0x6E8C48u);
    ctx->pc = 0x6E8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8918u, 0x6E8C40u, 0x6E8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C48u;
label_6e8c48:
    // 0x6e8c48: 0xc1ba202  jal         func_6E8808
    ctx->pc = 0x6E8C48u;
    SET_GPR_U32(ctx, 31, 0x6E8C50u);
    ctx->pc = 0x6E8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8808u, 0x6E8C48u, 0x6E8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C50u;
label_6e8c50:
    // 0x6e8c50: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8C50u;
    SET_GPR_U32(ctx, 31, 0x6E8C58u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8C50u, 0x6E8C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C58u;
label_6e8c58:
    // 0x6e8c58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E8C58u;
    {
        const bool branch_taken_0x6e8c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8c58) {
            ctx->pc = 0x6E8C68u;
            goto label_6e8c68;
        }
    }
    ctx->pc = 0x6E8C60u;
    // 0x6e8c60: 0xc1ba1be  jal         func_6E86F8
    ctx->pc = 0x6E8C60u;
    SET_GPR_U32(ctx, 31, 0x6E8C68u);
    ctx->pc = 0x6E86F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E86F8u, 0x6E8C60u, 0x6E8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C68u;
label_6e8c68:
    // 0x6e8c68: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E8C68u;
    SET_GPR_U32(ctx, 31, 0x6E8C70u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E8C68u, 0x6E8C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C70u;
label_6e8c70:
    // 0x6e8c70: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E8C70u;
    {
        const bool branch_taken_0x6e8c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8C70u;
        // 0x6e8c74: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8c70) {
            ctx->pc = 0x6E8CC4u;
            goto label_6e8cc4;
        }
    }
    ctx->pc = 0x6E8C78u;
    // 0x6e8c78: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E8C78u;
    {
        const bool branch_taken_0x6e8c78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e8c78) {
            ctx->pc = 0x6E8CC4u;
            goto label_6e8cc4;
        }
    }
    ctx->pc = 0x6E8C80u;
    // 0x6e8c80: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e8c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e8c84: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x6E8C84u;
    SET_GPR_U32(ctx, 31, 0x6E8C8Cu);
    ctx->pc = 0x6E8C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8C84u;
    // 0x6e8c88: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x6E8C84u, 0x6E8C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C8Cu;
label_6e8c8c:
    // 0x6e8c8c: 0xc0b19b6  jal         func_2C66D8
    ctx->pc = 0x6E8C8Cu;
    SET_GPR_U32(ctx, 31, 0x6E8C94u);
    ctx->pc = 0x2C66D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C66D8u, 0x6E8C8Cu, 0x6E8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8C94u;
label_6e8c94:
    // 0x6e8c94: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e8c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e8c98: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x6E8C98u;
    SET_GPR_U32(ctx, 31, 0x6E8CA0u);
    ctx->pc = 0x6E8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8C98u;
    // 0x6e8c9c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x6E8C98u, 0x6E8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CA0u;
label_6e8ca0:
    // 0x6e8ca0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e8ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e8ca4: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x6E8CA4u;
    SET_GPR_U32(ctx, 31, 0x6E8CACu);
    ctx->pc = 0x6E8CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8CA4u;
    // 0x6e8ca8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x6E8CA4u, 0x6E8CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CACu;
label_6e8cac:
    // 0x6e8cac: 0xc0b1f5c  jal         func_2C7D70
    ctx->pc = 0x6E8CACu;
    SET_GPR_U32(ctx, 31, 0x6E8CB4u);
    ctx->pc = 0x2C7D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7D70u, 0x6E8CACu, 0x6E8CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CB4u;
label_6e8cb4:
    // 0x6e8cb4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e8cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e8cb8: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x6E8CB8u;
    SET_GPR_U32(ctx, 31, 0x6E8CC0u);
    ctx->pc = 0x6E8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8CB8u;
    // 0x6e8cbc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x6E8CB8u, 0x6E8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CC0u;
label_6e8cc0:
    // 0x6e8cc0: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x6e8cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_6e8cc4:
    // 0x6e8cc4: 0xc1b9ee0  jal         func_6E7B80
    ctx->pc = 0x6E8CC4u;
    SET_GPR_U32(ctx, 31, 0x6E8CCCu);
    ctx->pc = 0x6E8CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8CC4u;
    // 0x6e8cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7B80u, 0x6E8CC4u, 0x6E8CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CCCu;
label_6e8ccc:
    // 0x6e8ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e8cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8cd0: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e8cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e8cd4: 0xc1f9132  jal         func_7E44C8
    ctx->pc = 0x6E8CD4u;
    SET_GPR_U32(ctx, 31, 0x6E8CDCu);
    ctx->pc = 0x6E8CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8CD4u;
    // 0x6e8cd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E44C8u, 0x6E8CD4u, 0x6E8CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CDCu;
label_6e8cdc:
    // 0x6e8cdc: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e8cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    // 0x6e8ce0: 0xc1f9132  jal         func_7E44C8
    ctx->pc = 0x6E8CE0u;
    SET_GPR_U32(ctx, 31, 0x6E8CE8u);
    ctx->pc = 0x6E8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8CE0u;
    // 0x6e8ce4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E44C8u, 0x6E8CE0u, 0x6E8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CE8u;
label_6e8ce8:
    // 0x6e8ce8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E8CE8u;
    SET_GPR_U32(ctx, 31, 0x6E8CF0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E8CE8u, 0x6E8CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8CF0u;
label_6e8cf0:
    // 0x6e8cf0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E8CF0u;
    {
        const bool branch_taken_0x6e8cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8cf0) {
            ctx->pc = 0x6E8D28u;
            goto label_6e8d28;
        }
    }
    ctx->pc = 0x6E8CF8u;
    // 0x6e8cf8: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E8CF8u;
    {
        const bool branch_taken_0x6e8cf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e8cf8) {
            ctx->pc = 0x6E8D18u;
            goto label_6e8d18;
        }
    }
    ctx->pc = 0x6E8D00u;
    // 0x6e8d00: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E8D00u;
    SET_GPR_U32(ctx, 31, 0x6E8D08u);
    ctx->pc = 0x6E8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D00u;
    // 0x6e8d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E8D00u, 0x6E8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D08u;
label_6e8d08:
    // 0x6e8d08: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E8D08u;
    SET_GPR_U32(ctx, 31, 0x6E8D10u);
    ctx->pc = 0x6E8D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D08u;
    // 0x6e8d0c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E8D08u, 0x6E8D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D10u;
label_6e8d10:
    // 0x6e8d10: 0xc2065da  jal         func_819768
    ctx->pc = 0x6E8D10u;
    SET_GPR_U32(ctx, 31, 0x6E8D18u);
    ctx->pc = 0x6E8D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D10u;
    // 0x6e8d14: 0x8f84c5f8  lw          $a0, -0x3A08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819768u, 0x6E8D10u, 0x6E8D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D18u;
label_6e8d18:
    // 0x6e8d18: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6E8D18u;
    SET_GPR_U32(ctx, 31, 0x6E8D20u);
    ctx->pc = 0x6E8D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D18u;
    // 0x6e8d1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6E8D18u, 0x6E8D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D20u;
label_6e8d20:
    // 0x6e8d20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6E8D20u;
    {
        const bool branch_taken_0x6e8d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8d20) {
            ctx->pc = 0x6E8D70u;
            goto label_6e8d70;
        }
    }
    ctx->pc = 0x6E8D28u;
label_6e8d28:
    // 0x6e8d28: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8D28u;
    SET_GPR_U32(ctx, 31, 0x6E8D30u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8D28u, 0x6E8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D30u;
label_6e8d30:
    // 0x6e8d30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E8D30u;
    {
        const bool branch_taken_0x6e8d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8d30) {
            ctx->pc = 0x6E8D50u;
            goto label_6e8d50;
        }
    }
    ctx->pc = 0x6E8D38u;
    // 0x6e8d38: 0xc1ba4ae  jal         func_6E92B8
    ctx->pc = 0x6E8D38u;
    SET_GPR_U32(ctx, 31, 0x6E8D40u);
    ctx->pc = 0x6E92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E92B8u, 0x6E8D38u, 0x6E8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D40u;
label_6e8d40:
    // 0x6e8d40: 0xc1ba4c2  jal         func_6E9308
    ctx->pc = 0x6E8D40u;
    SET_GPR_U32(ctx, 31, 0x6E8D48u);
    ctx->pc = 0x6E9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9308u, 0x6E8D40u, 0x6E8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D48u;
label_6e8d48:
    // 0x6e8d48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E8D48u;
    {
        const bool branch_taken_0x6e8d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8d48) {
            ctx->pc = 0x6E8D70u;
            goto label_6e8d70;
        }
    }
    ctx->pc = 0x6E8D50u;
label_6e8d50:
    // 0x6e8d50: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x6E8D50u;
    SET_GPR_U32(ctx, 31, 0x6E8D58u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x6E8D50u, 0x6E8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D58u;
label_6e8d58:
    // 0x6e8d58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8D58u;
    {
        const bool branch_taken_0x6e8d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8d58) {
            ctx->pc = 0x6E8D70u;
            goto label_6e8d70;
        }
    }
    ctx->pc = 0x6E8D60u;
    // 0x6e8d60: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E8D60u;
    SET_GPR_U32(ctx, 31, 0x6E8D68u);
    ctx->pc = 0x6E8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D60u;
    // 0x6e8d64: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E8D60u, 0x6E8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D68u;
label_6e8d68:
    // 0x6e8d68: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6E8D68u;
    SET_GPR_U32(ctx, 31, 0x6E8D70u);
    ctx->pc = 0x6E8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8D68u;
    // 0x6e8d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6E8D68u, 0x6E8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D70u;
label_6e8d70:
    // 0x6e8d70: 0xc1fb854  jal         func_7EE150
    ctx->pc = 0x6E8D70u;
    SET_GPR_U32(ctx, 31, 0x6E8D78u);
    ctx->pc = 0x7EE150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE150u, 0x6E8D70u, 0x6E8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D78u;
label_6e8d78:
    // 0x6e8d78: 0xc1b9b38  jal         func_6E6CE0
    ctx->pc = 0x6E8D78u;
    SET_GPR_U32(ctx, 31, 0x6E8D80u);
    ctx->pc = 0x6E6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6CE0u, 0x6E8D78u, 0x6E8D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8D80u;
label_6e8d80:
    // 0x6e8d80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e8d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e8d84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e8d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e8d88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6e8d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e8d8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e8d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e8d90: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8D90u;
        // 0x6e8d94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8D98u;
}
