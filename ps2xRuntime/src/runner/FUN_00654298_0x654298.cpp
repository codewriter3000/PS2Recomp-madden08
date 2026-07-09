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

// Function: FUN_00654298
// Address: 0x654298 - 0x6543c8
void FUN_00654298_0x654298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00654298_0x654298");
#endif

    switch (ctx->pc) {
        case 0x6542d4u: goto label_6542d4;
        case 0x65431cu: goto label_65431c;
        case 0x654330u: goto label_654330;
        case 0x65433cu: goto label_65433c;
        case 0x654380u: goto label_654380;
        case 0x6543a8u: goto label_6543a8;
        default: break;
    }

    ctx->pc = 0x654298u;

    // 0x654298: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x654298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65429c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65429cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6542a0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6542a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6542a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6542a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6542a8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6542a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6542ac: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x6542acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6542b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6542b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6542b4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6542b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6542b8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6542b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6542bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6542bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6542c0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6542c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6542c4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x6542c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6542c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6542c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6542cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6542CCu;
    SET_GPR_U32(ctx, 31, 0x6542D4u);
    ctx->pc = 0x6542D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6542CCu;
    // 0x6542d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6542CCu, 0x6542D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6542D4u;
label_6542d4:
    // 0x6542d4: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x6542d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x6542d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6542d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6542dc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6542dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6542e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6542e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6542e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6542e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6542e8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6542e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6542ec: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x6542ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x6542f0: 0x24a59aa0  addiu       $a1, $a1, -0x6560
    ctx->pc = 0x6542f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941344));
    // 0x6542f4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x6542f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x6542f8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6542f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6542fc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x6542fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x654300: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x654300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654304: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x654304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x654308: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x654308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65430c: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x65430cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654310: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x654310u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x654314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654314u;
    SET_GPR_U32(ctx, 31, 0x65431Cu);
    ctx->pc = 0x654318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654314u;
    // 0x654318: 0x27ab0048  addiu       $t3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654314u, 0x65431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65431Cu;
label_65431c:
    // 0x65431c: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x65431cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x654320: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x654320u;
    {
        const bool branch_taken_0x654320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x654324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654320u;
        // 0x654324: 0x3c14008c  lui         $s4, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654320) {
            ctx->pc = 0x654394u;
            goto label_654394;
        }
    }
    ctx->pc = 0x654328u;
    // 0x654328: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x654328u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65432c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65432cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_654330:
    // 0x654330: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x654330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x654334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654334u;
    SET_GPR_U32(ctx, 31, 0x65433Cu);
    ctx->pc = 0x654338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654334u;
    // 0x654338: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654334u, 0x65433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65433Cu;
label_65433c:
    // 0x65433c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x65433Cu;
    {
        const bool branch_taken_0x65433c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65433Cu;
        // 0x654340: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65433c) {
            ctx->pc = 0x654384u;
            goto label_654384;
        }
    }
    ctx->pc = 0x654344u;
    // 0x654344: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x654344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x654348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65434c: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x65434cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x654350: 0x26059b60  addiu       $a1, $s0, -0x64A0
    ctx->pc = 0x654350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941536));
    // 0x654354: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x654354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x654358: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x654358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65435c: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x65435cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654360: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x654360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654364: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x654364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x654368: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x654368u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x65436c: 0x8fab0040  lw          $t3, 0x40($sp)
    ctx->pc = 0x65436cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654370: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x654370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x654374: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x654374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x654378: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654378u;
    SET_GPR_U32(ctx, 31, 0x654380u);
    ctx->pc = 0x65437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654378u;
    // 0x65437c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654378u, 0x654380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654380u;
label_654380:
    // 0x654380: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x654380u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_654384:
    // 0x654384: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x654384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x654388: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x654388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x65438c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x65438Cu;
    {
        const bool branch_taken_0x65438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65438Cu;
        // 0x654390: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65438c) {
            ctx->pc = 0x654330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654330;
        }
    }
    ctx->pc = 0x654394u;
label_654394:
    // 0x654394: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x654394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654398: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654398u;
    {
        const bool branch_taken_0x654398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654398u;
        // 0x65439c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654398) {
            ctx->pc = 0x6543ACu;
            goto label_6543ac;
        }
    }
    ctx->pc = 0x6543A0u;
    // 0x6543a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6543A0u;
    SET_GPR_U32(ctx, 31, 0x6543A8u);
    ctx->pc = 0x6543A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6543A0u;
    // 0x6543a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6543A0u, 0x6543A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6543A8u;
label_6543a8:
    // 0x6543a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6543a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6543ac:
    // 0x6543ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6543acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6543b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6543b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6543b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6543b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6543b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6543b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6543bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6543bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6543c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6543C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6543C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6543C0u;
        // 0x6543c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6543C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6543C8u;
}
