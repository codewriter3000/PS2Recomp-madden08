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

// Function: sub_007786C0
// Address: 0x7786c0 - 0x778ec0
void sub_007786C0_0x7786c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007786C0_0x7786c0");
#endif

    switch (ctx->pc) {
        case 0x778744u: goto label_778744;
        case 0x77874cu: goto label_77874c;
        case 0x778a88u: goto label_778a88;
        case 0x778b10u: goto label_778b10;
        case 0x778b40u: goto label_778b40;
        case 0x778b70u: goto label_778b70;
        case 0x778cccu: goto label_778ccc;
        case 0x778ce4u: goto label_778ce4;
        case 0x778d78u: goto label_778d78;
        case 0x778e30u: goto label_778e30;
        default: break;
    }

    ctx->pc = 0x7786c0u;

    // 0x7786c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7786C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7786C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7786C8u;
    // 0x7786c8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7786c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x7786cc: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x7786ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x7786d0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7786d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7786d4: 0x344200a0  ori         $v0, $v0, 0xA0
    ctx->pc = 0x7786d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)160);
    // 0x7786d8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7786d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7786dc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7786dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7786e0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7786e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7786e4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7786e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7786e8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7786e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7786ec: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7786ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7786f0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7786f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7786f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7786f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7786f8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7786f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7786fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7786fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x778700: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x778700u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x778704: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x778704u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x778708: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x778708u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x77870c: 0x12e001dc  beqz        $s7, . + 4 + (0x1DC << 2)
    ctx->pc = 0x77870Cu;
    {
        const bool branch_taken_0x77870c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x778710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77870Cu;
        // 0x778710: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77870c) {
            ctx->pc = 0x778E80u;
            goto label_778e80;
        }
    }
    ctx->pc = 0x778714u;
    // 0x778714: 0x92e202b4  lbu         $v0, 0x2B4($s7)
    ctx->pc = 0x778714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 692)));
    // 0x778718: 0x104001da  beqz        $v0, . + 4 + (0x1DA << 2)
    ctx->pc = 0x778718u;
    {
        const bool branch_taken_0x778718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778718u;
        // 0x77871c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778718) {
            ctx->pc = 0x778E84u;
            goto label_778e84;
        }
    }
    ctx->pc = 0x778720u;
    // 0x778720: 0x8ee202ac  lw          $v0, 0x2AC($s7)
    ctx->pc = 0x778720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 684)));
    // 0x778724: 0x104001d7  beqz        $v0, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x778724u;
    {
        const bool branch_taken_0x778724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778724u;
        // 0x778728: 0x24430078  addiu       $v1, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778724) {
            ctx->pc = 0x778E84u;
            goto label_778e84;
        }
    }
    ctx->pc = 0x77872Cu;
    // 0x77872c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x77872cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x778730: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x778730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x778734: 0x9456004a  lhu         $s6, 0x4A($v0)
    ctx->pc = 0x778734u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x778738: 0x90420048  lbu         $v0, 0x48($v0)
    ctx->pc = 0x778738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x77873c: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x77873Cu;
    SET_GPR_U32(ctx, 31, 0x778744u);
    ctx->pc = 0x778740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77873Cu;
    // 0x778740: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x77873Cu, 0x778744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778744u;
label_778744:
    // 0x778744: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x778744u;
    SET_GPR_U32(ctx, 31, 0x77874Cu);
    ctx->pc = 0x778748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778744u;
    // 0x778748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x778744u, 0x77874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77874Cu;
label_77874c:
    // 0x77874c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77874cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778750: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x778750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x778754: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x778754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x778758: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x778758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x77875c: 0x26480010  addiu       $t0, $s2, 0x10
    ctx->pc = 0x77875cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778760: 0xfe420010  sd          $v0, 0x10($s2)
    ctx->pc = 0x778760u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 2));
    // 0x778764: 0xfd030008  sd          $v1, 0x8($t0)
    ctx->pc = 0x778764u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 3));
    // 0x778768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x778768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77876c: 0x8ee30060  lw          $v1, 0x60($s7)
    ctx->pc = 0x77876cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 96)));
    // 0x778770: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x778770u;
    {
        const bool branch_taken_0x778770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x778774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778770u;
        // 0x778774: 0x26470020  addiu       $a3, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778770) {
            ctx->pc = 0x7787A4u;
            goto label_7787a4;
        }
    }
    ctx->pc = 0x778778u;
    // 0x778778: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x778778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x77877c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77877Cu;
    {
        const bool branch_taken_0x77877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77877Cu;
        // 0x778780: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77877c) {
            ctx->pc = 0x778794u;
            goto label_778794;
        }
    }
    ctx->pc = 0x778784u;
    // 0x778784: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x778784u;
    {
        const bool branch_taken_0x778784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x778788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778784u;
        // 0x778788: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778784) {
            ctx->pc = 0x7787ACu;
            goto label_7787ac;
        }
    }
    ctx->pc = 0x77878Cu;
    // 0x77878c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x77878Cu;
    {
        const bool branch_taken_0x77878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77878Cu;
        // 0x778790: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77878c) {
            ctx->pc = 0x7787C8u;
            goto label_7787c8;
        }
    }
    ctx->pc = 0x778794u;
