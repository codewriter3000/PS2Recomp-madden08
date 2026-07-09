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

// Function: sub_005A5F80
// Address: 0x5a5f80 - 0x5a61e8
void sub_005A5F80_0x5a5f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5F80_0x5a5f80");
#endif

    switch (ctx->pc) {
        case 0x5a5ff8u: goto label_5a5ff8;
        case 0x5a6008u: goto label_5a6008;
        case 0x5a602cu: goto label_5a602c;
        case 0x5a6058u: goto label_5a6058;
        case 0x5a606cu: goto label_5a606c;
        case 0x5a607cu: goto label_5a607c;
        case 0x5a611cu: goto label_5a611c;
        case 0x5a612cu: goto label_5a612c;
        default: break;
    }

    ctx->pc = 0x5a5f80u;

    // 0x5a5f80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5a5f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5a5f84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a5f88: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5a5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5a5f8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a5f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5f90: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a5f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a5f94: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a5f98: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a5f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a5f9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a5f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a5fa0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a5fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a5fa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a5fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a5fa8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5a5fa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5a5fac: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x5a5facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5a5fb0: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x5a5fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x5a5fb4: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x5a5fb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5a5fb8: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x5A5FB8u;
    {
        const bool branch_taken_0x5a5fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5FB8u;
        // 0x5a5fbc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5fb8) {
            ctx->pc = 0x5A61B8u;
            goto label_5a61b8;
        }
    }
    ctx->pc = 0x5A5FC0u;
    // 0x5a5fc0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a5fc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5a5fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a5fc8: 0x24429ef0  addiu       $v0, $v0, -0x6110
    ctx->pc = 0x5a5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942448));
    // 0x5a5fcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a5fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a5fd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a5fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a5fd4: 0x800008  jr          $a0
    ctx->pc = 0x5A5FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A5FDCu: goto label_5a5fdc;
            case 0x5A61B8u: goto label_5a61b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5FD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A5FDCu;
label_5a5fdc:
    // 0x5a5fdc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x5a5fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5a5fe0: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x5a5fe0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a5fe4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5a5fe4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5a5fe8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a5fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5fec: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x5a5fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x5a5ff0: 0xc13ea7e  jal         func_4FA9F8
    ctx->pc = 0x5A5FF0u;
    SET_GPR_U32(ctx, 31, 0x5A5FF8u);
    ctx->pc = 0x5A5FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5FF0u;
    // 0x5a5ff4: 0x26d500f4  addiu       $s5, $s6, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9F8u, 0x5A5FF0u, 0x5A5FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5FF8u;
label_5a5ff8:
    // 0x5a5ff8: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x5a5ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a5ffc: 0x3c14f0ff  lui         $s4, 0xF0FF
    ctx->pc = 0x5a5ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)61695 << 16));
    // 0x5a6000: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5A6000u;
    SET_GPR_U32(ctx, 31, 0x5A6008u);
    ctx->pc = 0x5A6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6000u;
    // 0x5a6004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5A6000u, 0x5A6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6008u;
label_5a6008:
    // 0x5a6008: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x5a6008u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x5a600c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a600cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a6010: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a6010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a6014: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a6014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6018: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a6018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a601c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a601cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6020: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x5a6020u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a6024: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6024u;
    SET_GPR_U32(ctx, 31, 0x5A602Cu);
    ctx->pc = 0x5A6028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6024u;
    // 0x5a6028: 0x3c130fff  lui         $s3, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6024u, 0x5A602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A602Cu;
label_5a602c:
    // 0x5a602c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x5a602cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x5a6030: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x5a6030u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a6034: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a6034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a6038: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x5a6038u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5a603c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a603cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6040: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5a6040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a6044: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5a6044u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a6048: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x5a6048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x5a604c: 0xa3a60003  sb          $a2, 0x3($sp)
    ctx->pc = 0x5a604cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x5a6050: 0xc13ea6c  jal         func_4FA9B0
    ctx->pc = 0x5A6050u;
    SET_GPR_U32(ctx, 31, 0x5A6058u);
    ctx->pc = 0x5A6054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6050u;
    // 0x5a6054: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9B0u, 0x5A6050u, 0x5A6058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6058u;
label_5a6058:
    // 0x5a6058: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a6058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a605c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5a605cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5a6060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a6060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6064: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5A6064u;
    SET_GPR_U32(ctx, 31, 0x5A606Cu);
    ctx->pc = 0x5A6068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6064u;
    // 0x5a6068: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5A6064u, 0x5A606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A606Cu;
