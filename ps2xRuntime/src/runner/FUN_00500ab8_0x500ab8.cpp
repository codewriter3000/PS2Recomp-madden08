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

// Function: FUN_00500ab8
// Address: 0x500ab8 - 0x500f60
void FUN_00500ab8_0x500ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00500ab8_0x500ab8");
#endif

    switch (ctx->pc) {
        case 0x500afcu: goto label_500afc;
        case 0x500b14u: goto label_500b14;
        case 0x500b24u: goto label_500b24;
        case 0x500b34u: goto label_500b34;
        case 0x500b48u: goto label_500b48;
        case 0x500b68u: goto label_500b68;
        case 0x500b7cu: goto label_500b7c;
        case 0x500b94u: goto label_500b94;
        case 0x500bacu: goto label_500bac;
        case 0x500bc8u: goto label_500bc8;
        case 0x500be0u: goto label_500be0;
        case 0x500bf0u: goto label_500bf0;
        case 0x500bf8u: goto label_500bf8;
        case 0x500c0cu: goto label_500c0c;
        case 0x500c14u: goto label_500c14;
        case 0x500c40u: goto label_500c40;
        case 0x500c48u: goto label_500c48;
        case 0x500c64u: goto label_500c64;
        case 0x500c78u: goto label_500c78;
        case 0x500cc8u: goto label_500cc8;
        case 0x500cecu: goto label_500cec;
        case 0x500cfcu: goto label_500cfc;
        case 0x500d0cu: goto label_500d0c;
        case 0x500d30u: goto label_500d30;
        case 0x500d7cu: goto label_500d7c;
        case 0x500dd8u: goto label_500dd8;
        case 0x500e30u: goto label_500e30;
        case 0x500e44u: goto label_500e44;
        case 0x500e54u: goto label_500e54;
        case 0x500e98u: goto label_500e98;
        case 0x500ea8u: goto label_500ea8;
        case 0x500ec8u: goto label_500ec8;
        case 0x500ee8u: goto label_500ee8;
        case 0x500ef8u: goto label_500ef8;
        case 0x500f04u: goto label_500f04;
        case 0x500f1cu: goto label_500f1c;
        default: break;
    }

    ctx->pc = 0x500ab8u;

    // 0x500ab8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x500ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x500abc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x500abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x500ac0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x500ac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500ac4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x500ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x500ac8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x500ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x500acc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x500accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500ad0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x500ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x500ad4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x500ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x500ad8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x500ad8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500adc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x500adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x500ae0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x500ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x500ae4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x500ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x500ae8: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x500ae8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x500aec: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x500aecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x500af0: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x500af0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x500af4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x500AF4u;
    SET_GPR_U32(ctx, 31, 0x500AFCu);
    ctx->pc = 0x500AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500AF4u;
    // 0x500af8: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x500AF4u, 0x500AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500AFCu;
label_500afc:
    // 0x500afc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x500afcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500b00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x500b00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500b04: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x500b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x500b08: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x500b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x500b0c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500B0Cu;
    SET_GPR_U32(ctx, 31, 0x500B14u);
    ctx->pc = 0x500B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B0Cu;
    // 0x500b10: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500B0Cu, 0x500B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B14u;
label_500b14:
    // 0x500b14: 0x50500005  beql        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500B14u;
    {
        const bool branch_taken_0x500b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x500b14) {
            ctx->pc = 0x500B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500B14u;
            // 0x500b18: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500B2Cu;
            goto label_500b2c;
        }
    }
    ctx->pc = 0x500B1Cu;
    // 0x500b1c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500B1Cu;
    SET_GPR_U32(ctx, 31, 0x500B24u);
    ctx->pc = 0x500B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B1Cu;
    // 0x500b20: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500B1Cu, 0x500B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B24u;
label_500b24:
    // 0x500b24: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x500B24u;
    {
        const bool branch_taken_0x500b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x500b24) {
            ctx->pc = 0x500B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500B24u;
            // 0x500b28: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500B2Cu;
            goto label_500b2c;
        }
    }
    ctx->pc = 0x500B2Cu;