label_778794:
    // 0x778794: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x778794u;
    {
        const bool branch_taken_0x778794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x778798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778794u;
        // 0x778798: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778794) {
            ctx->pc = 0x7787ACu;
            goto label_7787ac;
        }
    }
    ctx->pc = 0x77879Cu;
    // 0x77879c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x77879Cu;
    {
        const bool branch_taken_0x77879c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7787A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77879Cu;
        // 0x7787a0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77879c) {
            ctx->pc = 0x7787C8u;
            goto label_7787c8;
        }
    }
    ctx->pc = 0x7787A4u;
label_7787a4:
    // 0x7787a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7787A4u;
    {
        const bool branch_taken_0x7787a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7787A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7787A4u;
        // 0x7787a8: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7787a4) {
            ctx->pc = 0x7787B0u;
            goto label_7787b0;
        }
    }
    ctx->pc = 0x7787ACu;
label_7787ac:
    // 0x7787ac: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x7787acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_7787b0:
    // 0x7787b0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x7787b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7787b4: 0xfe420020  sd          $v0, 0x20($s2)
    ctx->pc = 0x7787b4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 2));
    // 0x7787b8: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x7787b8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x7787bc: 0x26470030  addiu       $a3, $s2, 0x30
    ctx->pc = 0x7787bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x7787c0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x7787c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7787c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7787c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7787c8:
    // 0x7787c8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x7787c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x7787cc: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7787ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x7787d0: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x7787d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7787d4: 0xfce20008  sd          $v0, 0x8($a3)
    ctx->pc = 0x7787d4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 2));
    // 0x7787d8: 0xfce30000  sd          $v1, 0x0($a3)
    ctx->pc = 0x7787d8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 3));
    // 0x7787dc: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x7787dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x7787e0: 0xf21823  subu        $v1, $a3, $s2
    ctx->pc = 0x7787e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x7787e4: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x7787e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x7787e8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7787e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7787ec: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7787ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7787f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7787f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7787f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7787f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7787f8: 0x662025  or          $a0, $v1, $a2
    ctx->pc = 0x7787f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7787fc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7787fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x778800: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x778800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x778804: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x778804u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x778808: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x778808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x77880c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x77880cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x778810: 0xfe440000  sd          $a0, 0x0($s2)
    ctx->pc = 0x778810u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 4));
    // 0x778814: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x778814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x778818: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x778818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x77881c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x77881cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778820: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x778820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x778824: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778828: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x778828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
    // 0x77882c: 0x92e2003e  lbu         $v0, 0x3E($s7)
    ctx->pc = 0x77882cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 62)));
    // 0x778830: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x778830u;
    {
        const bool branch_taken_0x778830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778830u;
        // 0x778834: 0x3c020000  lui         $v0, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778830) {
            ctx->pc = 0x778844u;
            goto label_778844;
        }
    }
    ctx->pc = 0x778838u;
    // 0x778838: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x778838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x77883c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x77883Cu;
    {
        const bool branch_taken_0x77883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77883Cu;
        // 0x778840: 0x24420198  addiu       $v0, $v0, 0x198 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77883c) {
            ctx->pc = 0x778850u;
            goto label_778850;
        }
    }
    ctx->pc = 0x778844u;
label_778844:
    // 0x778844: 0x3c020000  lui         $v0, 0x0
    ctx->pc = 0x778844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
    // 0x778848: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x778848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x77884c: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x77884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
