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

// Function: FUN_002a0f58
// Address: 0x2a0f58 - 0x2a12ec
void FUN_002a0f58_0x2a0f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a0f58_0x2a0f58");
#endif

    switch (ctx->pc) {
        case 0x2a0fc4u: goto label_2a0fc4;
        case 0x2a0ff4u: goto label_2a0ff4;
        case 0x2a102cu: goto label_2a102c;
        case 0x2a1040u: goto label_2a1040;
        case 0x2a105cu: goto label_2a105c;
        case 0x2a1078u: goto label_2a1078;
        case 0x2a1080u: goto label_2a1080;
        case 0x2a1090u: goto label_2a1090;
        case 0x2a10acu: goto label_2a10ac;
        case 0x2a10ecu: goto label_2a10ec;
        case 0x2a10fcu: goto label_2a10fc;
        case 0x2a110cu: goto label_2a110c;
        case 0x2a111cu: goto label_2a111c;
        case 0x2a112cu: goto label_2a112c;
        case 0x2a113cu: goto label_2a113c;
        case 0x2a114cu: goto label_2a114c;
        case 0x2a115cu: goto label_2a115c;
        case 0x2a1160u: goto label_2a1160;
        case 0x2a11c0u: goto label_2a11c0;
        case 0x2a11e0u: goto label_2a11e0;
        case 0x2a1210u: goto label_2a1210;
        case 0x2a1224u: goto label_2a1224;
        case 0x2a1240u: goto label_2a1240;
        case 0x2a1258u: goto label_2a1258;
        case 0x2a126cu: goto label_2a126c;
        case 0x2a127cu: goto label_2a127c;
        case 0x2a128cu: goto label_2a128c;
        case 0x2a129cu: goto label_2a129c;
        case 0x2a12acu: goto label_2a12ac;
        case 0x2a12bcu: goto label_2a12bc;
        default: break;
    }

    ctx->pc = 0x2a0f58u;

    // 0x2a0f58: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2a0f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2a0f5c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x2a0f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x2a0f60: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a0f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x2a0f64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a0f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f68: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x2a0f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x2a0f6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a0f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f70: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x2a0f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x2a0f74: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2a0f74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0f78: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x2a0f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x2a0f7c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a0f7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f80: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x2a0f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x2a0f84: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a0f84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f88: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x2a0f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x2a0f8c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a0f8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f90: 0xafa500fc  sw          $a1, 0xFC($sp)
    ctx->pc = 0x2a0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 5));
    // 0x2a0f94: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2a0f94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f98: 0xafa60100  sw          $a2, 0x100($sp)
    ctx->pc = 0x2a0f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 6));
    // 0x2a0f9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a0f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fa0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x2a0fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x2a0fa4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2a0fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2a0fa8: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x2a0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x2a0fac: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2a0facu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2a0fb0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2a0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x2a0fb4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a0fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fb8: 0xafab0104  sw          $t3, 0x104($sp)
    ctx->pc = 0x2a0fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 11));
    // 0x2a0fbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A0FBCu;
    SET_GPR_U32(ctx, 31, 0x2A0FC4u);
    ctx->pc = 0x2A0FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FBCu;
    // 0x2a0fc0: 0x8fb101b8  lw          $s1, 0x1B8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A0FBCu, 0x2A0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0FC4u;
label_2a0fc4:
    // 0x2a0fc4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a0fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a0fc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a0fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a0fcc: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x2a0fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x2a0fd0: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2a0fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x2a0fd4: 0x12420095  beq         $s2, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x2A0FD4u;
    {
        const bool branch_taken_0x2a0fd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0FD4u;
        // 0x2a0fd8: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0fd4) {
            ctx->pc = 0x2A122Cu;
            goto label_2a122c;
        }
    }
    ctx->pc = 0x2A0FDCu;
    // 0x2a0fdc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0fe4: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x2a0fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x2a0fe8: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2a0fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0FECu;
    SET_GPR_U32(ctx, 31, 0x2A0FF4u);
    ctx->pc = 0x2A0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0FECu;
    // 0x2a0ff0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0FECu, 0x2A0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0FF4u;
label_2a0ff4:
    // 0x2a0ff4: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2A0FF4u;
    {
        const bool branch_taken_0x2a0ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0FF4u;
        // 0x2a0ff8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ff4) {
            ctx->pc = 0x2A10CCu;
            goto label_2a10cc;
        }
    }
    ctx->pc = 0x2A0FFCu;
    // 0x2a0ffc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1000: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x2a1000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a1004: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1008: 0x24a5c3f8  addiu       $a1, $a1, -0x3C08
    ctx->pc = 0x2a1008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951928));
    // 0x2a100c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2a100cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1010: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1014: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1014u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a101c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a101cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a1020: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1024u;
    SET_GPR_U32(ctx, 31, 0x2A102Cu);
    ctx->pc = 0x2A1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1024u;
    // 0x2a1028: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1024u, 0x2A102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A102Cu;
