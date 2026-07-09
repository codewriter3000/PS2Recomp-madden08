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

// Function: FUN_00302ed8
// Address: 0x302ed8 - 0x302fc8
void FUN_00302ed8_0x302ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00302ed8_0x302ed8");
#endif

    switch (ctx->pc) {
        case 0x302ed8u: goto label_302ed8;
        case 0x302edcu: goto label_302edc;
        case 0x302ee0u: goto label_302ee0;
        case 0x302ee4u: goto label_302ee4;
        case 0x302ee8u: goto label_302ee8;
        case 0x302eecu: goto label_302eec;
        case 0x302ef0u: goto label_302ef0;
        case 0x302ef4u: goto label_302ef4;
        case 0x302ef8u: goto label_302ef8;
        case 0x302efcu: goto label_302efc;
        case 0x302f00u: goto label_302f00;
        case 0x302f04u: goto label_302f04;
        case 0x302f08u: goto label_302f08;
        case 0x302f0cu: goto label_302f0c;
        case 0x302f10u: goto label_302f10;
        case 0x302f14u: goto label_302f14;
        case 0x302f18u: goto label_302f18;
        case 0x302f1cu: goto label_302f1c;
        case 0x302f20u: goto label_302f20;
        case 0x302f24u: goto label_302f24;
        case 0x302f28u: goto label_302f28;
        case 0x302f2cu: goto label_302f2c;
        case 0x302f30u: goto label_302f30;
        case 0x302f34u: goto label_302f34;
        case 0x302f38u: goto label_302f38;
        case 0x302f3cu: goto label_302f3c;
        case 0x302f40u: goto label_302f40;
        case 0x302f44u: goto label_302f44;
        case 0x302f48u: goto label_302f48;
        case 0x302f4cu: goto label_302f4c;
        case 0x302f50u: goto label_302f50;
        case 0x302f54u: goto label_302f54;
        case 0x302f58u: goto label_302f58;
        case 0x302f5cu: goto label_302f5c;
        case 0x302f60u: goto label_302f60;
        case 0x302f64u: goto label_302f64;
        case 0x302f68u: goto label_302f68;
        case 0x302f6cu: goto label_302f6c;
        case 0x302f70u: goto label_302f70;
        case 0x302f74u: goto label_302f74;
        case 0x302f78u: goto label_302f78;
        case 0x302f7cu: goto label_302f7c;
        case 0x302f80u: goto label_302f80;
        case 0x302f84u: goto label_302f84;
        case 0x302f88u: goto label_302f88;
        case 0x302f8cu: goto label_302f8c;
        case 0x302f90u: goto label_302f90;
        case 0x302f94u: goto label_302f94;
        case 0x302f98u: goto label_302f98;
        case 0x302f9cu: goto label_302f9c;
        case 0x302fa0u: goto label_302fa0;
        case 0x302fa4u: goto label_302fa4;
        case 0x302fa8u: goto label_302fa8;
        case 0x302facu: goto label_302fac;
        case 0x302fb0u: goto label_302fb0;
        case 0x302fb4u: goto label_302fb4;
        case 0x302fb8u: goto label_302fb8;
        case 0x302fbcu: goto label_302fbc;
        case 0x302fc0u: goto label_302fc0;
        case 0x302fc4u: goto label_302fc4;
        default: break;
    }

    ctx->pc = 0x302ed8u;

label_302ed8:
    // 0x302ed8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x302ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_302edc:
    // 0x302edc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x302edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_302ee0:
    // 0x302ee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x302ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_302ee4:
    // 0x302ee4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x302ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_302ee8:
    // 0x302ee8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x302ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_302eec:
    // 0x302eec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x302eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_302ef0:
    // 0x302ef0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x302ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_302ef4:
    // 0x302ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302ef8:
    // 0x302ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_302efc:
    // 0x302efc: 0xc0ca38c  jal         func_328E30
label_302f00:
    if (ctx->pc == 0x302F00u) {
        ctx->pc = 0x302F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302EFCu;
        // 0x302f00: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F04u;
        goto label_302f04;
    }
    ctx->pc = 0x302EFCu;
    SET_GPR_U32(ctx, 31, 0x302F04u);
    ctx->pc = 0x302F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302EFCu;
    // 0x302f00: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x302EFCu, 0x302F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F04u;
