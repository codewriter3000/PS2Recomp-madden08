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

// Function: FUN_001c2b38
// Address: 0x1c2b38 - 0x1c2d58
void FUN_001c2b38_0x1c2b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2b38_0x1c2b38");
#endif

    switch (ctx->pc) {
        case 0x1c2b80u: goto label_1c2b80;
        case 0x1c2bacu: goto label_1c2bac;
        case 0x1c2bc8u: goto label_1c2bc8;
        case 0x1c2c04u: goto label_1c2c04;
        case 0x1c2c20u: goto label_1c2c20;
        case 0x1c2c50u: goto label_1c2c50;
        case 0x1c2c70u: goto label_1c2c70;
        case 0x1c2c7cu: goto label_1c2c7c;
        case 0x1c2c9cu: goto label_1c2c9c;
        case 0x1c2cb4u: goto label_1c2cb4;
        case 0x1c2cf8u: goto label_1c2cf8;
        case 0x1c2d10u: goto label_1c2d10;
        case 0x1c2d28u: goto label_1c2d28;
        default: break;
    }

    ctx->pc = 0x1c2b38u;

    // 0x1c2b38: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1c2b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1c2b3c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c2b40: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x1c2b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x1c2b44: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2b48: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x1c2b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x1c2b4c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1c2b4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b50: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x1c2b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x1c2b54: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1c2b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1c2b58: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x1c2b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x1c2b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b60: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x1c2b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x1c2b64: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1c2b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c2b68: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x1c2b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x1c2b6c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x1c2b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x1c2b70: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x1c2b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x1c2b74: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1c2b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x1c2b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2B78u;
    SET_GPR_U32(ctx, 31, 0x1C2B80u);
    ctx->pc = 0x1C2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2B78u;
    // 0x1c2b7c: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2B78u, 0x1C2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B80u;
label_1c2b80:
    // 0x1c2b80: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1c2b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1c2b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b88: 0x16000067  bnez        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1C2B88u;
    {
        const bool branch_taken_0x1c2b88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B88u;
        // 0x1c2b8c: 0xafa300d8  sw          $v1, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b88) {
            ctx->pc = 0x1C2D28u;
            goto label_1c2d28;
        }
    }
    ctx->pc = 0x1C2B90u;
    // 0x1c2b90: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1c2b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1c2b94: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1c2b94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c2b98: 0x24a57c70  addiu       $a1, $a1, 0x7C70
    ctx->pc = 0x1c2b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31856));
    // 0x1c2b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ba0: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x1c2ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c2ba4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2BA4u;
    SET_GPR_U32(ctx, 31, 0x1C2BACu);
    ctx->pc = 0x1C2BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BA4u;
    // 0x1c2ba8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2BA4u, 0x1C2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2BACu;
label_1c2bac:
    // 0x1c2bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2bb0: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C2BB0u;
    {
        const bool branch_taken_0x1c2bb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BB0u;
        // 0x1c2bb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bb0) {
            ctx->pc = 0x1C2D2Cu;
            goto label_1c2d2c;
        }
    }
    ctx->pc = 0x1C2BB8u;
    // 0x1c2bb8: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x1c2bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c2bbc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2bc0: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1C2BC0u;
    SET_GPR_U32(ctx, 31, 0x1C2BC8u);
    ctx->pc = 0x1C2BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BC0u;
    // 0x1c2bc4: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1C2BC0u, 0x1C2BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2BC8u;
label_1c2bc8:
    // 0x1c2bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2bcc: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C2BCCu;
    {
        const bool branch_taken_0x1c2bcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BCCu;
        // 0x1c2bd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bcc) {
            ctx->pc = 0x1C2D2Cu;
            goto label_1c2d2c;
        }
    }
    ctx->pc = 0x1C2BD4u;
    // 0x1c2bd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c2bd8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2bdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c2bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c2be0: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1c2be0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c2be4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1c2be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1c2be8: 0x24a501f8  addiu       $a1, $a1, 0x1F8
    ctx->pc = 0x1c2be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    // 0x1c2bec: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1c2becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1c2bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2bf4: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1c2bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c2bf8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2bfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2BFCu;
    SET_GPR_U32(ctx, 31, 0x1C2C04u);
    ctx->pc = 0x1C2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BFCu;
    // 0x1c2c00: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2BFCu, 0x1C2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C04u;
