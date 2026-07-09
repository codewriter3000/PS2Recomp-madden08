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

// Function: FUN_0020c9c0
// Address: 0x20c9c0 - 0x20cc98
void FUN_0020c9c0_0x20c9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020c9c0_0x20c9c0");
#endif

    switch (ctx->pc) {
        case 0x20ca14u: goto label_20ca14;
        case 0x20ca38u: goto label_20ca38;
        case 0x20ca84u: goto label_20ca84;
        case 0x20ca98u: goto label_20ca98;
        case 0x20caa8u: goto label_20caa8;
        case 0x20cab8u: goto label_20cab8;
        case 0x20cad8u: goto label_20cad8;
        case 0x20cb14u: goto label_20cb14;
        case 0x20cb24u: goto label_20cb24;
        case 0x20cb34u: goto label_20cb34;
        case 0x20cb44u: goto label_20cb44;
        case 0x20cb54u: goto label_20cb54;
        case 0x20cb7cu: goto label_20cb7c;
        case 0x20cbb0u: goto label_20cbb0;
        case 0x20cbccu: goto label_20cbcc;
        case 0x20cbe8u: goto label_20cbe8;
        case 0x20cbf4u: goto label_20cbf4;
        case 0x20cc10u: goto label_20cc10;
        case 0x20cc44u: goto label_20cc44;
        case 0x20cc68u: goto label_20cc68;
        default: break;
    }

    ctx->pc = 0x20c9c0u;

    // 0x20c9c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20c9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20c9c4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x20c9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x20c9c8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x20c9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x20c9cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20c9ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x20c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x20c9d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20c9d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9d8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x20c9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x20c9dc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x20c9dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x20c9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x20c9e4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x20c9e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9e8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x20c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x20c9ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20c9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9f0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x20c9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x20c9f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20c9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20c9f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20c9f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c9fc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x20c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x20ca00: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x20ca00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x20ca04: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x20ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x20ca08: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x20ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x20ca0c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x20CA0Cu;
    SET_GPR_U32(ctx, 31, 0x20CA14u);
    ctx->pc = 0x20CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CA0Cu;
    // 0x20ca10: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x20CA0Cu, 0x20CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA14u;
label_20ca14:
    // 0x20ca14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca18: 0x93b10000  lbu         $s1, 0x0($sp)
    ctx->pc = 0x20ca18u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ca1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ca20: 0x16220093  bne         $s1, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x20CA20u;
    {
        const bool branch_taken_0x20ca20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA20u;
        // 0x20ca24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca20) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CA28u;
    // 0x20ca28: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x20ca28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20ca2c: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x20ca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20ca30: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x20CA30u;
    SET_GPR_U32(ctx, 31, 0x20CA38u);
    ctx->pc = 0x20CA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CA30u;
    // 0x20ca34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x20CA30u, 0x20CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA38u;
label_20ca38:
    // 0x20ca38: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x20ca38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ca3c: 0x12a30005  beq         $s5, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20CA3Cu;
    {
        const bool branch_taken_0x20ca3c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x20CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA3Cu;
        // 0x20ca40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca3c) {
            ctx->pc = 0x20CA54u;
            goto label_20ca54;
        }
    }
    ctx->pc = 0x20CA44u;
    // 0x20ca44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20ca48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20ca48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20ca4c: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20CA4Cu;
    {
        const bool branch_taken_0x20ca4c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA4Cu;
        // 0x20ca50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca4c) {
            ctx->pc = 0x20CA68u;
            goto label_20ca68;
        }
    }
    ctx->pc = 0x20CA54u;
label_20ca54:
    // 0x20ca54: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x20ca54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20ca58: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x20ca58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca5c: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x20ca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x20ca60: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x20ca60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x20ca64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ca68:
    // 0x20ca68: 0x16420081  bne         $s2, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x20CA68u;
    {
        const bool branch_taken_0x20ca68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA68u;
        // 0x20ca6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca68) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CA70u;
    // 0x20ca70: 0x16000080  bnez        $s0, . + 4 + (0x80 << 2)
    ctx->pc = 0x20CA70u;
    {
        const bool branch_taken_0x20ca70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA70u;
        // 0x20ca74: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca70) {
            ctx->pc = 0x20CC74u;
            goto label_20cc74;
        }
    }
    ctx->pc = 0x20CA78u;
    // 0x20ca78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca7c: 0xc083268  jal         func_20C9A0
    ctx->pc = 0x20CA7Cu;
    SET_GPR_U32(ctx, 31, 0x20CA84u);
    ctx->pc = 0x20CA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CA7Cu;
    // 0x20ca80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9A0u, 0x20CA7Cu, 0x20CA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA84u;
