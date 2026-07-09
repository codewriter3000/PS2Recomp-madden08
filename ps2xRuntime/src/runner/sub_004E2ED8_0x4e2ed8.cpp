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

// Function: sub_004E2ED8
// Address: 0x4e2ed8 - 0x4e34a8
void sub_004E2ED8_0x4e2ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E2ED8_0x4e2ed8");
#endif

    switch (ctx->pc) {
        case 0x4e2f2cu: goto label_4e2f2c;
        case 0x4e2f34u: goto label_4e2f34;
        case 0x4e2f68u: goto label_4e2f68;
        case 0x4e30c8u: goto label_4e30c8;
        case 0x4e30e8u: goto label_4e30e8;
        case 0x4e3110u: goto label_4e3110;
        case 0x4e3118u: goto label_4e3118;
        case 0x4e3124u: goto label_4e3124;
        case 0x4e3154u: goto label_4e3154;
        case 0x4e3164u: goto label_4e3164;
        case 0x4e3180u: goto label_4e3180;
        case 0x4e3188u: goto label_4e3188;
        case 0x4e33a0u: goto label_4e33a0;
        case 0x4e33ecu: goto label_4e33ec;
        case 0x4e3414u: goto label_4e3414;
        case 0x4e3434u: goto label_4e3434;
        case 0x4e3450u: goto label_4e3450;
        case 0x4e3464u: goto label_4e3464;
        case 0x4e3470u: goto label_4e3470;
        default: break;
    }

    ctx->pc = 0x4e2ed8u;

    // 0x4e2ed8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4e2ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4e2edc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4e2edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2ee0: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x4e2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x4e2ee4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4e2ee4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2ee8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4e2ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4e2eec: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4e2eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4e2ef0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e2ef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e2ef4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4e2ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4e2ef8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x4e2ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x4e2efc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4e2efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4e2f00: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4e2f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e2f04: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4e2f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4e2f08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4e2f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4e2f0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4e2f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4e2f10: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4e2f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4e2f14: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4e2f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4e2f18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e2f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e2f1c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e2f20: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4e2f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4e2f24: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4E2F24u;
    SET_GPR_U32(ctx, 31, 0x4E2F2Cu);
    ctx->pc = 0x4E2F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2F24u;
    // 0x4e2f28: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4E2F24u, 0x4E2F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2F2Cu;
label_4e2f2c:
    // 0x4e2f2c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E2F2Cu;
    SET_GPR_U32(ctx, 31, 0x4E2F34u);
    ctx->pc = 0x4E2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E2F2Cu;
    // 0x4e2f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E2F2Cu, 0x4E2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2F34u;
label_4e2f34:
    // 0x4e2f34: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4e2f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e2f38: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x4e2f38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4e2f3c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4e2f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4e2f40: 0x1040012c  beqz        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x4E2F40u;
    {
        const bool branch_taken_0x4e2f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2F40u;
        // 0x4e2f44: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2f40) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E2F48u;
    // 0x4e2f48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e2f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e2f4c: 0x244210d0  addiu       $v0, $v0, 0x10D0
    ctx->pc = 0x4e2f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4304));
    // 0x4e2f50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e2f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e2f54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e2f58: 0x800008  jr          $a0
    ctx->pc = 0x4E2F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E2F60u: goto label_4e2f60;
            case 0x4E2F90u: goto label_4e2f90;
            case 0x4E2FD8u: goto label_4e2fd8;
            case 0x4E3330u: goto label_4e3330;
            case 0x4E3354u: goto label_4e3354;
            case 0x4E3378u: goto label_4e3378;
            case 0x4E33A8u: goto label_4e33a8;
            case 0x4E33D8u: goto label_4e33d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2F58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E2F60u;