label_778850:
    // 0x778850: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x778850u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x778854: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x778854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x778858: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x778858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x77885c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x77885cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x778860: 0x70002ca9  por         $a1, $zero, $zero
    ctx->pc = 0x778860u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x778864: 0x7fa50000  sq          $a1, 0x0($sp)
    ctx->pc = 0x778864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 5));
    // 0x778868: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x778868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x77886c: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x77886cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
    // 0x778870: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778874: 0x8ee603c4  lw          $a2, 0x3C4($s7)
    ctx->pc = 0x778874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 964)));
    // 0x778878: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x778878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x77887c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x77887cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x778880: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x778880u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x778884: 0x92e7003e  lbu         $a3, 0x3E($s7)
    ctx->pc = 0x778884u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 62)));
    // 0x778888: 0x434025  or          $t0, $v0, $v1
    ctx->pc = 0x778888u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77888c: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x77888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x778890: 0x8ee403bc  lw          $a0, 0x3BC($s7)
    ctx->pc = 0x778890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 956)));
    // 0x778894: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x778894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x778898: 0x10e00047  beqz        $a3, . + 4 + (0x47 << 2)
    ctx->pc = 0x778898u;
    {
        const bool branch_taken_0x778898 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x77889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778898u;
        // 0x77889c: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778898) {
            ctx->pc = 0x7789B8u;
            goto label_7789b8;
        }
    }
    ctx->pc = 0x7788A0u;
    // 0x7788a0: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x7788a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7788a4: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7788a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7788a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7788a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7788ac: 0x2405ff0f  addiu       $a1, $zero, -0xF1
    ctx->pc = 0x7788acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x7788b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7788b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7788b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7788b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7788b8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7788b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7788bc: 0x2403f0ff  addiu       $v1, $zero, -0xF01
    ctx->pc = 0x7788bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963455));
    // 0x7788c0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7788c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7788c4: 0x24040500  addiu       $a0, $zero, 0x500
    ctx->pc = 0x7788c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x7788c8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7788c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7788cc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7788ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7788d0: 0x34a50fff  ori         $a1, $a1, 0xFFF
    ctx->pc = 0x7788d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4095);
    // 0x7788d4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7788d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7788d8: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x7788d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7788dc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7788dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7788e0: 0x3c03fff0  lui         $v1, 0xFFF0
    ctx->pc = 0x7788e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
    // 0x7788e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7788e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7788e8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7788e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7788ec: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x7788ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x7788f0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7788f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7788f4: 0x3c05ff0f  lui         $a1, 0xFF0F
    ctx->pc = 0x7788f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65295 << 16));
    // 0x7788f8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7788f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7788fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7788fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x778900: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x778900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x778904: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x778904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x778908: 0x3c07f0ff  lui         $a3, 0xF0FF
    ctx->pc = 0x778908u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61695 << 16));
    // 0x77890c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x77890cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x778910: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x778910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x778914: 0x3c040500  lui         $a0, 0x500
    ctx->pc = 0x778914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1280 << 16));
    // 0x778918: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x778918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x77891c: 0x3c0587ff  lui         $a1, 0x87FF
    ctx->pc = 0x77891cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)34815 << 16));
    // 0x778920: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x778920u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x778924: 0x52878  dsll        $a1, $a1, 1
    ctx->pc = 0x778924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 1);
    // 0x778928: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x778928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x77892c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x77892cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x778930: 0x3403fc00  ori         $v1, $zero, 0xFC00
    ctx->pc = 0x778930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x778934: 0x31c78  dsll        $v1, $v1, 17
    ctx->pc = 0x778934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 17);
    // 0x778938: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x778938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x77893c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x77893cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x778940: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x778940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x778944: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x778944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x778948: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x778948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x77894c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x77894cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x778950: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x778950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x778954: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x778954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x778958: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x778958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x77895c: 0x420bc  dsll32      $a0, $a0, 2
    ctx->pc = 0x77895cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 2));
    // 0x778960: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x778960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x778964: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x778964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x778968: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x778968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x77896c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x77896cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x778970: 0x4213a  dsrl        $a0, $a0, 4
    ctx->pc = 0x778970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 4);
    // 0x778974: 0x3c0587ff  lui         $a1, 0x87FF
    ctx->pc = 0x778974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)34815 << 16));
    // 0x778978: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x778978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x77897c: 0x52978  dsll        $a1, $a1, 5
    ctx->pc = 0x77897cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 5);
    // 0x778980: 0x34a5001f  ori         $a1, $a1, 0x1F
    ctx->pc = 0x778980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)31);
    // 0x778984: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x778984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x778988: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x778988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77898c: 0x34049000  ori         $a0, $zero, 0x9000
    ctx->pc = 0x77898cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x778990: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x778990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x778994: 0x3405a000  ori         $a1, $zero, 0xA000
    ctx->pc = 0x778994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x778998: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x778998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x77899c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x77899cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7789a0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7789a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7789a4: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x7789a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x7789a8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x7789a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7789ac: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x7789acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x7789b0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7789B0u;
    {
        const bool branch_taken_0x7789b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7789B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7789B0u;
        // 0x7789b4: 0xafa50028  sw          $a1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7789b0) {
            ctx->pc = 0x778A68u;
            goto label_778a68;
        }
    }
    ctx->pc = 0x7789B8u;
