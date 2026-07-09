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

// Function: sub_00359DE8
// Address: 0x359de8 - 0x359f08
void sub_00359DE8_0x359de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00359DE8_0x359de8");
#endif

    switch (ctx->pc) {
        case 0x359de8u: goto label_359de8;
        case 0x359decu: goto label_359dec;
        case 0x359df0u: goto label_359df0;
        case 0x359df4u: goto label_359df4;
        case 0x359df8u: goto label_359df8;
        case 0x359dfcu: goto label_359dfc;
        case 0x359e00u: goto label_359e00;
        case 0x359e04u: goto label_359e04;
        case 0x359e08u: goto label_359e08;
        case 0x359e0cu: goto label_359e0c;
        case 0x359e10u: goto label_359e10;
        case 0x359e14u: goto label_359e14;
        case 0x359e18u: goto label_359e18;
        case 0x359e1cu: goto label_359e1c;
        case 0x359e20u: goto label_359e20;
        case 0x359e24u: goto label_359e24;
        case 0x359e28u: goto label_359e28;
        case 0x359e2cu: goto label_359e2c;
        case 0x359e30u: goto label_359e30;
        case 0x359e34u: goto label_359e34;
        case 0x359e38u: goto label_359e38;
        case 0x359e3cu: goto label_359e3c;
        case 0x359e40u: goto label_359e40;
        case 0x359e44u: goto label_359e44;
        case 0x359e48u: goto label_359e48;
        case 0x359e4cu: goto label_359e4c;
        case 0x359e50u: goto label_359e50;
        case 0x359e54u: goto label_359e54;
        case 0x359e58u: goto label_359e58;
        case 0x359e5cu: goto label_359e5c;
        case 0x359e60u: goto label_359e60;
        case 0x359e64u: goto label_359e64;
        case 0x359e68u: goto label_359e68;
        case 0x359e6cu: goto label_359e6c;
        case 0x359e70u: goto label_359e70;
        case 0x359e74u: goto label_359e74;
        case 0x359e78u: goto label_359e78;
        case 0x359e7cu: goto label_359e7c;
        case 0x359e80u: goto label_359e80;
        case 0x359e84u: goto label_359e84;
        case 0x359e88u: goto label_359e88;
        case 0x359e8cu: goto label_359e8c;
        case 0x359e90u: goto label_359e90;
        case 0x359e94u: goto label_359e94;
        case 0x359e98u: goto label_359e98;
        case 0x359e9cu: goto label_359e9c;
        case 0x359ea0u: goto label_359ea0;
        case 0x359ea4u: goto label_359ea4;
        case 0x359ea8u: goto label_359ea8;
        case 0x359eacu: goto label_359eac;
        case 0x359eb0u: goto label_359eb0;
        case 0x359eb4u: goto label_359eb4;
        case 0x359eb8u: goto label_359eb8;
        case 0x359ebcu: goto label_359ebc;
        case 0x359ec0u: goto label_359ec0;
        case 0x359ec4u: goto label_359ec4;
        case 0x359ec8u: goto label_359ec8;
        case 0x359eccu: goto label_359ecc;
        case 0x359ed0u: goto label_359ed0;
        case 0x359ed4u: goto label_359ed4;
        case 0x359ed8u: goto label_359ed8;
        case 0x359edcu: goto label_359edc;
        case 0x359ee0u: goto label_359ee0;
        case 0x359ee4u: goto label_359ee4;
        case 0x359ee8u: goto label_359ee8;
        case 0x359eecu: goto label_359eec;
        case 0x359ef0u: goto label_359ef0;
        case 0x359ef4u: goto label_359ef4;
        case 0x359ef8u: goto label_359ef8;
        case 0x359efcu: goto label_359efc;
        case 0x359f00u: goto label_359f00;
        case 0x359f04u: goto label_359f04;
        default: break;
    }

    ctx->pc = 0x359de8u;

label_359de8:
    // 0x359de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359dec:
    // 0x359dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359df0:
    // 0x359df0: 0xc0d676e  jal         func_359DB8
label_359df4:
    if (ctx->pc == 0x359DF4u) {
        ctx->pc = 0x359DF8u;
        goto label_359df8;
    }
    ctx->pc = 0x359DF0u;
    SET_GPR_U32(ctx, 31, 0x359DF8u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359DF0u, 0x359DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359DF8u;
label_359df8:
    // 0x359df8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x359df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359dfc:
    // 0x359dfc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_359e00:
    if (ctx->pc == 0x359E00u) {
        ctx->pc = 0x359E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DFCu;
        // 0x359e00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E04u;
        goto label_359e04;
    }
    ctx->pc = 0x359DFCu;
    {
        const bool branch_taken_0x359dfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x359E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359DFCu;
        // 0x359e00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359dfc) {
            ctx->pc = 0x359E20u;
            goto label_359e20;
        }
    }
    ctx->pc = 0x359E04u;
