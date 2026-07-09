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

// Function: sub_0026FEE0
// Address: 0x26fee0 - 0x2705f0
void sub_0026FEE0_0x26fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FEE0_0x26fee0");
#endif

    switch (ctx->pc) {
        case 0x26ffa0u: goto label_26ffa0;
        case 0x270008u: goto label_270008;
        case 0x270024u: goto label_270024;
        case 0x27003cu: goto label_27003c;
        case 0x270054u: goto label_270054;
        case 0x270098u: goto label_270098;
        case 0x2700d0u: goto label_2700d0;
        case 0x2700f8u: goto label_2700f8;
        case 0x27010cu: goto label_27010c;
        case 0x270124u: goto label_270124;
        case 0x27013cu: goto label_27013c;
        case 0x270160u: goto label_270160;
        case 0x270178u: goto label_270178;
        case 0x2701bcu: goto label_2701bc;
        case 0x2701f8u: goto label_2701f8;
        case 0x270224u: goto label_270224;
        case 0x270238u: goto label_270238;
        case 0x270250u: goto label_270250;
        case 0x270268u: goto label_270268;
        case 0x27028cu: goto label_27028c;
        case 0x2702a4u: goto label_2702a4;
        case 0x270304u: goto label_270304;
        case 0x27032cu: goto label_27032c;
        case 0x270348u: goto label_270348;
        case 0x270364u: goto label_270364;
        case 0x2703dcu: goto label_2703dc;
        case 0x270404u: goto label_270404;
        case 0x270418u: goto label_270418;
        case 0x270430u: goto label_270430;
        case 0x27047cu: goto label_27047c;
        case 0x2704a8u: goto label_2704a8;
        case 0x2704bcu: goto label_2704bc;
        case 0x2704d4u: goto label_2704d4;
        case 0x2704ecu: goto label_2704ec;
        case 0x270538u: goto label_270538;
        case 0x270564u: goto label_270564;
        case 0x2705c8u: goto label_2705c8;
        default: break;
    }

    ctx->pc = 0x26fee0u;

    // 0x26fee0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x26fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x26fee4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x26fee8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x26fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x26feec: 0x244255b0  addiu       $v0, $v0, 0x55B0
    ctx->pc = 0x26feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21936));
    // 0x26fef0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x26fef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x26fef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26fef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fef8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x26fef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x26fefc: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x26fefcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x26ff00: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x26ff00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x26ff04: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x26ff04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff08: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x26ff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x26ff0c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x26ff0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff10: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x26ff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x26ff14: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x26ff14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x26ff18: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x26ff18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x26ff1c: 0x27a80078  addiu       $t0, $sp, 0x78
    ctx->pc = 0x26ff1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x26ff20: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x26ff20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8855B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8855B4u, _value); } while (0);
    // 0x26ff24: 0x27aa0098  addiu       $t2, $sp, 0x98
    ctx->pc = 0x26ff24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x26ff28: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x26ff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x26ff2c: 0x27ab009c  addiu       $t3, $sp, 0x9C
    ctx->pc = 0x26ff2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x26ff30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26ff30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff34: 0x27af0090  addiu       $t7, $sp, 0x90
    ctx->pc = 0x26ff34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x26ff38: 0x27a3006c  addiu       $v1, $sp, 0x6C
    ctx->pc = 0x26ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x26ff3c: 0x27ac00a0  addiu       $t4, $sp, 0xA0
    ctx->pc = 0x26ff3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26ff40: 0x27ad00a4  addiu       $t5, $sp, 0xA4
    ctx->pc = 0x26ff40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x26ff44: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x26ff44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x26ff48: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x26ff48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x26ff4c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ff50: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x26ff50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x26ff54: 0x24a5d820  addiu       $a1, $a1, -0x27E0
    ctx->pc = 0x26ff54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957088));
    // 0x26ff58: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x26ff58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x26ff5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26ff5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff60: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x26ff60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x26ff64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26ff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff68: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x26ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x26ff6c: 0x1e0a82d  daddu       $s5, $t7, $zero
    ctx->pc = 0x26ff6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ff70: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x26ff70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x26ff74: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x26ff74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26ff78: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x26ff78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x26ff7c: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x26ff7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x26ff80: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x26ff80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x26ff84: 0x27aa0064  addiu       $t2, $sp, 0x64
    ctx->pc = 0x26ff84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x26ff88: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x26ff88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x26ff8c: 0x27ab0068  addiu       $t3, $sp, 0x68
    ctx->pc = 0x26ff8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x26ff90: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x26ff90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x26ff94: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x26ff94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x26ff98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FF98u;
    SET_GPR_U32(ctx, 31, 0x26FFA0u);
    ctx->pc = 0x26FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FF98u;
    // 0x26ff9c: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FF98u, 0x26FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FFA0u;
