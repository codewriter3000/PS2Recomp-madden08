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

// Function: FUN_00352f60
// Address: 0x352f60 - 0x353070
void FUN_00352f60_0x352f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352f60_0x352f60");
#endif

    switch (ctx->pc) {
        case 0x352f60u: goto label_352f60;
        case 0x352f64u: goto label_352f64;
        case 0x352f68u: goto label_352f68;
        case 0x352f6cu: goto label_352f6c;
        case 0x352f70u: goto label_352f70;
        case 0x352f74u: goto label_352f74;
        case 0x352f78u: goto label_352f78;
        case 0x352f7cu: goto label_352f7c;
        case 0x352f80u: goto label_352f80;
        case 0x352f84u: goto label_352f84;
        case 0x352f88u: goto label_352f88;
        case 0x352f8cu: goto label_352f8c;
        case 0x352f90u: goto label_352f90;
        case 0x352f94u: goto label_352f94;
        case 0x352f98u: goto label_352f98;
        case 0x352f9cu: goto label_352f9c;
        case 0x352fa0u: goto label_352fa0;
        case 0x352fa4u: goto label_352fa4;
        case 0x352fa8u: goto label_352fa8;
        case 0x352facu: goto label_352fac;
        case 0x352fb0u: goto label_352fb0;
        case 0x352fb4u: goto label_352fb4;
        case 0x352fb8u: goto label_352fb8;
        case 0x352fbcu: goto label_352fbc;
        case 0x352fc0u: goto label_352fc0;
        case 0x352fc4u: goto label_352fc4;
        case 0x352fc8u: goto label_352fc8;
        case 0x352fccu: goto label_352fcc;
        case 0x352fd0u: goto label_352fd0;
        case 0x352fd4u: goto label_352fd4;
        case 0x352fd8u: goto label_352fd8;
        case 0x352fdcu: goto label_352fdc;
        case 0x352fe0u: goto label_352fe0;
        case 0x352fe4u: goto label_352fe4;
        case 0x352fe8u: goto label_352fe8;
        case 0x352fecu: goto label_352fec;
        case 0x352ff0u: goto label_352ff0;
        case 0x352ff4u: goto label_352ff4;
        case 0x352ff8u: goto label_352ff8;
        case 0x352ffcu: goto label_352ffc;
        case 0x353000u: goto label_353000;
        case 0x353004u: goto label_353004;
        case 0x353008u: goto label_353008;
        case 0x35300cu: goto label_35300c;
        case 0x353010u: goto label_353010;
        case 0x353014u: goto label_353014;
        case 0x353018u: goto label_353018;
        case 0x35301cu: goto label_35301c;
        case 0x353020u: goto label_353020;
        case 0x353024u: goto label_353024;
        case 0x353028u: goto label_353028;
        case 0x35302cu: goto label_35302c;
        case 0x353030u: goto label_353030;
        case 0x353034u: goto label_353034;
        case 0x353038u: goto label_353038;
        case 0x35303cu: goto label_35303c;
        case 0x353040u: goto label_353040;
        case 0x353044u: goto label_353044;
        case 0x353048u: goto label_353048;
        case 0x35304cu: goto label_35304c;
        case 0x353050u: goto label_353050;
        case 0x353054u: goto label_353054;
        case 0x353058u: goto label_353058;
        case 0x35305cu: goto label_35305c;
        case 0x353060u: goto label_353060;
        case 0x353064u: goto label_353064;
        case 0x353068u: goto label_353068;
        case 0x35306cu: goto label_35306c;
        default: break;
    }

    ctx->pc = 0x352f60u;

label_352f60:
    // 0x352f60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_352f64:
    // 0x352f64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_352f68:
    // 0x352f68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_352f6c:
    // 0x352f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x352f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352f70:
    // 0x352f70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_352f74:
    // 0x352f74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x352f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352f78:
    // 0x352f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352f7c:
    // 0x352f7c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x352f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_352f80:
    // 0x352f80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_352f84:
    if (ctx->pc == 0x352F84u) {
        ctx->pc = 0x352F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F80u;
        // 0x352f84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F88u;
        goto label_352f88;
    }
    ctx->pc = 0x352F80u;
    {
        const bool branch_taken_0x352f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F80u;
        // 0x352f84: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f80) {
            ctx->pc = 0x352FACu;
            goto label_352fac;
        }
    }
    ctx->pc = 0x352F88u;
label_352f88:
    // 0x352f88: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_352f8c:
    if (ctx->pc == 0x352F8Cu) {
        ctx->pc = 0x352F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F88u;
        // 0x352f8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352F90u;
        goto label_352f90;
    }
    ctx->pc = 0x352F88u;
    {
        const bool branch_taken_0x352f88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F88u;
        // 0x352f8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f88) {
            ctx->pc = 0x352FA4u;
            goto label_352fa4;
        }
    }
    ctx->pc = 0x352F90u;
label_352f90:
    // 0x352f90: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x352f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_352f94:
    // 0x352f94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352f98:
    // 0x352f98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352f9c:
    // 0x352f9c: 0x60f809  jalr        $v1
label_352fa0:
    if (ctx->pc == 0x352FA0u) {
        ctx->pc = 0x352FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F9Cu;
        // 0x352fa0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FA4u;
        goto label_352fa4;
    }
    ctx->pc = 0x352F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352FA4u);
        ctx->pc = 0x352FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F9Cu;
        // 0x352fa0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F9Cu, 0x352FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352FA4u;
