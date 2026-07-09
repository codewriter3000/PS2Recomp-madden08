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

// Function: FUN_001bf0a8
// Address: 0x1bf0a8 - 0x1bf338
void FUN_001bf0a8_0x1bf0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bf0a8_0x1bf0a8");
#endif

    switch (ctx->pc) {
        case 0x1bf0f0u: goto label_1bf0f0;
        case 0x1bf11cu: goto label_1bf11c;
        case 0x1bf140u: goto label_1bf140;
        case 0x1bf17cu: goto label_1bf17c;
        case 0x1bf190u: goto label_1bf190;
        case 0x1bf1ccu: goto label_1bf1cc;
        case 0x1bf1f8u: goto label_1bf1f8;
        case 0x1bf24cu: goto label_1bf24c;
        case 0x1bf25cu: goto label_1bf25c;
        case 0x1bf27cu: goto label_1bf27c;
        case 0x1bf294u: goto label_1bf294;
        case 0x1bf2d8u: goto label_1bf2d8;
        case 0x1bf2f0u: goto label_1bf2f0;
        case 0x1bf308u: goto label_1bf308;
        default: break;
    }

    ctx->pc = 0x1bf0a8u;

    // 0x1bf0a8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1bf0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1bf0ac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1bf0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bf0b0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x1bf0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x1bf0b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf0b8: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x1bf0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x1bf0bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bf0bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0c0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x1bf0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x1bf0c4: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1bf0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1bf0c8: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x1bf0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x1bf0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0d0: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x1bf0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x1bf0d4: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1bf0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1bf0d8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x1bf0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x1bf0dc: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x1bf0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x1bf0e0: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x1bf0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x1bf0e4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1bf0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x1bf0e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF0E8u;
    SET_GPR_U32(ctx, 31, 0x1BF0F0u);
    ctx->pc = 0x1BF0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF0E8u;
    // 0x1bf0ec: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF0E8u, 0x1BF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0F0u;
label_1bf0f0:
    // 0x1bf0f0: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1bf0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1bf0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0f8: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1BF0F8u;
    {
        const bool branch_taken_0x1bf0f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0F8u;
        // 0x1bf0fc: 0xafa300d8  sw          $v1, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0f8) {
            ctx->pc = 0x1BF308u;
            goto label_1bf308;
        }
    }
    ctx->pc = 0x1BF100u;
    // 0x1bf100: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1bf100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1bf104: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1bf104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1bf108: 0x24a57c70  addiu       $a1, $a1, 0x7C70
    ctx->pc = 0x1bf108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31856));
    // 0x1bf10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf110: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x1bf110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1bf114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF114u;
    SET_GPR_U32(ctx, 31, 0x1BF11Cu);
    ctx->pc = 0x1BF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF114u;
    // 0x1bf118: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF114u, 0x1BF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF11Cu;
label_1bf11c:
    // 0x1bf11c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf120: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1BF120u;
    {
        const bool branch_taken_0x1bf120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF120u;
        // 0x1bf124: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf120) {
            ctx->pc = 0x1BF30Cu;
            goto label_1bf30c;
        }
    }
    ctx->pc = 0x1BF128u;
    // 0x1bf128: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1bf128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bf12c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1bf12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1bf130: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x1bf130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1bf134: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1bf134u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf138: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1BF138u;
    SET_GPR_U32(ctx, 31, 0x1BF140u);
    ctx->pc = 0x1BF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF138u;
    // 0x1bf13c: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1BF138u, 0x1BF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF140u;
label_1bf140:
    // 0x1bf140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf144: 0x16000071  bnez        $s0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1BF144u;
    {
        const bool branch_taken_0x1bf144 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF144u;
        // 0x1bf148: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf144) {
            ctx->pc = 0x1BF30Cu;
            goto label_1bf30c;
        }
    }
    ctx->pc = 0x1BF14Cu;
    // 0x1bf14c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf150: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf154: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf158: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1bf158u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1bf15c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1bf15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1bf160: 0x24a501f8  addiu       $a1, $a1, 0x1F8
    ctx->pc = 0x1bf160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    // 0x1bf164: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1bf164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1bf168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf16c: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1bf16cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bf170: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1bf170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bf174: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF174u;
    SET_GPR_U32(ctx, 31, 0x1BF17Cu);
    ctx->pc = 0x1BF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF174u;
    // 0x1bf178: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF174u, 0x1BF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF17Cu;
label_1bf17c:
    // 0x1bf17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf180: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1BF180u;
    {
        const bool branch_taken_0x1bf180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF180u;
        // 0x1bf184: 0x27b200f4  addiu       $s2, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf180) {
            ctx->pc = 0x1BF294u;
            goto label_1bf294;
        }
    }
    ctx->pc = 0x1BF188u;
    // 0x1bf188: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1bf188u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1bf18c: 0x3c140088  lui         $s4, 0x88
    ctx->pc = 0x1bf18cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