label_7789b8:
    // 0x7789b8: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x7789b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7789bc: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7789bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7789c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7789c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7789c4: 0x2405ff0f  addiu       $a1, $zero, -0xF1
    ctx->pc = 0x7789c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x7789c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7789c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7789cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7789ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7789d0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7789d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7789d4: 0x2407f0ff  addiu       $a3, $zero, -0xF01
    ctx->pc = 0x7789d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963455));
    // 0x7789d8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7789d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7789dc: 0x24040500  addiu       $a0, $zero, 0x500
    ctx->pc = 0x7789dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x7789e0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7789e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7789e4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7789e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7789e8: 0x34a50fff  ori         $a1, $a1, 0xFFF
    ctx->pc = 0x7789e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4095);
    // 0x7789ec: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7789ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7789f0: 0x3403fc00  ori         $v1, $zero, 0xFC00
    ctx->pc = 0x7789f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x7789f4: 0x31c78  dsll        $v1, $v1, 17
    ctx->pc = 0x7789f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 17);
    // 0x7789f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7789f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7789fc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7789fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x778a00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x778a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x778a04: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x778a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x778a08: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x778a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x778a0c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x778a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x778a10: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x778a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x778a14: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x778a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x778a18: 0x3404c000  ori         $a0, $zero, 0xC000
    ctx->pc = 0x778a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x778a1c: 0x420bc  dsll32      $a0, $a0, 2
    ctx->pc = 0x778a1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 2));
    // 0x778a20: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x778a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x778a24: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x778a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x778a28: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x778a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x778a2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x778a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x778a30: 0x4213a  dsrl        $a0, $a0, 4
    ctx->pc = 0x778a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 4);
    // 0x778a34: 0x3c05fff0  lui         $a1, 0xFFF0
    ctx->pc = 0x778a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65520 << 16));
    // 0x778a38: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x778a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x778a3c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x778a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x778a40: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x778a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x778a44: 0x3404a000  ori         $a0, $zero, 0xA000
    ctx->pc = 0x778a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x778a48: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x778a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x778a4c: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x778a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x778a50: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x778a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x778a54: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x778a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x778a58: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x778a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x778a5c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x778a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x778a60: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x778a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x778a64: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x778a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_778a68:
    // 0x778a68: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x778a68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x778a6c: 0x26c2000a  addiu       $v0, $s6, 0xA
    ctx->pc = 0x778a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 10));
    // 0x778a70: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x778a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x778a74: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x778a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x778a78: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x778a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x778a7c: 0x186000a4  blez        $v1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x778A7Cu;
    {
        const bool branch_taken_0x778a7c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x778A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778A7Cu;
        // 0x778a80: 0xafa70038  sw          $a3, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778a7c) {
            ctx->pc = 0x778D10u;
            goto label_778d10;
        }
    }
    ctx->pc = 0x778A84u;
    // 0x778a84: 0x0  nop
    ctx->pc = 0x778a84u;
    // NOP
label_778a88:
    // 0x778a88: 0x8fb30028  lw          $s3, 0x28($sp)
    ctx->pc = 0x778a88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x778a8c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x778a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x778a90: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x778a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x778a94: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x778a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x778a98: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x778a98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x778a9c: 0x3c056c00  lui         $a1, 0x6C00
    ctx->pc = 0x778a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27648 << 16));
    // 0x778aa0: 0x93182a  slt         $v1, $a0, $s3
    ctx->pc = 0x778aa0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x778aa4: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x778aa4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x778aa8: 0x83980b  movn        $s3, $a0, $v1
    ctx->pc = 0x778aa8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
    // 0x778aac: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x778aacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x778ab0: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x778ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x778ab4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x778ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x778ab8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x778ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x778abc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x778abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x778ac0: 0x662025  or          $a0, $v1, $a2
    ctx->pc = 0x778ac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x778ac4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x778ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x778ac8: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x778ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x778acc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x778accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x778ad0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x778ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x778ad4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x778ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x778ad8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778adc: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x778adcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ae0: 0xafd30000  sw          $s3, 0x0($fp)
    ctx->pc = 0x778ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 19));
    // 0x778ae4: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x778ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x778ae8: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x778ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x778aec: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x778aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x778af0: 0x6ba2000f  ldl         $v0, 0xF($sp)
    ctx->pc = 0x778af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x778af4: 0x6fa20008  ldr         $v0, 0x8($sp)
    ctx->pc = 0x778af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x778af8: 0xb3c70017  sdl         $a3, 0x17($fp)
    ctx->pc = 0x778af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778afc: 0xb7c70010  sdr         $a3, 0x10($fp)
    ctx->pc = 0x778afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778b00: 0xb3c2001f  sdl         $v0, 0x1F($fp)
    ctx->pc = 0x778b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778b04: 0xb7c20018  sdr         $v0, 0x18($fp)
    ctx->pc = 0x778b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x778b08: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x778B08u;
    SET_GPR_U32(ctx, 31, 0x778B10u);
    ctx->pc = 0x778B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778B08u;
    // 0x778b0c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x778B08u, 0x778B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778B10u;