label_1c2c04:
    // 0x1c2c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c08: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C2C08u;
    {
        const bool branch_taken_0x1c2c08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C08u;
        // 0x1c2c0c: 0x3c160012  lui         $s6, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c08) {
            ctx->pc = 0x1C2CB4u;
            goto label_1c2cb4;
        }
    }
    ctx->pc = 0x1C2C10u;
    // 0x1c2c10: 0x27b400e8  addiu       $s4, $sp, 0xE8
    ctx->pc = 0x1c2c10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c2c14: 0x27b300ec  addiu       $s3, $sp, 0xEC
    ctx->pc = 0x1c2c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c2c18: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x1c2c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c2c1c: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x1c2c1cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
label_1c2c20:
    // 0x1c2c20: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x1c2c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x1c2c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c28: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1c2c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x1c2c2c: 0x26c50260  addiu       $a1, $s6, 0x260
    ctx->pc = 0x1c2c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 608));
    // 0x1c2c30: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x1c2c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x1c2c34: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2c38: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1c2c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c2c3c: 0x27a800d2  addiu       $t0, $sp, 0xD2
    ctx->pc = 0x1c2c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1c2c40: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1c2c40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c2c44: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1c2c44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c2c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2C48u;
    SET_GPR_U32(ctx, 31, 0x1C2C50u);
    ctx->pc = 0x1C2C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C48u;
    // 0x1c2c4c: 0x27ab00e4  addiu       $t3, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2C48u, 0x1C2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C50u;
label_1c2c50:
    // 0x1c2c50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c54: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C2C54u;
    {
        const bool branch_taken_0x1c2c54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C54u;
        // 0x1c2c58: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c54) {
            ctx->pc = 0x1C2CB4u;
            goto label_1c2cb4;
        }
    }
    ctx->pc = 0x1C2C5Cu;
    // 0x1c2c5c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1c2c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c2c60: 0x8fa600dc  lw          $a2, 0xDC($sp)
    ctx->pc = 0x1c2c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c2c64: 0x27a500f4  addiu       $a1, $sp, 0xF4
    ctx->pc = 0x1c2c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c2c68: 0xc0703b6  jal         func_1C0ED8
    ctx->pc = 0x1C2C68u;
    SET_GPR_U32(ctx, 31, 0x1C2C70u);
    ctx->pc = 0x1C2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C68u;
    // 0x1c2c6c: 0xafb100f4  sw          $s1, 0xF4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0ED8u, 0x1C2C68u, 0x1C2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C70u;
label_1c2c70:
    // 0x1c2c70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c2c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c74: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C2C74u;
    SET_GPR_U32(ctx, 31, 0x1C2C7Cu);
    ctx->pc = 0x1C2C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C74u;
    // 0x1c2c78: 0x26a439b0  addiu       $a0, $s5, 0x39B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 14768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C2C74u, 0x1C2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C7Cu;
label_1c2c7c:
    // 0x1c2c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c80: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C2C80u;
    {
        const bool branch_taken_0x1c2c80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C80u;
        // 0x1c2c84: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c80) {
            ctx->pc = 0x1C2CB4u;
            goto label_1c2cb4;
        }
    }
    ctx->pc = 0x1C2C88u;
    // 0x1c2c88: 0x1451001d  bne         $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C2C88u;
    {
        const bool branch_taken_0x1c2c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C88u;
        // 0x1c2c8c: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c88) {
            ctx->pc = 0x1C2D00u;
            goto label_1c2d00;
        }
    }
    ctx->pc = 0x1C2C90u;
    // 0x1c2c90: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1c2c90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2c94: 0xc07074e  jal         func_1C1D38
    ctx->pc = 0x1C2C94u;
    SET_GPR_U32(ctx, 31, 0x1C2C9Cu);
    ctx->pc = 0x1C2C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C94u;
    // 0x1c2c98: 0x97a600d2  lhu         $a2, 0xD2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1D38u, 0x1C2C94u, 0x1C2C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C9Cu;
label_1c2c9c:
    // 0x1c2c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ca0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2CA0u;
    {
        const bool branch_taken_0x1c2ca0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CA0u;
        // 0x1c2ca4: 0x97a20024  lhu         $v0, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ca0) {
            ctx->pc = 0x1C2CB4u;
            goto label_1c2cb4;
        }
    }
    ctx->pc = 0x1C2CA8u;
    // 0x1c2ca8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2cac: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C2CACu;
    {
        const bool branch_taken_0x1c2cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CACu;
        // 0x1c2cb0: 0xa7a20024  sh          $v0, 0x24($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cac) {
            ctx->pc = 0x1C2C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2c20;
        }
    }
    ctx->pc = 0x1C2CB4u;