label_2a102c:
    // 0x2a102c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A102Cu;
    {
        const bool branch_taken_0x2a102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A102Cu;
        // 0x2a1030: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a102c) {
            ctx->pc = 0x2A10CCu;
            goto label_2a10cc;
        }
    }
    ctx->pc = 0x2A1034u;
    // 0x2a1034: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a1034u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1038: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1038u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a103c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a103cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a1040:
    // 0x2a1040: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1048: 0x2445c470  addiu       $a1, $v0, -0x3B90
    ctx->pc = 0x2a1048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952048));
    // 0x2a104c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a104cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1050: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a1050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a1054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1054u;
    SET_GPR_U32(ctx, 31, 0x2A105Cu);
    ctx->pc = 0x2A1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1054u;
    // 0x2a1058: 0x27a800f8  addiu       $t0, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1054u, 0x2A105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A105Cu;
label_2a105c:
    // 0x2a105c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A105Cu;
    {
        const bool branch_taken_0x2a105c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A105Cu;
        // 0x2a1060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a105c) {
            ctx->pc = 0x2A10C8u;
            goto label_2a10c8;
        }
    }
    ctx->pc = 0x2A1064u;
    // 0x2a1064: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2a1064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a1068: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a1068u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a106c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a106cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a1070: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1070u;
    SET_GPR_U32(ctx, 31, 0x2A1078u);
    ctx->pc = 0x2A1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1070u;
    // 0x2a1074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1070u, 0x2A1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1078u;
label_2a1078:
    // 0x2a1078: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x2A1078u;
    SET_GPR_U32(ctx, 31, 0x2A1080u);
    ctx->pc = 0x2A107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1078u;
    // 0x2a107c: 0x8fa400f4  lw          $a0, 0xF4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x2A1078u, 0x2A1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1080u;
label_2a1080:
    // 0x2a1080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a1080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1084: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a1084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a1088: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x2A1088u;
    SET_GPR_U32(ctx, 31, 0x2A1090u);
    ctx->pc = 0x2A108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1088u;
    // 0x2a108c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x2A1088u, 0x2A1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1090u;
label_2a1090:
    // 0x2a1090: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1094: 0x8fa800f8  lw          $t0, 0xF8($sp)
    ctx->pc = 0x2a1094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2a1098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a109c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10a0: 0x2446c4a0  addiu       $a2, $v0, -0x3B60
    ctx->pc = 0x2a10a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952096));
    // 0x2a10a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A10A4u;
    SET_GPR_U32(ctx, 31, 0x2A10ACu);
    ctx->pc = 0x2A10A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10A4u;
    // 0x2a10a8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A10A4u, 0x2A10ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10ACu;
label_2a10ac:
    // 0x2a10ac: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2a10acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10b0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a10b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a10b4: 0x3a603  sra         $s4, $v1, 24
    ctx->pc = 0x2a10b4u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a10b8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a10b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a10bc: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x2a10bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a10c0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A10C0u;
    {
        const bool branch_taken_0x2a10c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A10C0u;
        // 0x2a10c4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a10c0) {
            ctx->pc = 0x2A1040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1040;
        }
    }
    ctx->pc = 0x2A10C8u;
label_2a10c8:
    // 0x2a10c8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a10cc:
    // 0x2a10cc: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a10ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a10d0: 0x2445c4b0  addiu       $a1, $v0, -0x3B50
    ctx->pc = 0x2a10d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952112));
    // 0x2a10d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a10dc: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x2a10dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x2a10e0: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x2a10e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a10e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A10E4u;
    SET_GPR_U32(ctx, 31, 0x2A10ECu);
    ctx->pc = 0x2A10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10E4u;
    // 0x2a10e8: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A10E4u, 0x2A10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10ECu;
label_2a10ec:
    // 0x2a10ec: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a10f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A10F4u;
    SET_GPR_U32(ctx, 31, 0x2A10FCu);
    ctx->pc = 0x2A10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10F4u;
    // 0x2a10f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A10F4u, 0x2A10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10FCu;
label_2a10fc:
    // 0x2a10fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a10fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1104u;
    SET_GPR_U32(ctx, 31, 0x2A110Cu);
    ctx->pc = 0x2A1108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1104u;
    // 0x2a1108: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1104u, 0x2A110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A110Cu;
label_2a110c:
    // 0x2a110c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a110cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1110: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1114: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1114u;
    SET_GPR_U32(ctx, 31, 0x2A111Cu);
    ctx->pc = 0x2A1118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1114u;
    // 0x2a1118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1114u, 0x2A111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A111Cu;