label_359e04:
    // 0x359e04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359e08:
    // 0x359e08: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x359e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_359e0c:
    // 0x359e0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359e10:
    // 0x359e10: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359e14:
    // 0x359e14: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x359e14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_359e18:
    // 0x359e18: 0xc0fca1c  jal         func_3F2870
label_359e1c:
    if (ctx->pc == 0x359E1Cu) {
        ctx->pc = 0x359E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E18u;
        // 0x359e1c: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E20u;
        goto label_359e20;
    }
    ctx->pc = 0x359E18u;
    SET_GPR_U32(ctx, 31, 0x359E20u);
    ctx->pc = 0x359E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E18u;
    // 0x359e1c: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x359E18u, 0x359E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E20u;
label_359e20:
    // 0x359e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359e24:
    // 0x359e24: 0x3e00008  jr          $ra
label_359e28:
    if (ctx->pc == 0x359E28u) {
        ctx->pc = 0x359E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E24u;
        // 0x359e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E2Cu;
        goto label_359e2c;
    }
    ctx->pc = 0x359E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E24u;
        // 0x359e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359E2Cu;
label_359e2c:
    // 0x359e2c: 0x0  nop
    ctx->pc = 0x359e2cu;
    // NOP
label_359e30:
    // 0x359e30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x359e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_359e34:
    // 0x359e34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x359e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_359e38:
    // 0x359e38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x359e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_359e3c:
    // 0x359e3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x359e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359e40:
    // 0x359e40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x359e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_359e44:
    // 0x359e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x359e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_359e48:
    // 0x359e48: 0xc117170  jal         func_45C5C0
label_359e4c:
    if (ctx->pc == 0x359E4Cu) {
        ctx->pc = 0x359E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E48u;
        // 0x359e4c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E50u;
        goto label_359e50;
    }
    ctx->pc = 0x359E48u;
    SET_GPR_U32(ctx, 31, 0x359E50u);
    ctx->pc = 0x359E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E48u;
    // 0x359e4c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359E48u, 0x359E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E50u;
label_359e50:
    // 0x359e50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x359e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_359e54:
    // 0x359e54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x359e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359e58:
    // 0x359e58: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x359e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_359e5c:
    // 0x359e5c: 0xc11600c  jal         func_458030
label_359e60:
    if (ctx->pc == 0x359E60u) {
        ctx->pc = 0x359E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E5Cu;
        // 0x359e60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E64u;
        goto label_359e64;
    }
    ctx->pc = 0x359E5Cu;
    SET_GPR_U32(ctx, 31, 0x359E64u);
    ctx->pc = 0x359E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E5Cu;
    // 0x359e60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x359E5Cu, 0x359E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E64u;
label_359e64:
    // 0x359e64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x359e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_359e68:
    // 0x359e68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x359e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_359e6c:
    // 0x359e6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x359e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359e70:
    // 0x359e70: 0xc116110  jal         func_458440
label_359e74:
    if (ctx->pc == 0x359E74u) {
        ctx->pc = 0x359E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E70u;
        // 0x359e74: 0x24a5fec0  addiu       $a1, $a1, -0x140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E78u;
        goto label_359e78;
    }
    ctx->pc = 0x359E70u;
    SET_GPR_U32(ctx, 31, 0x359E78u);
    ctx->pc = 0x359E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E70u;
    // 0x359e74: 0x24a5fec0  addiu       $a1, $a1, -0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x359E70u, 0x359E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E78u;
label_359e78:
    // 0x359e78: 0xc117a02  jal         func_45E808