label_4e2f60:
    // 0x4e2f60: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E2F60u;
    SET_GPR_U32(ctx, 31, 0x4E2F68u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E2F60u, 0x4E2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2F68u;
label_4e2f68:
    // 0x4e2f68: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E2F68u;
    {
        const bool branch_taken_0x4e2f68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2F68u;
        // 0x4e2f6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2f68) {
            ctx->pc = 0x4E2F74u;
            goto label_4e2f74;
        }
    }
    ctx->pc = 0x4E2F70u;
    // 0x4e2f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e2f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e2f74:
    // 0x4e2f74: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e2f74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2f78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e2f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2f7c: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e2f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2f80: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4e2f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e2f84: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x4e2f84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x4e2f88: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x4E2F88u;
    {
        const bool branch_taken_0x4e2f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2F88u;
        // 0x4e2f8c: 0xa24303ff  sb          $v1, 0x3FF($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2f88) {
            ctx->pc = 0x4E3390u;
            goto label_4e3390;
        }
    }
    ctx->pc = 0x4E2F90u;
label_4e2f90:
    // 0x4e2f90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4e2f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e2f94: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x4e2f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x4e2f98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4e2f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2f9c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2F9Cu;
    {
        const bool branch_taken_0x4e2f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E2FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2F9Cu;
        // 0x4e2fa0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2f9c) {
            ctx->pc = 0x4E2FACu;
            goto label_4e2fac;
        }
    }
    ctx->pc = 0x4E2FA4u;
    // 0x4e2fa4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E2FA4u;
    {
        const bool branch_taken_0x4e2fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2FA4u;
        // 0x4e2fa8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2fa4) {
            ctx->pc = 0x4E2FB8u;
            goto label_4e2fb8;
        }
    }
    ctx->pc = 0x4E2FACu;
label_4e2fac:
    // 0x4e2fac: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4e2facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e2fb0: 0xa0440011  sb          $a0, 0x11($v0)
    ctx->pc = 0x4e2fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e2fb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4e2fb8:
    // 0x4e2fb8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e2fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e2fbc: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e2fbcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2fc0: 0xa24303fe  sb          $v1, 0x3FE($s2)
    ctx->pc = 0x4e2fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e2fc4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x4e2fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e2fc8: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x4e2fc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x4e2fcc: 0xa24203ff  sb          $v0, 0x3FF($s2)
    ctx->pc = 0x4e2fccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2fd0: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x4E2FD0u;
    {
        const bool branch_taken_0x4e2fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2FD0u;
        // 0x4e2fd4: 0x90640011  lbu         $a0, 0x11($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2fd0) {
            ctx->pc = 0x4E3398u;
            goto label_4e3398;
        }
    }
    ctx->pc = 0x4E2FD8u;
label_4e2fd8:
    // 0x4e2fd8: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x4e2fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e2fdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e2fe0: 0x3c0141bd  lui         $at, 0x41BD
    ctx->pc = 0x4e2fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16829 << 16));
    // 0x4e2fe4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e2fe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e2fe8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e2fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e2fec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e2ff0: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4e2ff0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4e2ff4: 0xa24203ff  sb          $v0, 0x3FF($s2)
    ctx->pc = 0x4e2ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e2ff8: 0xa24303fe  sb          $v1, 0x3FE($s2)
    ctx->pc = 0x4e2ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e2ffc: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e2ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e3000: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3004: 0x0  nop
    ctx->pc = 0x4e3004u;
    // NOP
    // 0x4e3008: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x4E3008u;
    {
        const bool branch_taken_0x4e3008 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3008u;
        // 0x4e300c: 0xa24303fd  sb          $v1, 0x3FD($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3008) {
            ctx->pc = 0x4E30E8u;
            goto label_4e30e8;
        }
    }
    ctx->pc = 0x4E3010u;
    // 0x4e3010: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e3010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3014: 0x3c014236  lui         $at, 0x4236
    ctx->pc = 0x4e3014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16950 << 16));
    // 0x4e3018: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e301c: 0x0  nop
    ctx->pc = 0x4e301cu;
    // NOP
    // 0x4e3020: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3024: 0x0  nop
    ctx->pc = 0x4e3024u;
    // NOP
    // 0x4e3028: 0x45020030  bc1fl       . + 4 + (0x30 << 2)
    ctx->pc = 0x4E3028u;
    {
        const bool branch_taken_0x4e3028 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3028) {
            ctx->pc = 0x4E302Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3028u;
            // 0x4e302c: 0x924303fe  lbu         $v1, 0x3FE($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E30ECu;
            goto label_4e30ec;
        }
    }
    ctx->pc = 0x4E3030u;
    // 0x4e3030: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e3030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e3034: 0x0  nop
    ctx->pc = 0x4e3034u;
    // NOP
    // 0x4e3038: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4e3038u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e303c: 0x0  nop
    ctx->pc = 0x4e303cu;
    // NOP
    // 0x4e3040: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4E3040u;
    {
        const bool branch_taken_0x4e3040 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3040u;
        // 0x4e3044: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3040) {
            ctx->pc = 0x4E3084u;
            goto label_4e3084;
        }
    }
    ctx->pc = 0x4E3048u;
    // 0x4e3048: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4e3048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e304c: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x4e304cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x4e3050: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e3050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e3054: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4e3054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4e3058: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x4e3058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x4e305c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4e305cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4e3060: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x4E3060u;
    {
        const bool branch_taken_0x4e3060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3060) {
            ctx->pc = 0x4E3064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3060u;
            // 0x4e3064: 0x924303fe  lbu         $v1, 0x3FE($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E30ECu;
            goto label_4e30ec;
        }
    }
    ctx->pc = 0x4E3068u;
    // 0x4e3068: 0x92430318  lbu         $v1, 0x318($s2)
    ctx->pc = 0x4e3068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4e306c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e3070: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E3070u;
    {
        const bool branch_taken_0x4e3070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3070u;
        // 0x4e3074: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3070) {
            ctx->pc = 0x4E30B0u;
            goto label_4e30b0;
        }
    }
    ctx->pc = 0x4E3078u;
    // 0x4e3078: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4e3078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e307c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4E307Cu;
    {
        const bool branch_taken_0x4e307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E307Cu;
        // 0x4e3080: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e307c) {
            ctx->pc = 0x4E30B4u;
            goto label_4e30b4;
        }
    }
    ctx->pc = 0x4E3084u;