label_778b10:
    // 0x778b10: 0x1a600072  blez        $s3, . + 4 + (0x72 << 2)
    ctx->pc = 0x778B10u;
    {
        const bool branch_taken_0x778b10 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x778B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778B10u;
        // 0x778b14: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778b10) {
            ctx->pc = 0x778CDCu;
            goto label_778cdc;
        }
    }
    ctx->pc = 0x778B18u;
    // 0x778b18: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x778b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x778b1c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x778b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x778b20: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x778b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x778b24: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x778b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x778b28: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x778b28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x778b2c: 0x46a821  addu        $s5, $v0, $a2
    ctx->pc = 0x778b2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x778b30: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x778b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x778b34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x778b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x778b38: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x778b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x778b3c: 0x0  nop
    ctx->pc = 0x778b3cu;
    // NOP
label_778b40:
    // 0x778b40: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x778b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x778b44: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x778b44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x778b48: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x778b48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x778b4c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x778b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x778b50: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x778b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778b54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x778b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778b58: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x778b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x778b5c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x778b5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x778b60: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x778b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x778b64: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x778b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x778b68: 0xc1f3dbc  jal         func_7CF6F0
    ctx->pc = 0x778B68u;
    SET_GPR_U32(ctx, 31, 0x778B70u);
    ctx->pc = 0x778B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778B68u;
    // 0x778b6c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF6F0u, 0x778B68u, 0x778B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778B70u;
label_778b70:
    // 0x778b70: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x778b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x778b74: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x778b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x778b78: 0x461500c2  mul.s       $f3, $f0, $f21
    ctx->pc = 0x778b78u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x778b7c: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x778b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x778b80: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x778b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x778b84: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x778b84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x778b88: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x778b88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x778b8c: 0x4603b036  c.le.s      $f22, $f3
    ctx->pc = 0x778b8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x778b90: 0x0  nop
    ctx->pc = 0x778b90u;
    // NOP
    // 0x778b94: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x778B94u;
    {
        const bool branch_taken_0x778b94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x778B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778B94u;
        // 0x778b98: 0x46150102  mul.s       $f4, $f0, $f21 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x778b94) {
            ctx->pc = 0x778BA8u;
            goto label_778ba8;
        }
    }
    ctx->pc = 0x778B9Cu;
    // 0x778b9c: 0x46141829  min.s       $f0, $f3, $f20
    ctx->pc = 0x778b9cu;
    ctx->f[0] = std::min(ctx->f[3], ctx->f[20]);
    // 0x778ba0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x778BA0u;
    {
        const bool branch_taken_0x778ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778BA0u;
        // 0x778ba4: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x778ba0) {
            ctx->pc = 0x778BACu;
            goto label_778bac;
        }
    }
    ctx->pc = 0x778BA8u;