label_1c2cb4:
    // 0x1c2cb4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2CB4u;
    {
        const bool branch_taken_0x1c2cb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CB4u;
        // 0x1c2cb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cb4) {
            ctx->pc = 0x1C2CD8u;
            goto label_1c2cd8;
        }
    }
    ctx->pc = 0x1C2CBCu;
    // 0x1c2cbc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c2cc0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2CC0u;
    {
        const bool branch_taken_0x1c2cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CC0u;
        // 0x1c2cc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cc0) {
            ctx->pc = 0x1C2CD8u;
            goto label_1c2cd8;
        }
    }
    ctx->pc = 0x1C2CC8u;
    // 0x1c2cc8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2CC8u;
    {
        const bool branch_taken_0x1c2cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CC8u;
        // 0x1c2ccc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cc8) {
            ctx->pc = 0x1C2CD8u;
            goto label_1c2cd8;
        }
    }
    ctx->pc = 0x1C2CD0u;
    // 0x1c2cd0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2CD0u;
    {
        const bool branch_taken_0x1c2cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CD0u;
        // 0x1c2cd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cd0) {
            ctx->pc = 0x1C2CE0u;
            goto label_1c2ce0;
        }
    }
    ctx->pc = 0x1C2CD8u;
label_1c2cd8:
    // 0x1c2cd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c2ce0:
    // 0x1c2ce0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C2CE0u;
    {
        const bool branch_taken_0x1c2ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CE0u;
        // 0x1c2ce4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ce0) {
            ctx->pc = 0x1C2D18u;
            goto label_1c2d18;
        }
    }
    ctx->pc = 0x1C2CE8u;
    // 0x1c2ce8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C2CE8u;
    {
        const bool branch_taken_0x1c2ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CE8u;
        // 0x1c2cec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ce8) {
            ctx->pc = 0x1C2D28u;
            goto label_1c2d28;
        }
    }
    ctx->pc = 0x1C2CF0u;
    // 0x1c2cf0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C2CF0u;
    SET_GPR_U32(ctx, 31, 0x1C2CF8u);
    ctx->pc = 0x1C2CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2CF0u;
    // 0x1c2cf4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C2CF0u, 0x1C2CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2CF8u;
label_1c2cf8:
    // 0x1c2cf8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C2CF8u;
    {
        const bool branch_taken_0x1c2cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CF8u;
        // 0x1c2cfc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cf8) {
            ctx->pc = 0x1C2D28u;
            goto label_1c2d28;
        }
    }
    ctx->pc = 0x1C2D00u;
label_1c2d00:
    // 0x1c2d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c2d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d04: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1c2d04u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2d08: 0xc07075a  jal         func_1C1D68
    ctx->pc = 0x1C2D08u;
    SET_GPR_U32(ctx, 31, 0x1C2D10u);
    ctx->pc = 0x1C2D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D08u;
    // 0x1c2d0c: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1D68u, 0x1C2D08u, 0x1C2D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D10u;
label_1c2d10:
    // 0x1c2d10: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C2D10u;
    {
        const bool branch_taken_0x1c2d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D10u;
        // 0x1c2d14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d10) {
            ctx->pc = 0x1C2CB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2cb4;
        }
    }
    ctx->pc = 0x1C2D18u;
label_1c2d18:
    // 0x1c2d18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2D18u;
    {
        const bool branch_taken_0x1c2d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D18u;
        // 0x1c2d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d18) {
            ctx->pc = 0x1C2D2Cu;
            goto label_1c2d2c;
        }
    }
    ctx->pc = 0x1C2D20u;
    // 0x1c2d20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C2D20u;
    SET_GPR_U32(ctx, 31, 0x1C2D28u);
    ctx->pc = 0x1C2D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D20u;
    // 0x1c2d24: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C2D20u, 0x1C2D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D28u;
label_1c2d28:
    // 0x1c2d28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c2d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c2d2c:
    // 0x1c2d2c: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x1c2d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c2d30: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x1c2d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c2d34: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x1c2d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c2d38: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x1c2d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c2d3c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x1c2d3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c2d40: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x1c2d40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c2d44: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x1c2d44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c2d48: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x1c2d48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2d4c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1c2d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c2d50: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D50u;
        // 0x1c2d54: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2D58u;
}