label_26ffa0:
    // 0x26ffa0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x26ffa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x26ffa4: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x26ffa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x26ffa8: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x26ffa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C708u));
    // 0x26ffac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x26ffacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26ffb0: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x26ffb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
    // 0x26ffb4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x26ffb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26ffb8: 0xafb10084  sw          $s1, 0x84($sp)
    ctx->pc = 0x26ffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 17));
    // 0x26ffbc: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x26ffbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C708u));
    // 0x26ffc0: 0xafb20088  sw          $s2, 0x88($sp)
    ctx->pc = 0x26ffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 18));
    // 0x26ffc4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x26ffc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26ffc8: 0xafb3008c  sw          $s3, 0x8C($sp)
    ctx->pc = 0x26ffc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 19));
    // 0x26ffcc: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x26ffccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C708u));
    // 0x26ffd0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x26ffd0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26ffd4: 0x9083c708  lbu         $v1, -0x38F8($a0)
    ctx->pc = 0x26ffd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90C708u));
    // 0x26ffd8: 0x10c50006  beq         $a2, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26FFD8u;
    {
        const bool branch_taken_0x26ffd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x26FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFD8u;
        // 0x26ffdc: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ffd8) {
            ctx->pc = 0x26FFF4u;
            goto label_26fff4;
        }
    }
    ctx->pc = 0x26FFE0u;
    // 0x26ffe0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26ffe4: 0x10c200d3  beq         $a2, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x26FFE4u;
    {
        const bool branch_taken_0x26ffe4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x26FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFE4u;
        // 0x26ffe8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ffe4) {
            ctx->pc = 0x270334u;
            goto label_270334;
        }
    }
    ctx->pc = 0x26FFECu;
    // 0x26ffec: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x26FFECu;
    {
        const bool branch_taken_0x26ffec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FFECu;
        // 0x26fff0: 0x7bb10130  lq          $s1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ffec) {
            ctx->pc = 0x2705D0u;
            goto label_2705d0;
        }
    }
    ctx->pc = 0x26FFF4u;
label_26fff4:
    // 0x26fff4: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x26fff4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x26fff8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x26fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x26fffc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26fffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270000: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270000u;
    SET_GPR_U32(ctx, 31, 0x270008u);
    ctx->pc = 0x270004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270000u;
    // 0x270004: 0x34c66167  ori         $a2, $a2, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270000u, 0x270008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270008u;
label_270008:
    // 0x270008: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x270008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27000c: 0x3c066d63  lui         $a2, 0x6D63
    ctx->pc = 0x27000cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28003 << 16));
    // 0x270010: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270014: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270018: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x270018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x27001c: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x27001Cu;
    SET_GPR_U32(ctx, 31, 0x270024u);
    ctx->pc = 0x270020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27001Cu;
    // 0x270020: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x27001Cu, 0x270024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270024u;
label_270024:
    // 0x270024: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x270024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x270028: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x27002c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27002cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270030: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x270030u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x270034: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270034u;
    SET_GPR_U32(ctx, 31, 0x27003Cu);
    ctx->pc = 0x270038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270034u;
    // 0x270038: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270034u, 0x27003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27003Cu;
label_27003c:
    // 0x27003c: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x27003cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x270040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x270040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270044: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270048: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27004c: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x27004Cu;
    SET_GPR_U32(ctx, 31, 0x270054u);
    ctx->pc = 0x270050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27004Cu;
    // 0x270050: 0x34c66167  ori         $a2, $a2, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x27004Cu, 0x270054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270054u;
label_270054:
    // 0x270054: 0x1a600028  blez        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x270054u;
    {
        const bool branch_taken_0x270054 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x270058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270054u;
        // 0x270058: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270054) {
            ctx->pc = 0x2700F8u;
            goto label_2700f8;
        }
    }
    ctx->pc = 0x27005Cu;
    // 0x27005c: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x27005cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x270060: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x270060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x270064: 0x3a030001  xori        $v1, $s0, 0x1
    ctx->pc = 0x270064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x270068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27006c: 0x1544000c  bne         $t2, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x27006Cu;
    {
        const bool branch_taken_0x27006c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x270070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27006Cu;
        // 0x270070: 0x43580a  movz        $t3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27006c) {
            ctx->pc = 0x2700A0u;
            goto label_2700a0;
        }
    }
    ctx->pc = 0x270074u;
    // 0x270074: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270078: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x270078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27007c: 0x24a5d950  addiu       $a1, $a1, -0x26B0
    ctx->pc = 0x27007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957392));
    // 0x270080: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x270080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270084: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x270084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270088: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x270088u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27008c: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x27008cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270090: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270090u;
    SET_GPR_U32(ctx, 31, 0x270098u);
    ctx->pc = 0x270094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270090u;
    // 0x270094: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270090u, 0x270098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270098u;