label_302f04:
    // 0x302f04: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x302f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_302f08:
    // 0x302f08: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_302f0c:
    if (ctx->pc == 0x302F0Cu) {
        ctx->pc = 0x302F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F08u;
        // 0x302f0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F10u;
        goto label_302f10;
    }
    ctx->pc = 0x302F08u;
    {
        const bool branch_taken_0x302f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x302F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F08u;
        // 0x302f0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302f08) {
            ctx->pc = 0x302F1Cu;
            goto label_302f1c;
        }
    }
    ctx->pc = 0x302F10u;
label_302f10:
    // 0x302f10: 0xc0ca3f4  jal         func_328FD0
label_302f14:
    if (ctx->pc == 0x302F14u) {
        ctx->pc = 0x302F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F10u;
        // 0x302f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F18u;
        goto label_302f18;
    }
    ctx->pc = 0x302F10u;
    SET_GPR_U32(ctx, 31, 0x302F18u);
    ctx->pc = 0x302F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F10u;
    // 0x302f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x302F10u, 0x302F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F18u;
label_302f18:
    // 0x302f18: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x302f18u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302f1c:
    // 0x302f1c: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_302f20:
    if (ctx->pc == 0x302F20u) {
        ctx->pc = 0x302F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F1Cu;
        // 0x302f20: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F24u;
        goto label_302f24;
    }
    ctx->pc = 0x302F1Cu;
    {
        const bool branch_taken_0x302f1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x302f1c) {
            ctx->pc = 0x302F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302F1Cu;
            // 0x302f20: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302F50u;
            goto label_302f50;
        }
    }
    ctx->pc = 0x302F24u;
label_302f24:
    // 0x302f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302f28:
    // 0x302f28: 0xc0ca38c  jal         func_328E30
label_302f2c:
    if (ctx->pc == 0x302F2Cu) {
        ctx->pc = 0x302F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F28u;
        // 0x302f2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F30u;
        goto label_302f30;
    }
    ctx->pc = 0x302F28u;
    SET_GPR_U32(ctx, 31, 0x302F30u);
    ctx->pc = 0x302F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F28u;
    // 0x302f2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x302F28u, 0x302F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F30u;
label_302f30:
    // 0x302f30: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x302f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_302f34:
    // 0x302f34: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_302f38:
    if (ctx->pc == 0x302F38u) {
        ctx->pc = 0x302F3Cu;
        goto label_302f3c;
    }
    ctx->pc = 0x302F34u;
    {
        const bool branch_taken_0x302f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x302f34) {
            ctx->pc = 0x302F48u;
            goto label_302f48;
        }
    }
    ctx->pc = 0x302F3Cu;
label_302f3c:
    // 0x302f3c: 0xc0ca3f4  jal         func_328FD0
label_302f40:
    if (ctx->pc == 0x302F40u) {
        ctx->pc = 0x302F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F3Cu;
        // 0x302f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F44u;
        goto label_302f44;
    }
    ctx->pc = 0x302F3Cu;
    SET_GPR_U32(ctx, 31, 0x302F44u);
    ctx->pc = 0x302F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F3Cu;
    // 0x302f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x302F3Cu, 0x302F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F44u;
label_302f44:
    // 0x302f44: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x302f44u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_302f48:
    // 0x302f48: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_302f4c:
    if (ctx->pc == 0x302F4Cu) {
        ctx->pc = 0x302F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F48u;
        // 0x302f4c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F50u;
        goto label_302f50;
    }
    ctx->pc = 0x302F48u;
    {
        const bool branch_taken_0x302f48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x302f48) {
            ctx->pc = 0x302F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302F48u;
            // 0x302f4c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302F50u;
            goto label_302f50;
        }
    }
    ctx->pc = 0x302F50u;
label_302f50:
    // 0x302f50: 0x56600009  bnel        $s3, $zero, . + 4 + (0x9 << 2)
label_302f54:
    if (ctx->pc == 0x302F54u) {
        ctx->pc = 0x302F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F50u;
        // 0x302f54: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F58u;
        goto label_302f58;
    }
    ctx->pc = 0x302F50u;
    {
        const bool branch_taken_0x302f50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x302f50) {
            ctx->pc = 0x302F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302F50u;
            // 0x302f54: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302F78u;
            goto label_302f78;
        }
    }
    ctx->pc = 0x302F58u;
