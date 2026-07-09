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

// Function: sub_00376EE8
// Address: 0x376ee8 - 0x377008
void sub_00376EE8_0x376ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376EE8_0x376ee8");
#endif

    switch (ctx->pc) {
        case 0x376ee8u: goto label_376ee8;
        case 0x376eecu: goto label_376eec;
        case 0x376ef0u: goto label_376ef0;
        case 0x376ef4u: goto label_376ef4;
        case 0x376ef8u: goto label_376ef8;
        case 0x376efcu: goto label_376efc;
        case 0x376f00u: goto label_376f00;
        case 0x376f04u: goto label_376f04;
        case 0x376f08u: goto label_376f08;
        case 0x376f0cu: goto label_376f0c;
        case 0x376f10u: goto label_376f10;
        case 0x376f14u: goto label_376f14;
        case 0x376f18u: goto label_376f18;
        case 0x376f1cu: goto label_376f1c;
        case 0x376f20u: goto label_376f20;
        case 0x376f24u: goto label_376f24;
        case 0x376f28u: goto label_376f28;
        case 0x376f2cu: goto label_376f2c;
        case 0x376f30u: goto label_376f30;
        case 0x376f34u: goto label_376f34;
        case 0x376f38u: goto label_376f38;
        case 0x376f3cu: goto label_376f3c;
        case 0x376f40u: goto label_376f40;
        case 0x376f44u: goto label_376f44;
        case 0x376f48u: goto label_376f48;
        case 0x376f4cu: goto label_376f4c;
        case 0x376f50u: goto label_376f50;
        case 0x376f54u: goto label_376f54;
        case 0x376f58u: goto label_376f58;
        case 0x376f5cu: goto label_376f5c;
        case 0x376f60u: goto label_376f60;
        case 0x376f64u: goto label_376f64;
        case 0x376f68u: goto label_376f68;
        case 0x376f6cu: goto label_376f6c;
        case 0x376f70u: goto label_376f70;
        case 0x376f74u: goto label_376f74;
        case 0x376f78u: goto label_376f78;
        case 0x376f7cu: goto label_376f7c;
        case 0x376f80u: goto label_376f80;
        case 0x376f84u: goto label_376f84;
        case 0x376f88u: goto label_376f88;
        case 0x376f8cu: goto label_376f8c;
        case 0x376f90u: goto label_376f90;
        case 0x376f94u: goto label_376f94;
        case 0x376f98u: goto label_376f98;
        case 0x376f9cu: goto label_376f9c;
        case 0x376fa0u: goto label_376fa0;
        case 0x376fa4u: goto label_376fa4;
        case 0x376fa8u: goto label_376fa8;
        case 0x376facu: goto label_376fac;
        case 0x376fb0u: goto label_376fb0;
        case 0x376fb4u: goto label_376fb4;
        case 0x376fb8u: goto label_376fb8;
        case 0x376fbcu: goto label_376fbc;
        case 0x376fc0u: goto label_376fc0;
        case 0x376fc4u: goto label_376fc4;
        case 0x376fc8u: goto label_376fc8;
        case 0x376fccu: goto label_376fcc;
        case 0x376fd0u: goto label_376fd0;
        case 0x376fd4u: goto label_376fd4;
        case 0x376fd8u: goto label_376fd8;
        case 0x376fdcu: goto label_376fdc;
        case 0x376fe0u: goto label_376fe0;
        case 0x376fe4u: goto label_376fe4;
        case 0x376fe8u: goto label_376fe8;
        case 0x376fecu: goto label_376fec;
        case 0x376ff0u: goto label_376ff0;
        case 0x376ff4u: goto label_376ff4;
        case 0x376ff8u: goto label_376ff8;
        case 0x376ffcu: goto label_376ffc;
        case 0x377000u: goto label_377000;
        case 0x377004u: goto label_377004;
        default: break;
    }

    ctx->pc = 0x376ee8u;

label_376ee8:
    // 0x376ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_376eec:
    // 0x376eec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_376ef0:
    // 0x376ef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_376ef4:
    // 0x376ef4: 0x2442d1c0  addiu       $v0, $v0, -0x2E40
    ctx->pc = 0x376ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955456));
