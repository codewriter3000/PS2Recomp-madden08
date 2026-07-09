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

// Function: sub_002A7AA8
// Address: 0x2a7aa8 - 0x2a7c88
void sub_002A7AA8_0x2a7aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7AA8_0x2a7aa8");
#endif

    switch (ctx->pc) {
        case 0x2a7ae0u: goto label_2a7ae0;
        case 0x2a7afcu: goto label_2a7afc;
        case 0x2a7b10u: goto label_2a7b10;
        case 0x2a7b20u: goto label_2a7b20;
        case 0x2a7b44u: goto label_2a7b44;
        case 0x2a7b5cu: goto label_2a7b5c;
        case 0x2a7b80u: goto label_2a7b80;
        case 0x2a7b8cu: goto label_2a7b8c;
        case 0x2a7bacu: goto label_2a7bac;
        case 0x2a7c48u: goto label_2a7c48;
        case 0x2a7c50u: goto label_2a7c50;
        default: break;
    }

    ctx->pc = 0x2a7aa8u;

    // 0x2a7aa8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a7aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a7aac: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2a7aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2a7ab0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2a7ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2a7ab4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2a7ab4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7ab8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2a7ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2a7abc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2a7abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2a7ac0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2a7ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2a7ac4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2a7ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2a7ac8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a7ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a7acc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2a7accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2a7ad0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2a7ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2a7ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a7ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a7ad8: 0xc0a9e92  jal         func_2A7A48
    ctx->pc = 0x2A7AD8u;
    SET_GPR_U32(ctx, 31, 0x2A7AE0u);
    ctx->pc = 0x2A7ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7AD8u;
    // 0x2a7adc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7A48u, 0x2A7AD8u, 0x2A7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7AE0u;
label_2a7ae0:
    // 0x2a7ae0: 0x8f84ff98  lw          $a0, -0x68($gp)
    ctx->pc = 0x2a7ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967192)));
    // 0x2a7ae4: 0x18800058  blez        $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2A7AE4u;
    {
        const bool branch_taken_0x2a7ae4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2A7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7AE4u;
        // 0x2a7ae8: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7ae4) {
            ctx->pc = 0x2A7C48u;
            goto label_2a7c48;
        }
    }
    ctx->pc = 0x2A7AECu;
    // 0x2a7aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7af0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a7af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7af4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2A7AF4u;
    SET_GPR_U32(ctx, 31, 0x2A7AFCu);
    ctx->pc = 0x2A7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7AF4u;
    // 0x2a7af8: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2A7AF4u, 0x2A7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7AFCu;
label_2a7afc:
    // 0x2a7afc: 0xaf82ff90  sw          $v0, -0x70($gp)
    ctx->pc = 0x2a7afcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967184), GPR_U32(ctx, 2));
    // 0x2a7b00: 0x240400d8  addiu       $a0, $zero, 0xD8
    ctx->pc = 0x2a7b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2a7b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b08: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2A7B08u;
    SET_GPR_U32(ctx, 31, 0x2A7B10u);
    ctx->pc = 0x2A7B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7B08u;
    // 0x2a7b0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2A7B08u, 0x2A7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7B10u;
label_2a7b10:
    // 0x2a7b10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a7b10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b14: 0x8f82ff98  lw          $v0, -0x68($gp)
    ctx->pc = 0x2a7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967192)));
    // 0x2a7b18: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2A7B18u;
    {
        const bool branch_taken_0x2a7b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7B18u;
        // 0x2a7b1c: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7b18) {
            ctx->pc = 0x2A7C40u;
            goto label_2a7c40;
        }
    }
    ctx->pc = 0x2A7B20u;
label_2a7b20:
    // 0x2a7b20: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a7b20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a7b24: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a7b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a7b28: 0x24c66090  addiu       $a2, $a2, 0x6090
    ctx->pc = 0x2a7b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24720));
    // 0x2a7b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b30: 0x2445e478  addiu       $a1, $v0, -0x1B88
    ctx->pc = 0x2a7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960248));
    // 0x2a7b34: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2a7b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b38: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x2a7b38u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x886094u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886094u, _value); } while (0);
    // 0x2a7b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A7B3Cu;
    SET_GPR_U32(ctx, 31, 0x2A7B44u);
    ctx->pc = 0x2A7B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7B3Cu;
    // 0x2a7b40: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A7B3Cu, 0x2A7B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7B44u;
label_2a7b44:
    // 0x2a7b44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2a7b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b48: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x2a7b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2a7b4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a7b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b54: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2A7B54u;
    SET_GPR_U32(ctx, 31, 0x2A7B5Cu);
    ctx->pc = 0x2A7B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7B54u;
    // 0x2a7b58: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2A7B54u, 0x2A7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7B5Cu;
label_2a7b5c:
    // 0x2a7b5c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2a7b5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7b60: 0x8f84ff90  lw          $a0, -0x70($gp)
    ctx->pc = 0x2a7b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7b64: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2a7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7b68: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2a7b68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a7b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a7b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7b74: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2a7b74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x2a7b78: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a7b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b7c: 0x0  nop
    ctx->pc = 0x2a7b7cu;
    // NOP
label_2a7b80:
    // 0x2a7b80: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2a7b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a7b84: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x2A7B84u;
    SET_GPR_U32(ctx, 31, 0x2A7B8Cu);
    ctx->pc = 0x2A7B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7B84u;
    // 0x2a7b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x2A7B84u, 0x2A7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7B8Cu;