label_270098:
    // 0x270098: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x270098u;
    {
        const bool branch_taken_0x270098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270098u;
        // 0x27009c: 0x3c067461  lui         $a2, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270098) {
            ctx->pc = 0x2700FCu;
            goto label_2700fc;
        }
    }
    ctx->pc = 0x2700A0u;
label_2700a0:
    // 0x2700a0: 0x29420002  slti        $v0, $t2, 0x2
    ctx->pc = 0x2700a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2700a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2700A4u;
    {
        const bool branch_taken_0x2700a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2700A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2700A4u;
        // 0x2700a8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2700a4) {
            ctx->pc = 0x2700D8u;
            goto label_2700d8;
        }
    }
    ctx->pc = 0x2700ACu;
    // 0x2700ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2700acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2700b0: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2700b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2700b4: 0x24a5d970  addiu       $a1, $a1, -0x2690
    ctx->pc = 0x2700b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957424));
    // 0x2700b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2700b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2700bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2700c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700c4: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2700c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2700C8u;
    SET_GPR_U32(ctx, 31, 0x2700D0u);
    ctx->pc = 0x2700CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2700C8u;
    // 0x2700cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2700C8u, 0x2700D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2700D0u;
label_2700d0:
    // 0x2700d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2700D0u;
    {
        const bool branch_taken_0x2700d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2700D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2700D0u;
        // 0x2700d4: 0x3c067461  lui         $a2, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2700d0) {
            ctx->pc = 0x2700FCu;
            goto label_2700fc;
        }
    }
    ctx->pc = 0x2700D8u;
label_2700d8:
    // 0x2700d8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2700d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2700dc: 0x24a5d990  addiu       $a1, $a1, -0x2670
    ctx->pc = 0x2700dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957456));
    // 0x2700e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2700e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2700e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2700e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700ec: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2700ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2700f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2700F0u;
    SET_GPR_U32(ctx, 31, 0x2700F8u);
    ctx->pc = 0x2700F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2700F0u;
    // 0x2700f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2700F0u, 0x2700F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2700F8u;
label_2700f8:
    // 0x2700f8: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x2700f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
label_2700fc:
    // 0x2700fc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2700fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270100: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270104: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270104u;
    SET_GPR_U32(ctx, 31, 0x27010Cu);
    ctx->pc = 0x270108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270104u;
    // 0x270108: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270104u, 0x27010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27010Cu;
label_27010c:
    // 0x27010c: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x27010cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x270110: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270114: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270118: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x270118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x27011c: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x27011Cu;
    SET_GPR_U32(ctx, 31, 0x270124u);
    ctx->pc = 0x270120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27011Cu;
    // 0x270120: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x27011Cu, 0x270124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270124u;
label_270124:
    // 0x270124: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x270124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x270128: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x270128u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27012c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x27012cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270130: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270134: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270134u;
    SET_GPR_U32(ctx, 31, 0x27013Cu);
    ctx->pc = 0x270138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270134u;
    // 0x270138: 0x34c67567  ori         $a2, $a2, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270134u, 0x27013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27013Cu;
label_27013c:
    // 0x27013c: 0x1a600039  blez        $s3, . + 4 + (0x39 << 2)
    ctx->pc = 0x27013Cu;
    {
        const bool branch_taken_0x27013c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x270140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27013Cu;
        // 0x270140: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27013c) {
            ctx->pc = 0x270224u;
            goto label_270224;
        }
    }
    ctx->pc = 0x270144u;
    // 0x270144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270148: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x270148u;
    {
        const bool branch_taken_0x270148 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x27014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270148u;
        // 0x27014c: 0x27b000b0  addiu       $s0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270148) {
            ctx->pc = 0x270168u;
            goto label_270168;
        }
    }
    ctx->pc = 0x270150u;
    // 0x270150: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x270150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x270154: 0x24a5c710  addiu       $a1, $a1, -0x38F0
    ctx->pc = 0x270154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952720));
    // 0x270158: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270158u;
    SET_GPR_U32(ctx, 31, 0x270160u);
    ctx->pc = 0x27015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270158u;
    // 0x27015c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270158u, 0x270160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270160u;
