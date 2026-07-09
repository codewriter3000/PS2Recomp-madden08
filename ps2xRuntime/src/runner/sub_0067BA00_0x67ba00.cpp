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

// Function: sub_0067BA00
// Address: 0x67ba00 - 0x67bb60
void sub_0067BA00_0x67ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067BA00_0x67ba00");
#endif

    switch (ctx->pc) {
        case 0x67ba24u: goto label_67ba24;
        case 0x67ba48u: goto label_67ba48;
        case 0x67ba64u: goto label_67ba64;
        case 0x67ba84u: goto label_67ba84;
        case 0x67baa4u: goto label_67baa4;
        case 0x67bac4u: goto label_67bac4;
        case 0x67bae4u: goto label_67bae4;
        case 0x67bb28u: goto label_67bb28;
        default: break;
    }

    ctx->pc = 0x67ba00u;

    // 0x67ba00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67ba04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67ba08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67ba0c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x67ba0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67ba10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67ba14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67ba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67ba18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ba1c: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x67BA1Cu;
    SET_GPR_U32(ctx, 31, 0x67BA24u);
    ctx->pc = 0x67BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BA1Cu;
    // 0x67ba20: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x67BA1Cu, 0x67BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BA24u;
label_67ba24:
    // 0x67ba24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67ba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ba28: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x67ba28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x67ba2c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x67ba2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x67ba30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67ba30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67ba34: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x67ba34u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67ba38: 0x0  nop
    ctx->pc = 0x67ba38u;
    // NOP
    // 0x67ba3c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x67ba3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x67ba40: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67BA40u;
    SET_GPR_U32(ctx, 31, 0x67BA48u);
    ctx->pc = 0x67BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BA40u;
    // 0x67ba44: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67BA40u, 0x67BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BA48u;
label_67ba48:
    // 0x67ba48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67ba4c: 0x8c8428c8  lw          $a0, 0x28C8($a0)
    ctx->pc = 0x67ba4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C8u));
    // 0x67ba50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67ba50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ba54: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67BA54u;
    {
        const bool branch_taken_0x67ba54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BA54u;
        // 0x67ba58: 0xa380a5d0  sb          $zero, -0x5A30($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944208), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ba54) {
            ctx->pc = 0x67BA6Cu;
            goto label_67ba6c;
        }
    }
    ctx->pc = 0x67BA5Cu;
    // 0x67ba5c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x67BA5Cu;
    SET_GPR_U32(ctx, 31, 0x67BA64u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x67BA5Cu, 0x67BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BA64u;
label_67ba64:
    // 0x67ba64: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67ba64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67ba68: 0xac2028c8  sw          $zero, 0x28C8($at)
    ctx->pc = 0x67ba68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C8u, _value); } while (0);
label_67ba6c:
    // 0x67ba6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67ba70: 0x8c8428d0  lw          $a0, 0x28D0($a0)
    ctx->pc = 0x67ba70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128D0u));
    // 0x67ba74: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67BA74u;
    {
        const bool branch_taken_0x67ba74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x67ba74) {
            ctx->pc = 0x67BA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BA74u;
            // 0x67ba78: 0x8f84515c  lw          $a0, 0x515C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20828)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BA94u;
            goto label_67ba94;
        }
    }
    ctx->pc = 0x67BA7Cu;
    // 0x67ba7c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x67BA7Cu;
    SET_GPR_U32(ctx, 31, 0x67BA84u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x67BA7Cu, 0x67BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BA84u;
label_67ba84:
    // 0x67ba84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67ba84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67ba88: 0xac2028d0  sw          $zero, 0x28D0($at)
    ctx->pc = 0x67ba88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128D0u, _value); } while (0);
    // 0x67ba8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67ba90: 0x8c8428cc  lw          $a0, 0x28CC($a0)
    ctx->pc = 0x67ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128CCu));
label_67ba94:
    // 0x67ba94: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67BA94u;
    {
        const bool branch_taken_0x67ba94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x67ba94) {
            ctx->pc = 0x67BA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BA94u;
            // 0x67ba98: 0x8f845168  lw          $a0, 0x5168($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20840)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BAB4u;
            goto label_67bab4;
        }
    }
    ctx->pc = 0x67BA9Cu;
    // 0x67ba9c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x67BA9Cu;
    SET_GPR_U32(ctx, 31, 0x67BAA4u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x67BA9Cu, 0x67BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BAA4u;
label_67baa4:
    // 0x67baa4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67baa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67baa8: 0xac2028cc  sw          $zero, 0x28CC($at)
    ctx->pc = 0x67baa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128CCu, _value); } while (0);
    // 0x67baac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67baacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67bab0: 0x8c8428d8  lw          $a0, 0x28D8($a0)
    ctx->pc = 0x67bab0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128D8u));