label_500b2c:
    // 0x500b2c: 0xc147494  jal         func_51D250
    ctx->pc = 0x500B2Cu;
    SET_GPR_U32(ctx, 31, 0x500B34u);
    ctx->pc = 0x500B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B2Cu;
    // 0x500b30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x500B2Cu, 0x500B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B34u;
label_500b34:
    // 0x500b34: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x500b34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500b38: 0x16540006  bne         $s2, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x500B38u;
    {
        const bool branch_taken_0x500b38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x500B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500B38u;
        // 0x500b3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500b38) {
            ctx->pc = 0x500B54u;
            goto label_500b54;
        }
    }
    ctx->pc = 0x500B40u;
    // 0x500b40: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x500B40u;
    SET_GPR_U32(ctx, 31, 0x500B48u);
    ctx->pc = 0x500B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B40u;
    // 0x500b44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x500B40u, 0x500B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B48u;
label_500b48:
    // 0x500b48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x500b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x500b4c: 0x5043005a  beql        $v0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x500B4Cu;
    {
        const bool branch_taken_0x500b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x500b4c) {
            ctx->pc = 0x500B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500B4Cu;
            // 0x500b50: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500B54u;
label_500b54:
    // 0x500b54: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x500B54u;
    {
        const bool branch_taken_0x500b54 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x500B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500B54u;
        // 0x500b58: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500b54) {
            ctx->pc = 0x500B88u;
            goto label_500b88;
        }
    }
    ctx->pc = 0x500B5Cu;
    // 0x500b5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x500b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500b60: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x500B60u;
    SET_GPR_U32(ctx, 31, 0x500B68u);
    ctx->pc = 0x500B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B60u;
    // 0x500b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x500B60u, 0x500B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B68u;
label_500b68:
    // 0x500b68: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x500b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x500b6c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x500B6Cu;
    {
        const bool branch_taken_0x500b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x500B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500B6Cu;
        // 0x500b70: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500b6c) {
            ctx->pc = 0x500B88u;
            goto label_500b88;
        }
    }
    ctx->pc = 0x500B74u;
    // 0x500b74: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x500B74u;
    SET_GPR_U32(ctx, 31, 0x500B7Cu);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x500B74u, 0x500B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B7Cu;
label_500b7c:
    // 0x500b7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x500b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x500b80: 0x1043004c  beq         $v0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x500B80u;
    {
        const bool branch_taken_0x500b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x500B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500B80u;
        // 0x500b84: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500b80) {
            ctx->pc = 0x500CB4u;
            goto label_500cb4;
        }
    }
    ctx->pc = 0x500B88u;
label_500b88:
    // 0x500b88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x500b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500b8c: 0xc13fe4e  jal         func_4FF938
    ctx->pc = 0x500B8Cu;
    SET_GPR_U32(ctx, 31, 0x500B94u);
    ctx->pc = 0x500B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500B8Cu;
    // 0x500b90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF938u, 0x500B8Cu, 0x500B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500B94u;
