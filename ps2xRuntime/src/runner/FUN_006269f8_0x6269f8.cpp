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

// Function: FUN_006269f8
// Address: 0x6269f8 - 0x626ba8
void FUN_006269f8_0x6269f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006269f8_0x6269f8");
#endif

    switch (ctx->pc) {
        case 0x626a40u: goto label_626a40;
        case 0x626a48u: goto label_626a48;
        case 0x626a54u: goto label_626a54;
        case 0x626a64u: goto label_626a64;
        case 0x626a7cu: goto label_626a7c;
        case 0x626aa4u: goto label_626aa4;
        case 0x626af0u: goto label_626af0;
        case 0x626b14u: goto label_626b14;
        default: break;
    }

    ctx->pc = 0x6269f8u;

    // 0x6269f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6269f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6269fc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6269fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x626a00: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x626a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x626a04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x626a04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a08: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x626a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x626a0c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x626a0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a10: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x626a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x626a14: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x626a14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x626a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x626a1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x626a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x626a20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x626a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x626a24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x626a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x626a28: 0x12c00053  beqz        $s6, . + 4 + (0x53 << 2)
    ctx->pc = 0x626A28u;
    {
        const bool branch_taken_0x626a28 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x626A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626A28u;
        // 0x626a2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626a28) {
            ctx->pc = 0x626B78u;
            goto label_626b78;
        }
    }
    ctx->pc = 0x626A30u;
    // 0x626a30: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x626A30u;
    {
        const bool branch_taken_0x626a30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x626a30) {
            ctx->pc = 0x626A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626A30u;
            // 0x626a34: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626A38u;
            goto label_626a38;
        }
    }
    ctx->pc = 0x626A38u;
label_626a38:
    // 0x626a38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x626a38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a3c: 0x0  nop
    ctx->pc = 0x626a3cu;
    // NOP
label_626a40:
    // 0x626a40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x626A40u;
    SET_GPR_U32(ctx, 31, 0x626A48u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x626A40u, 0x626A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626A48u;
label_626a48:
    // 0x626a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626A4Cu;
    SET_GPR_U32(ctx, 31, 0x626A54u);
    ctx->pc = 0x626A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626A4Cu;
    // 0x626a50: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626A4Cu, 0x626A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626A54u;
label_626a54:
    // 0x626a54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x626a54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a58: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x626a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x626a5c: 0xc168916  jal         func_5A2458
    ctx->pc = 0x626A5Cu;
    SET_GPR_U32(ctx, 31, 0x626A64u);
    ctx->pc = 0x626A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626A5Cu;
    // 0x626a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x626A5Cu, 0x626A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626A64u;
label_626a64:
    // 0x626a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x626a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x626a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x626a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a70: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x626a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x626a74: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x626A74u;
    SET_GPR_U32(ctx, 31, 0x626A7Cu);
    ctx->pc = 0x626A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626A74u;
    // 0x626a78: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x626A74u, 0x626A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626A7Cu;
label_626a7c:
    // 0x626a7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x626a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626a80: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x626a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x626a84: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x626A84u;
    {
        const bool branch_taken_0x626a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x626A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626A84u;
        // 0x626a88: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626a84) {
            ctx->pc = 0x626B68u;
            goto label_626b68;
        }
    }
    ctx->pc = 0x626A8Cu;
    // 0x626a8c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x626a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x626a90: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x626a90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x626a94: 0x50600035  beql        $v1, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x626A94u;
    {
        const bool branch_taken_0x626a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x626a94) {
            ctx->pc = 0x626A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626A94u;
            // 0x626a98: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626B6Cu;
            goto label_626b6c;
        }
    }
    ctx->pc = 0x626A9Cu;
    // 0x626a9c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626A9Cu;
    SET_GPR_U32(ctx, 31, 0x626AA4u);
    ctx->pc = 0x626AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626A9Cu;
    // 0x626aa0: 0x3c1400ff  lui         $s4, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626A9Cu, 0x626AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626AA4u;