label_4e3084:
    // 0x4e3084: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4e3084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3088: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x4e3088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x4e308c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4e308cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4e3090: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4e3090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4e3094: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E3094u;
    {
        const bool branch_taken_0x4e3094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3094) {
            ctx->pc = 0x4E3098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3094u;
            // 0x4e3098: 0x924303fe  lbu         $v1, 0x3FE($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E30ECu;
            goto label_4e30ec;
        }
    }
    ctx->pc = 0x4E309Cu;
    // 0x4e309c: 0x92430318  lbu         $v1, 0x318($s2)
    ctx->pc = 0x4e309cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4e30a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e30a4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E30A4u;
    {
        const bool branch_taken_0x4e30a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E30A4u;
        // 0x4e30a8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e30a4) {
            ctx->pc = 0x4E30D0u;
            goto label_4e30d0;
        }
    }
    ctx->pc = 0x4E30ACu;
    // 0x4e30ac: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4e30acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4e30b0:
    // 0x4e30b0: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x4e30b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_4e30b4:
    // 0x4e30b4: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e30b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e30b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4e30b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e30bc: 0x264701b0  addiu       $a3, $s2, 0x1B0
    ctx->pc = 0x4e30bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e30c0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4E30C0u;
    SET_GPR_U32(ctx, 31, 0x4E30C8u);
    ctx->pc = 0x4E30C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E30C0u;
    // 0x4e30c4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4E30C0u, 0x4E30C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E30C8u;
label_4e30c8:
    // 0x4e30c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E30C8u;
    {
        const bool branch_taken_0x4e30c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E30C8u;
        // 0x4e30cc: 0x924303fe  lbu         $v1, 0x3FE($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1022)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e30c8) {
            ctx->pc = 0x4E30ECu;
            goto label_4e30ec;
        }
    }
    ctx->pc = 0x4E30D0u;
label_4e30d0:
    // 0x4e30d0: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x4e30d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4e30d4: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e30d4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e30d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4e30d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e30dc: 0x264701b0  addiu       $a3, $s2, 0x1B0
    ctx->pc = 0x4e30dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e30e0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4E30E0u;
    SET_GPR_U32(ctx, 31, 0x4E30E8u);
    ctx->pc = 0x4E30E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E30E0u;
    // 0x4e30e4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4E30E0u, 0x4E30E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E30E8u;