label_352fa4:
    // 0x352fa4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_352fa8:
    if (ctx->pc == 0x352FA8u) {
        ctx->pc = 0x352FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FA4u;
        // 0x352fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FACu;
        goto label_352fac;
    }
    ctx->pc = 0x352FA4u;
    {
        const bool branch_taken_0x352fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FA4u;
        // 0x352fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352fa4) {
            ctx->pc = 0x353054u;
            goto label_353054;
        }
    }
    ctx->pc = 0x352FACu;
label_352fac:
    // 0x352fac: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x352facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_352fb0:
    // 0x352fb0: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x352fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_352fb4:
    // 0x352fb4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x352fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_352fb8:
    // 0x352fb8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x352fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_352fbc:
    // 0x352fbc: 0xc117a02  jal         func_45E808
label_352fc0:
    if (ctx->pc == 0x352FC0u) {
        ctx->pc = 0x352FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FBCu;
        // 0x352fc0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FC4u;
        goto label_352fc4;
    }
    ctx->pc = 0x352FBCu;
    SET_GPR_U32(ctx, 31, 0x352FC4u);
    ctx->pc = 0x352FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FBCu;
    // 0x352fc0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x352FBCu, 0x352FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FC4u;
label_352fc4:
    // 0x352fc4: 0xc117170  jal         func_45C5C0
label_352fc8:
    if (ctx->pc == 0x352FC8u) {
        ctx->pc = 0x352FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FC4u;
        // 0x352fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FCCu;
        goto label_352fcc;
    }
    ctx->pc = 0x352FC4u;
    SET_GPR_U32(ctx, 31, 0x352FCCu);
    ctx->pc = 0x352FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FC4u;
    // 0x352fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x352FC4u, 0x352FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FCCu;
label_352fcc:
    // 0x352fcc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x352fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352fd0:
    // 0x352fd0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x352fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_352fd4:
    // 0x352fd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352fd8:
    // 0x352fd8: 0xc115ce6  jal         func_457398
label_352fdc:
    if (ctx->pc == 0x352FDCu) {
        ctx->pc = 0x352FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FD8u;
        // 0x352fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FE0u;
        goto label_352fe0;
    }
    ctx->pc = 0x352FD8u;
    SET_GPR_U32(ctx, 31, 0x352FE0u);
    ctx->pc = 0x352FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FD8u;
    // 0x352fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x352FD8u, 0x352FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FE0u;
label_352fe0:
    // 0x352fe0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x352fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_352fe4:
    // 0x352fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x352fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352fe8:
    // 0x352fe8: 0xc0d495e  jal         func_352578
label_352fec:
    if (ctx->pc == 0x352FECu) {
        ctx->pc = 0x352FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FE8u;
        // 0x352fec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FF0u;
        goto label_352ff0;
    }
    ctx->pc = 0x352FE8u;
    SET_GPR_U32(ctx, 31, 0x352FF0u);
    ctx->pc = 0x352FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FE8u;
    // 0x352fec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352578u, 0x352FE8u, 0x352FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FF0u;
label_352ff0:
    // 0x352ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352ff4:
    // 0x352ff4: 0xc117a4c  jal         func_45E930
label_352ff8:
    if (ctx->pc == 0x352FF8u) {
        ctx->pc = 0x352FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352FF4u;
        // 0x352ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352FFCu;
        goto label_352ffc;
    }
    ctx->pc = 0x352FF4u;
    SET_GPR_U32(ctx, 31, 0x352FFCu);
    ctx->pc = 0x352FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352FF4u;
    // 0x352ff8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x352FF4u, 0x352FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352FFCu;
label_352ffc:
    // 0x352ffc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x352ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353000:
    // 0x353000: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353004:
    // 0x353004: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353004u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353008:
    // 0x353008: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_35300c:
    // 0x35300c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35300cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353010:
    // 0x353010: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353014:
    // 0x353014: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353018:
    // 0x353018: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35301c:
    // 0x35301c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35301cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353020:
    // 0x353020: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353024:
    // 0x353024: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353028:
    // 0x353028: 0x40f809  jalr        $v0
label_35302c:
    if (ctx->pc == 0x35302Cu) {
        ctx->pc = 0x35302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353028u;
        // 0x35302c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353030u;
        goto label_353030;
    }
    ctx->pc = 0x353028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353030u);
        ctx->pc = 0x35302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353028u;
        // 0x35302c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353028u, 0x353030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353030u;
label_353030:
    // 0x353030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353034:
    // 0x353034: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353038:
    // 0x353038: 0xc115d5a  jal         func_457568
label_35303c:
    if (ctx->pc == 0x35303Cu) {
        ctx->pc = 0x35303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353038u;
        // 0x35303c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353040u;
        goto label_353040;
    }
    ctx->pc = 0x353038u;
    SET_GPR_U32(ctx, 31, 0x353040u);
    ctx->pc = 0x35303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353038u;
    // 0x35303c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353038u, 0x353040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353040u;
label_353040:
    // 0x353040: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353044:
    // 0x353044: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353048:
    // 0x353048: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_35304c:
    // 0x35304c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x35304cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_353050:
    // 0x353050: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x353050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_353054:
    // 0x353054: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_353058:
    // 0x353058: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x353058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35305c:
    // 0x35305c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35305cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353060:
    // 0x353060: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x353060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353064:
    // 0x353064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353068:
    // 0x353068: 0x3e00008  jr          $ra
label_35306c:
    if (ctx->pc == 0x35306Cu) {
        ctx->pc = 0x35306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353068u;
        // 0x35306c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353070u;
        goto label_fallthrough_0x353068;
    }
    ctx->pc = 0x353068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353068u;
        // 0x35306c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x353068:
    ctx->pc = 0x353070u;
}