label_626aa4:
    // 0x626aa4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x626aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626aa8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x626aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626aac: 0x26500160  addiu       $s0, $s2, 0x160
    ctx->pc = 0x626aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
    // 0x626ab0: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x626ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x626ab4: 0x22c02  srl         $a1, $v0, 16
    ctx->pc = 0x626ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x626ab8: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x626ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x626abc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x626abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x626ac0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x626AC0u;
    {
        const bool branch_taken_0x626ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626AC0u;
        // 0x626ac4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ac0) {
            ctx->pc = 0x626B1Cu;
            goto label_626b1c;
        }
    }
    ctx->pc = 0x626AC8u;
    // 0x626ac8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x626ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x626acc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x626accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x626ad0: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x626AD0u;
    {
        const bool branch_taken_0x626ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x626AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626AD0u;
        // 0x626ad4: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ad0) {
            ctx->pc = 0x626B1Cu;
            goto label_626b1c;
        }
    }
    ctx->pc = 0x626AD8u;
    // 0x626ad8: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x626AD8u;
    {
        const bool branch_taken_0x626ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x626ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626AD8u;
        // 0x626adc: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ad8) {
            ctx->pc = 0x626B1Cu;
            goto label_626b1c;
        }
    }
    ctx->pc = 0x626AE0u;
    // 0x626ae0: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x626AE0u;
    {
        const bool branch_taken_0x626ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x626AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626AE0u;
        // 0x626ae4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626ae0) {
            ctx->pc = 0x626B20u;
            goto label_626b20;
        }
    }
    ctx->pc = 0x626AE8u;
    // 0x626ae8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x626AE8u;
    SET_GPR_U32(ctx, 31, 0x626AF0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x626AE8u, 0x626AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626AF0u;
label_626af0:
    // 0x626af0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x626af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x626af4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626af8: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x626af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
    // 0x626afc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x626afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x626b00: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x626b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x626b04: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x626b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x626b08: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x626b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x626b0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626B0Cu;
    SET_GPR_U32(ctx, 31, 0x626B14u);
    ctx->pc = 0x626B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626B0Cu;
    // 0x626b10: 0x9045012f  lbu         $a1, 0x12F($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626B0Cu, 0x626B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626B14u;
label_626b14:
    // 0x626b14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x626B14u;
    {
        const bool branch_taken_0x626b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x626b14) {
            ctx->pc = 0x626B20u;
            goto label_626b20;
        }
    }
    ctx->pc = 0x626B1Cu;
label_626b1c:
    // 0x626b1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x626b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_626b20:
    // 0x626b20: 0x54560012  bnel        $v0, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x626B20u;
    {
        const bool branch_taken_0x626b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x626b20) {
            ctx->pc = 0x626B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626B20u;
            // 0x626b24: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626B6Cu;
            goto label_626b6c;
        }
    }
    ctx->pc = 0x626B28u;
    // 0x626b28: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x626b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x626b2c: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x626b2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x626b30: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x626B30u;
    {
        const bool branch_taken_0x626b30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x626B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626B30u;
        // 0x626b34: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626b30) {
            ctx->pc = 0x626B68u;
            goto label_626b68;
        }
    }
    ctx->pc = 0x626B38u;
    // 0x626b38: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x626b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x626b3c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x626B3Cu;
    {
        const bool branch_taken_0x626b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626b3c) {
            ctx->pc = 0x626B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626B3Cu;
            // 0x626b40: 0x90430b30  lbu         $v1, 0xB30($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626B44u;
            goto label_626b44;
        }
    }
    ctx->pc = 0x626B44u;
label_626b44:
    // 0x626b44: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x626b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x626b48: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x626B48u;
    {
        const bool branch_taken_0x626b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x626B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626B48u;
        // 0x626b4c: 0x2462ffef  addiu       $v0, $v1, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626b48) {
            ctx->pc = 0x626B64u;
            goto label_626b64;
        }
    }
    ctx->pc = 0x626B50u;
    // 0x626b50: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x626b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x626b54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x626B54u;
    {
        const bool branch_taken_0x626b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626B54u;
        // 0x626b58: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626b54) {
            ctx->pc = 0x626B68u;
            goto label_626b68;
        }
    }
    ctx->pc = 0x626B5Cu;
    // 0x626b5c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x626B5Cu;
    {
        const bool branch_taken_0x626b5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x626b5c) {
            ctx->pc = 0x626B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626B5Cu;
            // 0x626b60: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x626B6Cu;
            goto label_626b6c;
        }
    }
    ctx->pc = 0x626B64u;
label_626b64:
    // 0x626b64: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x626b64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_626b68:
    // 0x626b68: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x626b68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_626b6c:
    // 0x626b6c: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x626b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x626b70: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x626B70u;
    {
        const bool branch_taken_0x626b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626b70) {
            ctx->pc = 0x626A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626a40;
        }
    }
    ctx->pc = 0x626B78u;
label_626b78:
    // 0x626b78: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x626b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626b7c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x626b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x626b80: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x626b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x626b84: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x626b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x626b88: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x626b88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x626b8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x626b8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x626b90: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x626b90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x626b94: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x626b94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626b98: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x626b98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x626b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x626b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x626ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x626BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626BA0u;
        // 0x626ba4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x626BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626BA8u;
}