label_4e30e8:
    // 0x4e30e8: 0x924303fe  lbu         $v1, 0x3FE($s2)
    ctx->pc = 0x4e30e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1022)));
label_4e30ec:
    // 0x4e30ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e30f0: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x4E30F0u;
    {
        const bool branch_taken_0x4e30f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E30F0u;
        // 0x4e30f4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e30f0) {
            ctx->pc = 0x4E3324u;
            goto label_4e3324;
        }
    }
    ctx->pc = 0x4E30F8u;
    // 0x4e30f8: 0x3c17ffea  lui         $s7, 0xFFEA
    ctx->pc = 0x4e30f8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65514 << 16));
    // 0x4e30fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4e30fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3100: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e3100u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3104: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4e3104u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3108: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4e3108u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e310c: 0x36f7aaab  ori         $s7, $s7, 0xAAAB
    ctx->pc = 0x4e310cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)43691);
label_4e3110:
    // 0x4e3110: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E3110u;
    SET_GPR_U32(ctx, 31, 0x4E3118u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E3110u, 0x4E3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3118u;
label_4e3118:
    // 0x4e3118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e3118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e311c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E311Cu;
    SET_GPR_U32(ctx, 31, 0x4E3124u);
    ctx->pc = 0x4E3120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E311Cu;
    // 0x4e3120: 0x32c5ffff  andi        $a1, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E311Cu, 0x4E3124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3124u;
label_4e3124:
    // 0x4e3124: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x4E3124u;
    {
        const bool branch_taken_0x4e3124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3124) {
            ctx->pc = 0x4E3128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3124u;
            // 0x4e3128: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E325Cu;
            goto label_4e325c;
        }
    }
    ctx->pc = 0x4E312Cu;
    // 0x4e312c: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4e312cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3130: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e3130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e3134: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3134u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3138: 0x0  nop
    ctx->pc = 0x4e3138u;
    // NOP
    // 0x4e313c: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x4E313Cu;
    {
        const bool branch_taken_0x4e313c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E313Cu;
        // 0x4e3140: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e313c) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E3144u;
    // 0x4e3144: 0x244601b0  addiu       $a2, $v0, 0x1B0
    ctx->pc = 0x4e3144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4e3148: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4e3148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e314c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E314Cu;
    SET_GPR_U32(ctx, 31, 0x4E3154u);
    ctx->pc = 0x4E3150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E314Cu;
    // 0x4e3150: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E314Cu, 0x4E3154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3154u;
label_4e3154:
    // 0x4e3154: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4e3154u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4e3158: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e3158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e315c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E315Cu;
    SET_GPR_U32(ctx, 31, 0x4E3164u);
    ctx->pc = 0x4E3160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E315Cu;
    // 0x4e3160: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E315Cu, 0x4E3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3164u;
label_4e3164:
    // 0x4e3164: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x4e3164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x4e3168: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e3168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e316c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e3170: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4e3170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e3174: 0x8e5301c8  lw          $s3, 0x1C8($s2)
    ctx->pc = 0x4e3174u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3178: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E3178u;
    SET_GPR_U32(ctx, 31, 0x4E3180u);
    ctx->pc = 0x4E317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3178u;
    // 0x4e317c: 0x518024  and         $s0, $v0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E3178u, 0x4E3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3180u;
label_4e3180:
    // 0x4e3180: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E3180u;
    SET_GPR_U32(ctx, 31, 0x4E3188u);
    ctx->pc = 0x4E3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3180u;
    // 0x4e3184: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E3180u, 0x4E3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3188u;
label_4e3188:
    // 0x4e3188: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4e3188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4e318c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e318cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e3190: 0x0  nop
    ctx->pc = 0x4e3190u;
    // NOP
    // 0x4e3194: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3198: 0x0  nop
    ctx->pc = 0x4e3198u;
    // NOP
    // 0x4e319c: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x4E319Cu;
    {
        const bool branch_taken_0x4e319c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E31A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E319Cu;
        // 0x4e31a0: 0x2771021  addu        $v0, $s3, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e319c) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E31A4u;
    // 0x4e31a4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4e31a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e31a8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4e31a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4e31ac: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4E31ACu;
    {
        const bool branch_taken_0x4e31ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E31ACu;
        // 0x4e31b0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e31ac) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E31B4u;
    // 0x4e31b4: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x4e31b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x4e31b8: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x4e31b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4e31bc: 0x911824  and         $v1, $a0, $s1
    ctx->pc = 0x4e31bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    // 0x4e31c0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x4e31c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e31c4: 0x50600028  beql        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x4E31C4u;
    {
        const bool branch_taken_0x4e31c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e31c4) {
            ctx->pc = 0x4E31C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E31C4u;
            // 0x4e31c8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3268u;
            goto label_4e3268;
        }
    }
    ctx->pc = 0x4E31CCu;
    // 0x4e31cc: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x4E31CCu;
    {
        const bool branch_taken_0x4e31cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E31D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E31CCu;
        // 0x4e31d0: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e31cc) {
            ctx->pc = 0x4E31FCu;
            goto label_4e31fc;
        }
    }
    ctx->pc = 0x4E31D4u;
    // 0x4e31d4: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4e31d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4e31d8: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x4e31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4e31dc: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4e31dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e31e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E31E0u;
    {
        const bool branch_taken_0x4e31e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E31E0u;
        // 0x4e31e4: 0x2031023  subu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e31e0) {
            ctx->pc = 0x4E31FCu;
            goto label_4e31fc;
        }
    }
    ctx->pc = 0x4E31E8u;
    // 0x4e31e8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x4e31e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e31ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E31ECu;
    {
        const bool branch_taken_0x4e31ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e31ec) {
            ctx->pc = 0x4E31FCu;
            goto label_4e31fc;
        }
    }
    ctx->pc = 0x4E31F4u;
    // 0x4e31f4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4E31F4u;
    {
        const bool branch_taken_0x4e31f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E31F4u;
        // 0x4e31f8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e31f4) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E31FCu;
label_4e31fc:
    // 0x4e31fc: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x4E31FCu;
    {
        const bool branch_taken_0x4e31fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E31FCu;
        // 0x4e3200: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e31fc) {
            ctx->pc = 0x4E3230u;
            goto label_4e3230;
        }
    }
    ctx->pc = 0x4E3204u;
    // 0x4e3204: 0x2772021  addu        $a0, $s3, $s7
    ctx->pc = 0x4e3204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x4e3208: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4e3208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4e320c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x4e320cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4e3210: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4e3210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e3214: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E3214u;
    {
        const bool branch_taken_0x4e3214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3214u;
        // 0x4e3218: 0x2031023  subu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3214) {
            ctx->pc = 0x4E3230u;
            goto label_4e3230;
        }
    }
    ctx->pc = 0x4E321Cu;
    // 0x4e321c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x4e321cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3220: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E3220u;
    {
        const bool branch_taken_0x4e3220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3220) {
            ctx->pc = 0x4E3230u;
            goto label_4e3230;
        }
    }
    ctx->pc = 0x4E3228u;
    // 0x4e3228: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E3228u;
    {
        const bool branch_taken_0x4e3228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3228u;
        // 0x4e322c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3228) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E3230u;
label_4e3230:
    // 0x4e3230: 0x13c0000c  beqz        $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x4E3230u;
    {
        const bool branch_taken_0x4e3230 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3230u;
        // 0x4e3234: 0x3c030007  lui         $v1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3230) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E3238u;
    // 0x4e3238: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4e3238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4e323c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x4e323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4e3240: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4e3240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4e3244: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E3244u;
    {
        const bool branch_taken_0x4e3244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3244) {
            ctx->pc = 0x4E3248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3244u;
            // 0x4e3248: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3268u;
            goto label_4e3268;
        }
    }
    ctx->pc = 0x4E324Cu;
    // 0x4e324c: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x4e324cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4e3250: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4e3250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E3254u;
    {
        const bool branch_taken_0x4e3254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3254u;
        // 0x4e3258: 0x2f00a  movz        $fp, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3254) {
            ctx->pc = 0x4E3264u;
            goto label_4e3264;
        }
    }
    ctx->pc = 0x4E325Cu;