label_270160:
    // 0x270160: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x270160u;
    {
        const bool branch_taken_0x270160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270160u;
        // 0x270164: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270160) {
            ctx->pc = 0x27017Cu;
            goto label_27017c;
        }
    }
    ctx->pc = 0x270168u;
label_270168:
    // 0x270168: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27016c: 0x24a5d9a8  addiu       $a1, $a1, -0x2658
    ctx->pc = 0x27016cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957480));
    // 0x270170: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270170u;
    SET_GPR_U32(ctx, 31, 0x270178u);
    ctx->pc = 0x270174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270170u;
    // 0x270174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270170u, 0x270178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270178u;
label_270178:
    // 0x270178: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x270178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27017c:
    // 0x27017c: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x27017cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x270180: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x270180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x270184: 0x3a830001  xori        $v1, $s4, 0x1
    ctx->pc = 0x270184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x270188: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27018c: 0x1644000d  bne         $s2, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x27018Cu;
    {
        const bool branch_taken_0x27018c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x270190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27018Cu;
        // 0x270190: 0x43580a  movz        $t3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27018c) {
            ctx->pc = 0x2701C4u;
            goto label_2701c4;
        }
    }
    ctx->pc = 0x270194u;
    // 0x270194: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x270194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x270198: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27019c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x27019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2701a0: 0x24a5d9b8  addiu       $a1, $a1, -0x2648
    ctx->pc = 0x2701a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957496));
    // 0x2701a4: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2701a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2701a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2701a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2701acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701b0: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2701b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2701B4u;
    SET_GPR_U32(ctx, 31, 0x2701BCu);
    ctx->pc = 0x2701B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2701B4u;
    // 0x2701b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2701B4u, 0x2701BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701BCu;
label_2701bc:
    // 0x2701bc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2701BCu;
    {
        const bool branch_taken_0x2701bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2701C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701BCu;
        // 0x2701c0: 0x3c066163  lui         $a2, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701bc) {
            ctx->pc = 0x270228u;
            goto label_270228;
        }
    }
    ctx->pc = 0x2701C4u;
label_2701c4:
    // 0x2701c4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2701c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2701c8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2701C8u;
    {
        const bool branch_taken_0x2701c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2701CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701C8u;
        // 0x2701cc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701c8) {
            ctx->pc = 0x270200u;
            goto label_270200;
        }
    }
    ctx->pc = 0x2701D0u;
    // 0x2701d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2701d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2701d4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2701d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2701d8: 0x24a5d9d0  addiu       $a1, $a1, -0x2630
    ctx->pc = 0x2701d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957520));
    // 0x2701dc: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2701dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2701e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2701e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701e4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2701e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701e8: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2701e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701ec: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2701ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2701f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2701F0u;
    SET_GPR_U32(ctx, 31, 0x2701F8u);
    ctx->pc = 0x2701F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2701F0u;
    // 0x2701f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2701F0u, 0x2701F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2701F8u;
label_2701f8:
    // 0x2701f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2701F8u;
    {
        const bool branch_taken_0x2701f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2701FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2701F8u;
        // 0x2701fc: 0x3c066163  lui         $a2, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2701f8) {
            ctx->pc = 0x270228u;
            goto label_270228;
        }
    }
    ctx->pc = 0x270200u;
label_270200:
    // 0x270200: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270204: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x270204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x270208: 0x24a5d9e8  addiu       $a1, $a1, -0x2618
    ctx->pc = 0x270208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957544));
    // 0x27020c: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x27020cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x270210: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x270210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270214: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x270214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270218: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x270218u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27021c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x27021Cu;
    SET_GPR_U32(ctx, 31, 0x270224u);
    ctx->pc = 0x270220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27021Cu;
    // 0x270220: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x27021Cu, 0x270224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270224u;
label_270224:
    // 0x270224: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x270224u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
label_270228:
    // 0x270228: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x27022c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27022cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270230: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270230u;
    SET_GPR_U32(ctx, 31, 0x270238u);
    ctx->pc = 0x270234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270230u;
    // 0x270234: 0x34c66367  ori         $a2, $a2, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270230u, 0x270238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270238u;
label_270238:
    // 0x270238: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x270238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x27023c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x27023cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270240: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270244: 0x34c66367  ori         $a2, $a2, 0x6367
    ctx->pc = 0x270244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    // 0x270248: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270248u;
    SET_GPR_U32(ctx, 31, 0x270250u);
    ctx->pc = 0x27024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270248u;
    // 0x27024c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270248u, 0x270250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270250u;
label_270250:
    // 0x270250: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x270250u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x270254: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x270254u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270258: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27025c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x27025cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270260: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270260u;
    SET_GPR_U32(ctx, 31, 0x270268u);
    ctx->pc = 0x270264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270260u;
    // 0x270264: 0x34c66367  ori         $a2, $a2, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270260u, 0x270268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270268u;