label_500b94:
    // 0x500b94: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x500B94u;
    {
        const bool branch_taken_0x500b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500b94) {
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500B9Cu;
    // 0x500b9c: 0x12800046  beqz        $s4, . + 4 + (0x46 << 2)
    ctx->pc = 0x500B9Cu;
    {
        const bool branch_taken_0x500b9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x500BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500B9Cu;
        // 0x500ba0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500b9c) {
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500BA4u;
    // 0x500ba4: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x500BA4u;
    SET_GPR_U32(ctx, 31, 0x500BACu);
    ctx->pc = 0x500BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500BA4u;
    // 0x500ba8: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x500BA4u, 0x500BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500BACu;
label_500bac:
    // 0x500bac: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x500BACu;
    {
        const bool branch_taken_0x500bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x500BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500BACu;
        // 0x500bb0: 0x8f849e74  lw          $a0, -0x618C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500bac) {
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500BB4u;
    // 0x500bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x500bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500bb8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x500bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x500bbc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500bc0: 0xc18cada  jal         func_632B68
    ctx->pc = 0x500BC0u;
    SET_GPR_U32(ctx, 31, 0x500BC8u);
    ctx->pc = 0x500BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500BC0u;
    // 0x500bc4: 0x269001b0  addiu       $s0, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x500BC0u, 0x500BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500BC8u;
label_500bc8:
    // 0x500bc8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x500bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x500bcc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x500bccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x500bd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x500bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x500bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500bd8: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x500BD8u;
    SET_GPR_U32(ctx, 31, 0x500BE0u);
    ctx->pc = 0x500BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500BD8u;
    // 0x500bdc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x500BD8u, 0x500BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500BE0u;
label_500be0:
    // 0x500be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500be4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x500be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500be8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x500BE8u;
    SET_GPR_U32(ctx, 31, 0x500BF0u);
    ctx->pc = 0x500BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500BE8u;
    // 0x500bec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x500BE8u, 0x500BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500BF0u;
label_500bf0:
    // 0x500bf0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x500BF0u;
    SET_GPR_U32(ctx, 31, 0x500BF8u);
    ctx->pc = 0x500BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500BF0u;
    // 0x500bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x500BF0u, 0x500BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500BF8u;
label_500bf8:
    // 0x500bf8: 0x46140581  sub.s       $f22, $f0, $f20
    ctx->pc = 0x500bf8u;
    ctx->f[22] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x500bfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x500c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x500C04u;
    SET_GPR_U32(ctx, 31, 0x500C0Cu);
    ctx->pc = 0x500C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C04u;
    // 0x500c08: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x500C04u, 0x500C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C0Cu;
label_500c0c:
    // 0x500c0c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x500C0Cu;
    SET_GPR_U32(ctx, 31, 0x500C14u);
    ctx->pc = 0x500C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C0Cu;
    // 0x500c10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x500C0Cu, 0x500C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C14u;
label_500c14:
    // 0x500c14: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x500c14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x500c18: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x500c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500c1c: 0x0  nop
    ctx->pc = 0x500c1cu;
    // NOP
    // 0x500c20: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x500C20u;
    {
        const bool branch_taken_0x500c20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x500c20) {
            ctx->pc = 0x500C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500C20u;
            // 0x500c24: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x500C28u;
            goto label_500c28;
        }
    }
    ctx->pc = 0x500C28u;
label_500c28:
    // 0x500c28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c2c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x500c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x500c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x500c34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500c38: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x500C38u;
    SET_GPR_U32(ctx, 31, 0x500C40u);
    ctx->pc = 0x500C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C38u;
    // 0x500c3c: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x500C38u, 0x500C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C40u;
label_500c40:
    // 0x500c40: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x500C40u;
    SET_GPR_U32(ctx, 31, 0x500C48u);
    ctx->pc = 0x500C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C40u;
    // 0x500c44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x500C40u, 0x500C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C48u;
label_500c48:
    // 0x500c48: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x500c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x500c4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x500c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x500c50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x500c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c54: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x500c54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x500c58: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x500c58u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x500c5c: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x500C5Cu;
    SET_GPR_U32(ctx, 31, 0x500C64u);
    ctx->pc = 0x500C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C5Cu;
    // 0x500c60: 0x460105c0  add.s       $f23, $f0, $f1 (Delay Slot)
    ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x500C5Cu, 0x500C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C64u;
label_500c64:
    // 0x500c64: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x500c64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x500c68: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x500c68u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x500c6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x500c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500c70: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x500C70u;
    SET_GPR_U32(ctx, 31, 0x500C78u);
    ctx->pc = 0x500C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500C70u;
    // 0x500c74: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x500C70u, 0x500C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500C78u;
label_500c78:
    // 0x500c78: 0x0  nop
    ctx->pc = 0x500c78u;
    // NOP
    // 0x500c7c: 0x0  nop
    ctx->pc = 0x500c7cu;
    // NOP
    // 0x500c80: 0x4615b543  div.s       $f21, $f22, $f21
    ctx->pc = 0x500c80u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[21] = ctx->f[22] / ctx->f[21];
    // 0x500c84: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x500c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500c88: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x500c88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500c8c: 0x0  nop
    ctx->pc = 0x500c8cu;
    // NOP
    // 0x500c90: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x500C90u;
    {
        const bool branch_taken_0x500c90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500c90) {
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500C98u;
    // 0x500c98: 0x0  nop
    ctx->pc = 0x500c98u;
    // NOP
    // 0x500c9c: 0x0  nop
    ctx->pc = 0x500c9cu;
    // NOP
    // 0x500ca0: 0x4600b803  div.s       $f0, $f23, $f0
    ctx->pc = 0x500ca0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[23] * 0.0f); } else ctx->f[0] = ctx->f[23] / ctx->f[0];
    // 0x500ca4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x500ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500ca8: 0x0  nop
    ctx->pc = 0x500ca8u;
    // NOP
    // 0x500cac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x500CACu;
    {
        const bool branch_taken_0x500cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500cac) {
            ctx->pc = 0x500CB8u;
            goto label_500cb8;
        }
    }
    ctx->pc = 0x500CB4u;