label_4e325c:
    // 0x4e325c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4e325cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3260: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4e3260u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e3264:
    // 0x4e3264: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x4e3264u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4e3268:
    // 0x4e3268: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x4e3268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e326c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E326Cu;
    {
        const bool branch_taken_0x4e326c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e326c) {
            ctx->pc = 0x4E3270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E326Cu;
            // 0x4e3270: 0xc64201b0  lwc1        $f2, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3288u;
            goto label_4e3288;
        }
    }
    ctx->pc = 0x4E3274u;
    // 0x4e3274: 0x16a0ffa6  bnez        $s5, . + 4 + (-0x5A << 2)
    ctx->pc = 0x4E3274u;
    {
        const bool branch_taken_0x4e3274 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3274) {
            ctx->pc = 0x4E3110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e3110;
        }
    }
    ctx->pc = 0x4E327Cu;
    // 0x4e327c: 0x1680ffa4  bnez        $s4, . + 4 + (-0x5C << 2)
    ctx->pc = 0x4E327Cu;
    {
        const bool branch_taken_0x4e327c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e327c) {
            ctx->pc = 0x4E3110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e3110;
        }
    }
    ctx->pc = 0x4E3284u;
    // 0x4e3284: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x4e3284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4e3288:
    // 0x4e3288: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e3288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e328c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e328cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e3290: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4e3290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4e3294: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e3294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e3298: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e329c: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x4e329cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4e32a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e32a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e32a4: 0x0  nop
    ctx->pc = 0x4e32a4u;
    // NOP
    // 0x4e32a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4E32A8u;
    {
        const bool branch_taken_0x4e32a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e32a8) {
            ctx->pc = 0x4E32ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E32A8u;
            // 0x4e32ac: 0x46031040  add.s       $f1, $f2, $f3 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E32B8u;
            goto label_4e32b8;
        }
    }
    ctx->pc = 0x4E32B0u;
    // 0x4e32b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4E32B0u;
    {
        const bool branch_taken_0x4e32b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E32B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E32B0u;
        // 0x4e32b4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e32b0) {
            ctx->pc = 0x4E32D8u;
            goto label_4e32d8;
        }
    }
    ctx->pc = 0x4E32B8u;