label_302f58:
    // 0x302f58: 0xc0ca38c  jal         func_328E30
label_302f5c:
    if (ctx->pc == 0x302F5Cu) {
        ctx->pc = 0x302F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F58u;
        // 0x302f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F60u;
        goto label_302f60;
    }
    ctx->pc = 0x302F58u;
    SET_GPR_U32(ctx, 31, 0x302F60u);
    ctx->pc = 0x302F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F58u;
    // 0x302f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x302F58u, 0x302F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F60u;
label_302f60:
    // 0x302f60: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x302f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_302f64:
    // 0x302f64: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_302f68:
    if (ctx->pc == 0x302F68u) {
        ctx->pc = 0x302F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F64u;
        // 0x302f68: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F6Cu;
        goto label_302f6c;
    }
    ctx->pc = 0x302F64u;
    {
        const bool branch_taken_0x302f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x302f64) {
            ctx->pc = 0x302F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302F64u;
            // 0x302f68: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302F78u;
            goto label_302f78;
        }
    }
    ctx->pc = 0x302F6Cu;
label_302f6c:
    // 0x302f6c: 0xc0ca3f4  jal         func_328FD0
label_302f70:
    if (ctx->pc == 0x302F70u) {
        ctx->pc = 0x302F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F6Cu;
        // 0x302f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F74u;
        goto label_302f74;
    }
    ctx->pc = 0x302F6Cu;
    SET_GPR_U32(ctx, 31, 0x302F74u);
    ctx->pc = 0x302F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302F6Cu;
    // 0x302f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x302F6Cu, 0x302F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302F74u;
label_302f74:
    // 0x302f74: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x302f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_302f78:
    // 0x302f78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x302f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_302f7c:
    // 0x302f7c: 0xae12004c  sw          $s2, 0x4C($s0)
    ctx->pc = 0x302f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 18));
label_302f80:
    // 0x302f80: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x302f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_302f84:
    // 0x302f84: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x302f84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_302f88:
    // 0x302f88: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x302f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_302f8c:
    // 0x302f8c: 0x60f809  jalr        $v1
label_302f90:
    if (ctx->pc == 0x302F90u) {
        ctx->pc = 0x302F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F8Cu;
        // 0x302f90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302F94u;
        goto label_302f94;
    }
    ctx->pc = 0x302F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302F94u);
        ctx->pc = 0x302F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F8Cu;
        // 0x302f90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302F8Cu, 0x302F94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302F94u;
label_302f94:
    // 0x302f94: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x302f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_302f98:
    // 0x302f98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_302f9c:
    if (ctx->pc == 0x302F9Cu) {
        ctx->pc = 0x302F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302F98u;
        // 0x302f9c: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302FA0u;
        goto label_302fa0;
    }
    ctx->pc = 0x302F98u;
    {
        const bool branch_taken_0x302f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302f98) {
            ctx->pc = 0x302F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302F98u;
            // 0x302f9c: 0xac50004c  sw          $s0, 0x4C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302FA0u;
            goto label_302fa0;
        }
    }
    ctx->pc = 0x302FA0u;
label_302fa0:
    // 0x302fa0: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x302fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_302fa4:
    // 0x302fa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x302fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302fa8:
    // 0x302fa8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x302fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_302fac:
    // 0x302fac: 0xac700050  sw          $s0, 0x50($v1)
    ctx->pc = 0x302facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 16));
label_302fb0:
    // 0x302fb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x302fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_302fb4:
    // 0x302fb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x302fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_302fb8:
    // 0x302fb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x302fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_302fbc:
    // 0x302fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_302fc0:
    // 0x302fc0: 0x3e00008  jr          $ra
label_302fc4:
    if (ctx->pc == 0x302FC4u) {
        ctx->pc = 0x302FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302FC0u;
        // 0x302fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302FC8u;
        goto label_fallthrough_0x302fc0;
    }
    ctx->pc = 0x302FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302FC0u;
        // 0x302fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x302fc0:
    ctx->pc = 0x302FC8u;
}