label_500cb4:
    // 0x500cb4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x500cb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_500cb8:
    // 0x500cb8: 0x12c0009a  beqz        $s6, . + 4 + (0x9A << 2)
    ctx->pc = 0x500CB8u;
    {
        const bool branch_taken_0x500cb8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x500CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500CB8u;
        // 0x500cbc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500cb8) {
            ctx->pc = 0x500F24u;
            goto label_500f24;
        }
    }
    ctx->pc = 0x500CC0u;
    // 0x500cc0: 0xc147552  jal         func_51D548
    ctx->pc = 0x500CC0u;
    SET_GPR_U32(ctx, 31, 0x500CC8u);
    ctx->pc = 0x500CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500CC0u;
    // 0x500cc4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x500CC0u, 0x500CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500CC8u;
label_500cc8:
    // 0x500cc8: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x500cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500ccc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x500cccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500cd0: 0x0  nop
    ctx->pc = 0x500cd0u;
    // NOP
    // 0x500cd4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x500cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500cd8: 0x0  nop
    ctx->pc = 0x500cd8u;
    // NOP
    // 0x500cdc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x500CDCu;
    {
        const bool branch_taken_0x500cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500cdc) {
            ctx->pc = 0x500D28u;
            goto label_500d28;
        }
    }
    ctx->pc = 0x500CE4u;
    // 0x500ce4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500CE4u;
    SET_GPR_U32(ctx, 31, 0x500CECu);
    ctx->pc = 0x500CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500CE4u;
    // 0x500ce8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500CE4u, 0x500CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500CECu;
label_500cec:
    // 0x500cec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x500CECu;
    {
        const bool branch_taken_0x500cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500cec) {
            ctx->pc = 0x500D28u;
            goto label_500d28;
        }
    }
    ctx->pc = 0x500CF4u;
    // 0x500cf4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500CF4u;
    SET_GPR_U32(ctx, 31, 0x500CFCu);
    ctx->pc = 0x500CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500CF4u;
    // 0x500cf8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500CF4u, 0x500CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500CFCu;
label_500cfc:
    // 0x500cfc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x500CFCu;
    {
        const bool branch_taken_0x500cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500cfc) {
            ctx->pc = 0x500D28u;
            goto label_500d28;
        }
    }
    ctx->pc = 0x500D04u;
    // 0x500d04: 0xc186736  jal         func_619CD8
    ctx->pc = 0x500D04u;
    SET_GPR_U32(ctx, 31, 0x500D0Cu);
    ctx->pc = 0x500D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500D04u;
    // 0x500d08: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x500D04u, 0x500D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500D0Cu;
label_500d0c:
    // 0x500d0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x500d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x500d10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500D10u;
    {
        const bool branch_taken_0x500d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500d10) {
            ctx->pc = 0x500D28u;
            goto label_500d28;
        }
    }
    ctx->pc = 0x500D18u;
    // 0x500d18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x500d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x500d1c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500d20: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x500D20u;
    {
        const bool branch_taken_0x500d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x500d20) {
            ctx->pc = 0x500EC0u;
            goto label_500ec0;
        }
    }
    ctx->pc = 0x500D28u;
