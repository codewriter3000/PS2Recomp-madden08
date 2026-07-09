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

// Function: sub_007B5F10
// Address: 0x7b5f10 - 0x7b6028
void sub_007B5F10_0x7b5f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5F10_0x7b5f10");
#endif

    switch (ctx->pc) {
        case 0x7b5f10u: goto label_7b5f10;
        case 0x7b5f14u: goto label_7b5f14;
        case 0x7b5f18u: goto label_7b5f18;
        case 0x7b5f1cu: goto label_7b5f1c;
        case 0x7b5f20u: goto label_7b5f20;
        case 0x7b5f24u: goto label_7b5f24;
        case 0x7b5f28u: goto label_7b5f28;
        case 0x7b5f2cu: goto label_7b5f2c;
        case 0x7b5f30u: goto label_7b5f30;
        case 0x7b5f34u: goto label_7b5f34;
        case 0x7b5f38u: goto label_7b5f38;
        case 0x7b5f3cu: goto label_7b5f3c;
        case 0x7b5f40u: goto label_7b5f40;
        case 0x7b5f44u: goto label_7b5f44;
        case 0x7b5f48u: goto label_7b5f48;
        case 0x7b5f4cu: goto label_7b5f4c;
        case 0x7b5f50u: goto label_7b5f50;
        case 0x7b5f54u: goto label_7b5f54;
        case 0x7b5f58u: goto label_7b5f58;
        case 0x7b5f5cu: goto label_7b5f5c;
        case 0x7b5f60u: goto label_7b5f60;
        case 0x7b5f64u: goto label_7b5f64;
        case 0x7b5f68u: goto label_7b5f68;
        case 0x7b5f6cu: goto label_7b5f6c;
        case 0x7b5f70u: goto label_7b5f70;
        case 0x7b5f74u: goto label_7b5f74;
        case 0x7b5f78u: goto label_7b5f78;
        case 0x7b5f7cu: goto label_7b5f7c;
        case 0x7b5f80u: goto label_7b5f80;
        case 0x7b5f84u: goto label_7b5f84;
        case 0x7b5f88u: goto label_7b5f88;
        case 0x7b5f8cu: goto label_7b5f8c;
        case 0x7b5f90u: goto label_7b5f90;
        case 0x7b5f94u: goto label_7b5f94;
        case 0x7b5f98u: goto label_7b5f98;
        case 0x7b5f9cu: goto label_7b5f9c;
        case 0x7b5fa0u: goto label_7b5fa0;
        case 0x7b5fa4u: goto label_7b5fa4;
        case 0x7b5fa8u: goto label_7b5fa8;
        case 0x7b5facu: goto label_7b5fac;
        case 0x7b5fb0u: goto label_7b5fb0;
        case 0x7b5fb4u: goto label_7b5fb4;
        case 0x7b5fb8u: goto label_7b5fb8;
        case 0x7b5fbcu: goto label_7b5fbc;
        case 0x7b5fc0u: goto label_7b5fc0;
        case 0x7b5fc4u: goto label_7b5fc4;
        case 0x7b5fc8u: goto label_7b5fc8;
        case 0x7b5fccu: goto label_7b5fcc;
        case 0x7b5fd0u: goto label_7b5fd0;
        case 0x7b5fd4u: goto label_7b5fd4;
        case 0x7b5fd8u: goto label_7b5fd8;
        case 0x7b5fdcu: goto label_7b5fdc;
        case 0x7b5fe0u: goto label_7b5fe0;
        case 0x7b5fe4u: goto label_7b5fe4;
        case 0x7b5fe8u: goto label_7b5fe8;
        case 0x7b5fecu: goto label_7b5fec;
        case 0x7b5ff0u: goto label_7b5ff0;
        case 0x7b5ff4u: goto label_7b5ff4;
        case 0x7b5ff8u: goto label_7b5ff8;
        case 0x7b5ffcu: goto label_7b5ffc;
        case 0x7b6000u: goto label_7b6000;
        case 0x7b6004u: goto label_7b6004;
        case 0x7b6008u: goto label_7b6008;
        case 0x7b600cu: goto label_7b600c;
        case 0x7b6010u: goto label_7b6010;
        case 0x7b6014u: goto label_7b6014;
        case 0x7b6018u: goto label_7b6018;
        case 0x7b601cu: goto label_7b601c;
        case 0x7b6020u: goto label_7b6020;
        case 0x7b6024u: goto label_7b6024;
        default: break;
    }

    ctx->pc = 0x7b5f10u;

label_7b5f10:
    // 0x7b5f10: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7b5f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f14:
    // 0x7b5f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b5f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b5f18:
    // 0x7b5f18: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7b5f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f1c:
    // 0x7b5f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b5f20:
    // 0x7b5f20: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7b5f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f24:
    // 0x7b5f24: 0x5210005  bgez        $t1, . + 4 + (0x5 << 2)