label_20ca84:
    // 0x20ca84: 0x253980a  movz        $s3, $s2, $s3
    ctx->pc = 0x20ca84u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 18));
    // 0x20ca88: 0x539018  mult        $s2, $v0, $s3
    ctx->pc = 0x20ca88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x20ca8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20ca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ca90: 0xc083268  jal         func_20C9A0
    ctx->pc = 0x20CA90u;
    SET_GPR_U32(ctx, 31, 0x20CA98u);
    ctx->pc = 0x20CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CA90u;
    // 0x20ca94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9A0u, 0x20CA90u, 0x20CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CA98u;
label_20ca98:
    // 0x20ca98: 0x538818  mult        $s1, $v0, $s3
    ctx->pc = 0x20ca98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x20ca9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20ca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20caa0: 0xc083268  jal         func_20C9A0
    ctx->pc = 0x20CAA0u;
    SET_GPR_U32(ctx, 31, 0x20CAA8u);
    ctx->pc = 0x20CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CAA0u;
    // 0x20caa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9A0u, 0x20CAA0u, 0x20CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CAA8u;
label_20caa8:
    // 0x20caa8: 0x538018  mult        $s0, $v0, $s3
    ctx->pc = 0x20caa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x20caac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x20caacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cab0: 0xc083268  jal         func_20C9A0
    ctx->pc = 0x20CAB0u;
    SET_GPR_U32(ctx, 31, 0x20CAB8u);
    ctx->pc = 0x20CAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CAB0u;
    // 0x20cab4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C9A0u, 0x20CAB0u, 0x20CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CAB8u;
label_20cab8:
    // 0x20cab8: 0x530018  mult        $zero, $v0, $s3
    ctx->pc = 0x20cab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x20cabc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20cabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cac0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20cac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cac4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20cac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cac8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20cac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cacc: 0x3812  mflo        $a3
    ctx->pc = 0x20caccu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x20cad0: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x20CAD0u;
    SET_GPR_U32(ctx, 31, 0x20CAD8u);
    ctx->pc = 0x20CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CAD0u;
    // 0x20cad4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x20CAD0u, 0x20CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CAD8u;