label_500d28:
    // 0x500d28: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x500D28u;
    SET_GPR_U32(ctx, 31, 0x500D30u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x500D28u, 0x500D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500D30u;
label_500d30:
    // 0x500d30: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x500d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x500d34: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x500d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x500d38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x500d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x500d3c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x500d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x500d40: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x500d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x500d44: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x500d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x500d48: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x500d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x500d4c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x500d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x500d50: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x500d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500d54: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x500d54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x500d58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x500d58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500d5c: 0x0  nop
    ctx->pc = 0x500d5cu;
    // NOP
    // 0x500d60: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x500D60u;
    {
        const bool branch_taken_0x500d60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x500D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500D60u;
        // 0x500d64: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500d60) {
            ctx->pc = 0x500D6Cu;
            goto label_500d6c;
        }
    }
    ctx->pc = 0x500D68u;
    // 0x500d68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x500d68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_500d6c:
    // 0x500d6c: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x500D6Cu;
    {
        const bool branch_taken_0x500d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x500d6c) {
            ctx->pc = 0x500D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500D6Cu;
            // 0x500d70: 0x86420ba0  lh          $v0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500DB0u;
            goto label_500db0;
        }
    }
    ctx->pc = 0x500D74u;
    // 0x500d74: 0xc186736  jal         func_619CD8
    ctx->pc = 0x500D74u;
    SET_GPR_U32(ctx, 31, 0x500D7Cu);
    ctx->pc = 0x500D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500D74u;
    // 0x500d78: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x500D74u, 0x500D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500D7Cu;
label_500d7c:
    // 0x500d7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x500d7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500d80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x500d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x500d84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x500D84u;
    {
        const bool branch_taken_0x500d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x500D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500D84u;
        // 0x500d88: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x500d84) {
            ctx->pc = 0x500DACu;
            goto label_500dac;
        }
    }
    ctx->pc = 0x500D8Cu;
    // 0x500d8c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x500D8Cu;
    {
        const bool branch_taken_0x500d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500d8c) {
            ctx->pc = 0x500D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500D8Cu;
            // 0x500d90: 0x86420ba0  lh          $v0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500DB0u;
            goto label_500db0;
        }
    }
    ctx->pc = 0x500D94u;
    // 0x500d94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x500d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x500d98: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x500D98u;
    {
        const bool branch_taken_0x500d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x500D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500D98u;
        // 0x500d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500d98) {
            ctx->pc = 0x500DACu;
            goto label_500dac;
        }
    }
    ctx->pc = 0x500DA0u;
    // 0x500da0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x500da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500da4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x500DA4u;
    {
        const bool branch_taken_0x500da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x500da4) {
            ctx->pc = 0x500DD0u;
            goto label_500dd0;
        }
    }
    ctx->pc = 0x500DACu;
label_500dac:
    // 0x500dac: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x500dacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
label_500db0:
    // 0x500db0: 0x3c013a4d  lui         $at, 0x3A4D
    ctx->pc = 0x500db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14925 << 16));
    // 0x500db4: 0x34219a68  ori         $at, $at, 0x9A68
    ctx->pc = 0x500db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39528);
    // 0x500db8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x500db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x500dbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x500dbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500dc0: 0x0  nop
    ctx->pc = 0x500dc0u;
    // NOP
    // 0x500dc4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x500dc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x500dc8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x500dc8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x500dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x500dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_500dd0:
    // 0x500dd0: 0xc183d24  jal         func_60F490
    ctx->pc = 0x500DD0u;
    SET_GPR_U32(ctx, 31, 0x500DD8u);
    ctx->pc = 0x500DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500DD0u;
    // 0x500dd4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x500DD0u, 0x500DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500DD8u;
label_500dd8:
    // 0x500dd8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x500DD8u;
    {
        const bool branch_taken_0x500dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500dd8) {
            ctx->pc = 0x500E00u;
            goto label_500e00;
        }
    }
    ctx->pc = 0x500DE0u;
    // 0x500de0: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x500DE0u;
    {
        const bool branch_taken_0x500de0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x500de0) {
            ctx->pc = 0x500E10u;
            goto label_500e10;
        }
    }
    ctx->pc = 0x500DE8u;
    // 0x500de8: 0x12920009  beq         $s4, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x500DE8u;
    {
        const bool branch_taken_0x500de8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        ctx->pc = 0x500DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500DE8u;
        // 0x500dec: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500de8) {
            ctx->pc = 0x500E10u;
            goto label_500e10;
        }
    }
    ctx->pc = 0x500DF0u;
    // 0x500df0: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x500df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x500df4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x500df4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x500df8: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500DF8u;
    {
        const bool branch_taken_0x500df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x500df8) {
            ctx->pc = 0x500E10u;
            goto label_500e10;
        }
    }
    ctx->pc = 0x500E00u;