label_7b5f28:
    if (ctx->pc == 0x7B5F28u) {
        ctx->pc = 0x7B5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F24u;
        // 0x7b5f28: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5F2Cu;
        goto label_7b5f2c;
    }
    ctx->pc = 0x7B5F24u;
    {
        const bool branch_taken_0x7b5f24 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x7B5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F24u;
        // 0x7b5f28: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5f24) {
            ctx->pc = 0x7B5F3Cu;
            goto label_7b5f3c;
        }
    }
    ctx->pc = 0x7B5F2Cu;
label_7b5f2c:
    // 0x7b5f2c: 0xc1ed468  jal         func_7B51A0
label_7b5f30:
    if (ctx->pc == 0x7B5F30u) {
        ctx->pc = 0x7B5F34u;
        goto label_7b5f34;
    }
    ctx->pc = 0x7B5F2Cu;
    SET_GPR_U32(ctx, 31, 0x7B5F34u);
    ctx->pc = 0x7B51A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B51A0u, 0x7B5F2Cu, 0x7B5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5F34u;
label_7b5f34:
    // 0x7b5f34: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b5f38:
    if (ctx->pc == 0x7B5F38u) {
        ctx->pc = 0x7B5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F34u;
        // 0x7b5f38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5F3Cu;
        goto label_7b5f3c;
    }
    ctx->pc = 0x7B5F34u;
    {
        const bool branch_taken_0x7b5f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F34u;
        // 0x7b5f38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5f34) {
            ctx->pc = 0x7B5F48u;
            goto label_7b5f48;
        }
    }
    ctx->pc = 0x7B5F3Cu;
label_7b5f3c:
    // 0x7b5f3c: 0xc1ed438  jal         func_7B50E0
label_7b5f40:
    if (ctx->pc == 0x7B5F40u) {
        ctx->pc = 0x7B5F44u;
        goto label_7b5f44;
    }
    ctx->pc = 0x7B5F3Cu;
    SET_GPR_U32(ctx, 31, 0x7B5F44u);
    ctx->pc = 0x7B50E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B50E0u, 0x7B5F3Cu, 0x7B5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5F44u;
label_7b5f44:
    // 0x7b5f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5f48:
    // 0x7b5f48: 0x3e00008  jr          $ra
label_7b5f4c:
    if (ctx->pc == 0x7B5F4Cu) {
        ctx->pc = 0x7B5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F48u;
        // 0x7b5f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5F50u;
        goto label_7b5f50;
    }
    ctx->pc = 0x7B5F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5F48u;
        // 0x7b5f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B5F50u;
label_7b5f50:
    // 0x7b5f50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b5f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b5f54:
    // 0x7b5f54: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b5f58:
    // 0x7b5f58: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b5f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b5f5c:
    // 0x7b5f5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b5f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b5f60:
    // 0x7b5f60: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x7b5f60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b5f64:
    // 0x7b5f64: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b5f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b5f68:
    // 0x7b5f68: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7b5f68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b5f6c:
    // 0x7b5f6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b5f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7b5f70:
    // 0x7b5f70: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7b5f70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f74:
    // 0x7b5f74: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b5f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7b5f78:
    // 0x7b5f78: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7b5f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f7c:
    // 0x7b5f7c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b5f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7b5f80:
    // 0x7b5f80: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7b5f80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b5f84:
    // 0x7b5f84: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7b5f88:
    // 0x7b5f88: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x7b5f88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b5f8c:
    // 0x7b5f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b5f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b5f90:
    // 0x7b5f90: 0x24572ae8  addiu       $s7, $v0, 0x2AE8
    ctx->pc = 0x7b5f90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b5f94:
    // 0x7b5f94: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b5f98:
    // 0x7b5f98: 0x8c900030  lw          $s0, 0x30($a0)
    ctx->pc = 0x7b5f98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_7b5f9c:
    // 0x7b5f9c: 0x0  nop
    ctx->pc = 0x7b5f9cu;
    // NOP
label_7b5fa0:
    // 0x7b5fa0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_7b5fa4:
    if (ctx->pc == 0x7B5FA4u) {
        ctx->pc = 0x7B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FA0u;
        // 0x7b5fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5FA8u;
        goto label_7b5fa8;
    }
    ctx->pc = 0x7B5FA0u;
    {
        const bool branch_taken_0x7b5fa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FA0u;
        // 0x7b5fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5fa0) {
            ctx->pc = 0x7B5FB0u;
            goto label_7b5fb0;
        }
    }
    ctx->pc = 0x7B5FA8u;
label_7b5fa8:
    // 0x7b5fa8: 0x8ee20058  lw          $v0, 0x58($s7)
    ctx->pc = 0x7b5fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 88)));