label_376ef8:
    // 0x376ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_376efc:
    // 0x376efc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_376f00:
    // 0x376f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_376f04:
    // 0x376f04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_376f08:
    // 0x376f08: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_376f0c:
    // 0x376f0c: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x376f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_376f10:
    // 0x376f10: 0xc117b14  jal         func_45EC50
label_376f14:
    if (ctx->pc == 0x376F14u) {
        ctx->pc = 0x376F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F10u;
        // 0x376f14: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F18u;
        goto label_376f18;
    }
    ctx->pc = 0x376F10u;
    SET_GPR_U32(ctx, 31, 0x376F18u);
    ctx->pc = 0x376F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F10u;
    // 0x376f14: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x376F10u, 0x376F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F18u;
label_376f18:
    // 0x376f18: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x376f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_376f1c:
    // 0x376f1c: 0xc117b14  jal         func_45EC50
label_376f20:
    if (ctx->pc == 0x376F20u) {
        ctx->pc = 0x376F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F1Cu;
        // 0x376f20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F24u;
        goto label_376f24;
    }
    ctx->pc = 0x376F1Cu;
    SET_GPR_U32(ctx, 31, 0x376F24u);
    ctx->pc = 0x376F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F1Cu;
    // 0x376f20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x376F1Cu, 0x376F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F24u;
label_376f24:
    // 0x376f24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_376f28:
    // 0x376f28: 0xc0ddf0a  jal         func_377C28
label_376f2c:
    if (ctx->pc == 0x376F2Cu) {
        ctx->pc = 0x376F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F28u;
        // 0x376f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F30u;
        goto label_376f30;
    }
    ctx->pc = 0x376F28u;
    SET_GPR_U32(ctx, 31, 0x376F30u);
    ctx->pc = 0x376F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F28u;
    // 0x376f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377C28u, 0x376F28u, 0x376F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F30u;
label_376f30:
    // 0x376f30: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376f30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_376f34:
    // 0x376f34: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_376f38:
    if (ctx->pc == 0x376F38u) {
        ctx->pc = 0x376F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F34u;
        // 0x376f38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F3Cu;
        goto label_376f3c;
    }
    ctx->pc = 0x376F34u;
    {
        const bool branch_taken_0x376f34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F34u;
        // 0x376f38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376f34) {
            ctx->pc = 0x376F48u;
            goto label_376f48;
        }
    }
    ctx->pc = 0x376F3Cu;
label_376f3c:
    // 0x376f3c: 0xc115cfa  jal         func_4573E8
label_376f40:
    if (ctx->pc == 0x376F40u) {
        ctx->pc = 0x376F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F3Cu;
        // 0x376f40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F44u;
        goto label_376f44;
    }
    ctx->pc = 0x376F3Cu;
    SET_GPR_U32(ctx, 31, 0x376F44u);
    ctx->pc = 0x376F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F3Cu;
    // 0x376f40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376F3Cu, 0x376F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F44u;
label_376f44:
    // 0x376f44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376f48:
    // 0x376f48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_376f4c:
    // 0x376f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_376f50:
    // 0x376f50: 0x3e00008  jr          $ra
label_376f54:
    if (ctx->pc == 0x376F54u) {
        ctx->pc = 0x376F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F50u;
        // 0x376f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F58u;
        goto label_376f58;
    }
    ctx->pc = 0x376F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F50u;
        // 0x376f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376F58u;
label_376f58:
    // 0x376f58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x376f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_376f5c:
    // 0x376f5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x376f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_376f60:
    // 0x376f60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x376f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_376f64:
    // 0x376f64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x376f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_376f68:
    // 0x376f68: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x376f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_376f6c:
    // 0x376f6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x376f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_376f70:
    // 0x376f70: 0x26750008  addiu       $s5, $s3, 0x8
    ctx->pc = 0x376f70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_376f74:
    // 0x376f74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x376f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_376f78:
    // 0x376f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_376f7c:
    // 0x376f7c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x376f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_376f80:
    // 0x376f80: 0x8eb4000c  lw          $s4, 0xC($s5)
    ctx->pc = 0x376f80u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_376f84:
    // 0x376f84: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