label_270268:
    // 0x270268: 0x1a6000d7  blez        $s3, . + 4 + (0xD7 << 2)
    ctx->pc = 0x270268u;
    {
        const bool branch_taken_0x270268 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x27026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270268u;
        // 0x27026c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270268) {
            ctx->pc = 0x2705C8u;
            goto label_2705c8;
        }
    }
    ctx->pc = 0x270270u;
    // 0x270270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270274: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x270274u;
    {
        const bool branch_taken_0x270274 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x270278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270274u;
        // 0x270278: 0x27b000b0  addiu       $s0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270274) {
            ctx->pc = 0x270294u;
            goto label_270294;
        }
    }
    ctx->pc = 0x27027Cu;
    // 0x27027c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27027cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x270280: 0x24a5c718  addiu       $a1, $a1, -0x38E8
    ctx->pc = 0x270280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952728));
    // 0x270284: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270284u;
    SET_GPR_U32(ctx, 31, 0x27028Cu);
    ctx->pc = 0x270288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270284u;
    // 0x270288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270284u, 0x27028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27028Cu;
label_27028c:
    // 0x27028c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27028Cu;
    {
        const bool branch_taken_0x27028c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27028Cu;
        // 0x270290: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27028c) {
            ctx->pc = 0x2702A8u;
            goto label_2702a8;
        }
    }
    ctx->pc = 0x270294u;
label_270294:
    // 0x270294: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270298: 0x24a5d9f8  addiu       $a1, $a1, -0x2608
    ctx->pc = 0x270298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957560));
    // 0x27029c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x27029Cu;
    SET_GPR_U32(ctx, 31, 0x2702A4u);
    ctx->pc = 0x2702A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27029Cu;
    // 0x2702a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x27029Cu, 0x2702A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2702A4u;
label_2702a4:
    // 0x2702a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2702a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2702a8:
    // 0x2702a8: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x2702a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x2702ac: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2702acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2702b0: 0x3a830001  xori        $v1, $s4, 0x1
    ctx->pc = 0x2702b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x2702b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2702b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2702b8: 0x16440006  bne         $s2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2702B8u;
    {
        const bool branch_taken_0x2702b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x2702BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2702B8u;
        // 0x2702bc: 0x43580a  movz        $t3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2702b8) {
            ctx->pc = 0x2702D4u;
            goto label_2702d4;
        }
    }
    ctx->pc = 0x2702C0u;
    // 0x2702c0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2702c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2702c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2702c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2702c8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2702c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2702cc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2702CCu;
    {
        const bool branch_taken_0x2702cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2702D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2702CCu;
        // 0x2702d0: 0x24a5d9b8  addiu       $a1, $a1, -0x2648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2702cc) {
            ctx->pc = 0x270318u;
            goto label_270318;
        }
    }
    ctx->pc = 0x2702D4u;
label_2702d4:
    // 0x2702d4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2702d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2702d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2702D8u;
    {
        const bool branch_taken_0x2702d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2702DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2702D8u;
        // 0x2702dc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2702d8) {
            ctx->pc = 0x27030Cu;
            goto label_27030c;
        }
    }
    ctx->pc = 0x2702E0u;
    // 0x2702e0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2702e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2702e4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2702e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2702e8: 0x24a5d9d0  addiu       $a1, $a1, -0x2630
    ctx->pc = 0x2702e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957520));
    // 0x2702ec: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2702ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2702f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2702f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2702f4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2702f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2702f8: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x2702f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2702fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2702FCu;
    SET_GPR_U32(ctx, 31, 0x270304u);
    ctx->pc = 0x270300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2702FCu;
    // 0x270300: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2702FCu, 0x270304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270304u;
label_270304:
    // 0x270304: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x270304u;
    {
        const bool branch_taken_0x270304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270304u;
        // 0x270308: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270304) {
            ctx->pc = 0x2705CCu;
            goto label_2705cc;
        }
    }
    ctx->pc = 0x27030Cu;
label_27030c:
    // 0x27030c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270310: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x270310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x270314: 0x24a5d9e8  addiu       $a1, $a1, -0x2618
    ctx->pc = 0x270314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957544));
label_270318:
    // 0x270318: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x270318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x27031c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x27031cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270320: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x270320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270324: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270324u;
    SET_GPR_U32(ctx, 31, 0x27032Cu);
    ctx->pc = 0x270328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270324u;
    // 0x270328: 0x160482d  daddu       $t1, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270324u, 0x27032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27032Cu;