label_1bf190:
    // 0x1bf190: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1bf190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1bf194: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x1bf194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1bf198: 0x27a300ec  addiu       $v1, $sp, 0xEC
    ctx->pc = 0x1bf198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1bf19c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1bf19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1bf1a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bf1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bf1a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bf1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1bf1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1bf1ac: 0x26a50260  addiu       $a1, $s5, 0x260
    ctx->pc = 0x1bf1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    // 0x1bf1b0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1bf1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bf1b4: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1bf1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bf1b8: 0x27a800d2  addiu       $t0, $sp, 0xD2
    ctx->pc = 0x1bf1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1bf1bc: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1bf1bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1bf1c0: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1bf1c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1bf1c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF1C4u;
    SET_GPR_U32(ctx, 31, 0x1BF1CCu);
    ctx->pc = 0x1BF1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF1C4u;
    // 0x1bf1c8: 0x27ab00e4  addiu       $t3, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF1C4u, 0x1BF1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1CCu;
label_1bf1cc:
    // 0x1bf1cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1d0: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BF1D0u;
    {
        const bool branch_taken_0x1bf1d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1D0u;
        // 0x1bf1d4: 0x8fa400e0  lw          $a0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1d0) {
            ctx->pc = 0x1BF294u;
            goto label_1bf294;
        }
    }
    ctx->pc = 0x1BF1D8u;
    // 0x1bf1d8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1bf1d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1dc: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x1bf1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1bf1e0: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x1bf1e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1e4: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x1bf1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1bf1e8: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1bf1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bf1ec: 0x8fa700ec  lw          $a3, 0xEC($sp)
    ctx->pc = 0x1bf1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1bf1f0: 0xc06f9ea  jal         func_1BE7A8
    ctx->pc = 0x1BF1F0u;
    SET_GPR_U32(ctx, 31, 0x1BF1F8u);
    ctx->pc = 0x1BF1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF1F0u;
    // 0x1bf1f4: 0x8fa800f0  lw          $t0, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A8u, 0x1BF1F0u, 0x1BF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1F8u;
label_1bf1f8:
    // 0x1bf1f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1fc: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BF1FCu;
    {
        const bool branch_taken_0x1bf1fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1FCu;
        // 0x1bf200: 0xafb100f8  sw          $s1, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1fc) {
            ctx->pc = 0x1BF250u;
            goto label_1bf250;
        }
    }
    ctx->pc = 0x1BF204u;
    // 0x1bf204: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1bf204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1bf208: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1bf208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bf20c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bf20cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf210: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bf210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf214: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x1bf214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1bf218: 0x24e20007  addiu       $v0, $a3, 0x7
    ctx->pc = 0x1bf218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x1bf21c: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x1bf21cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x1bf220: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1bf220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1bf224: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1bf224u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1bf228: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1bf228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1bf22c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1bf22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1bf230: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x1bf230u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1bf234: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1bf234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf238: 0xe84004  sllv        $t0, $t0, $a3
    ctx->pc = 0x1bf238u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 7) & 0x1F));
    // 0x1bf23c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1bf23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1bf240: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1bf240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf244: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1BF244u;
    SET_GPR_U32(ctx, 31, 0x1BF24Cu);
    ctx->pc = 0x1BF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF244u;
    // 0x1bf248: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1BF244u, 0x1BF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF24Cu;
label_1bf24c:
    // 0x1bf24c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bf250:
    // 0x1bf250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bf250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf254: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1BF254u;
    SET_GPR_U32(ctx, 31, 0x1BF25Cu);
    ctx->pc = 0x1BF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF254u;
    // 0x1bf258: 0x26843918  addiu       $a0, $s4, 0x3918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 14616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1BF254u, 0x1BF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF25Cu;
label_1bf25c:
    // 0x1bf25c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf260: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BF260u;
    {
        const bool branch_taken_0x1bf260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF260u;
        // 0x1bf264: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf260) {
            ctx->pc = 0x1BF294u;
            goto label_1bf294;
        }
    }
    ctx->pc = 0x1BF268u;
    // 0x1bf268: 0x1451001d  bne         $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BF268u;
    {
        const bool branch_taken_0x1bf268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1BF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF268u;
        // 0x1bf26c: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf268) {
            ctx->pc = 0x1BF2E0u;
            goto label_1bf2e0;
        }
    }
    ctx->pc = 0x1BF270u;
    // 0x1bf270: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1bf270u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1bf274: 0xc070162  jal         func_1C0588
    ctx->pc = 0x1BF274u;
    SET_GPR_U32(ctx, 31, 0x1BF27Cu);
    ctx->pc = 0x1BF278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF274u;
    // 0x1bf278: 0x97a600d2  lhu         $a2, 0xD2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0588u, 0x1BF274u, 0x1BF27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF27Cu;