label_778ba8:
    // 0x778ba8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x778ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_778bac:
    // 0x778bac: 0x4601b036  c.le.s      $f22, $f1
    ctx->pc = 0x778bacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x778bb0: 0x0  nop
    ctx->pc = 0x778bb0u;
    // NOP
    // 0x778bb4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x778BB4u;
    {
        const bool branch_taken_0x778bb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x778bb4) {
            ctx->pc = 0x778BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778BB4u;
            // 0x778bb8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x778BC4u;
            goto label_778bc4;
        }
    }
    ctx->pc = 0x778BBCu;
    // 0x778bbc: 0x46140829  min.s       $f0, $f1, $f20
    ctx->pc = 0x778bbcu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[20]);
    // 0x778bc0: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x778bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_778bc4:
    // 0x778bc4: 0x4602b036  c.le.s      $f22, $f2
    ctx->pc = 0x778bc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x778bc8: 0x0  nop
    ctx->pc = 0x778bc8u;
    // NOP
    // 0x778bcc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x778BCCu;
    {
        const bool branch_taken_0x778bcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x778bcc) {
            ctx->pc = 0x778BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778BCCu;
            // 0x778bd0: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x778BDCu;
            goto label_778bdc;
        }
    }
    ctx->pc = 0x778BD4u;
    // 0x778bd4: 0x46141029  min.s       $f0, $f2, $f20
    ctx->pc = 0x778bd4u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[20]);
    // 0x778bd8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x778bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_778bdc:
    // 0x778bdc: 0x4604b036  c.le.s      $f22, $f4
    ctx->pc = 0x778bdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x778be0: 0x0  nop
    ctx->pc = 0x778be0u;
    // NOP
    // 0x778be4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x778BE4u;
    {
        const bool branch_taken_0x778be4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x778be4) {
            ctx->pc = 0x778BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778BE4u;
            // 0x778be8: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x778BF4u;
            goto label_778bf4;
        }
    }
    ctx->pc = 0x778BECu;
    // 0x778bec: 0x46152029  min.s       $f0, $f4, $f21
    ctx->pc = 0x778becu;
    ctx->f[0] = std::min(ctx->f[4], ctx->f[21]);
    // 0x778bf0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x778bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_778bf4:
    // 0x778bf4: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x778bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x778bf8: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x778bf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x778bfc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x778bfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x778c00: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x778c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x778c04: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x778c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x778c08: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x778c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x778c0c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x778c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x778c10: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x778C10u;
    {
        const bool branch_taken_0x778c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778C10u;
        // 0x778c14: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x778c10) {
            ctx->pc = 0x778C78u;
            goto label_778c78;
        }
    }
    ctx->pc = 0x778C18u;
    // 0x778c18: 0x9624003a  lhu         $a0, 0x3A($s1)
    ctx->pc = 0x778c18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x778c1c: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x778c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x778c20: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x778c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x778c24: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x778C24u;
    {
        const bool branch_taken_0x778c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x778c24) {
            ctx->pc = 0x778C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778C24u;
            // 0x778c28: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x778C60u;
            goto label_778c60;
        }
    }
    ctx->pc = 0x778C2Cu;
    // 0x778c2c: 0x96e20048  lhu         $v0, 0x48($s7)
    ctx->pc = 0x778c2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 72)));
    // 0x778c30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x778C30u;
    {
        const bool branch_taken_0x778c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778C30u;
        // 0x778c34: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778c30) {
            ctx->pc = 0x778C5Cu;
            goto label_778c5c;
        }
    }
    ctx->pc = 0x778C38u;
    // 0x778c38: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x778c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x778c3c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x778C3Cu;
    {
        const bool branch_taken_0x778c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x778c3c) {
            ctx->pc = 0x778C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778C3Cu;
            // 0x778c40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x778C44u;
            goto label_778c44;
        }
    }
    ctx->pc = 0x778C44u;
label_778c44:
    // 0x778c44: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x778c44u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x778c48: 0x1012  mflo        $v0
    ctx->pc = 0x778c48u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x778c4c: 0x56001b  divu        $zero, $v0, $s6
    ctx->pc = 0x778c4cu;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x778c50: 0x1810  mfhi        $v1
    ctx->pc = 0x778c50u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x778c54: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x778c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x778c58: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x778c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_778c5c:
    // 0x778c5c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x778c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_778c60:
    // 0x778c60: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x778C60u;
    {
        const bool branch_taken_0x778c60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x778c60) {
            ctx->pc = 0x778C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778C60u;
            // 0x778c64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x778C68u;
            goto label_778c68;
        }
    }
    ctx->pc = 0x778C68u;
label_778c68:
    // 0x778c68: 0x56001b  divu        $zero, $v0, $s6
    ctx->pc = 0x778c68u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x778c6c: 0x1810  mfhi        $v1
    ctx->pc = 0x778c6cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x778c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x778C70u;
    {
        const bool branch_taken_0x778c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778C70u;
        // 0x778c74: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778c70) {
            ctx->pc = 0x778C7Cu;
            goto label_778c7c;
        }
    }
    ctx->pc = 0x778C78u;