label_27032c:
    // 0x27032c: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x27032Cu;
    {
        const bool branch_taken_0x27032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27032Cu;
        // 0x270330: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27032c) {
            ctx->pc = 0x2705CCu;
            goto label_2705cc;
        }
    }
    ctx->pc = 0x270334u;
label_270334:
    // 0x270334: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x270334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x270338: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x27033c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270340: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270340u;
    SET_GPR_U32(ctx, 31, 0x270348u);
    ctx->pc = 0x270344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270340u;
    // 0x270344: 0x34c66467  ori         $a2, $a2, 0x6467 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25703);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270340u, 0x270348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270348u;
label_270348:
    // 0x270348: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x270348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27034c: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x27034cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x270350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x270350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270354: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270358: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27035c: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x27035Cu;
    SET_GPR_U32(ctx, 31, 0x270364u);
    ctx->pc = 0x270360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27035Cu;
    // 0x270360: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x27035Cu, 0x270364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270364u;
label_270364:
    // 0x270364: 0x1a000027  blez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x270364u;
    {
        const bool branch_taken_0x270364 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x270368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270364u;
        // 0x270368: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270364) {
            ctx->pc = 0x270404u;
            goto label_270404;
        }
    }
    ctx->pc = 0x27036Cu;
    // 0x27036c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270370: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270370u;
    {
        const bool branch_taken_0x270370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x270374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270370u;
        // 0x270374: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270370) {
            ctx->pc = 0x27039Cu;
            goto label_27039c;
        }
    }
    ctx->pc = 0x270378u;
    // 0x270378: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x270378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x27037c: 0x2443c720  addiu       $v1, $v0, -0x38E0
    ctx->pc = 0x27037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952736));
    // 0x270380: 0x8c44c720  lw          $a0, -0x38E0($v0)
    ctx->pc = 0x270380u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90C720u));
    // 0x270384: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x270384u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90C726u));
    // 0x270388: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x270388u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C724u));
    // 0x27038c: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x27038cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x270390: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x270390u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x270394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x270394u;
    {
        const bool branch_taken_0x270394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270394u;
        // 0x270398: 0xa3a500b6  sb          $a1, 0xB6($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 182), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270394) {
            ctx->pc = 0x2703A4u;
            goto label_2703a4;
        }
    }
    ctx->pc = 0x27039Cu;
label_27039c:
    // 0x27039c: 0xdc43c728  ld          $v1, -0x38D8($v0)
    ctx->pc = 0x27039cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294952744)));
    // 0x2703a0: 0xffa300b0  sd          $v1, 0xB0($sp)
    ctx->pc = 0x2703a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 3));
label_2703a4:
    // 0x2703a4: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x2703A4u;
    {
        const bool branch_taken_0x2703a4 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x2703A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2703A4u;
        // 0x2703a8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2703a4) {
            ctx->pc = 0x2703E4u;
            goto label_2703e4;
        }
    }
    ctx->pc = 0x2703ACu;
    // 0x2703ac: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x2703acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x2703b0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2703b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2703b4: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x2703b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2703b8: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x2703b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x2703bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2703bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2703c0: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2703c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2703c4: 0x162480b  movn        $t1, $t3, $v0
    ctx->pc = 0x2703c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 11));
    // 0x2703c8: 0x24a5da08  addiu       $a1, $a1, -0x25F8
    ctx->pc = 0x2703c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957576));
    // 0x2703cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2703ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2703d0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2703d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2703d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2703D4u;
    SET_GPR_U32(ctx, 31, 0x2703DCu);
    ctx->pc = 0x2703D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2703D4u;
    // 0x2703d8: 0x27a700b0  addiu       $a3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2703D4u, 0x2703DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2703DCu;
label_2703dc:
    // 0x2703dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2703DCu;
    {
        const bool branch_taken_0x2703dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2703E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2703DCu;
        // 0x2703e0: 0x3c066e69  lui         $a2, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2703dc) {
            ctx->pc = 0x270408u;
            goto label_270408;
        }
    }
    ctx->pc = 0x2703E4u;
label_2703e4:
    // 0x2703e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2703e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2703e8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2703e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2703ec: 0x24a5c668  addiu       $a1, $a1, -0x3998
    ctx->pc = 0x2703ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
    // 0x2703f0: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2703f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2703f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2703f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2703f8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2703f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2703fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2703FCu;
    SET_GPR_U32(ctx, 31, 0x270404u);
    ctx->pc = 0x270400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2703FCu;
    // 0x270400: 0x27a700b0  addiu       $a3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2703FCu, 0x270404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270404u;
label_270404:
    // 0x270404: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x270404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