label_500e00:
    // 0x500e00: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x500e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x500e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500e08: 0x0  nop
    ctx->pc = 0x500e08u;
    // NOP
    // 0x500e0c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x500e0cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_500e10:
    // 0x500e10: 0x1654001f  bne         $s2, $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x500E10u;
    {
        const bool branch_taken_0x500e10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x500E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E10u;
        // 0x500e14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e10) {
            ctx->pc = 0x500E90u;
            goto label_500e90;
        }
    }
    ctx->pc = 0x500E18u;
    // 0x500e18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x500e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x500e1c: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x500e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x500e20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x500E20u;
    {
        const bool branch_taken_0x500e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x500E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E20u;
        // 0x500e24: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e20) {
            ctx->pc = 0x500E3Cu;
            goto label_500e3c;
        }
    }
    ctx->pc = 0x500E28u;
    // 0x500e28: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x500E28u;
    SET_GPR_U32(ctx, 31, 0x500E30u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x500E28u, 0x500E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500E30u;
label_500e30:
    // 0x500e30: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x500e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x500e34: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x500E34u;
    {
        const bool branch_taken_0x500e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x500E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E34u;
        // 0x500e38: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e34) {
            ctx->pc = 0x500E6Cu;
            goto label_500e6c;
        }
    }
    ctx->pc = 0x500E3Cu;
label_500e3c:
    // 0x500e3c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x500E3Cu;
    SET_GPR_U32(ctx, 31, 0x500E44u);
    ctx->pc = 0x500E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500E3Cu;
    // 0x500e40: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x500E3Cu, 0x500E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500E44u;
label_500e44:
    // 0x500e44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x500E44u;
    {
        const bool branch_taken_0x500e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500e44) {
            ctx->pc = 0x500E6Cu;
            goto label_500e6c;
        }
    }
    ctx->pc = 0x500E4Cu;
    // 0x500e4c: 0xc186736  jal         func_619CD8
    ctx->pc = 0x500E4Cu;
    SET_GPR_U32(ctx, 31, 0x500E54u);
    ctx->pc = 0x500E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500E4Cu;
    // 0x500e50: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x500E4Cu, 0x500E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500E54u;
label_500e54:
    // 0x500e54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x500e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x500e58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x500E58u;
    {
        const bool branch_taken_0x500e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x500E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E58u;
        // 0x500e5c: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e58) {
            ctx->pc = 0x500E6Cu;
            goto label_500e6c;
        }
    }
    ctx->pc = 0x500E60u;
    // 0x500e60: 0x90430039  lbu         $v1, 0x39($v0)
    ctx->pc = 0x500e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x500e64: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x500E64u;
    {
        const bool branch_taken_0x500e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x500E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E64u;
        // 0x500e68: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e64) {
            ctx->pc = 0x500E7Cu;
            goto label_500e7c;
        }
    }
    ctx->pc = 0x500E6Cu;
label_500e6c:
    // 0x500e6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x500e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x500e70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500e74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x500E74u;
    {
        const bool branch_taken_0x500e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500E74u;
        // 0x500e78: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500e74) {
            ctx->pc = 0x500E90u;
            goto label_500e90;
        }
    }
    ctx->pc = 0x500E7Cu;
label_500e7c:
    // 0x500e7c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x500e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x500e80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x500e80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x500e84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500e88: 0x0  nop
    ctx->pc = 0x500e88u;
    // NOP
    // 0x500e8c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x500e8cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_500e90:
    // 0x500e90: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500E90u;
    SET_GPR_U32(ctx, 31, 0x500E98u);
    ctx->pc = 0x500E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500E90u;
    // 0x500e94: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500E90u, 0x500E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500E98u;