label_4e32b8:
    // 0x4e32b8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4e32b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4e32bc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e32bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e32c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e32c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e32c4: 0x0  nop
    ctx->pc = 0x4e32c4u;
    // NOP
    // 0x4e32c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e32c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e32cc: 0x0  nop
    ctx->pc = 0x4e32ccu;
    // NOP
    // 0x4e32d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E32D0u;
    {
        const bool branch_taken_0x4e32d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e32d0) {
            ctx->pc = 0x4E32D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E32D0u;
            // 0x4e32d4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E32D8u;
            goto label_4e32d8;
        }
    }
    ctx->pc = 0x4E32D8u;
label_4e32d8:
    // 0x4e32d8: 0x17c00012  bnez        $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E32D8u;
    {
        const bool branch_taken_0x4e32d8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E32D8u;
        // 0x4e32dc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e32d8) {
            ctx->pc = 0x4E3324u;
            goto label_4e3324;
        }
    }
    ctx->pc = 0x4E32E0u;
    // 0x4e32e0: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E32E0u;
    {
        const bool branch_taken_0x4e32e0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e32e0) {
            ctx->pc = 0x4E32F8u;
            goto label_4e32f8;
        }
    }
    ctx->pc = 0x4E32E8u;
    // 0x4e32e8: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4E32E8u;
    {
        const bool branch_taken_0x4e32e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E32E8u;
        // 0x4e32ec: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e32e8) {
            ctx->pc = 0x4E3324u;
            goto label_4e3324;
        }
    }
    ctx->pc = 0x4E32F0u;
    // 0x4e32f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4E32F0u;
    {
        const bool branch_taken_0x4e32f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E32F0u;
        // 0x4e32f4: 0xa24203fe  sb          $v0, 0x3FE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e32f0) {
            ctx->pc = 0x4E3320u;
            goto label_4e3320;
        }
    }
    ctx->pc = 0x4E32F8u;
