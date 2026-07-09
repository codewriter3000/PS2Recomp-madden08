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

// Function: FUN_00283e40
// Address: 0x283e40 - 0x283f00
void FUN_00283e40_0x283e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283e40_0x283e40");
#endif

    switch (ctx->pc) {
        case 0x283e40u: goto label_283e40;
        case 0x283e44u: goto label_283e44;
        case 0x283e48u: goto label_283e48;
        case 0x283e4cu: goto label_283e4c;
        case 0x283e50u: goto label_283e50;
        case 0x283e54u: goto label_283e54;
        case 0x283e58u: goto label_283e58;
        case 0x283e5cu: goto label_283e5c;
        case 0x283e60u: goto label_283e60;
        case 0x283e64u: goto label_283e64;
        case 0x283e68u: goto label_283e68;
        case 0x283e6cu: goto label_283e6c;
        case 0x283e70u: goto label_283e70;
        case 0x283e74u: goto label_283e74;
        case 0x283e78u: goto label_283e78;
        case 0x283e7cu: goto label_283e7c;
        case 0x283e80u: goto label_283e80;
        case 0x283e84u: goto label_283e84;
        case 0x283e88u: goto label_283e88;
        case 0x283e8cu: goto label_283e8c;
        case 0x283e90u: goto label_283e90;
        case 0x283e94u: goto label_283e94;
        case 0x283e98u: goto label_283e98;
        case 0x283e9cu: goto label_283e9c;
        case 0x283ea0u: goto label_283ea0;
        case 0x283ea4u: goto label_283ea4;
        case 0x283ea8u: goto label_283ea8;
        case 0x283eacu: goto label_283eac;
        case 0x283eb0u: goto label_283eb0;
        case 0x283eb4u: goto label_283eb4;
        case 0x283eb8u: goto label_283eb8;
        case 0x283ebcu: goto label_283ebc;
        case 0x283ec0u: goto label_283ec0;
        case 0x283ec4u: goto label_283ec4;
        case 0x283ec8u: goto label_283ec8;
        case 0x283eccu: goto label_283ecc;
        case 0x283ed0u: goto label_283ed0;
        case 0x283ed4u: goto label_283ed4;
        case 0x283ed8u: goto label_283ed8;
        case 0x283edcu: goto label_283edc;
        case 0x283ee0u: goto label_283ee0;
        case 0x283ee4u: goto label_283ee4;
        case 0x283ee8u: goto label_283ee8;
        case 0x283eecu: goto label_283eec;
        case 0x283ef0u: goto label_283ef0;
        case 0x283ef4u: goto label_283ef4;
        case 0x283ef8u: goto label_283ef8;
        case 0x283efcu: goto label_283efc;
        default: break;
    }

    ctx->pc = 0x283e40u;

label_283e40:
    // 0x283e40: 0x8f82f5a0  lw          $v0, -0xA60($gp)
    ctx->pc = 0x283e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
label_283e44:
    // 0x283e44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x283e44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_283e48:
    // 0x283e48: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x283e48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_283e4c:
    // 0x283e4c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x283e4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_283e50:
    // 0x283e50: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_283e54:
    if (ctx->pc == 0x283E54u) {
        ctx->pc = 0x283E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E50u;
        // 0x283e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283E58u;
        goto label_283e58;
    }
    ctx->pc = 0x283E50u;
    {
        const bool branch_taken_0x283e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E50u;
        // 0x283e54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283e50) {
            ctx->pc = 0x283EF4u;
            goto label_283ef4;
        }
    }
    ctx->pc = 0x283E58u;
label_283e58:
    // 0x283e58: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x283e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_283e5c:
    // 0x283e5c: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x283e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_283e60:
    // 0x283e60: 0x24424080  addiu       $v0, $v0, 0x4080
    ctx->pc = 0x283e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16512));
label_283e64:
    // 0x283e64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x283e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_283e68:
    // 0x283e68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x283e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_283e6c:
    // 0x283e6c: 0x800008  jr          $a0
label_283e70:
    if (ctx->pc == 0x283E70u) {
        ctx->pc = 0x283E74u;
        goto label_283e74;
    }
    ctx->pc = 0x283E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283E6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x283E74u;
label_283e74:
    // 0x283e74: 0x394a0001  xori        $t2, $t2, 0x1
    ctx->pc = 0x283e74u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)1);
label_283e78:
    // 0x283e78: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
label_283e7c:
    // 0x283e7c: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