label_778c78:
    // 0x778c78: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x778c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_778c7c:
    // 0x778c7c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x778c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x778c80: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x778c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x778c84: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x778c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x778c88: 0x92e30041  lbu         $v1, 0x41($s7)
    ctx->pc = 0x778c88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 65)));
    // 0x778c8c: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x778C8Cu;
    {
        const bool branch_taken_0x778c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x778c8c) {
            ctx->pc = 0x778C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778C8Cu;
            // 0x778c90: 0xc6200030  lwc1        $f0, 0x30($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x778C98u;
            goto label_778c98;
        }
    }
    ctx->pc = 0x778C94u;
    // 0x778c94: 0xc620004c  lwc1        $f0, 0x4C($s1)
    ctx->pc = 0x778c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_778c98:
    // 0x778c98: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x778c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x778c9c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x778c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x778ca0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x778CA0u;
    {
        const bool branch_taken_0x778ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778CA0u;
        // 0x778ca4: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778ca0) {
            ctx->pc = 0x778CCCu;
            goto label_778ccc;
        }
    }
    ctx->pc = 0x778CA8u;
    // 0x778ca8: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x778ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x778cac: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x778cacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x778cb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x778cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x778cb4: 0xc6200050  lwc1        $f0, 0x50($s1)
    ctx->pc = 0x778cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x778cb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x778cb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x778cbc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x778cbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x778cc0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x778cc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x778cc4: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x778CC4u;
    SET_GPR_U32(ctx, 31, 0x778CCCu);
    ctx->pc = 0x778CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778CC4u;
    // 0x778cc8: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x778CC4u, 0x778CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778CCCu;
label_778ccc:
    // 0x778ccc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x778cccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x778cd0: 0x293102a  slt         $v0, $s4, $s3
    ctx->pc = 0x778cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x778cd4: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x778CD4u;
    {
        const bool branch_taken_0x778cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778CD4u;
        // 0x778cd8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778cd4) {
            ctx->pc = 0x778B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_778b40;
        }
    }
    ctx->pc = 0x778CDCu;
label_778cdc:
    // 0x778cdc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x778CDCu;
    SET_GPR_U32(ctx, 31, 0x778CE4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x778CDCu, 0x778CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778CE4u;
label_778ce4:
    // 0x778ce4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x778ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x778ce8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x778ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x778cec: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x778cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x778cf0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x778cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x778cf4: 0x3c021700  lui         $v0, 0x1700
    ctx->pc = 0x778cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5888 << 16));
    // 0x778cf8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x778cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x778cfc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x778cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x778d00: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x778d00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x778d04: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x778d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x778d08: 0x1c80ff5f  bgtz        $a0, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x778D08u;
    {
        const bool branch_taken_0x778d08 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x778D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778D08u;
        // 0x778d0c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778d08) {
            ctx->pc = 0x778A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_778a88;
        }
    }
    ctx->pc = 0x778D10u;
label_778d10:
    // 0x778d10: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x778d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x778d14: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x778d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x778d18: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x778d18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x778d1c: 0x3c046000  lui         $a0, 0x6000
    ctx->pc = 0x778d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24576 << 16));
    // 0x778d20: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x778d20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x778d24: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x778d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x778d28: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x778d28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x778d2c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778d2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778d30: 0xfe440000  sd          $a0, 0x0($s2)
    ctx->pc = 0x778d30u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 4));
    // 0x778d34: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x778d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x778d38: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x778d38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x778d3c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778d40: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x778d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x778d44: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x778d44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x778d48: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x778d48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x778d4c: 0xacb20004  sw          $s2, 0x4($a1)
    ctx->pc = 0x778d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 18));
    // 0x778d50: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x778d50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x778d54: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x778d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x778d58: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x778D58u;
    {
        const bool branch_taken_0x778d58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x778D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778D58u;
        // 0x778d5c: 0x3c107000  lui         $s0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778d58) {
            ctx->pc = 0x778D80u;
            goto label_778d80;
        }
    }
    ctx->pc = 0x778D60u;
    // 0x778d60: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x778d60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x778d64: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x778d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x778d68: 0x163100  sll         $a2, $s6, 4
    ctx->pc = 0x778d68u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x778d6c: 0x34840140  ori         $a0, $a0, 0x140
    ctx->pc = 0x778d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)320);
    // 0x778d70: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x778D70u;
    SET_GPR_U32(ctx, 31, 0x778D78u);
    ctx->pc = 0x778D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778D70u;
    // 0x778d74: 0x8ce50018  lw          $a1, 0x18($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x778D70u, 0x778D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778D78u;
label_778d78:
    // 0x778d78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x778D78u;
    {
        const bool branch_taken_0x778d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x778D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778D78u;
        // 0x778d7c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778d78) {
            ctx->pc = 0x778D98u;
            goto label_778d98;
        }
    }
    ctx->pc = 0x778D80u;