label_67bab4:
    // 0x67bab4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67BAB4u;
    {
        const bool branch_taken_0x67bab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x67bab4) {
            ctx->pc = 0x67BAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BAB4u;
            // 0x67bab8: 0x8f845164  lw          $a0, 0x5164($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20836)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BAD4u;
            goto label_67bad4;
        }
    }
    ctx->pc = 0x67BABCu;
    // 0x67babc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x67BABCu;
    SET_GPR_U32(ctx, 31, 0x67BAC4u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x67BABCu, 0x67BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BAC4u;
label_67bac4:
    // 0x67bac4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67bac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67bac8: 0xac2028d8  sw          $zero, 0x28D8($at)
    ctx->pc = 0x67bac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128D8u, _value); } while (0);
    // 0x67bacc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67baccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67bad0: 0x8c8428d4  lw          $a0, 0x28D4($a0)
    ctx->pc = 0x67bad0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128D4u));
label_67bad4:
    // 0x67bad4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67BAD4u;
    {
        const bool branch_taken_0x67bad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x67bad4) {
            ctx->pc = 0x67BAECu;
            goto label_67baec;
        }
    }
    ctx->pc = 0x67BADCu;
    // 0x67badc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x67BADCu;
    SET_GPR_U32(ctx, 31, 0x67BAE4u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x67BADCu, 0x67BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BAE4u;
label_67bae4:
    // 0x67bae4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x67bae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x67bae8: 0xac2028d4  sw          $zero, 0x28D4($at)
    ctx->pc = 0x67bae8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128D4u, _value); } while (0);
label_67baec:
    // 0x67baec: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x67BAECu;
    {
        const bool branch_taken_0x67baec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BAECu;
        // 0x67baf0: 0x8f82a5cc  lw          $v0, -0x5A34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67baec) {
            ctx->pc = 0x67BB2Cu;
            goto label_67bb2c;
        }
    }
    ctx->pc = 0x67BAF4u;
    // 0x67baf4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x67baf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67baf8: 0x24062710  addiu       $a2, $zero, 0x2710
    ctx->pc = 0x67baf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x67bafc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67bb00: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x67bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x67bb04: 0x24a58e48  addiu       $a1, $a1, -0x71B8
    ctx->pc = 0x67bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938184));
    // 0x67bb08: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x67bb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x67bb0c: 0xaf82a5cc  sw          $v0, -0x5A34($gp)
    ctx->pc = 0x67bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944204), GPR_U32(ctx, 2));
    // 0x67bb10: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x67bb10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x67bb14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67bb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bb18: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x67bb18u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x67bb1c: 0x2a022711  slti        $v0, $s0, 0x2711
    ctx->pc = 0x67bb1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x67bb20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67BB20u;
    SET_GPR_U32(ctx, 31, 0x67BB28u);
    ctx->pc = 0x67BB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BB20u;
    // 0x67bb24: 0x202300b  movn        $a2, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67BB20u, 0x67BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BB28u;
label_67bb28:
    // 0x67bb28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x67bb28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67bb2c:
    // 0x67bb2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x67bb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bb30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x67bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67bb34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67bb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67bb38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67bb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67bb3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67bb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67bb40: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67bb40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67bb44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67bb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67bb48: 0xaf83a5a8  sw          $v1, -0x5A58($gp)
    ctx->pc = 0x67bb48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944168), GPR_U32(ctx, 3));
    // 0x67bb4c: 0xaf80a5cc  sw          $zero, -0x5A34($gp)
    ctx->pc = 0x67bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944204), GPR_U32(ctx, 0));
    // 0x67bb50: 0xaf80a5b8  sw          $zero, -0x5A48($gp)
    ctx->pc = 0x67bb50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944184), GPR_U32(ctx, 0));
    // 0x67bb54: 0x3e00008  jr          $ra
    ctx->pc = 0x67BB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BB54u;
        // 0x67bb58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BB5Cu;
    // 0x67bb5c: 0x0  nop
    ctx->pc = 0x67bb5cu;
    // NOP
}