label_359e7c:
    if (ctx->pc == 0x359E7Cu) {
        ctx->pc = 0x359E80u;
        goto label_359e80;
    }
    ctx->pc = 0x359E78u;
    SET_GPR_U32(ctx, 31, 0x359E80u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x359E78u, 0x359E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E80u;
label_359e80:
    // 0x359e80: 0xc117170  jal         func_45C5C0
label_359e84:
    if (ctx->pc == 0x359E84u) {
        ctx->pc = 0x359E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E80u;
        // 0x359e84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E88u;
        goto label_359e88;
    }
    ctx->pc = 0x359E80u;
    SET_GPR_U32(ctx, 31, 0x359E88u);
    ctx->pc = 0x359E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E80u;
    // 0x359e84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359E80u, 0x359E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E88u;
label_359e88:
    // 0x359e88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x359e88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359e8c:
    // 0x359e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x359e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359e90:
    // 0x359e90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359e94:
    // 0x359e94: 0xc115ce6  jal         func_457398
label_359e98:
    if (ctx->pc == 0x359E98u) {
        ctx->pc = 0x359E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359E94u;
        // 0x359e98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359E9Cu;
        goto label_359e9c;
    }
    ctx->pc = 0x359E94u;
    SET_GPR_U32(ctx, 31, 0x359E9Cu);
    ctx->pc = 0x359E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359E94u;
    // 0x359e98: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x359E94u, 0x359E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359E9Cu;
label_359e9c:
    // 0x359e9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x359e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_359ea0:
    // 0x359ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x359ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359ea4:
    // 0x359ea4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x359ea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_359ea8:
    // 0x359ea8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x359ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_359eac:
    // 0x359eac: 0x40f809  jalr        $v0
label_359eb0:
    if (ctx->pc == 0x359EB0u) {
        ctx->pc = 0x359EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EACu;
        // 0x359eb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359EB4u;
        goto label_359eb4;
    }
    ctx->pc = 0x359EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359EB4u);
        ctx->pc = 0x359EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EACu;
        // 0x359eb0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359EACu, 0x359EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359EB4u;
label_359eb4:
    // 0x359eb4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x359eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359eb8:
    // 0x359eb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359ebc:
    // 0x359ebc: 0xc0d67c2  jal         func_359F08
label_359ec0:
    if (ctx->pc == 0x359EC0u) {
        ctx->pc = 0x359EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EBCu;
        // 0x359ec0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359EC4u;
        goto label_359ec4;
    }
    ctx->pc = 0x359EBCu;
    SET_GPR_U32(ctx, 31, 0x359EC4u);
    ctx->pc = 0x359EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359EBCu;
    // 0x359ec0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359F08u, 0x359EBCu, 0x359EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359EC4u;
label_359ec4:
    // 0x359ec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x359ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359ec8:
    // 0x359ec8: 0xc117a4c  jal         func_45E930
label_359ecc:
    if (ctx->pc == 0x359ECCu) {
        ctx->pc = 0x359ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EC8u;
        // 0x359ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359ED0u;
        goto label_359ed0;
    }
    ctx->pc = 0x359EC8u;
    SET_GPR_U32(ctx, 31, 0x359ED0u);
    ctx->pc = 0x359ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359EC8u;
    // 0x359ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x359EC8u, 0x359ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359ED0u;
label_359ed0:
    // 0x359ed0: 0xc1197a2  jal         func_465E88
label_359ed4:
    if (ctx->pc == 0x359ED4u) {
        ctx->pc = 0x359ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359ED0u;
        // 0x359ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359ED8u;
        goto label_359ed8;
    }
    ctx->pc = 0x359ED0u;
    SET_GPR_U32(ctx, 31, 0x359ED8u);
    ctx->pc = 0x359ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359ED0u;
    // 0x359ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x359ED0u, 0x359ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359ED8u;
label_359ed8:
    // 0x359ed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x359ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359edc:
    // 0x359edc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x359edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_359ee0:
    // 0x359ee0: 0xc11608c  jal         func_458230
label_359ee4:
    if (ctx->pc == 0x359EE4u) {
        ctx->pc = 0x359EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EE0u;
        // 0x359ee4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359EE8u;
        goto label_359ee8;
    }
    ctx->pc = 0x359EE0u;
    SET_GPR_U32(ctx, 31, 0x359EE8u);
    ctx->pc = 0x359EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359EE0u;
    // 0x359ee4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x359EE0u, 0x359EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359EE8u;
label_359ee8:
    // 0x359ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x359ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359eec:
    // 0x359eec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x359eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_359ef0:
    // 0x359ef0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x359ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_359ef4:
    // 0x359ef4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x359ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359ef8:
    // 0x359ef8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x359ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_359efc:
    // 0x359efc: 0x3e00008  jr          $ra
label_359f00:
    if (ctx->pc == 0x359F00u) {
        ctx->pc = 0x359F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EFCu;
        // 0x359f00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359F04u;
        goto label_359f04;
    }
    ctx->pc = 0x359EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359EFCu;
        // 0x359f00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359F04u;
label_359f04:
    // 0x359f04: 0x0  nop
    ctx->pc = 0x359f04u;
    // NOP
}
