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

// Function: FUN_0025ba80
// Address: 0x25ba80 - 0x25bc00
void FUN_0025ba80_0x25ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ba80_0x25ba80");
#endif

    switch (ctx->pc) {
        case 0x25ba98u: goto label_25ba98;
        case 0x25baa8u: goto label_25baa8;
        case 0x25babcu: goto label_25babc;
        case 0x25bb50u: goto label_25bb50;
        case 0x25bb88u: goto label_25bb88;
        case 0x25bbccu: goto label_25bbcc;
        case 0x25bbe0u: goto label_25bbe0;
        case 0x25bbe8u: goto label_25bbe8;
        default: break;
    }

    ctx->pc = 0x25ba80u;

    // 0x25ba80: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x25ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x25ba84: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x25ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x25ba88: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x25ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x25ba8c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x25ba8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x25ba90: 0xc19ba38  jal         func_66E8E0
    ctx->pc = 0x25BA90u;
    SET_GPR_U32(ctx, 31, 0x25BA98u);
    ctx->pc = 0x25BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA90u;
    // 0x25ba94: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E8E0u, 0x25BA90u, 0x25BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA98u;
label_25ba98:
    // 0x25ba98: 0x3c054352  lui         $a1, 0x4352
    ctx->pc = 0x25ba98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
    // 0x25ba9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25baa0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25BAA0u;
    SET_GPR_U32(ctx, 31, 0x25BAA8u);
    ctx->pc = 0x25BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAA0u;
    // 0x25baa4: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25BAA0u, 0x25BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAA8u;
label_25baa8:
    // 0x25baa8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BAA8u;
    {
        const bool branch_taken_0x25baa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAA8u;
        // 0x25baac: 0x3c054352  lui         $a1, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25baa8) {
            ctx->pc = 0x25BABCu;
            goto label_25babc;
        }
    }
    ctx->pc = 0x25BAB0u;
    // 0x25bab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bab4: 0xc19ba64  jal         func_66E990
    ctx->pc = 0x25BAB4u;
    SET_GPR_U32(ctx, 31, 0x25BABCu);
    ctx->pc = 0x25BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAB4u;
    // 0x25bab8: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E990u, 0x25BAB4u, 0x25BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BABCu;
label_25babc:
    // 0x25babc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x25babcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x25bac0: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x25bac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x25bac4: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x25bac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x25bac8: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x25bac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x25bacc: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x25baccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x25bad0: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x25bad0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x25bad4: 0x27b000c4  addiu       $s0, $sp, 0xC4
    ctx->pc = 0x25bad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x25bad8: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x25bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x25badc: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x25badcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x25bae0: 0x27ac00a8  addiu       $t4, $sp, 0xA8
    ctx->pc = 0x25bae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x25bae4: 0x27ad00ac  addiu       $t5, $sp, 0xAC
    ctx->pc = 0x25bae4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x25bae8: 0x27ae00b0  addiu       $t6, $sp, 0xB0
    ctx->pc = 0x25bae8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x25baec: 0x27af00c0  addiu       $t7, $sp, 0xC0
    ctx->pc = 0x25baecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x25baf0: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x25baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x25baf4: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x25baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x25baf8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25baf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25bafc: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x25bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x25bb00: 0x24a56348  addiu       $a1, $a1, 0x6348
    ctx->pc = 0x25bb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25416));
    // 0x25bb04: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x25bb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x25bb08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb0c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x25bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x25bb10: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x25bb10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x25bb14: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x25bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x25bb18: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x25bb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x25bb1c: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x25bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x25bb20: 0x27a80078  addiu       $t0, $sp, 0x78
    ctx->pc = 0x25bb20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x25bb24: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25bb28: 0x27a9007c  addiu       $t1, $sp, 0x7C
    ctx->pc = 0x25bb28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x25bb2c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x25bb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x25bb30: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x25bb30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25bb34: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x25bb34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x25bb38: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x25bb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x25bb3c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x25bb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x25bb40: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x25bb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x25bb44: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x25bb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x25bb48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25BB48u;
    SET_GPR_U32(ctx, 31, 0x25BB50u);
    ctx->pc = 0x25BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB48u;
    // 0x25bb4c: 0xafb10068  sw          $s1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25BB48u, 0x25BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB50u;