label_4e32f8:
    // 0x4e32f8: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E32F8u;
    {
        const bool branch_taken_0x4e32f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E32FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E32F8u;
        // 0x4e32fc: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e32f8) {
            ctx->pc = 0x4E3318u;
            goto label_4e3318;
        }
    }
    ctx->pc = 0x4E3300u;
    // 0x4e3300: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4e3300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3304: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e3304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e3308: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E3308u;
    {
        const bool branch_taken_0x4e3308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3308u;
        // 0x4e330c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3308) {
            ctx->pc = 0x4E331Cu;
            goto label_4e331c;
        }
    }
    ctx->pc = 0x4E3310u;
    // 0x4e3310: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E3310u;
    {
        const bool branch_taken_0x4e3310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3310u;
        // 0x4e3314: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3310) {
            ctx->pc = 0x4E331Cu;
            goto label_4e331c;
        }
    }
    ctx->pc = 0x4E3318u;
label_4e3318:
    // 0x4e3318: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4e3318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4e331c:
    // 0x4e331c: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e331cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
label_4e3320:
    // 0x4e3320: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4e3320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4e3324:
    // 0x4e3324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e3324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3328: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4E3328u;
    {
        const bool branch_taken_0x4e3328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3328u;
        // 0x4e332c: 0xa0820013  sb          $v0, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3328) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E3330u;
label_4e3330:
    // 0x4e3330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e3330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3334: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e3334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e3338: 0xa24303fc  sb          $v1, 0x3FC($s2)
    ctx->pc = 0x4e3338u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e333c: 0xa24303fd  sb          $v1, 0x3FD($s2)
    ctx->pc = 0x4e333cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e3340: 0xa24303ff  sb          $v1, 0x3FF($s2)
    ctx->pc = 0x4e3340u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e3344: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e3344u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e3348: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4e3348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e334c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4E334Cu;
    {
        const bool branch_taken_0x4e334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E334Cu;
        // 0x4e3350: 0xa0430013  sb          $v1, 0x13($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e334c) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E3354u;
label_4e3354:
    // 0x4e3354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e3358: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e3358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e335c: 0xa24303fe  sb          $v1, 0x3FE($s2)
    ctx->pc = 0x4e335cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e3360: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4e3360u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e3364: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e3364u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e3368: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4e3368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e336c: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x4e336cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x4e3370: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4E3370u;
    {
        const bool branch_taken_0x4e3370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3370u;
        // 0x4e3374: 0xa24303ff  sb          $v1, 0x3FF($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3370) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E3378u;
label_4e3378:
    // 0x4e3378: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4e3378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e337c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e337cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3380: 0xa24303fe  sb          $v1, 0x3FE($s2)
    ctx->pc = 0x4e3380u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e3384: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e3384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e3388: 0xa24403ff  sb          $a0, 0x3FF($s2)
    ctx->pc = 0x4e3388u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e338c: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4e338cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4e3390:
    // 0x4e3390: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4e3390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e3394: 0x90440011  lbu         $a0, 0x11($v0)
    ctx->pc = 0x4e3394u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
label_4e3398:
    // 0x4e3398: 0xc138ba0  jal         func_4E2E80
    ctx->pc = 0x4E3398u;
    SET_GPR_U32(ctx, 31, 0x4E33A0u);
    ctx->pc = 0x4E2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2E80u, 0x4E3398u, 0x4E33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E33A0u;
label_4e33a0:
    // 0x4e33a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4E33A0u;
    {
        const bool branch_taken_0x4e33a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E33A0u;
        // 0x4e33a4: 0xa24203fd  sb          $v0, 0x3FD($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e33a0) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E33A8u;
label_4e33a8:
    // 0x4e33a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e33a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e33ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4e33acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e33b0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4e33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e33b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e33b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e33b8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4e33b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4e33bc: 0xa24203fe  sb          $v0, 0x3FE($s2)
    ctx->pc = 0x4e33bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e33c0: 0xa24403fd  sb          $a0, 0x3FD($s2)
    ctx->pc = 0x4e33c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e33c4: 0xa24303ff  sb          $v1, 0x3FF($s2)
    ctx->pc = 0x4e33c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e33c8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x4e33c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4e33cc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4e33ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4e33d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E33D0u;
    {
        const bool branch_taken_0x4e33d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E33D0u;
        // 0x4e33d4: 0xa24403fc  sb          $a0, 0x3FC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e33d0) {
            ctx->pc = 0x4E33F4u;
            goto label_4e33f4;
        }
    }
    ctx->pc = 0x4E33D8u;
label_4e33d8:
    // 0x4e33d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e33d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e33dc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4e33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4e33e0: 0xa25003fc  sb          $s0, 0x3FC($s2)
    ctx->pc = 0x4e33e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e33e4: 0xc16eb02  jal         func_5BAC08
    ctx->pc = 0x4E33E4u;
    SET_GPR_U32(ctx, 31, 0x4E33ECu);
    ctx->pc = 0x4E33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E33E4u;
    // 0x4e33e8: 0xa24203fe  sb          $v0, 0x3FE($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BAC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAC08u, 0x4E33E4u, 0x4E33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E33ECu;
label_4e33ec:
    // 0x4e33ec: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4e33ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e33f0: 0xa25003ff  sb          $s0, 0x3FF($s2)
    ctx->pc = 0x4e33f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1023), (uint8_t)GPR_U32(ctx, 16));
label_4e33f4:
    // 0x4e33f4: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4e33f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4e33f8: 0x24070046  addiu       $a3, $zero, 0x46
    ctx->pc = 0x4e33f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x4e33fc: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4e33fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e3400: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4e3400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3404: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e3404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e3408: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e3408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e340c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E340Cu;
    SET_GPR_U32(ctx, 31, 0x4E3414u);
    ctx->pc = 0x4E3410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E340Cu;
    // 0x4e3410: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E340Cu, 0x4E3414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3414u;
label_4e3414:
    // 0x4e3414: 0x92430318  lbu         $v1, 0x318($s2)
    ctx->pc = 0x4e3414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 792)));
    // 0x4e3418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e3418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e341c: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E341Cu;
    {
        const bool branch_taken_0x4e341c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e341c) {
            ctx->pc = 0x4E3420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E341Cu;
            // 0x4e3420: 0xa2400214  sb          $zero, 0x214($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3474u;
            goto label_4e3474;
        }
    }
    ctx->pc = 0x4E3424u;
    // 0x4e3424: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e3424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e3428: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x4e3428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x4e342c: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4E342Cu;
    SET_GPR_U32(ctx, 31, 0x4E3434u);
    ctx->pc = 0x4E3430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E342Cu;
    // 0x4e3430: 0x8e45032c  lw          $a1, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4E342Cu, 0x4E3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3434u;