label_283e80:
    // 0x283e80: 0x2d4a0001  sltiu       $t2, $t2, 0x1
    ctx->pc = 0x283e80u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_283e84:
    // 0x283e84: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
label_283e88:
    // 0x283e88: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x283e88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_283e8c:
    // 0x283e8c: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
label_283e90:
    // 0x283e90: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x283e90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283e94:
    // 0x283e94: 0xc079e00  jal         func_1E7800
label_283e98:
    if (ctx->pc == 0x283E98u) {
        ctx->pc = 0x283E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E94u;
        // 0x283e98: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283E9Cu;
        goto label_283e9c;
    }
    ctx->pc = 0x283E94u;
    SET_GPR_U32(ctx, 31, 0x283E9Cu);
    ctx->pc = 0x283E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283E94u;
    // 0x283e98: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7800u, 0x283E94u, 0x283E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283E9Cu;
label_283e9c:
    // 0x283e9c: 0x10000016  b           . + 4 + (0x16 << 2)
label_283ea0:
    if (ctx->pc == 0x283EA0u) {
        ctx->pc = 0x283EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E9Cu;
        // 0x283ea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283EA4u;
        goto label_283ea4;
    }
    ctx->pc = 0x283E9Cu;
    {
        const bool branch_taken_0x283e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E9Cu;
        // 0x283ea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283e9c) {
            ctx->pc = 0x283EF8u;
            goto label_283ef8;
        }
    }
    ctx->pc = 0x283EA4u;
label_283ea4:
    // 0x283ea4: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
label_283ea8:
    // 0x283ea8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x283ea8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_283eac:
    // 0x283eac: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
label_283eb0:
    // 0x283eb0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x283eb0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283eb4:
    // 0x283eb4: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
label_283eb8:
    // 0x283eb8: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
label_283ebc:
    // 0x283ebc: 0xc078b1a  jal         func_1E2C68
label_283ec0:
    if (ctx->pc == 0x283EC0u) {
        ctx->pc = 0x283EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EBCu;
        // 0x283ec0: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283EC4u;
        goto label_283ec4;
    }
    ctx->pc = 0x283EBCu;
    SET_GPR_U32(ctx, 31, 0x283EC4u);
    ctx->pc = 0x283EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283EBCu;
    // 0x283ec0: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2C68u, 0x283EBCu, 0x283EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283EC4u;
label_283ec4:
    // 0x283ec4: 0x1000000c  b           . + 4 + (0xC << 2)
label_283ec8:
    if (ctx->pc == 0x283EC8u) {
        ctx->pc = 0x283EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EC4u;
        // 0x283ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283ECCu;
        goto label_283ecc;
    }
    ctx->pc = 0x283EC4u;
    {
        const bool branch_taken_0x283ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EC4u;
        // 0x283ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283ec4) {
            ctx->pc = 0x283EF8u;
            goto label_283ef8;
        }
    }
    ctx->pc = 0x283ECCu;
label_283ecc:
    // 0x283ecc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x283eccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
label_283ed0:
    // 0x283ed0: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
label_283ed4:
    // 0x283ed4: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x283ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
label_283ed8:
    // 0x283ed8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x283ed8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_283edc:
    // 0x283edc: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x283edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
label_283ee0:
    // 0x283ee0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x283ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_283ee4:
    // 0x283ee4: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x283ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
label_283ee8:
    // 0x283ee8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x283ee8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283eec:
    // 0x283eec: 0xc071e64  jal         func_1C7990
label_283ef0:
    if (ctx->pc == 0x283EF0u) {
        ctx->pc = 0x283EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EECu;
        // 0x283ef0: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283EF4u;
        goto label_283ef4;
    }
    ctx->pc = 0x283EECu;
    SET_GPR_U32(ctx, 31, 0x283EF4u);
    ctx->pc = 0x283EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283EECu;
    // 0x283ef0: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7990u, 0x283EECu, 0x283EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283EF4u;
label_283ef4:
    // 0x283ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x283ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_283ef8:
    // 0x283ef8: 0x3e00008  jr          $ra
label_283efc:
    if (ctx->pc == 0x283EFCu) {
        ctx->pc = 0x283EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EF8u;
        // 0x283efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283F00u;
        goto label_fallthrough_0x283ef8;
    }
    ctx->pc = 0x283EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283EF8u;
        // 0x283efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x283ef8:
    ctx->pc = 0x283F00u;
}
