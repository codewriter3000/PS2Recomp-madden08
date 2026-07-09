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

// Function: sub_004A6F50
// Address: 0x4a6f50 - 0x4a70f8
void sub_004A6F50_0x4a6f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A6F50_0x4a6f50");
#endif

    switch (ctx->pc) {
        case 0x4a6f70u: goto label_4a6f70;
        case 0x4a6fa8u: goto label_4a6fa8;
        case 0x4a6fb0u: goto label_4a6fb0;
        case 0x4a6fc0u: goto label_4a6fc0;
        case 0x4a7008u: goto label_4a7008;
        case 0x4a7014u: goto label_4a7014;
        case 0x4a7020u: goto label_4a7020;
        case 0x4a7060u: goto label_4a7060;
        case 0x4a7070u: goto label_4a7070;
        case 0x4a708cu: goto label_4a708c;
        case 0x4a70acu: goto label_4a70ac;
        default: break;
    }

    ctx->pc = 0x4a6f50u;

    // 0x4a6f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a6f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a6f54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a6f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a6f58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a6f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a6f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a6f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6f60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a6f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a6f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6f68: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A6F68u;
    SET_GPR_U32(ctx, 31, 0x4A6F70u);
    ctx->pc = 0x4A6F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6F68u;
    // 0x4a6f6c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A6F68u, 0x4A6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6F70u;
label_4a6f70:
    // 0x4a6f70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a6f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a6f74: 0x54430058  bnel        $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x4A6F74u;
    {
        const bool branch_taken_0x4a6f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4a6f74) {
            ctx->pc = 0x4A6F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6F74u;
            // 0x4a6f78: 0xa3808b20  sb          $zero, -0x74E0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937376), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A70D8u;
            goto label_4a70d8;
        }
    }
    ctx->pc = 0x4A6F7Cu;
    // 0x4a6f7c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a6f80: 0xa0206291  sb          $zero, 0x6291($at)
    ctx->pc = 0x4a6f80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906291u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906291u, _value); } while (0);
    // 0x4a6f84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a6f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6f88: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a6f8c: 0xa0206292  sb          $zero, 0x6292($at)
    ctx->pc = 0x4a6f8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906292u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906292u, _value); } while (0);
    // 0x4a6f90: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x4a6f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4a6f94: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a6f98: 0xa0206293  sb          $zero, 0x6293($at)
    ctx->pc = 0x4a6f98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906293u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906293u, _value); } while (0);
    // 0x4a6f9c: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4a6f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4a6fa0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a6fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a6fa4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4a6fa4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4a6fa8:
    // 0x4a6fa8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A6FA8u;
    SET_GPR_U32(ctx, 31, 0x4A6FB0u);
    ctx->pc = 0x4A6FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6FA8u;
    // 0x4a6fac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A6FA8u, 0x4A6FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6FB0u;
label_4a6fb0:
    // 0x4a6fb0: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x4A6FB0u;
    {
        const bool branch_taken_0x4a6fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6FB0u;
        // 0x4a6fb4: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6fb0) {
            ctx->pc = 0x4A6FE4u;
            goto label_4a6fe4;
        }
    }
    ctx->pc = 0x4A6FB8u;
    // 0x4a6fb8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4A6FB8u;
    SET_GPR_U32(ctx, 31, 0x4A6FC0u);
    ctx->pc = 0x4A6FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6FB8u;
    // 0x4a6fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4A6FB8u, 0x4A6FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6FC0u;
label_4a6fc0:
    // 0x4a6fc0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a6fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a6fc4: 0x0  nop
    ctx->pc = 0x4a6fc4u;
    // NOP
    // 0x4a6fc8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A6FC8u;
    {
        const bool branch_taken_0x4a6fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6FC8u;
        // 0x4a6fcc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6fc8) {
            ctx->pc = 0x4A6FE8u;
            goto label_4a6fe8;
        }
    }
    ctx->pc = 0x4A6FD0u;
    // 0x4a6fd0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a6fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a6fd4: 0x90426291  lbu         $v0, 0x6291($v0)
    ctx->pc = 0x4a6fd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x906291u));
    // 0x4a6fd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a6fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a6fdc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a6fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a6fe0: 0xa0226291  sb          $v0, 0x6291($at)
    ctx->pc = 0x4a6fe0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906291u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906291u, _value); } while (0);
label_4a6fe4:
    // 0x4a6fe4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4a6fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4a6fe8:
    // 0x4a6fe8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a6fe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a6fec: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4a6fecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a6ff0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4A6FF0u;
    {
        const bool branch_taken_0x4a6ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6FF0u;
        // 0x4a6ff4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6ff0) {
            ctx->pc = 0x4A6FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6fa8;
        }
    }
    ctx->pc = 0x4A6FF8u;
    // 0x4a6ff8: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4a6ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4a6ffc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a6ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a7000: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a7000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7004: 0x0  nop
    ctx->pc = 0x4a7004u;
    // NOP
label_4a7008:
    // 0x4a7008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a7008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a700c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A700Cu;
    SET_GPR_U32(ctx, 31, 0x4A7014u);
    ctx->pc = 0x4A7010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A700Cu;
    // 0x4a7010: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A700Cu, 0x4A7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7014u;