label_376f88:
    if (ctx->pc == 0x376F88u) {
        ctx->pc = 0x376F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F84u;
        // 0x376f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F8Cu;
        goto label_376f8c;
    }
    ctx->pc = 0x376F84u;
    {
        const bool branch_taken_0x376f84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x376F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F84u;
        // 0x376f88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376f84) {
            ctx->pc = 0x376FE0u;
            goto label_376fe0;
        }
    }
    ctx->pc = 0x376F8Cu;
label_376f8c:
    // 0x376f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x376f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_376f90:
    // 0x376f90: 0xc117016  jal         func_45C058
label_376f94:
    if (ctx->pc == 0x376F94u) {
        ctx->pc = 0x376F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376F90u;
        // 0x376f94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376F98u;
        goto label_376f98;
    }
    ctx->pc = 0x376F90u;
    SET_GPR_U32(ctx, 31, 0x376F98u);
    ctx->pc = 0x376F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376F90u;
    // 0x376f94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x376F90u, 0x376F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376F98u;
label_376f98:
    // 0x376f98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x376f98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_376f9c:
    // 0x376f9c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x376f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_376fa0:
    // 0x376fa0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x376fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_376fa4:
    // 0x376fa4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x376fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_376fa8:
    // 0x376fa8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x376fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_376fac:
    // 0x376fac: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x376facu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_376fb0:
    // 0x376fb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x376fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_376fb4:
    // 0x376fb4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x376fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_376fb8:
    // 0x376fb8: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x376fb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_376fbc:
    // 0x376fbc: 0x40f809  jalr        $v0
label_376fc0:
    if (ctx->pc == 0x376FC0u) {
        ctx->pc = 0x376FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FBCu;
        // 0x376fc0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FC4u;
        goto label_376fc4;
    }
    ctx->pc = 0x376FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x376FC4u);
        ctx->pc = 0x376FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FBCu;
        // 0x376fc0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FBCu, 0x376FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x376FC4u;
label_376fc4:
    // 0x376fc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x376fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_376fc8:
    // 0x376fc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x376fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_376fcc:
    // 0x376fcc: 0x60f809  jalr        $v1
label_376fd0:
    if (ctx->pc == 0x376FD0u) {
        ctx->pc = 0x376FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FCCu;
        // 0x376fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FD4u;
        goto label_376fd4;
    }
    ctx->pc = 0x376FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x376FD4u);
        ctx->pc = 0x376FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FCCu;
        // 0x376fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FCCu, 0x376FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x376FD4u;
label_376fd4:
    // 0x376fd4: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x376fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_376fd8:
    // 0x376fd8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_376fdc:
    if (ctx->pc == 0x376FDCu) {
        ctx->pc = 0x376FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FD8u;
        // 0x376fdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376FE0u;
        goto label_376fe0;
    }
    ctx->pc = 0x376FD8u;
    {
        const bool branch_taken_0x376fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x376FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FD8u;
        // 0x376fdc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376fd8) {
            ctx->pc = 0x376F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_376f90;
        }
    }
    ctx->pc = 0x376FE0u;
label_376fe0:
    // 0x376fe0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x376fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_376fe4:
    // 0x376fe4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x376fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_376fe8:
    // 0x376fe8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x376fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_376fec:
    // 0x376fec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x376fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_376ff0:
    // 0x376ff0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x376ff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376ff4:
    // 0x376ff4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x376ff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_376ff8:
    // 0x376ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_376ffc:
    // 0x376ffc: 0x3e00008  jr          $ra
label_377000:
    if (ctx->pc == 0x377000u) {
        ctx->pc = 0x377000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FFCu;
        // 0x377000: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377004u;
        goto label_377004;
    }
    ctx->pc = 0x376FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376FFCu;
        // 0x377000: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377004u;
label_377004:
    // 0x377004: 0x0  nop
    ctx->pc = 0x377004u;
    // NOP
}