label_4e3434:
    // 0x4e3434: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E3434u;
    {
        const bool branch_taken_0x4e3434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3434u;
        // 0x4e3438: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3434) {
            ctx->pc = 0x4E3470u;
            goto label_4e3470;
        }
    }
    ctx->pc = 0x4E343Cu;
    // 0x4e343c: 0x8e50032c  lw          $s0, 0x32C($s2)
    ctx->pc = 0x4e343cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4e3440: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x4e3440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4e3444: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e3444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3448: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E3448u;
    SET_GPR_U32(ctx, 31, 0x4E3450u);
    ctx->pc = 0x4E344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3448u;
    // 0x4e344c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E3448u, 0x4E3450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3450u;
label_4e3450:
    // 0x4e3450: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e3450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e3454: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4e3454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4e3458: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x4e3458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4e345c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4E345Cu;
    SET_GPR_U32(ctx, 31, 0x4E3464u);
    ctx->pc = 0x4E3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E345Cu;
    // 0x4e3460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4E345Cu, 0x4E3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3464u;
label_4e3464:
    // 0x4e3464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e3464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3468: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4E3468u;
    SET_GPR_U32(ctx, 31, 0x4E3470u);
    ctx->pc = 0x4E346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3468u;
    // 0x4e346c: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4E3468u, 0x4E3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3470u;
label_4e3470:
    // 0x4e3470: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4e3470u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
label_4e3474:
    // 0x4e3474: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4e3474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e3478: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4e3478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e347c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4e347cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e3480: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4e3480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e3484: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4e3484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e3488: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4e3488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e348c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4e348cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e3490: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4e3490u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e3494: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4e3494u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e3498: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e3498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e349c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E34A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E349Cu;
        // 0x4e34a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E34A4u;
    // 0x4e34a4: 0x0  nop
    ctx->pc = 0x4e34a4u;
    // NOP
}