label_20cad8:
    // 0x20cad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20cad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cadc: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x20CADCu;
    {
        const bool branch_taken_0x20cadc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CADCu;
        // 0x20cae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cadc) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CAE4u;
    // 0x20cae4: 0x2683ffae  addiu       $v1, $s4, -0x52
    ctx->pc = 0x20cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967214));
    // 0x20cae8: 0x2c62002c  sltiu       $v0, $v1, 0x2C
    ctx->pc = 0x20cae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
    // 0x20caec: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x20CAECu;
    {
        const bool branch_taken_0x20caec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAECu;
        // 0x20caf0: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20caec) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CAF4u;
    // 0x20caf4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20caf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20caf8: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x20caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
    // 0x20cafc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20cafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20cb00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20cb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20cb04: 0x800008  jr          $a0
    ctx->pc = 0x20CB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20CB0Cu: goto label_20cb0c;
            case 0x20CB1Cu: goto label_20cb1c;
            case 0x20CB2Cu: goto label_20cb2c;
            case 0x20CB3Cu: goto label_20cb3c;
            case 0x20CB4Cu: goto label_20cb4c;
            case 0x20CB74u: goto label_20cb74;
            case 0x20CB9Cu: goto label_20cb9c;
            case 0x20CBFCu: goto label_20cbfc;
            case 0x20CC30u: goto label_20cc30;
            case 0x20CC6Cu: goto label_20cc6c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CB04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20CB0Cu;
label_20cb0c:
    // 0x20cb0c: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB0Cu;
    SET_GPR_U32(ctx, 31, 0x20CB14u);
    ctx->pc = 0x20CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB0Cu;
    // 0x20cb10: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB0Cu, 0x20CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB14u;
label_20cb14:
    // 0x20cb14: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x20CB14u;
    {
        const bool branch_taken_0x20cb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB14u;
        // 0x20cb18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb14) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CB1Cu;
label_20cb1c:
    // 0x20cb1c: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB1Cu;
    SET_GPR_U32(ctx, 31, 0x20CB24u);
    ctx->pc = 0x20CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB1Cu;
    // 0x20cb20: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB1Cu, 0x20CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB24u;
label_20cb24:
    // 0x20cb24: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x20CB24u;
    {
        const bool branch_taken_0x20cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB24u;
        // 0x20cb28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb24) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CB2Cu;
label_20cb2c:
    // 0x20cb2c: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB2Cu;
    SET_GPR_U32(ctx, 31, 0x20CB34u);
    ctx->pc = 0x20CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB2Cu;
    // 0x20cb30: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB2Cu, 0x20CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB34u;
label_20cb34:
    // 0x20cb34: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x20CB34u;
    {
        const bool branch_taken_0x20cb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB34u;
        // 0x20cb38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb34) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CB3Cu;
label_20cb3c:
    // 0x20cb3c: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB3Cu;
    SET_GPR_U32(ctx, 31, 0x20CB44u);
    ctx->pc = 0x20CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB3Cu;
    // 0x20cb40: 0x2404002b  addiu       $a0, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB3Cu, 0x20CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB44u;
label_20cb44:
    // 0x20cb44: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x20CB44u;
    {
        const bool branch_taken_0x20cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB44u;
        // 0x20cb48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb44) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CB4Cu;
label_20cb4c:
    // 0x20cb4c: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB4Cu;
    SET_GPR_U32(ctx, 31, 0x20CB54u);
    ctx->pc = 0x20CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB4Cu;
    // 0x20cb50: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB4Cu, 0x20CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB54u;
label_20cb54:
    // 0x20cb54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20cb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb58: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x20CB58u;
    {
        const bool branch_taken_0x20cb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB58u;
        // 0x20cb5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb58) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CB60u;
    // 0x20cb60: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cb64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb68: 0x24a58678  addiu       $a1, $a1, -0x7988
    ctx->pc = 0x20cb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936184));
    // 0x20cb6c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x20CB6Cu;
    {
        const bool branch_taken_0x20cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB6Cu;
        // 0x20cb70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb6c) {
            ctx->pc = 0x20CC60u;
            goto label_20cc60;
        }
    }
    ctx->pc = 0x20CB74u;
label_20cb74:
    // 0x20cb74: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x20CB74u;
    SET_GPR_U32(ctx, 31, 0x20CB7Cu);
    ctx->pc = 0x20CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CB74u;
    // 0x20cb78: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x20CB74u, 0x20CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CB7Cu;
label_20cb7c:
    // 0x20cb7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20cb7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb80: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x20CB80u;
    {
        const bool branch_taken_0x20cb80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB80u;
        // 0x20cb84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb80) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CB88u;
    // 0x20cb88: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cb88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cb8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cb90: 0x24a58698  addiu       $a1, $a1, -0x7968
    ctx->pc = 0x20cb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936216));
    // 0x20cb94: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x20CB94u;
    {
        const bool branch_taken_0x20cb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB94u;
        // 0x20cb98: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb94) {
            ctx->pc = 0x20CC60u;
            goto label_20cc60;
        }
    }
    ctx->pc = 0x20CB9Cu;
label_20cb9c:
    // 0x20cb9c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cba4: 0x24a586b8  addiu       $a1, $a1, -0x7948
    ctx->pc = 0x20cba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936248));
    // 0x20cba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CBA8u;
    SET_GPR_U32(ctx, 31, 0x20CBB0u);
    ctx->pc = 0x20CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CBA8u;
    // 0x20cbac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CBA8u, 0x20CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBB0u;