label_2a111c:
    // 0x2a111c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a111cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1124: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1124u;
    SET_GPR_U32(ctx, 31, 0x2A112Cu);
    ctx->pc = 0x2A1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1124u;
    // 0x2a1128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1124u, 0x2A112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A112Cu;
label_2a112c:
    // 0x2a112c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a112cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1130: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1134: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1134u;
    SET_GPR_U32(ctx, 31, 0x2A113Cu);
    ctx->pc = 0x2A1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1134u;
    // 0x2a1138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1134u, 0x2A113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A113Cu;
label_2a113c:
    // 0x2a113c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a113cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a1140: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1144: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1144u;
    SET_GPR_U32(ctx, 31, 0x2A114Cu);
    ctx->pc = 0x2A1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1144u;
    // 0x2a1148: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1144u, 0x2A114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A114Cu;
label_2a114c:
    // 0x2a114c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a114cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a1150: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1154: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1154u;
    SET_GPR_U32(ctx, 31, 0x2A115Cu);
    ctx->pc = 0x2A1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1154u;
    // 0x2a1158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1154u, 0x2A115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A115Cu;
label_2a115c:
    // 0x2a115c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a115cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a1160:
    // 0x2a1160: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x2a1160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2a1164: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A1164u;
    {
        const bool branch_taken_0x2a1164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1164u;
        // 0x2a1168: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1164) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A116Cu;
    // 0x2a116c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A116Cu;
    {
        const bool branch_taken_0x2a116c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A116Cu;
        // 0x2a1170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a116c) {
            ctx->pc = 0x2A1180u;
            goto label_2a1180;
        }
    }
    ctx->pc = 0x2A1174u;
    // 0x2a1174: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1178: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A1178u;
    {
        const bool branch_taken_0x2a1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1178u;
        // 0x2a117c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1178) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A1180u;
label_2a1180:
    // 0x2a1180: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1180u;
    {
        const bool branch_taken_0x2a1180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1180u;
        // 0x2a1184: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1180) {
            ctx->pc = 0x2A1194u;
            goto label_2a1194;
        }
    }
    ctx->pc = 0x2A1188u;
    // 0x2a1188: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a118c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A118Cu;
    {
        const bool branch_taken_0x2a118c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A118Cu;
        // 0x2a1190: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a118c) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A1194u;
label_2a1194:
    // 0x2a1194: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1194u;
    {
        const bool branch_taken_0x2a1194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1194u;
        // 0x2a1198: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1194) {
            ctx->pc = 0x2A11A8u;
            goto label_2a11a8;
        }
    }
    ctx->pc = 0x2A119Cu;
    // 0x2a119c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a11a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A11A0u;
    {
        const bool branch_taken_0x2a11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11A0u;
        // 0x2a11a4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11a0) {
            ctx->pc = 0x2A11B8u;
            goto label_2a11b8;
        }
    }
    ctx->pc = 0x2A11A8u;
label_2a11a8:
    // 0x2a11a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A11A8u;
    {
        const bool branch_taken_0x2a11a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A11ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11A8u;
        // 0x2a11ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11a8) {
            ctx->pc = 0x2A11C8u;
            goto label_2a11c8;
        }
    }
    ctx->pc = 0x2A11B0u;
    // 0x2a11b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a11b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a11b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a11b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2a11b8:
    // 0x2a11b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A11B8u;
    SET_GPR_U32(ctx, 31, 0x2A11C0u);
    ctx->pc = 0x2A11BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A11B8u;
    // 0x2a11bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A11B8u, 0x2A11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A11C0u;
label_2a11c0:
    // 0x2a11c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A11C0u;
    {
        const bool branch_taken_0x2a11c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11C0u;
        // 0x2a11c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11c0) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A11C8u;
label_2a11c8:
    // 0x2a11c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A11C8u;
    {
        const bool branch_taken_0x2a11c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11C8u;
        // 0x2a11cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11c8) {
            ctx->pc = 0x2A11E4u;
            goto label_2a11e4;
        }
    }
    ctx->pc = 0x2A11D0u;
    // 0x2a11d0: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a11d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a11d4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a11d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a11d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A11D8u;
    SET_GPR_U32(ctx, 31, 0x2A11E0u);
    ctx->pc = 0x2A11DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A11D8u;
    // 0x2a11dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A11D8u, 0x2A11E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A11E0u;