label_778d80:
    // 0x778d80: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x778d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x778d84: 0x244228d0  addiu       $v0, $v0, 0x28D0
    ctx->pc = 0x778d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10448));
    // 0x778d88: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x778d88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x8828D0u));
    // 0x778d8c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x778d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x778d90: 0x7c4300a0  sq          $v1, 0xA0($v0)
    ctx->pc = 0x778d90u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 160), GPR_VEC(ctx, 3));
    // 0x778d94: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x778d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_778d98:
    // 0x778d98: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x778d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x778d9c: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x778d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x778da0: 0x3c056c00  lui         $a1, 0x6C00
    ctx->pc = 0x778da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27648 << 16));
    // 0x778da4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x778da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x778da8: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x778da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x778dac: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x778dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x778db0: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x778db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x778db4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x778db4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x778db8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x778db8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x778dbc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x778dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x778dc0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x778dc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x778dc4: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x778dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x778dc8: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x778dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x778dcc: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x778dccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
    // 0x778dd0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778dd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778dd4: 0xc7282b  sltu        $a1, $a2, $a3
    ctx->pc = 0x778dd4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x778dd8: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x778dd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x778ddc: 0x7e420000  sq          $v0, 0x0($s2)
    ctx->pc = 0x778ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 2));
    // 0x778de0: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x778de0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x778de4: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x778de4u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x778de8: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x778de8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x778dec: 0x7e420020  sq          $v0, 0x20($s2)
    ctx->pc = 0x778decu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 2));
    // 0x778df0: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x778df0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x778df4: 0x7e430030  sq          $v1, 0x30($s2)
    ctx->pc = 0x778df4u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), GPR_VEC(ctx, 3));
    // 0x778df8: 0x7a020040  lq          $v0, 0x40($s0)
    ctx->pc = 0x778df8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x778dfc: 0x7e420040  sq          $v0, 0x40($s2)
    ctx->pc = 0x778dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 64), GPR_VEC(ctx, 2));
    // 0x778e00: 0x7a030050  lq          $v1, 0x50($s0)
    ctx->pc = 0x778e00u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x778e04: 0x7e430050  sq          $v1, 0x50($s2)
    ctx->pc = 0x778e04u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 80), GPR_VEC(ctx, 3));
    // 0x778e08: 0x7a020060  lq          $v0, 0x60($s0)
    ctx->pc = 0x778e08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x778e0c: 0x7e420060  sq          $v0, 0x60($s2)
    ctx->pc = 0x778e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 96), GPR_VEC(ctx, 2));
    // 0x778e10: 0x7a030070  lq          $v1, 0x70($s0)
    ctx->pc = 0x778e10u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x778e14: 0x7e430070  sq          $v1, 0x70($s2)
    ctx->pc = 0x778e14u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 112), GPR_VEC(ctx, 3));
    // 0x778e18: 0x7a020080  lq          $v0, 0x80($s0)
    ctx->pc = 0x778e18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x778e1c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x778E1Cu;
    {
        const bool branch_taken_0x778e1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x778E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778E1Cu;
        // 0x778e20: 0x7e420080  sq          $v0, 0x80($s2) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 18), 128), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778e1c) {
            ctx->pc = 0x778E50u;
            goto label_778e50;
        }
    }
    ctx->pc = 0x778E24u;
    // 0x778e24: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x778e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x778e28: 0x26440090  addiu       $a0, $s2, 0x90
    ctx->pc = 0x778e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x778e2c: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x778e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_778e30:
    // 0x778e30: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x778e30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x778e34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x778e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x778e38: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x778e38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x778e3c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x778e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x778e40: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x778e40u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x778e44: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x778e44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x778e48: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x778E48u;
    {
        const bool branch_taken_0x778e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x778E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778E48u;
        // 0x778e4c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778e48) {
            ctx->pc = 0x778E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_778e30;
        }
    }
    ctx->pc = 0x778E50u;
label_778e50:
    // 0x778e50: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x778e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x778e54: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x778e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x778e58: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x778e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x778e5c: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x778e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x778e60: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x778e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x778e64: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x778e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x778e68: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x778e68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x778e6c: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x778e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    // 0x778e70: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x778e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x778e74: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x778e74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x778e78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x778e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x778e7c: 0xac32f3b0  sw          $s2, -0xC50($at)
    ctx->pc = 0x778e7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_778e80:
    // 0x778e80: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x778e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_778e84:
    // 0x778e84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x778e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778e88: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x778e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x778e8c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x778e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x778e90: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x778e90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x778e94: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x778e94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x778e98: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x778e98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x778e9c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x778e9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x778ea0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x778ea0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x778ea4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x778ea4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x778ea8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x778ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x778eac: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x778eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x778eb0: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x778eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x778eb4: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x778eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x778eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x778EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x778EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778EB8u;
        // 0x778ebc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x778EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x778EC0u;
}