label_5a606c:
    // 0x5a606c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a606cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6070: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a6070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6074: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A6074u;
    SET_GPR_U32(ctx, 31, 0x5A607Cu);
    ctx->pc = 0x5A6078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6074u;
    // 0x5a6078: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A6074u, 0x5A607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A607Cu;
label_5a607c:
    // 0x5a607c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a607cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6080: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x5a6080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x5a6084: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x5a6084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x5a6088: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5a6088u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5a608c: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5a608cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a6090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a6090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6094: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5a6094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5a6098: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x5a6098u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a609c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a60a0: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a60a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a60a4: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a60a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5a60a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5a60ac: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x5a60acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x5a60b0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5a60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5a60b4: 0x8ec60000  lw          $a2, 0x0($s6)
    ctx->pc = 0x5a60b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a60b8: 0xd01018  mult        $v0, $a2, $s0
    ctx->pc = 0x5a60b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a60bc: 0x563021  addu        $a2, $v0, $s6
    ctx->pc = 0x5a60bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a60c0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x5a60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x5a60c4: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x5a60c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x5a60c8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x5a60c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x5a60cc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a60ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a60d0: 0x92c60000  lbu         $a2, 0x0($s6)
    ctx->pc = 0x5a60d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a60d4: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a60d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a60d8: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a60d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a60dc: 0xa0660016  sb          $a2, 0x16($v1)
    ctx->pc = 0x5a60dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x5a60e0: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a60e4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5a60e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a60e8: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5a60e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5a60ec: 0x6ac600fb  ldl         $a2, 0xFB($s6)
    ctx->pc = 0x5a60ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a60f0: 0x6ec600f4  ldr         $a2, 0xF4($s6)
    ctx->pc = 0x5a60f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a60f4: 0xb046000b  sdl         $a2, 0xB($v0)
    ctx->pc = 0x5a60f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a60f8: 0xb4460004  sdr         $a2, 0x4($v0)
    ctx->pc = 0x5a60f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a60fc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6100: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a6100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a6104: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a6104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a6108: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x5a6108u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a610c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a610cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6110: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a6110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a6114: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5A6114u;
    SET_GPR_U32(ctx, 31, 0x5A611Cu);
    ctx->pc = 0x5A6118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6114u;
    // 0x5a6118: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5A6114u, 0x5A611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A611Cu;
label_5a611c:
    // 0x5a611c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5a611cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6120: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a6120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6124: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A6124u;
    SET_GPR_U32(ctx, 31, 0x5A612Cu);
    ctx->pc = 0x5A6128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6124u;
    // 0x5a6128: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A6124u, 0x5A612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A612Cu;
label_5a612c:
    // 0x5a612c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6130: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5a6130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a6134: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5a6134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5a6138: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x5a6138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a613c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a613cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6140: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a6140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a6144: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a6144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a6148: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5a6148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5a614c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x5a614cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x5a6150: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5a6150u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5a6154: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x5a6154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6158: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x5a6158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a615c: 0x562021  addu        $a0, $v0, $s6
    ctx->pc = 0x5a615cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a6160: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x5a6160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5a6164: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x5a6164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x5a6168: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x5a6168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x5a616c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a616cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6170: 0x92c40000  lbu         $a0, 0x0($s6)
    ctx->pc = 0x5a6170u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6174: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a6174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a6178: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a6178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a617c: 0xa0640016  sb          $a0, 0x16($v1)
    ctx->pc = 0x5a617cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 4));
    // 0x5a6180: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a6180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a6184: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5a6184u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a6188: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5a6188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5a618c: 0x6ac400fb  ldl         $a0, 0xFB($s6)
    ctx->pc = 0x5a618cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a6190: 0x6ec400f4  ldr         $a0, 0xF4($s6)
    ctx->pc = 0x5a6190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a6194: 0xb044000b  sdl         $a0, 0xB($v0)
    ctx->pc = 0x5a6194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6198: 0xb4440004  sdr         $a0, 0x4($v0)
    ctx->pc = 0x5a6198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a619c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x5a619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a61a0: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5a61a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a61a4: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5a61a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a61a8: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x5a61a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a61ac: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5a61acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a61b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a61b4: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x5a61b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_5a61b8:
    // 0x5a61b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a61b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a61bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a61bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a61c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a61c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a61c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a61c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a61c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a61c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a61cc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a61ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a61d0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5a61d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a61d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a61d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a61d8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5a61d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a61dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A61DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A61DCu;
        // 0x5a61e0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A61DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A61E4u;
    // 0x5a61e4: 0x0  nop
    ctx->pc = 0x5a61e4u;
    // NOP
}