label_7b5fac:
    // 0x7b5fac: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7b5facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b5fb0:
    // 0x7b5fb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b5fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b5fb4:
    // 0x7b5fb4: 0x260f809  jalr        $s3
label_7b5fb8:
    if (ctx->pc == 0x7B5FB8u) {
        ctx->pc = 0x7B5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FB4u;
        // 0x7b5fb8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5FBCu;
        goto label_7b5fbc;
    }
    ctx->pc = 0x7B5FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x7B5FBCu);
        ctx->pc = 0x7B5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FB4u;
        // 0x7b5fb8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5FB4u, 0x7B5FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B5FBCu;
label_7b5fbc:
    // 0x7b5fbc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b5fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_7b5fc0:
    // 0x7b5fc0: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
label_7b5fc4:
    if (ctx->pc == 0x7B5FC4u) {
        ctx->pc = 0x7B5FC8u;
        goto label_7b5fc8;
    }
    ctx->pc = 0x7B5FC0u;
    {
        const bool branch_taken_0x7b5fc0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b5fc0) {
            ctx->pc = 0x7B5FDCu;
            goto label_7b5fdc;
        }
    }
    ctx->pc = 0x7B5FC8u;
label_7b5fc8:
    // 0x7b5fc8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b5fcc:
    // 0x7b5fcc: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x7b5fccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b5fd0:
    // 0x7b5fd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b5fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7b5fd4:
    // 0x7b5fd4: 0x10000007  b           . + 4 + (0x7 << 2)
label_7b5fd8:
    if (ctx->pc == 0x7B5FD8u) {
        ctx->pc = 0x7B5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FD4u;
        // 0x7b5fd8: 0x242880b  movn        $s1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5FDCu;
        goto label_7b5fdc;
    }
    ctx->pc = 0x7B5FD4u;
    {
        const bool branch_taken_0x7b5fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FD4u;
        // 0x7b5fd8: 0x242880b  movn        $s1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5fd4) {
            ctx->pc = 0x7B5FF4u;
            goto label_7b5ff4;
        }
    }
    ctx->pc = 0x7B5FDCu;
label_7b5fdc:
    // 0x7b5fdc: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
label_7b5fe0:
    if (ctx->pc == 0x7B5FE0u) {
        ctx->pc = 0x7B5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FDCu;
        // 0x7b5fe0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5FE4u;
        goto label_7b5fe4;
    }
    ctx->pc = 0x7B5FDCu;
    {
        const bool branch_taken_0x7b5fdc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7b5fdc) {
            ctx->pc = 0x7B5FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5FDCu;
            // 0x7b5fe0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5FF4u;
            goto label_7b5ff4;
        }
    }
    ctx->pc = 0x7B5FE4u;
label_7b5fe4:
    // 0x7b5fe4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b5fe8:
    // 0x7b5fe8: 0x8e100010  lw          $s0, 0x10($s0)
    ctx->pc = 0x7b5fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b5fec:
    // 0x7b5fec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7b5fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7b5ff0:
    // 0x7b5ff0: 0x242880b  movn        $s1, $s2, $v0
    ctx->pc = 0x7b5ff0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_7b5ff4:
    // 0x7b5ff4: 0x1236ffea  beq         $s1, $s6, . + 4 + (-0x16 << 2)
label_7b5ff8:
    if (ctx->pc == 0x7B5FF8u) {
        ctx->pc = 0x7B5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FF4u;
        // 0x7b5ff8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5FFCu;
        goto label_7b5ffc;
    }
    ctx->pc = 0x7B5FF4u;
    {
        const bool branch_taken_0x7b5ff4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 22));
        ctx->pc = 0x7B5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5FF4u;
        // 0x7b5ff8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5ff4) {
            ctx->pc = 0x7B5FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b5fa0;
        }
    }
    ctx->pc = 0x7B5FFCu;
label_7b5ffc:
    // 0x7b5ffc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b5ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b6000:
    // 0x7b6000: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b6000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b6004:
    // 0x7b6004: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b6004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b6008:
    // 0x7b6008: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b6008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b600c:
    // 0x7b600c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b600cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b6010:
    // 0x7b6010: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b6010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b6014:
    // 0x7b6014: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b6014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b6018:
    // 0x7b6018: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b6018u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b601c:
    // 0x7b601c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b601cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b6020:
    // 0x7b6020: 0x3e00008  jr          $ra
label_7b6024:
    if (ctx->pc == 0x7B6024u) {
        ctx->pc = 0x7B6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6020u;
        // 0x7b6024: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6028u;
        goto label_fallthrough_0x7b6020;
    }
    ctx->pc = 0x7B6020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6020u;
        // 0x7b6024: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b6020:
    ctx->pc = 0x7B6028u;
}
