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

// Function: sub_00226F00
// Address: 0x226f00 - 0x227030
void sub_00226F00_0x226f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226F00_0x226f00");
#endif

    switch (ctx->pc) {
        case 0x226f24u: goto label_226f24;
        case 0x226f44u: goto label_226f44;
        case 0x226f60u: goto label_226f60;
        case 0x226f74u: goto label_226f74;
        case 0x226f90u: goto label_226f90;
        case 0x226facu: goto label_226fac;
        case 0x226fc0u: goto label_226fc0;
        case 0x226fdcu: goto label_226fdc;
        case 0x226ff8u: goto label_226ff8;
        case 0x22700cu: goto label_22700c;
        case 0x227014u: goto label_227014;
        default: break;
    }

    ctx->pc = 0x226f00u;

    // 0x226f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x226f04: 0x8f84d9c0  lw          $a0, -0x2640($gp)
    ctx->pc = 0x226f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226f08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x226f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x226f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226f10: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x226f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x226f14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226F14u;
    {
        const bool branch_taken_0x226f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F14u;
        // 0x226f18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f14) {
            ctx->pc = 0x226F28u;
            goto label_226f28;
        }
    }
    ctx->pc = 0x226F1Cu;
    // 0x226f1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x226F1Cu;
    SET_GPR_U32(ctx, 31, 0x226F24u);
    ctx->pc = 0x226F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226F1Cu;
    // 0x226f20: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x226F1Cu, 0x226F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F24u;
label_226f24:
    // 0x226f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226f28:
    // 0x226f28: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226f2c: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x226f2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x226f30: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x226F30u;
    {
        const bool branch_taken_0x226f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F30u;
        // 0x226f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f30) {
            ctx->pc = 0x226F78u;
            goto label_226f78;
        }
    }
    ctx->pc = 0x226F38u;
    // 0x226f38: 0x3c054745  lui         $a1, 0x4745
    ctx->pc = 0x226f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18245 << 16));
    // 0x226f3c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x226F3Cu;
    SET_GPR_U32(ctx, 31, 0x226F44u);
    ctx->pc = 0x226F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226F3Cu;
    // 0x226f40: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x226F3Cu, 0x226F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F44u;
label_226f44:
    // 0x226f44: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x226F44u;
    {
        const bool branch_taken_0x226f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F44u;
        // 0x226f48: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f44) {
            ctx->pc = 0x226F78u;
            goto label_226f78;
        }
    }
    ctx->pc = 0x226F4Cu;
    // 0x226f4c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x226F4Cu;
    {
        const bool branch_taken_0x226f4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F4Cu;
        // 0x226f50: 0x3c054745  lui         $a1, 0x4745 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18245 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f4c) {
            ctx->pc = 0x226F68u;
            goto label_226f68;
        }
    }
    ctx->pc = 0x226F54u;
    // 0x226f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226f58: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x226F58u;
    SET_GPR_U32(ctx, 31, 0x226F60u);
    ctx->pc = 0x226F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226F58u;
    // 0x226f5c: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x226F58u, 0x226F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F60u;
label_226f60:
    // 0x226f60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226F60u;
    {
        const bool branch_taken_0x226f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F60u;
        // 0x226f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f60) {
            ctx->pc = 0x226F74u;
            goto label_226f74;
        }
    }
    ctx->pc = 0x226F68u;
label_226f68:
    // 0x226f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226f6c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x226F6Cu;
    SET_GPR_U32(ctx, 31, 0x226F74u);
    ctx->pc = 0x226F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226F6Cu;
    // 0x226f70: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x226F6Cu, 0x226F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F74u;
