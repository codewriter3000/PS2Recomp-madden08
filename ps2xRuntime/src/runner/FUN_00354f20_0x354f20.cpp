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

// Function: FUN_00354f20
// Address: 0x354f20 - 0x354fd0
void FUN_00354f20_0x354f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354f20_0x354f20");
#endif

    switch (ctx->pc) {
        case 0x354f20u: goto label_354f20;
        case 0x354f24u: goto label_354f24;
        case 0x354f28u: goto label_354f28;
        case 0x354f2cu: goto label_354f2c;
        case 0x354f30u: goto label_354f30;
        case 0x354f34u: goto label_354f34;
        case 0x354f38u: goto label_354f38;
        case 0x354f3cu: goto label_354f3c;
        case 0x354f40u: goto label_354f40;
        case 0x354f44u: goto label_354f44;
        case 0x354f48u: goto label_354f48;
        case 0x354f4cu: goto label_354f4c;
        case 0x354f50u: goto label_354f50;
        case 0x354f54u: goto label_354f54;
        case 0x354f58u: goto label_354f58;
        case 0x354f5cu: goto label_354f5c;
        case 0x354f60u: goto label_354f60;
        case 0x354f64u: goto label_354f64;
        case 0x354f68u: goto label_354f68;
        case 0x354f6cu: goto label_354f6c;
        case 0x354f70u: goto label_354f70;
        case 0x354f74u: goto label_354f74;
        case 0x354f78u: goto label_354f78;
        case 0x354f7cu: goto label_354f7c;
        case 0x354f80u: goto label_354f80;
        case 0x354f84u: goto label_354f84;
        case 0x354f88u: goto label_354f88;
        case 0x354f8cu: goto label_354f8c;
        case 0x354f90u: goto label_354f90;
        case 0x354f94u: goto label_354f94;
        case 0x354f98u: goto label_354f98;
        case 0x354f9cu: goto label_354f9c;
        case 0x354fa0u: goto label_354fa0;
        case 0x354fa4u: goto label_354fa4;
        case 0x354fa8u: goto label_354fa8;
        case 0x354facu: goto label_354fac;
        case 0x354fb0u: goto label_354fb0;
        case 0x354fb4u: goto label_354fb4;
        case 0x354fb8u: goto label_354fb8;
        case 0x354fbcu: goto label_354fbc;
        case 0x354fc0u: goto label_354fc0;
        case 0x354fc4u: goto label_354fc4;
        case 0x354fc8u: goto label_354fc8;
        case 0x354fccu: goto label_354fcc;
        default: break;
    }

    ctx->pc = 0x354f20u;

label_354f20:
    // 0x354f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354f24:
    // 0x354f24: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x354f24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354f28:
    // 0x354f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354f2c:
    // 0x354f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354f30:
    // 0x354f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x354f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354f34:
    // 0x354f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354f38:
    // 0x354f38: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x354f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_354f3c:
    // 0x354f3c: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x354f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_354f40:
    // 0x354f40: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x354f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_354f44:
    // 0x354f44: 0xc0d30c2  jal         func_34C308
label_354f48:
    if (ctx->pc == 0x354F48u) {
        ctx->pc = 0x354F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F44u;
        // 0x354f48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F4Cu;
        goto label_354f4c;
    }
    ctx->pc = 0x354F44u;
    SET_GPR_U32(ctx, 31, 0x354F4Cu);
    ctx->pc = 0x354F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F44u;
    // 0x354f48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x354F44u, 0x354F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F4Cu;
label_354f4c:
    // 0x354f4c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x354f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_354f50:
    // 0x354f50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x354f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354f54:
    // 0x354f54: 0xc116f22  jal         func_45BC88
label_354f58:
    if (ctx->pc == 0x354F58u) {
        ctx->pc = 0x354F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F54u;
        // 0x354f58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F5Cu;
        goto label_354f5c;
    }
    ctx->pc = 0x354F54u;
    SET_GPR_U32(ctx, 31, 0x354F5Cu);
    ctx->pc = 0x354F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F54u;
    // 0x354f58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x354F54u, 0x354F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F5Cu;
label_354f5c:
    // 0x354f5c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x354f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_354f60:
    // 0x354f60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x354f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_354f64:
    // 0x354f64: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_354f68:
    if (ctx->pc == 0x354F68u) {
        ctx->pc = 0x354F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F64u;
        // 0x354f68: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F6Cu;
        goto label_354f6c;
    }
    ctx->pc = 0x354F64u;
    {
        const bool branch_taken_0x354f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F64u;
        // 0x354f68: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354f64) {
            ctx->pc = 0x354FBCu;
            goto label_354fbc;
        }
    }
    ctx->pc = 0x354F6Cu;
label_354f6c:
    // 0x354f6c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x354f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354f70:
    // 0x354f70: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354f70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354f74:
    // 0x354f74: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x354f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_354f78:
    // 0x354f78: 0x34c6616d  ori         $a2, $a2, 0x616D
    ctx->pc = 0x354f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
label_354f7c:
    // 0x354f7c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354f80:
    // 0x354f80: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x354f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_354f84:
    // 0x354f84: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x354f84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_354f88:
    // 0x354f88: 0xc0d5d16  jal         func_357458
label_354f8c:
    if (ctx->pc == 0x354F8Cu) {
        ctx->pc = 0x354F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F88u;
        // 0x354f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F90u;
        goto label_354f90;
    }
    ctx->pc = 0x354F88u;
    SET_GPR_U32(ctx, 31, 0x354F90u);
    ctx->pc = 0x354F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354F88u;
    // 0x354f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x354F88u, 0x354F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354F90u;
label_354f90:
    // 0x354f90: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354f90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354f94:
    // 0x354f94: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x354f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_354f98:
    // 0x354f98: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x354f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_354f9c:
    // 0x354f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354fa0:
    // 0x354fa0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354fa4:
    // 0x354fa4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354fa8:
    // 0x354fa8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354fac:
    // 0x354fac: 0x60f809  jalr        $v1
label_354fb0:
    if (ctx->pc == 0x354FB0u) {
        ctx->pc = 0x354FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FACu;
        // 0x354fb0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FB4u;
        goto label_354fb4;
    }
    ctx->pc = 0x354FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354FB4u);
        ctx->pc = 0x354FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FACu;
        // 0x354fb0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354FACu, 0x354FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354FB4u;
label_354fb4:
    // 0x354fb4: 0xc119750  jal         func_465D40
label_354fb8:
    if (ctx->pc == 0x354FB8u) {
        ctx->pc = 0x354FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FB4u;
        // 0x354fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FBCu;
        goto label_354fbc;
    }
    ctx->pc = 0x354FB4u;
    SET_GPR_U32(ctx, 31, 0x354FBCu);
    ctx->pc = 0x354FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354FB4u;
    // 0x354fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x354FB4u, 0x354FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354FBCu;
label_354fbc:
    // 0x354fbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354fc0:
    // 0x354fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354fc4:
    // 0x354fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354fc8:
    // 0x354fc8: 0x3e00008  jr          $ra
label_354fcc:
    if (ctx->pc == 0x354FCCu) {
        ctx->pc = 0x354FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC8u;
        // 0x354fcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354FD0u;
        goto label_fallthrough_0x354fc8;
    }
    ctx->pc = 0x354FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354FC8u;
        // 0x354fcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354fc8:
    ctx->pc = 0x354FD0u;
}