label_270408:
    // 0x270408: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x27040c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27040cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270410: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270410u;
    SET_GPR_U32(ctx, 31, 0x270418u);
    ctx->pc = 0x270414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270410u;
    // 0x270414: 0x34c67367  ori         $a2, $a2, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270410u, 0x270418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270418u;
label_270418:
    // 0x270418: 0x3c067469  lui         $a2, 0x7469
    ctx->pc = 0x270418u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29801 << 16));
    // 0x27041c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27041cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270420: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x270420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x270424: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x270424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270428: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x270428u;
    SET_GPR_U32(ctx, 31, 0x270430u);
    ctx->pc = 0x27042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270428u;
    // 0x27042c: 0x34c67367  ori         $a2, $a2, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x270428u, 0x270430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270430u;
label_270430:
    // 0x270430: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x270430u;
    {
        const bool branch_taken_0x270430 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x270434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270430u;
        // 0x270434: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270430) {
            ctx->pc = 0x2704A8u;
            goto label_2704a8;
        }
    }
    ctx->pc = 0x270438u;
    // 0x270438: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x270438u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x27043c: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x27043cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x270440: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x270440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x270444: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x270444u;
    {
        const bool branch_taken_0x270444 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x270448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270444u;
        // 0x270448: 0x122580a  movz        $t3, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270444) {
            ctx->pc = 0x270484u;
            goto label_270484;
        }
    }
    ctx->pc = 0x27044Cu;
    // 0x27044c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x27044cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x270450: 0x24070073  addiu       $a3, $zero, 0x73
    ctx->pc = 0x270450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x270454: 0x39060001  xori        $a2, $t0, 0x1
    ctx->pc = 0x270454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x270458: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x270458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x27045c: 0xe6480b  movn        $t1, $a3, $a2
    ctx->pc = 0x27045cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x270460: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270464: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x270464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x270468: 0x24a5da20  addiu       $a1, $a1, -0x25E0
    ctx->pc = 0x270468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957600));
    // 0x27046c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27046cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270470: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x270470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270474: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270474u;
    SET_GPR_U32(ctx, 31, 0x27047Cu);
    ctx->pc = 0x270478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270474u;
    // 0x270478: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270474u, 0x27047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27047Cu;
label_27047c:
    // 0x27047c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27047Cu;
    {
        const bool branch_taken_0x27047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27047Cu;
        // 0x270480: 0x3c066666  lui         $a2, 0x6666 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26214 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27047c) {
            ctx->pc = 0x2704ACu;
            goto label_2704ac;
        }
    }
    ctx->pc = 0x270484u;
label_270484:
    // 0x270484: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x270484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x270488: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27048c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x27048cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x270490: 0x24a5da40  addiu       $a1, $a1, -0x25C0
    ctx->pc = 0x270490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957632));
    // 0x270494: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x270494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x270498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x270498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27049c: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x27049cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2704a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2704A0u;
    SET_GPR_U32(ctx, 31, 0x2704A8u);
    ctx->pc = 0x2704A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704A0u;
    // 0x2704a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2704A0u, 0x2704A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704A8u;
label_2704a8:
    // 0x2704a8: 0x3c066666  lui         $a2, 0x6666
    ctx->pc = 0x2704a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26214 << 16));
label_2704ac:
    // 0x2704ac: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2704acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2704b0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2704b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2704b4: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x2704B4u;
    SET_GPR_U32(ctx, 31, 0x2704BCu);
    ctx->pc = 0x2704B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704B4u;
    // 0x2704b8: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x2704B4u, 0x2704BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704BCu;
label_2704bc:
    // 0x2704bc: 0x3c067266  lui         $a2, 0x7266
    ctx->pc = 0x2704bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29286 << 16));
    // 0x2704c0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2704c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2704c4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2704c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2704c8: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x2704c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x2704cc: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x2704CCu;
    SET_GPR_U32(ctx, 31, 0x2704D4u);
    ctx->pc = 0x2704D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704CCu;
    // 0x2704d0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x2704CCu, 0x2704D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704D4u;
label_2704d4:
    // 0x2704d4: 0x3c067466  lui         $a2, 0x7466
    ctx->pc = 0x2704d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29798 << 16));
    // 0x2704d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2704d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2704dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2704dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2704e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2704e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2704e4: 0xc09bf12  jal         func_26FC48
    ctx->pc = 0x2704E4u;
    SET_GPR_U32(ctx, 31, 0x2704ECu);
    ctx->pc = 0x2704E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2704E4u;
    // 0x2704e8: 0x34c66c67  ori         $a2, $a2, 0x6C67 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FC48u, 0x2704E4u, 0x2704ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2704ECu;
