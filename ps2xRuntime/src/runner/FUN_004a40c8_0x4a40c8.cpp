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

// Function: FUN_004a40c8
// Address: 0x4a40c8 - 0x4a41d0
void FUN_004a40c8_0x4a40c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a40c8_0x4a40c8");
#endif

    switch (ctx->pc) {
        case 0x4a40f4u: goto label_4a40f4;
        case 0x4a4114u: goto label_4a4114;
        case 0x4a4130u: goto label_4a4130;
        case 0x4a4144u: goto label_4a4144;
        case 0x4a4160u: goto label_4a4160;
        case 0x4a4170u: goto label_4a4170;
        case 0x4a418cu: goto label_4a418c;
        default: break;
    }

    ctx->pc = 0x4a40c8u;

    // 0x4a40c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a40c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a40cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a40ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a40d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a40d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a40d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a40d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a40d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a40d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a40dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a40dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a40e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a40e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a40e4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a40e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a40e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a40e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a40ec: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4A40ECu;
    SET_GPR_U32(ctx, 31, 0x4A40F4u);
    ctx->pc = 0x4A40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A40ECu;
    // 0x4a40f0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4A40ECu, 0x4A40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A40F4u;
label_4a40f4:
    // 0x4a40f4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A40F4u;
    {
        const bool branch_taken_0x4a40f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A40F4u;
        // 0x4a40f8: 0x3c054241  lui         $a1, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a40f4) {
            ctx->pc = 0x4A41A8u;
            goto label_4a41a8;
        }
    }
    ctx->pc = 0x4A40FCu;
    // 0x4a40fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a40fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4100: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x4a4100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x4a4104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a4104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4108: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4a4108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a410c: 0xc129842  jal         func_4A6108
    ctx->pc = 0x4A410Cu;
    SET_GPR_U32(ctx, 31, 0x4A4114u);
    ctx->pc = 0x4A4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A410Cu;
    // 0x4a4110: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x4A410Cu, 0x4A4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4114u;
label_4a4114:
    // 0x4a4114: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x4a4114u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4a4118: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A4118u;
    {
        const bool branch_taken_0x4a4118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4118u;
        // 0x4a411c: 0x3c134241  lui         $s3, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4118) {
            ctx->pc = 0x4A41A8u;
            goto label_4a41a8;
        }
    }
    ctx->pc = 0x4A4120u;
    // 0x4a4120: 0x261200ec  addiu       $s2, $s0, 0xEC
    ctx->pc = 0x4a4120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a4124: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4a4124u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a4128: 0x36734c4c  ori         $s3, $s3, 0x4C4C
    ctx->pc = 0x4a4128u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)19532);
    // 0x4a412c: 0x0  nop
    ctx->pc = 0x4a412cu;
    // NOP
label_4a4130:
    // 0x4a4130: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4a4130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a4134: 0x50800018  beql        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4A4134u;
    {
        const bool branch_taken_0x4a4134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4134) {
            ctx->pc = 0x4A4138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4134u;
            // 0x4a4138: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4198u;
            goto label_4a4198;
        }
    }
    ctx->pc = 0x4A413Cu;
    // 0x4a413c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A413Cu;
    SET_GPR_U32(ctx, 31, 0x4A4144u);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A413Cu, 0x4A4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4144u;
label_4a4144:
    // 0x4a4144: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A4144u;
    {
        const bool branch_taken_0x4a4144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a4144) {
            ctx->pc = 0x4A4148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4144u;
            // 0x4a4148: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4198u;
            goto label_4a4198;
        }
    }
    ctx->pc = 0x4A414Cu;
    // 0x4a414c: 0x93b00000  lbu         $s0, 0x0($sp)
    ctx->pc = 0x4a414cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a4150: 0x56150011  bnel        $s0, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A4150u;
    {
        const bool branch_taken_0x4a4150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x4a4150) {
            ctx->pc = 0x4A4154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4150u;
            // 0x4a4154: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4198u;
            goto label_4a4198;
        }
    }
    ctx->pc = 0x4A4158u;
    // 0x4a4158: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A4158u;
    SET_GPR_U32(ctx, 31, 0x4A4160u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A4158u, 0x4A4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4160u;
label_4a4160:
    // 0x4a4160: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A4160u;
    {
        const bool branch_taken_0x4a4160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4160u;
        // 0x4a4164: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4160) {
            ctx->pc = 0x4A4194u;
            goto label_4a4194;
        }
    }
    ctx->pc = 0x4A4168u;
    // 0x4a4168: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A4168u;
    SET_GPR_U32(ctx, 31, 0x4A4170u);
    ctx->pc = 0x4A416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4168u;
    // 0x4a416c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A4168u, 0x4A4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4170u;
label_4a4170:
    // 0x4a4170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a4170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4174: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4a4174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4a4178: 0x54530007  bnel        $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A4178u;
    {
        const bool branch_taken_0x4a4178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4a4178) {
            ctx->pc = 0x4A417Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4178u;
            // 0x4a417c: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4198u;
            goto label_4a4198;
        }
    }
    ctx->pc = 0x4A4180u;
    // 0x4a4180: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4a4180u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a4184: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4A4184u;
    SET_GPR_U32(ctx, 31, 0x4A418Cu);
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4A4184u, 0x4A418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A418Cu;
label_4a418c:
    // 0x4a418c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A418Cu;
    {
        const bool branch_taken_0x4a418c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A418Cu;
        // 0x4a4190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a418c) {
            ctx->pc = 0x4A41ACu;
            goto label_4a41ac;
        }
    }
    ctx->pc = 0x4A4194u;
label_4a4194:
    // 0x4a4194: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x4a4194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_4a4198:
    // 0x4a4198: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4a4198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4a419c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4a419cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a41a0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4A41A0u;
    {
        const bool branch_taken_0x4a41a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A41A0u;
        // 0x4a41a4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a41a0) {
            ctx->pc = 0x4A4130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4130;
        }
    }
    ctx->pc = 0x4A41A8u;
label_4a41a8:
    // 0x4a41a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a41ac:
    // 0x4a41ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a41acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a41b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a41b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a41b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a41b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a41b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a41b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a41bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a41bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a41c0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a41c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a41c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a41c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a41c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A41C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A41C8u;
        // 0x4a41cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A41C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A41D0u;
}
