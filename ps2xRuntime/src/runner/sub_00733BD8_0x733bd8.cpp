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

// Function: sub_00733BD8
// Address: 0x733bd8 - 0x733ce0
void sub_00733BD8_0x733bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00733BD8_0x733bd8");
#endif

    switch (ctx->pc) {
        case 0x733bf8u: goto label_733bf8;
        case 0x733c0cu: goto label_733c0c;
        case 0x733c20u: goto label_733c20;
        case 0x733c34u: goto label_733c34;
        case 0x733ca8u: goto label_733ca8;
        default: break;
    }

    ctx->pc = 0x733bd8u;

    // 0x733bd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x733bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x733bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x733bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x733be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x733be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x733be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x733be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x733be8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x733be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x733bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x733becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x733bf0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x733BF0u;
    SET_GPR_U32(ctx, 31, 0x733BF8u);
    ctx->pc = 0x733BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x733BF0u;
    // 0x733bf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x733BF0u, 0x733BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733BF8u;
label_733bf8:
    // 0x733bf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x733bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733bfc: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x733BFCu;
    {
        const bool branch_taken_0x733bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x733bfc) {
            ctx->pc = 0x733C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733BFCu;
            // 0x733c00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733C44u;
            goto label_733c44;
        }
    }
    ctx->pc = 0x733C04u;
    // 0x733c04: 0xc187750  jal         func_61DD40
    ctx->pc = 0x733C04u;
    SET_GPR_U32(ctx, 31, 0x733C0Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x733C04u, 0x733C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733C0Cu;
label_733c0c:
    // 0x733c0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x733c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x733c10: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x733C10u;
    {
        const bool branch_taken_0x733c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x733c10) {
            ctx->pc = 0x733C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733C10u;
            // 0x733c14: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733C44u;
            goto label_733c44;
        }
    }
    ctx->pc = 0x733C18u;
    // 0x733c18: 0xc187750  jal         func_61DD40
    ctx->pc = 0x733C18u;
    SET_GPR_U32(ctx, 31, 0x733C20u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x733C18u, 0x733C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733C20u;
label_733c20:
    // 0x733c20: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x733c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x733c24: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x733C24u;
    {
        const bool branch_taken_0x733c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x733c24) {
            ctx->pc = 0x733C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733C24u;
            // 0x733c28: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733C44u;
            goto label_733c44;
        }
    }
    ctx->pc = 0x733C2Cu;
    // 0x733c2c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x733C2Cu;
    SET_GPR_U32(ctx, 31, 0x733C34u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x733C2Cu, 0x733C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733C34u;
label_733c34:
    // 0x733c34: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x733c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x733c38: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x733C38u;
    {
        const bool branch_taken_0x733c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x733c38) {
            ctx->pc = 0x733C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x733C38u;
            // 0x733c3c: 0x922300bc  lbu         $v1, 0xBC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x733C48u;
            goto label_733c48;
        }
    }
    ctx->pc = 0x733C40u;
    // 0x733c40: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x733c40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_733c44:
    // 0x733c44: 0x922300bc  lbu         $v1, 0xBC($s1)
    ctx->pc = 0x733c44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_733c48:
    // 0x733c48: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x733c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x733c4c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x733C4Cu;
    {
        const bool branch_taken_0x733c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x733C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733C4Cu;
        // 0x733c50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733c4c) {
            ctx->pc = 0x733C60u;
            goto label_733c60;
        }
    }
    ctx->pc = 0x733C54u;
    // 0x733c54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x733c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x733c58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x733C58u;
    {
        const bool branch_taken_0x733c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x733C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733C58u;
        // 0x733c5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733c58) {
            ctx->pc = 0x733C64u;
            goto label_733c64;
        }
    }
    ctx->pc = 0x733C60u;
label_733c60:
    // 0x733c60: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x733c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_733c64:
    // 0x733c64: 0xc621004c  lwc1        $f1, 0x4C($s1)
    ctx->pc = 0x733c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x733c68: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x733c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x733c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x733c70: 0x0  nop
    ctx->pc = 0x733c70u;
    // NOP
    // 0x733c74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x733c74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733c78: 0x0  nop
    ctx->pc = 0x733c78u;
    // NOP
    // 0x733c7c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x733C7Cu;
    {
        const bool branch_taken_0x733c7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x733C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733C7Cu;
        // 0x733c80: 0x52800b  movn        $s0, $v0, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733c7c) {
            ctx->pc = 0x733CA0u;
            goto label_733ca0;
        }
    }
    ctx->pc = 0x733C84u;
    // 0x733c84: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x733c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x733c88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x733c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x733c8c: 0x0  nop
    ctx->pc = 0x733c8cu;
    // NOP
    // 0x733c90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x733c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x733c94: 0x0  nop
    ctx->pc = 0x733c94u;
    // NOP
    // 0x733c98: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x733C98u;
    {
        const bool branch_taken_0x733c98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x733C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733C98u;
        // 0x733c9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x733c98) {
            ctx->pc = 0x733CC4u;
            goto label_733cc4;
        }
    }
    ctx->pc = 0x733CA0u;
label_733ca0:
    // 0x733ca0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x733CA0u;
    SET_GPR_U32(ctx, 31, 0x733CA8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x733CA0u, 0x733CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x733CA8u;
label_733ca8:
    // 0x733ca8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x733ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x733cac: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x733CACu;
    {
        const bool branch_taken_0x733cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x733CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733CACu;
        // 0x733cb0: 0x36030004  ori         $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x733cac) {
            ctx->pc = 0x733CC0u;
            goto label_733cc0;
        }
    }
    ctx->pc = 0x733CB4u;
    // 0x733cb4: 0x922200bd  lbu         $v0, 0xBD($s1)
    ctx->pc = 0x733cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
    // 0x733cb8: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x733cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x733cbc: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x733cbcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_733cc0:
    // 0x733cc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x733cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_733cc4:
    // 0x733cc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x733cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x733cc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x733cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x733ccc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x733cccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x733cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x733cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x733cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x733CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x733CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x733CD4u;
        // 0x733cd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x733CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x733CDCu;
    // 0x733cdc: 0x0  nop
    ctx->pc = 0x733cdcu;
    // NOP
}