label_25bb50:
    // 0x25bb50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25bb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb54: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x25BB54u;
    {
        const bool branch_taken_0x25bb54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB54u;
        // 0x25bb58: 0x3c054352  lui         $a1, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb54) {
            ctx->pc = 0x25BBD4u;
            goto label_25bbd4;
        }
    }
    ctx->pc = 0x25BB5Cu;
    // 0x25bb5c: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x25bb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25bb60: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x25bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x25bb64: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x25bb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25bb68: 0x24620d20  addiu       $v0, $v1, 0xD20
    ctx->pc = 0x25bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3360));
    // 0x25bb6c: 0xe4600d20  swc1        $f0, 0xD20($v1)
    ctx->pc = 0x25bb6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x940D20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940D20u, _value); } while (0); }
    // 0x25bb70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb74: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x25bb74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x940D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940D24u, _value); } while (0); }
    // 0x25bb78: 0x24a70008  addiu       $a3, $a1, 0x8
    ctx->pc = 0x25bb78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x25bb7c: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x25bb7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x940D6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940D6Cu, _value); } while (0);
    // 0x25bb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb84: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x25bb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_25bb88:
    // 0x25bb88: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x25bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25bb8c: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x25bb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x25bb90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x25bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25bb94: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x25bb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25bb98: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x25bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x25bb9c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x25bb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x25bba0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x25bba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x25bba4: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x25bba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x25bba8: 0xc4a0004c  lwc1        $f0, 0x4C($a1)
    ctx->pc = 0x25bba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25bbac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x25bbacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x25bbb0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x25BBB0u;
    {
        const bool branch_taken_0x25bbb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBB0u;
        // 0x25bbb4: 0xe4a0004c  swc1        $f0, 0x4C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbb0) {
            ctx->pc = 0x25BB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25bb88;
        }
    }
    ctx->pc = 0x25BBB8u;
    // 0x25bbb8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25BBB8u;
    {
        const bool branch_taken_0x25bbb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBB8u;
        // 0x25bbbc: 0x3c054352  lui         $a1, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbb8) {
            ctx->pc = 0x25BBD4u;
            goto label_25bbd4;
        }
    }
    ctx->pc = 0x25BBC0u;
    // 0x25bbc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbc4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x25BBC4u;
    SET_GPR_U32(ctx, 31, 0x25BBCCu);
    ctx->pc = 0x25BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBC4u;
    // 0x25bbc8: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x25BBC4u, 0x25BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBCCu;
label_25bbcc:
    // 0x25bbcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25BBCCu;
    {
        const bool branch_taken_0x25bbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBCCu;
        // 0x25bbd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbcc) {
            ctx->pc = 0x25BBE0u;
            goto label_25bbe0;
        }
    }
    ctx->pc = 0x25BBD4u;
label_25bbd4:
    // 0x25bbd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbd8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x25BBD8u;
    SET_GPR_U32(ctx, 31, 0x25BBE0u);
    ctx->pc = 0x25BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBD8u;
    // 0x25bbdc: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x25BBD8u, 0x25BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBE0u;
label_25bbe0:
    // 0x25bbe0: 0xc19ba5c  jal         func_66E970
    ctx->pc = 0x25BBE0u;
    SET_GPR_U32(ctx, 31, 0x25BBE8u);
    ctx->pc = 0x66E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E970u, 0x25BBE0u, 0x25BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBE8u;
label_25bbe8:
    // 0x25bbe8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25bbe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bbec: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x25bbecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x25bbf0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x25bbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x25bbf4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x25bbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x25bbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x25BBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBF8u;
        // 0x25bbfc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BC00u;
}