label_2a11e0:
    // 0x2a11e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a11e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a11e4:
    // 0x2a11e4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a11e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a11e8: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a11e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a11ec: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2A11ECu;
    {
        const bool branch_taken_0x2a11ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11ECu;
        // 0x2a11f0: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11ec) {
            ctx->pc = 0x2A1160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1160;
        }
    }
    ctx->pc = 0x2A11F4u;
    // 0x2a11f4: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A11F4u;
    {
        const bool branch_taken_0x2a11f4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A11F4u;
        // 0x2a11f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a11f4) {
            ctx->pc = 0x2A1214u;
            goto label_2a1214;
        }
    }
    ctx->pc = 0x2A11FCu;
    // 0x2a11fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a11fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1204: 0x24a5c4c0  addiu       $a1, $a1, -0x3B40
    ctx->pc = 0x2a1204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952128));
    // 0x2a1208: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1208u;
    SET_GPR_U32(ctx, 31, 0x2A1210u);
    ctx->pc = 0x2A120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1208u;
    // 0x2a120c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1208u, 0x2A1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1210u;
label_2a1210:
    // 0x2a1210: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a1210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1214:
    // 0x2a1214: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A1214u;
    {
        const bool branch_taken_0x2a1214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1214u;
        // 0x2a1218: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1214) {
            ctx->pc = 0x2A12C0u;
            goto label_2a12c0;
        }
    }
    ctx->pc = 0x2A121Cu;
    // 0x2a121c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A121Cu;
    SET_GPR_U32(ctx, 31, 0x2A1224u);
    ctx->pc = 0x2A1220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A121Cu;
    // 0x2a1220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A121Cu, 0x2A1224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1224u;
label_2a1224:
    // 0x2a1224: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A1224u;
    {
        const bool branch_taken_0x2a1224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1224u;
        // 0x2a1228: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1224) {
            ctx->pc = 0x2A12C0u;
            goto label_2a12c0;
        }
    }
    ctx->pc = 0x2A122Cu;
label_2a122c:
    // 0x2a122c: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a122cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a1230: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1234: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1238: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1238u;
    SET_GPR_U32(ctx, 31, 0x2A1240u);
    ctx->pc = 0x2A123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1238u;
    // 0x2a123c: 0x24a5c4b0  addiu       $a1, $a1, -0x3B50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1238u, 0x2A1240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1240u;
label_2a1240:
    // 0x2a1240: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1240u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1244: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a1244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a1248: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a1248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a124c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a124cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1250: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1250u;
    SET_GPR_U32(ctx, 31, 0x2A1258u);
    ctx->pc = 0x2A1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1250u;
    // 0x2a1254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1250u, 0x2A1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1258u;
label_2a1258:
    // 0x2a1258: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a125c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a125cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1260: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1264: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1264u;
    SET_GPR_U32(ctx, 31, 0x2A126Cu);
    ctx->pc = 0x2A1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1264u;
    // 0x2a1268: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1264u, 0x2A126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A126Cu;
label_2a126c:
    // 0x2a126c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a126cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1270: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1274: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1274u;
    SET_GPR_U32(ctx, 31, 0x2A127Cu);
    ctx->pc = 0x2A1278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1274u;
    // 0x2a1278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1274u, 0x2A127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A127Cu;
label_2a127c:
    // 0x2a127c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a127cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1280: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1284: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1284u;
    SET_GPR_U32(ctx, 31, 0x2A128Cu);
    ctx->pc = 0x2A1288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1284u;
    // 0x2a1288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1284u, 0x2A128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A128Cu;
label_2a128c:
    // 0x2a128c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a128cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1290: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1294: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1294u;
    SET_GPR_U32(ctx, 31, 0x2A129Cu);
    ctx->pc = 0x2A1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1294u;
    // 0x2a1298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1294u, 0x2A129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A129Cu;
label_2a129c:
    // 0x2a129c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a129cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a12a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a12a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a12a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A12A4u;
    SET_GPR_U32(ctx, 31, 0x2A12ACu);
    ctx->pc = 0x2A12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12A4u;
    // 0x2a12a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A12A4u, 0x2A12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A12ACu;
label_2a12ac:
    // 0x2a12ac: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a12acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a12b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a12b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a12b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A12B4u;
    SET_GPR_U32(ctx, 31, 0x2A12BCu);
    ctx->pc = 0x2A12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12B4u;
    // 0x2a12b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A12B4u, 0x2A12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A12BCu;
label_2a12bc:
    // 0x2a12bc: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a12bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2a12c0:
    // 0x2a12c0: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x2a12c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a12c4: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x2a12c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a12c8: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x2a12c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a12cc: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x2a12ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a12d0: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x2a12d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a12d4: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x2a12d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a12d8: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x2a12d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a12dc: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x2a12dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a12e0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2a12e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a12e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A12E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A12E4u;
        // 0x2a12e8: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A12E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A12ECu;
}