label_226f74:
    // 0x226f74: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226f78:
    // 0x226f78: 0x9043002f  lbu         $v1, 0x2F($v0)
    ctx->pc = 0x226f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 47)));
    // 0x226f7c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x226F7Cu;
    {
        const bool branch_taken_0x226f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F7Cu;
        // 0x226f80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f7c) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226F84u;
    // 0x226f84: 0x3c055351  lui         $a1, 0x5351
    ctx->pc = 0x226f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
    // 0x226f88: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x226F88u;
    SET_GPR_U32(ctx, 31, 0x226F90u);
    ctx->pc = 0x226F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226F88u;
    // 0x226f8c: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x226F88u, 0x226F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226F90u;
label_226f90:
    // 0x226f90: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x226F90u;
    {
        const bool branch_taken_0x226f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F90u;
        // 0x226f94: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f90) {
            ctx->pc = 0x226FC4u;
            goto label_226fc4;
        }
    }
    ctx->pc = 0x226F98u;
    // 0x226f98: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x226F98u;
    {
        const bool branch_taken_0x226f98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F98u;
        // 0x226f9c: 0x3c055351  lui         $a1, 0x5351 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21329 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f98) {
            ctx->pc = 0x226FB4u;
            goto label_226fb4;
        }
    }
    ctx->pc = 0x226FA0u;
    // 0x226fa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226fa4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x226FA4u;
    SET_GPR_U32(ctx, 31, 0x226FACu);
    ctx->pc = 0x226FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226FA4u;
    // 0x226fa8: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x226FA4u, 0x226FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226FACu;
label_226fac:
    // 0x226fac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226FACu;
    {
        const bool branch_taken_0x226fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FACu;
        // 0x226fb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226fac) {
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226FB4u;
label_226fb4:
    // 0x226fb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226fb8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x226FB8u;
    SET_GPR_U32(ctx, 31, 0x226FC0u);
    ctx->pc = 0x226FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226FB8u;
    // 0x226fbc: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x226FB8u, 0x226FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226FC0u;
label_226fc0:
    // 0x226fc0: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226fc4:
    // 0x226fc4: 0x9043002e  lbu         $v1, 0x2E($v0)
    ctx->pc = 0x226fc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x226fc8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x226FC8u;
    {
        const bool branch_taken_0x226fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x226FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FC8u;
        // 0x226fcc: 0x3c055341  lui         $a1, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226fc8) {
            ctx->pc = 0x22700Cu;
            goto label_22700c;
        }
    }
    ctx->pc = 0x226FD0u;
    // 0x226fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226fd4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x226FD4u;
    SET_GPR_U32(ctx, 31, 0x226FDCu);
    ctx->pc = 0x226FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226FD4u;
    // 0x226fd8: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x226FD4u, 0x226FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226FDCu;
label_226fdc:
    // 0x226fdc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x226FDCu;
    {
        const bool branch_taken_0x226fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x226fdc) {
            ctx->pc = 0x22700Cu;
            goto label_22700c;
        }
    }
    ctx->pc = 0x226FE4u;
    // 0x226fe4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x226FE4u;
    {
        const bool branch_taken_0x226fe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FE4u;
        // 0x226fe8: 0x3c055341  lui         $a1, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226fe4) {
            ctx->pc = 0x227000u;
            goto label_227000;
        }
    }
    ctx->pc = 0x226FECu;
    // 0x226fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226ff0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x226FF0u;
    SET_GPR_U32(ctx, 31, 0x226FF8u);
    ctx->pc = 0x226FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226FF0u;
    // 0x226ff4: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x226FF0u, 0x226FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226FF8u;
label_226ff8:
    // 0x226ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226FF8u;
    {
        const bool branch_taken_0x226ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FF8u;
        // 0x226ffc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ff8) {
            ctx->pc = 0x22700Cu;
            goto label_22700c;
        }
    }
    ctx->pc = 0x227000u;
label_227000:
    // 0x227000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227004: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x227004u;
    SET_GPR_U32(ctx, 31, 0x22700Cu);
    ctx->pc = 0x227008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227004u;
    // 0x227008: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x227004u, 0x22700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22700Cu;
label_22700c:
    // 0x22700c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x22700Cu;
    SET_GPR_U32(ctx, 31, 0x227014u);
    ctx->pc = 0x227010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22700Cu;
    // 0x227010: 0x8f84d9c0  lw          $a0, -0x2640($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x22700Cu, 0x227014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227014u;
label_227014:
    // 0x227014: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x227014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22701c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22701cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227020: 0xaf80d9c0  sw          $zero, -0x2640($gp)
    ctx->pc = 0x227020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957504), GPR_U32(ctx, 0));
    // 0x227024: 0x3e00008  jr          $ra
    ctx->pc = 0x227024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227024u;
        // 0x227028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22702Cu;
    // 0x22702c: 0x0  nop
    ctx->pc = 0x22702cu;
    // NOP
}