label_4a7014:
    // 0x4a7014: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4a7014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4a7018: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4A7018u;
    SET_GPR_U32(ctx, 31, 0x4A7020u);
    ctx->pc = 0x4A701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7018u;
    // 0x4a701c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4A7018u, 0x4A7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7020u;
label_4a7020:
    // 0x4a7020: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a7020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7024: 0x0  nop
    ctx->pc = 0x4a7024u;
    // NOP
    // 0x4a7028: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A7028u;
    {
        const bool branch_taken_0x4a7028 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7028u;
        // 0x4a702c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7028) {
            ctx->pc = 0x4A7048u;
            goto label_4a7048;
        }
    }
    ctx->pc = 0x4A7030u;
    // 0x4a7030: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a7030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a7034: 0x90426292  lbu         $v0, 0x6292($v0)
    ctx->pc = 0x4a7034u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x906292u));
    // 0x4a7038: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a7038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a703c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a703cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a7040: 0xa0226292  sb          $v0, 0x6292($at)
    ctx->pc = 0x4a7040u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906292u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906292u, _value); } while (0);
    // 0x4a7044: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4a7044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4a7048:
    // 0x4a7048: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a7048u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a704c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4a704cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a7050: 0x5460ffed  bnel        $v1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4A7050u;
    {
        const bool branch_taken_0x4a7050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a7050) {
            ctx->pc = 0x4A7054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7050u;
            // 0x4a7054: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a7008;
        }
    }
    ctx->pc = 0x4A7058u;
    // 0x4a7058: 0xc14e914  jal         func_53A450
    ctx->pc = 0x4A7058u;
    SET_GPR_U32(ctx, 31, 0x4A7060u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x4A7058u, 0x4A7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7060u;
label_4a7060:
    // 0x4a7060: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A7060u;
    {
        const bool branch_taken_0x4a7060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7060u;
        // 0x4a7064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7060) {
            ctx->pc = 0x4A70C8u;
            goto label_4a70c8;
        }
    }
    ctx->pc = 0x4A7068u;
    // 0x4a7068: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x4A7068u;
    SET_GPR_U32(ctx, 31, 0x4A7070u);
    ctx->pc = 0x4A706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7068u;
    // 0x4a706c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x4A7068u, 0x4A7070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7070u;
label_4a7070:
    // 0x4a7070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a7070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7074: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a7074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a7078: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x4a7078u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x4a707c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A707Cu;
    {
        const bool branch_taken_0x4a707c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A707Cu;
        // 0x4a7080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a707c) {
            ctx->pc = 0x4A7094u;
            goto label_4a7094;
        }
    }
    ctx->pc = 0x4A7084u;
    // 0x4a7084: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x4A7084u;
    SET_GPR_U32(ctx, 31, 0x4A708Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x4A7084u, 0x4A708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A708Cu;
label_4a708c:
    // 0x4a708c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A708Cu;
    {
        const bool branch_taken_0x4a708c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A708Cu;
        // 0x4a7090: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a708c) {
            ctx->pc = 0x4A7098u;
            goto label_4a7098;
        }
    }
    ctx->pc = 0x4A7094u;
label_4a7094:
    // 0x4a7094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4a7094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4a7098:
    // 0x4a7098: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A7098u;
    {
        const bool branch_taken_0x4a7098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7098u;
        // 0x4a709c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7098) {
            ctx->pc = 0x4A70D4u;
            goto label_4a70d4;
        }
    }
    ctx->pc = 0x4A70A0u;
    // 0x4a70a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a70a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a70a4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4A70A4u;
    SET_GPR_U32(ctx, 31, 0x4A70ACu);
    ctx->pc = 0x4A70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A70A4u;
    // 0x4a70a8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4A70A4u, 0x4A70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A70ACu;
label_4a70ac:
    // 0x4a70ac: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4a70acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4a70b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a70b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a70b4: 0x0  nop
    ctx->pc = 0x4a70b4u;
    // NOP
    // 0x4a70b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a70b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a70bc: 0x0  nop
    ctx->pc = 0x4a70bcu;
    // NOP
    // 0x4a70c0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4A70C0u;
    {
        const bool branch_taken_0x4a70c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A70C0u;
        // 0x4a70c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a70c0) {
            ctx->pc = 0x4A70D0u;
            goto label_4a70d0;
        }
    }
    ctx->pc = 0x4A70C8u;
label_4a70c8:
    // 0x4a70c8: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x4a70c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x4a70cc: 0xa0226293  sb          $v0, 0x6293($at)
    ctx->pc = 0x4a70ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906293u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906293u, _value); } while (0);
label_4a70d0:
    // 0x4a70d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a70d4:
    // 0x4a70d4: 0xa3828b20  sb          $v0, -0x74E0($gp)
    ctx->pc = 0x4a70d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937376), (uint8_t)GPR_U32(ctx, 2));
label_4a70d8:
    // 0x4a70d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a70d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a70dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a70dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a70e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a70e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a70e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a70e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a70e8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4a70e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a70ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4A70ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A70ECu;
        // 0x4a70f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A70ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A70F4u;
    // 0x4a70f4: 0x0  nop
    ctx->pc = 0x4a70f4u;
    // NOP
}