label_20cbb0:
    // 0x20cbb0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cbb4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x20cbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x20cbb8: 0x24a586d8  addiu       $a1, $a1, -0x7928
    ctx->pc = 0x20cbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936280));
    // 0x20cbbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cbc0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x20cbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x20cbc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CBC4u;
    SET_GPR_U32(ctx, 31, 0x20CBCCu);
    ctx->pc = 0x20CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CBC4u;
    // 0x20cbc8: 0x24070072  addiu       $a3, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CBC4u, 0x20CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBCCu;
label_20cbcc:
    // 0x20cbcc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x20cbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20cbd0: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20CBD0u;
    {
        const bool branch_taken_0x20cbd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBD0u;
        // 0x20cbd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cbd0) {
            ctx->pc = 0x20CC6Cu;
            goto label_20cc6c;
        }
    }
    ctx->pc = 0x20CBD8u;
    // 0x20cbd8: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x20cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x20cbdc: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x20cbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x20cbe0: 0xc087d62  jal         func_21F588
    ctx->pc = 0x20CBE0u;
    SET_GPR_U32(ctx, 31, 0x20CBE8u);
    ctx->pc = 0x20CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CBE0u;
    // 0x20cbe4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F588u, 0x20CBE0u, 0x20CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBE8u;
label_20cbe8:
    // 0x20cbe8: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x20cbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x20cbec: 0xc197a10  jal         func_65E840
    ctx->pc = 0x20CBECu;
    SET_GPR_U32(ctx, 31, 0x20CBF4u);
    ctx->pc = 0x20CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CBECu;
    // 0x20cbf0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20CBECu, 0x20CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CBF4u;
label_20cbf4:
    // 0x20cbf4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x20CBF4u;
    {
        const bool branch_taken_0x20cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBF4u;
        // 0x20cbf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cbf4) {
            ctx->pc = 0x20CC70u;
            goto label_20cc70;
        }
    }
    ctx->pc = 0x20CBFCu;
label_20cbfc:
    // 0x20cbfc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cc00: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x20cc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x20cc04: 0x24a58710  addiu       $a1, $a1, -0x78F0
    ctx->pc = 0x20cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936336));
    // 0x20cc08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CC08u;
    SET_GPR_U32(ctx, 31, 0x20CC10u);
    ctx->pc = 0x20CC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC08u;
    // 0x20cc0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CC08u, 0x20CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC10u;
label_20cc10:
    // 0x20cc10: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x20cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x20cc14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cc18: 0x24a58738  addiu       $a1, $a1, -0x78C8
    ctx->pc = 0x20cc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    // 0x20cc1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20cc24: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x20cc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20CC28u;
    {
        const bool branch_taken_0x20cc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC28u;
        // 0x20cc2c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc28) {
            ctx->pc = 0x20CC60u;
            goto label_20cc60;
        }
    }
    ctx->pc = 0x20CC30u;
label_20cc30:
    // 0x20cc30: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cc34: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x20cc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20cc38: 0x24a58758  addiu       $a1, $a1, -0x78A8
    ctx->pc = 0x20cc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936408));
    // 0x20cc3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CC3Cu;
    SET_GPR_U32(ctx, 31, 0x20CC44u);
    ctx->pc = 0x20CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20CC3Cu;
    // 0x20cc40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CC3Cu, 0x20CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC44u;
label_20cc44:
    // 0x20cc44: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20cc48: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20cc48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20cc4c: 0x24a58780  addiu       $a1, $a1, -0x7880
    ctx->pc = 0x20cc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936448));
    // 0x20cc50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20cc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20cc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20cc58: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x20cc58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20cc5c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x20cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_20cc60:
    // 0x20cc60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20CC60u;
    SET_GPR_U32(ctx, 31, 0x20CC68u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20CC60u, 0x20CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20CC68u;
label_20cc68:
    // 0x20cc68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20cc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20cc6c:
    // 0x20cc6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20cc6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20cc70:
    // 0x20cc70: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x20cc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_20cc74:
    // 0x20cc74: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x20cc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20cc78: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x20cc78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20cc7c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x20cc7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20cc80: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x20cc80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20cc84: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x20cc84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20cc88: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x20cc88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20cc8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20cc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20cc90: 0x3e00008  jr          $ra
    ctx->pc = 0x20CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC90u;
        // 0x20cc94: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CC98u;
}
