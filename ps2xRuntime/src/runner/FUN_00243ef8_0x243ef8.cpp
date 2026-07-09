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

// Function: FUN_00243ef8
// Address: 0x243ef8 - 0x244040
void FUN_00243ef8_0x243ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243ef8_0x243ef8");
#endif

    switch (ctx->pc) {
        case 0x243f44u: goto label_243f44;
        case 0x243f5cu: goto label_243f5c;
        case 0x243f78u: goto label_243f78;
        case 0x243fa0u: goto label_243fa0;
        case 0x243fa8u: goto label_243fa8;
        case 0x243fc8u: goto label_243fc8;
        case 0x243fe4u: goto label_243fe4;
        case 0x24400cu: goto label_24400c;
        case 0x24401cu: goto label_24401c;
        default: break;
    }

    ctx->pc = 0x243ef8u;

    // 0x243ef8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x243ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x243efc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x243efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x243f00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x243f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x243f04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x243f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x243f08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x243f08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243f0c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x243f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x243f10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x243f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x243f14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243f18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x243f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x243f1c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x243f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x243f20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x243f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x243f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243f28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x243f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x243f2c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x243f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x243f30: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x243f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x243f34: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x243f34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x243f38: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x243f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x243f3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243F3Cu;
    SET_GPR_U32(ctx, 31, 0x243F44u);
    ctx->pc = 0x243F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F3Cu;
    // 0x243f40: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243F3Cu, 0x243F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F44u;
label_243f44:
    // 0x243f44: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x243f44u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x243f48: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x243f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x243f4c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x243f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x243f50: 0x34a54443  ori         $a1, $a1, 0x4443
    ctx->pc = 0x243f50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    // 0x243f54: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x243F54u;
    SET_GPR_U32(ctx, 31, 0x243F5Cu);
    ctx->pc = 0x243F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F54u;
    // 0x243f58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x243F54u, 0x243F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F5Cu;
label_243f5c:
    // 0x243f5c: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x243f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x243f60: 0x8f87e1d8  lw          $a3, -0x1E28($gp)
    ctx->pc = 0x243f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959576)));
    // 0x243f64: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243f68: 0x24a5edc0  addiu       $a1, $a1, -0x1240
    ctx->pc = 0x243f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962624));
    // 0x243f6c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x243f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x243f70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243F70u;
    SET_GPR_U32(ctx, 31, 0x243F78u);
    ctx->pc = 0x243F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F70u;
    // 0x243f74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243F70u, 0x243F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F78u;
label_243f78:
    // 0x243f78: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243f7c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x243f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243f80: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x243f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x243f84: 0x24a5edf8  addiu       $a1, $a1, -0x1208
    ctx->pc = 0x243f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962680));
    // 0x243f88: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x243f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x243f8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x243f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x243f90: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x243f90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x243f94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243F98u;
    SET_GPR_U32(ctx, 31, 0x243FA0u);
    ctx->pc = 0x243F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F98u;
    // 0x243f9c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243F98u, 0x243FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243FA0u;
label_243fa0:
    // 0x243fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243fa4: 0x0  nop
    ctx->pc = 0x243fa4u;
    // NOP
label_243fa8:
    // 0x243fa8: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x243FA8u;
    {
        const bool branch_taken_0x243fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x243FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FA8u;
        // 0x243fac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243fa8) {
            ctx->pc = 0x243FF8u;
            goto label_243ff8;
        }
    }
    ctx->pc = 0x243FB0u;
    // 0x243fb0: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x243fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x243fb4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x243fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x243fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243fbc: 0xafb40024  sw          $s4, 0x24($sp)
    ctx->pc = 0x243fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 20));
    // 0x243fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243FC0u;
    SET_GPR_U32(ctx, 31, 0x243FC8u);
    ctx->pc = 0x243FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243FC0u;
    // 0x243fc4: 0x2665ee38  addiu       $a1, $s3, -0x11C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243FC0u, 0x243FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243FC8u;
label_243fc8:
    // 0x243fc8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x243fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243fcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243fd0: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x243fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x243fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243fd8: 0x2645ee58  addiu       $a1, $s2, -0x11A8
    ctx->pc = 0x243fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962776));
    // 0x243fdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243FDCu;
    SET_GPR_U32(ctx, 31, 0x243FE4u);
    ctx->pc = 0x243FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243FDCu;
    // 0x243fe0: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243FDCu, 0x243FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243FE4u;
label_243fe4:
    // 0x243fe4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x243fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x243fe8: 0x1060ffef  beqz        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x243FE8u;
    {
        const bool branch_taken_0x243fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x243fe8) {
            ctx->pc = 0x243FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_243fa8;
        }
    }
    ctx->pc = 0x243FF0u;
    // 0x243ff0: 0x1620ffed  bnez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x243FF0u;
    {
        const bool branch_taken_0x243ff0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x243FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FF0u;
        // 0x243ff4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243ff0) {
            ctx->pc = 0x243FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_243fa8;
        }
    }
    ctx->pc = 0x243FF8u;
label_243ff8:
    // 0x243ff8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x243ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243ffc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x243FFCu;
    {
        const bool branch_taken_0x243ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243ffc) {
            ctx->pc = 0x244000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243FFCu;
            // 0x244000: 0x3c054c41  lui         $a1, 0x4C41 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244010u;
            goto label_244010;
        }
    }
    ctx->pc = 0x244004u;
    // 0x244004: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x244004u;
    SET_GPR_U32(ctx, 31, 0x24400Cu);
    ctx->pc = 0x244008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244004u;
    // 0x244008: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x244004u, 0x24400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24400Cu;
label_24400c:
    // 0x24400c: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x24400cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
label_244010:
    // 0x244010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x244010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244014: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x244014u;
    SET_GPR_U32(ctx, 31, 0x24401Cu);
    ctx->pc = 0x244018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244014u;
    // 0x244018: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x244014u, 0x24401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24401Cu;
label_24401c:
    // 0x24401c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x24401cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x244020: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x244020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x244024: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x244024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x244028: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x244028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24402c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x24402cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x244030: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x244030u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x244034: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x244034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x244038: 0x3e00008  jr          $ra
    ctx->pc = 0x244038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244038u;
        // 0x24403c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244040u;
}