label_2a7b8c:
    // 0x2a7b8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a7b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7b90: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7B90u;
    {
        const bool branch_taken_0x2a7b90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7b90) {
            ctx->pc = 0x2A7B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7B90u;
            // 0x2a7b94: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7BA0u;
            goto label_2a7ba0;
        }
    }
    ctx->pc = 0x2A7B98u;
    // 0x2a7b98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7B98u;
    {
        const bool branch_taken_0x2a7b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7B98u;
        // 0x2a7b9c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7b98) {
            ctx->pc = 0x2A7BA4u;
            goto label_2a7ba4;
        }
    }
    ctx->pc = 0x2A7BA0u;
label_2a7ba0:
    // 0x2a7ba0: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x2a7ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_2a7ba4:
    // 0x2a7ba4: 0xc0a9f22  jal         func_2A7C88
    ctx->pc = 0x2A7BA4u;
    SET_GPR_U32(ctx, 31, 0x2A7BACu);
    ctx->pc = 0x2A7BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7BA4u;
    // 0x2a7ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7C88u, 0x2A7BA4u, 0x2A7BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7BACu;
label_2a7bac:
    // 0x2a7bac: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A7BACu;
    {
        const bool branch_taken_0x2a7bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7bac) {
            ctx->pc = 0x2A7BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7BACu;
            // 0x2a7bb0: 0x8f82ff90  lw          $v0, -0x70($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7BC8u;
            goto label_2a7bc8;
        }
    }
    ctx->pc = 0x2A7BB4u;
    // 0x2a7bb4: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A7BB4u;
    {
        const bool branch_taken_0x2a7bb4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7BB4u;
        // 0x2a7bb8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7bb4) {
            ctx->pc = 0x2A7BF8u;
            goto label_2a7bf8;
        }
    }
    ctx->pc = 0x2A7BBCu;
    // 0x2a7bbc: 0xa0de0000  sb          $fp, 0x0($a2)
    ctx->pc = 0x2a7bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 30));
    // 0x2a7bc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A7BC0u;
    {
        const bool branch_taken_0x2a7bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7BC0u;
        // 0x2a7bc4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7bc0) {
            ctx->pc = 0x2A7BF0u;
            goto label_2a7bf0;
        }
    }
    ctx->pc = 0x2A7BC8u;
label_2a7bc8:
    // 0x2a7bc8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x2a7bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2a7bcc: 0x2342823  subu        $a1, $s1, $s4
    ctx->pc = 0x2a7bccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x2a7bd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a7bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7bd4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2a7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a7bd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2a7bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2a7bdc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2a7bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7be0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a7be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7be4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2a7be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a7be8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2a7be8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2a7bec: 0xa2de0000  sb          $fp, 0x0($s6)
    ctx->pc = 0x2a7becu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 30));
label_2a7bf0:
    // 0x2a7bf0: 0x16a0ffe3  bnez        $s5, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2A7BF0u;
    {
        const bool branch_taken_0x2a7bf0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7BF0u;
        // 0x2a7bf4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7bf0) {
            ctx->pc = 0x2A7B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7b80;
        }
    }
    ctx->pc = 0x2A7BF8u;
label_2a7bf8:
    // 0x2a7bf8: 0x8f82ff90  lw          $v0, -0x70($gp)
    ctx->pc = 0x2a7bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7bfc: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x2a7bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2a7c00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2a7c00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2a7c04: 0x2342823  subu        $a1, $s1, $s4
    ctx->pc = 0x2a7c04u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x2a7c08: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2a7c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a7c0c: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x2a7c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7c10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2a7c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a7c14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a7c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7c18: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2a7c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a7c1c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2a7c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2a7c20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a7c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a7c24: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2a7c24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2a7c28: 0x8f82ff90  lw          $v0, -0x70($gp)
    ctx->pc = 0x2a7c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967184)));
    // 0x2a7c2c: 0x8f83ff98  lw          $v1, -0x68($gp)
    ctx->pc = 0x2a7c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967192)));
    // 0x2a7c30: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2a7c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a7c34: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x2a7c34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2a7c38: 0x1460ffb9  bnez        $v1, . + 4 + (-0x47 << 2)
    ctx->pc = 0x2A7C38u;
    {
        const bool branch_taken_0x2a7c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7C38u;
        // 0x2a7c3c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7c38) {
            ctx->pc = 0x2A7B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7b20;
        }
    }
    ctx->pc = 0x2A7C40u;
label_2a7c40:
    // 0x2a7c40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2A7C40u;
    SET_GPR_U32(ctx, 31, 0x2A7C48u);
    ctx->pc = 0x2A7C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7C40u;
    // 0x2a7c44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2A7C40u, 0x2A7C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7C48u;
label_2a7c48:
    // 0x2a7c48: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7C48u;
    SET_GPR_U32(ctx, 31, 0x2A7C50u);
    ctx->pc = 0x2A7C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7C48u;
    // 0x2a7c4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7C48u, 0x2A7C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7C50u;
label_2a7c50:
    // 0x2a7c50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a7c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7c54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2a7c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a7c58: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2a7c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a7c5c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2a7c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a7c60: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2a7c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a7c64: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2a7c64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a7c68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a7c68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a7c6c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2a7c6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a7c70: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2a7c70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a7c74: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2a7c74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7c78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a7c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7C7Cu;
        // 0x2a7c80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7C84u;
    // 0x2a7c84: 0x0  nop
    ctx->pc = 0x2a7c84u;
    // NOP
}