label_1bf27c:
    // 0x1bf27c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bf27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf280: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF280u;
    {
        const bool branch_taken_0x1bf280 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF280u;
        // 0x1bf284: 0x97a20024  lhu         $v0, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf280) {
            ctx->pc = 0x1BF294u;
            goto label_1bf294;
        }
    }
    ctx->pc = 0x1BF288u;
    // 0x1bf288: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bf288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bf28c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1BF28Cu;
    {
        const bool branch_taken_0x1bf28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF28Cu;
        // 0x1bf290: 0xa7a20024  sh          $v0, 0x24($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf28c) {
            ctx->pc = 0x1BF190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bf190;
        }
    }
    ctx->pc = 0x1BF294u;
label_1bf294:
    // 0x1bf294: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF294u;
    {
        const bool branch_taken_0x1bf294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF294u;
        // 0x1bf298: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf294) {
            ctx->pc = 0x1BF2B8u;
            goto label_1bf2b8;
        }
    }
    ctx->pc = 0x1BF29Cu;
    // 0x1bf29c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bf29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bf2a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF2A0u;
    {
        const bool branch_taken_0x1bf2a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2A0u;
        // 0x1bf2a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2a0) {
            ctx->pc = 0x1BF2B8u;
            goto label_1bf2b8;
        }
    }
    ctx->pc = 0x1BF2A8u;
    // 0x1bf2a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF2A8u;
    {
        const bool branch_taken_0x1bf2a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2A8u;
        // 0x1bf2ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2a8) {
            ctx->pc = 0x1BF2B8u;
            goto label_1bf2b8;
        }
    }
    ctx->pc = 0x1BF2B0u;
    // 0x1bf2b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF2B0u;
    {
        const bool branch_taken_0x1bf2b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2B0u;
        // 0x1bf2b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2b0) {
            ctx->pc = 0x1BF2C0u;
            goto label_1bf2c0;
        }
    }
    ctx->pc = 0x1BF2B8u;
label_1bf2b8:
    // 0x1bf2b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf2bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf2c0:
    // 0x1bf2c0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BF2C0u;
    {
        const bool branch_taken_0x1bf2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2C0u;
        // 0x1bf2c4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2c0) {
            ctx->pc = 0x1BF2F8u;
            goto label_1bf2f8;
        }
    }
    ctx->pc = 0x1BF2C8u;
    // 0x1bf2c8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1BF2C8u;
    {
        const bool branch_taken_0x1bf2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2C8u;
        // 0x1bf2cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2c8) {
            ctx->pc = 0x1BF308u;
            goto label_1bf308;
        }
    }
    ctx->pc = 0x1BF2D0u;
    // 0x1bf2d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BF2D0u;
    SET_GPR_U32(ctx, 31, 0x1BF2D8u);
    ctx->pc = 0x1BF2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2D0u;
    // 0x1bf2d4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BF2D0u, 0x1BF2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2D8u;
label_1bf2d8:
    // 0x1bf2d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BF2D8u;
    {
        const bool branch_taken_0x1bf2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2D8u;
        // 0x1bf2dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2d8) {
            ctx->pc = 0x1BF308u;
            goto label_1bf308;
        }
    }
    ctx->pc = 0x1BF2E0u;
label_1bf2e0:
    // 0x1bf2e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bf2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf2e4: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1bf2e4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1bf2e8: 0xc07016e  jal         func_1C05B8
    ctx->pc = 0x1BF2E8u;
    SET_GPR_U32(ctx, 31, 0x1BF2F0u);
    ctx->pc = 0x1BF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF2E8u;
    // 0x1bf2ec: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C05B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C05B8u, 0x1BF2E8u, 0x1BF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2F0u;
label_1bf2f0:
    // 0x1bf2f0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1BF2F0u;
    {
        const bool branch_taken_0x1bf2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2F0u;
        // 0x1bf2f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2f0) {
            ctx->pc = 0x1BF294u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bf294;
        }
    }
    ctx->pc = 0x1BF2F8u;
label_1bf2f8:
    // 0x1bf2f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF2F8u;
    {
        const bool branch_taken_0x1bf2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF2F8u;
        // 0x1bf2fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf2f8) {
            ctx->pc = 0x1BF30Cu;
            goto label_1bf30c;
        }
    }
    ctx->pc = 0x1BF300u;
    // 0x1bf300: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BF300u;
    SET_GPR_U32(ctx, 31, 0x1BF308u);
    ctx->pc = 0x1BF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF300u;
    // 0x1bf304: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BF300u, 0x1BF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF308u;
label_1bf308:
    // 0x1bf308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bf308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bf30c:
    // 0x1bf30c: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x1bf30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1bf310: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x1bf310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1bf314: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x1bf314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1bf318: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x1bf318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1bf31c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x1bf31cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1bf320: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x1bf320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1bf324: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x1bf324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1bf328: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x1bf328u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1bf32c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1bf32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1bf330: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF330u;
        // 0x1bf334: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF338u;
}