label_500e98:
    // 0x500e98: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500E98u;
    {
        const bool branch_taken_0x500e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x500e98) {
            ctx->pc = 0x500EB0u;
            goto label_500eb0;
        }
    }
    ctx->pc = 0x500EA0u;
    // 0x500ea0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x500EA0u;
    SET_GPR_U32(ctx, 31, 0x500EA8u);
    ctx->pc = 0x500EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500EA0u;
    // 0x500ea4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x500EA0u, 0x500EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500EA8u;
label_500ea8:
    // 0x500ea8: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500EA8u;
    {
        const bool branch_taken_0x500ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x500ea8) {
            ctx->pc = 0x500EC0u;
            goto label_500ec0;
        }
    }
    ctx->pc = 0x500EB0u;
label_500eb0:
    // 0x500eb0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x500eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x500eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500eb8: 0x0  nop
    ctx->pc = 0x500eb8u;
    // NOP
    // 0x500ebc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x500ebcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_500ec0:
    // 0x500ec0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x500EC0u;
    SET_GPR_U32(ctx, 31, 0x500EC8u);
    ctx->pc = 0x500EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500EC0u;
    // 0x500ec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x500EC0u, 0x500EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500EC8u;
label_500ec8:
    // 0x500ec8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x500ec8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500ecc: 0x0  nop
    ctx->pc = 0x500eccu;
    // NOP
    // 0x500ed0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x500ED0u;
    {
        const bool branch_taken_0x500ed0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x500ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500ED0u;
        // 0x500ed4: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500ed0) {
            ctx->pc = 0x500F24u;
            goto label_500f24;
        }
    }
    ctx->pc = 0x500ED8u;
    // 0x500ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x500ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500edc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x500edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x500ee0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x500EE0u;
    SET_GPR_U32(ctx, 31, 0x500EE8u);
    ctx->pc = 0x500EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500EE0u;
    // 0x500ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x500EE0u, 0x500EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500EE8u;
label_500ee8:
    // 0x500ee8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x500ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x500eec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x500eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500ef0: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x500EF0u;
    SET_GPR_U32(ctx, 31, 0x500EF8u);
    ctx->pc = 0x500EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500EF0u;
    // 0x500ef4: 0xa3a30040  sb          $v1, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x500EF0u, 0x500EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500EF8u;
label_500ef8:
    // 0x500ef8: 0xa3a20041  sb          $v0, 0x41($sp)
    ctx->pc = 0x500ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x500efc: 0xc1827ca  jal         func_609F28
    ctx->pc = 0x500EFCu;
    SET_GPR_U32(ctx, 31, 0x500F04u);
    ctx->pc = 0x500F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500EFCu;
    // 0x500f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609F28u, 0x500EFCu, 0x500F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500F04u;
label_500f04:
    // 0x500f04: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x500f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x500f08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x500f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500f0c: 0xa3a20042  sb          $v0, 0x42($sp)
    ctx->pc = 0x500f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x500f10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x500f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500f14: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x500F14u;
    SET_GPR_U32(ctx, 31, 0x500F1Cu);
    ctx->pc = 0x500F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500F14u;
    // 0x500f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x500F14u, 0x500F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500F1Cu;
label_500f1c:
    // 0x500f1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x500F1Cu;
    {
        const bool branch_taken_0x500f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500F1Cu;
        // 0x500f20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500f1c) {
            ctx->pc = 0x500F28u;
            goto label_500f28;
        }
    }
    ctx->pc = 0x500F24u;
label_500f24:
    // 0x500f24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x500f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_500f28:
    // 0x500f28: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x500f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x500f2c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x500f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x500f30: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x500f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x500f34: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x500f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x500f38: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x500f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x500f3c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x500f3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x500f40: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x500f40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x500f44: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x500f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x500f48: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x500f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x500f4c: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x500f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x500f50: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x500f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x500f54: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x500f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x500f58: 0x3e00008  jr          $ra
    ctx->pc = 0x500F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x500F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500F58u;
        // 0x500f5c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x500F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500F60u;
}