label_2704ec:
    // 0x2704ec: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2704ECu;
    {
        const bool branch_taken_0x2704ec = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2704F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2704ECu;
        // 0x2704f0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2704ec) {
            ctx->pc = 0x270564u;
            goto label_270564;
        }
    }
    ctx->pc = 0x2704F4u;
    // 0x2704f4: 0x240b0073  addiu       $t3, $zero, 0x73
    ctx->pc = 0x2704f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x2704f8: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x2704f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2704fc: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2704fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x270500: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x270500u;
    {
        const bool branch_taken_0x270500 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x270504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270500u;
        // 0x270504: 0x122580a  movz        $t3, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270500) {
            ctx->pc = 0x270540u;
            goto label_270540;
        }
    }
    ctx->pc = 0x270508u;
    // 0x270508: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x270508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x27050c: 0x24070073  addiu       $a3, $zero, 0x73
    ctx->pc = 0x27050cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x270510: 0x39060001  xori        $a2, $t0, 0x1
    ctx->pc = 0x270510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x270514: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x270514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x270518: 0xe6480b  movn        $t1, $a3, $a2
    ctx->pc = 0x270518u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x27051c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27051cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270520: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x270520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x270524: 0x24a5da58  addiu       $a1, $a1, -0x25A8
    ctx->pc = 0x270524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957656));
    // 0x270528: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x270528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27052c: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x27052cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270530: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x270530u;
    SET_GPR_U32(ctx, 31, 0x270538u);
    ctx->pc = 0x270534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270530u;
    // 0x270534: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x270530u, 0x270538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270538u;
label_270538:
    // 0x270538: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x270538u;
    {
        const bool branch_taken_0x270538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x270538) {
            ctx->pc = 0x270564u;
            goto label_270564;
        }
    }
    ctx->pc = 0x270540u;
label_270540:
    // 0x270540: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x270540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x270544: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270548: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x270548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x27054c: 0x24a5da78  addiu       $a1, $a1, -0x2588
    ctx->pc = 0x27054cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957688));
    // 0x270550: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x270550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x270554: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x270554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270558: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x270558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27055c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x27055Cu;
    SET_GPR_U32(ctx, 31, 0x270564u);
    ctx->pc = 0x270560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27055Cu;
    // 0x270560: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x27055Cu, 0x270564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270564u;
label_270564:
    // 0x270564: 0x1a400018  blez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x270564u;
    {
        const bool branch_taken_0x270564 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x270568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270564u;
        // 0x270568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270564) {
            ctx->pc = 0x2705C8u;
            goto label_2705c8;
        }
    }
    ctx->pc = 0x27056Cu;
    // 0x27056c: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27056Cu;
    {
        const bool branch_taken_0x27056c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x270570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27056Cu;
        // 0x270570: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27056c) {
            ctx->pc = 0x2705B0u;
            goto label_2705b0;
        }
    }
    ctx->pc = 0x270574u;
    // 0x270574: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x270574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x270578: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27057c: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x27057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x270580: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x270580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x270584: 0x24a7da90  addiu       $a3, $a1, -0x2570
    ctx->pc = 0x270584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957712));
    // 0x270588: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x270588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x27058c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x27058cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x270590: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x270590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x270594: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x270594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x270598: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x270598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27059c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x27059cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2705a0: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x2705a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2705a4: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x2705a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2705a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2705A8u;
    {
        const bool branch_taken_0x2705a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2705ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2705A8u;
        // 0x2705ac: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2705a8) {
            ctx->pc = 0x2705CCu;
            goto label_2705cc;
        }
    }
    ctx->pc = 0x2705B0u;
label_2705b0:
    // 0x2705b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2705b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2705b4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2705b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2705b8: 0x24a5daa0  addiu       $a1, $a1, -0x2560
    ctx->pc = 0x2705b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957728));
    // 0x2705bc: 0x8c640080  lw          $a0, 0x80($v1)
    ctx->pc = 0x2705bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x2705c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2705C0u;
    SET_GPR_U32(ctx, 31, 0x2705C8u);
    ctx->pc = 0x2705C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2705C0u;
    // 0x2705c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2705C0u, 0x2705C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2705C8u;
label_2705c8:
    // 0x2705c8: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2705c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2705cc:
    // 0x2705cc: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2705ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2705d0:
    // 0x2705d0: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2705d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2705d4: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2705d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2705d8: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2705d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2705dc: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2705dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2705e0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2705e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2705e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2705E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2705E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2705E4u;
        // 0x2705e8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2705E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2705ECu;
    // 0x2705ec: 0x0  nop
    ctx->pc = 0x2705ecu;
    // NOP
}
