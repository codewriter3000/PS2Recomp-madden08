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

// Function: sub_005DA8D0
// Address: 0x5da8d0 - 0x5daab0
void sub_005DA8D0_0x5da8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DA8D0_0x5da8d0");
#endif

    switch (ctx->pc) {
        case 0x5da918u: goto label_5da918;
        case 0x5da944u: goto label_5da944;
        case 0x5da954u: goto label_5da954;
        case 0x5da960u: goto label_5da960;
        case 0x5da97cu: goto label_5da97c;
        case 0x5da998u: goto label_5da998;
        case 0x5da9a8u: goto label_5da9a8;
        case 0x5da9ccu: goto label_5da9cc;
        case 0x5da9d4u: goto label_5da9d4;
        case 0x5daa30u: goto label_5daa30;
        case 0x5daa50u: goto label_5daa50;
        case 0x5daa64u: goto label_5daa64;
        case 0x5daa78u: goto label_5daa78;
        case 0x5daa80u: goto label_5daa80;
        default: break;
    }

    ctx->pc = 0x5da8d0u;

    // 0x5da8d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5da8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5da8d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5da8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5da8d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5da8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da8dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5da8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5da8e0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5da8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5da8e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5da8e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da8e8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5da8e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5da8ec: 0x26720004  addiu       $s2, $s3, 0x4
    ctx->pc = 0x5da8ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x5da8f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5da8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5da8f4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5da8f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5da8f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5da8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5da8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5da8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da900: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5da900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5da904: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5da904u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da908: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5da908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5da90c: 0x9271005e  lbu         $s1, 0x5E($s3)
    ctx->pc = 0x5da90cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 94)));
    // 0x5da910: 0xc177704  jal         func_5DDC10
    ctx->pc = 0x5DA910u;
    SET_GPR_U32(ctx, 31, 0x5DA918u);
    ctx->pc = 0x5DA914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA910u;
    // 0x5da914: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDC10u, 0x5DA910u, 0x5DA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA918u;
label_5da918:
    // 0x5da918: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5da918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5da91c: 0x10430058  beq         $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x5DA91Cu;
    {
        const bool branch_taken_0x5da91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA91Cu;
        // 0x5da920: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da91c) {
            ctx->pc = 0x5DAA80u;
            goto label_5daa80;
        }
    }
    ctx->pc = 0x5DA924u;
    // 0x5da924: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5da924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5da928: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x5DA928u;
    {
        const bool branch_taken_0x5da928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA928u;
        // 0x5da92c: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da928) {
            ctx->pc = 0x5DAA80u;
            goto label_5daa80;
        }
    }
    ctx->pc = 0x5DA930u;
    // 0x5da930: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x5da930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5da934: 0x2610ffdc  addiu       $s0, $s0, -0x24
    ctx->pc = 0x5da934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
    // 0x5da938: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x5da938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5da93c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5DA93Cu;
    SET_GPR_U32(ctx, 31, 0x5DA944u);
    ctx->pc = 0x5DA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA93Cu;
    // 0x5da940: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5DA93Cu, 0x5DA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA944u;
label_5da944:
    // 0x5da944: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x5da944u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5da948: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5da948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da94c: 0xc1777b8  jal         func_5DDEE0
    ctx->pc = 0x5DA94Cu;
    SET_GPR_U32(ctx, 31, 0x5DA954u);
    ctx->pc = 0x5DA950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA94Cu;
    // 0x5da950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDEE0u, 0x5DA94Cu, 0x5DA954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA954u;
label_5da954:
    // 0x5da954: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5da954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da958: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5DA958u;
    SET_GPR_U32(ctx, 31, 0x5DA960u);
    ctx->pc = 0x5DA95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA958u;
    // 0x5da95c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5DA958u, 0x5DA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA960u;
label_5da960:
    // 0x5da960: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5da960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5da964: 0x0  nop
    ctx->pc = 0x5da964u;
    // NOP
    // 0x5da968: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x5DA968u;
    {
        const bool branch_taken_0x5da968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA968u;
        // 0x5da96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da968) {
            ctx->pc = 0x5DAA80u;
            goto label_5daa80;
        }
    }
    ctx->pc = 0x5DA970u;
    // 0x5da970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5da970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da974: 0xc153838  jal         func_54E0E0
    ctx->pc = 0x5DA974u;
    SET_GPR_U32(ctx, 31, 0x5DA97Cu);
    ctx->pc = 0x5DA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA974u;
    // 0x5da978: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E0E0u, 0x5DA974u, 0x5DA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA97Cu;
label_5da97c:
    // 0x5da97c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5DA97Cu;
    {
        const bool branch_taken_0x5da97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA97Cu;
        // 0x5da980: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da97c) {
            ctx->pc = 0x5DAA84u;
            goto label_5daa84;
        }
    }
    ctx->pc = 0x5DA984u;
    // 0x5da984: 0x92620060  lbu         $v0, 0x60($s3)
    ctx->pc = 0x5da984u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x5da988: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5da988u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da98c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5da98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5da990: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5DA990u;
    SET_GPR_U32(ctx, 31, 0x5DA998u);
    ctx->pc = 0x5DA994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA990u;
    // 0x5da994: 0xa2620060  sb          $v0, 0x60($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 96), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5DA990u, 0x5DA998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA998u;
label_5da998:
    // 0x5da998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5da998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da99c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5da99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da9a0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DA9A0u;
    SET_GPR_U32(ctx, 31, 0x5DA9A8u);
    ctx->pc = 0x5DA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA9A0u;
    // 0x5da9a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DA9A0u, 0x5DA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA9A8u;
label_5da9a8:
    // 0x5da9a8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5da9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5da9ac: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x5da9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5da9b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5da9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da9b4: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5da9b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5da9b8: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x5da9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da9bc: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x5da9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x5da9c0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5da9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5da9c4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5DA9C4u;
    SET_GPR_U32(ctx, 31, 0x5DA9CCu);
    ctx->pc = 0x5DA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA9C4u;
    // 0x5da9c8: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5DA9C4u, 0x5DA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA9CCu;
label_5da9cc:
    // 0x5da9cc: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5DA9CCu;
    SET_GPR_U32(ctx, 31, 0x5DA9D4u);
    ctx->pc = 0x5DA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA9CCu;
    // 0x5da9d0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5DA9CCu, 0x5DA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA9D4u;
label_5da9d4:
    // 0x5da9d4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5da9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5da9d8: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5DA9D8u;
    {
        const bool branch_taken_0x5da9d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA9D8u;
        // 0x5da9dc: 0x2a22000a  slti        $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da9d8) {
            ctx->pc = 0x5DAA38u;
            goto label_5daa38;
        }
    }
    ctx->pc = 0x5DA9E0u;
    // 0x5da9e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DA9E0u;
    {
        const bool branch_taken_0x5da9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA9E0u;
        // 0x5da9e4: 0x2a220006  slti        $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da9e0) {
            ctx->pc = 0x5DAA08u;
            goto label_5daa08;
        }
    }
    ctx->pc = 0x5DA9E8u;
    // 0x5da9e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5da9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5da9ec: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5DA9ECu;
    {
        const bool branch_taken_0x5da9ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA9ECu;
        // 0x5da9f0: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da9ec) {
            ctx->pc = 0x5DAA54u;
            goto label_5daa54;
        }
    }
    ctx->pc = 0x5DA9F4u;
    // 0x5da9f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5da9f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da9f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5da9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5da9fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5da9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5daa00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5DAA00u;
    {
        const bool branch_taken_0x5daa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAA00u;
        // 0x5daa04: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daa00) {
            ctx->pc = 0x5DAA28u;
            goto label_5daa28;
        }
    }
    ctx->pc = 0x5DAA08u;
label_5daa08:
    // 0x5daa08: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5DAA08u;
    {
        const bool branch_taken_0x5daa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAA08u;
        // 0x5daa0c: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daa08) {
            ctx->pc = 0x5DAA50u;
            goto label_5daa50;
        }
    }
    ctx->pc = 0x5DAA10u;
    // 0x5daa10: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5DAA10u;
    {
        const bool branch_taken_0x5daa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAA10u;
        // 0x5daa14: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daa10) {
            ctx->pc = 0x5DAA54u;
            goto label_5daa54;
        }
    }
    ctx->pc = 0x5DAA18u;
    // 0x5daa18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5daa18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daa1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5daa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5daa20: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5daa20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5daa24: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x5daa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_5daa28:
    // 0x5daa28: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5DAA28u;
    SET_GPR_U32(ctx, 31, 0x5DAA30u);
    ctx->pc = 0x5DAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAA28u;
    // 0x5daa2c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5DAA28u, 0x5DAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAA30u;
label_5daa30:
    // 0x5daa30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DAA30u;
    {
        const bool branch_taken_0x5daa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAA30u;
        // 0x5daa34: 0x32820002  andi        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daa30) {
            ctx->pc = 0x5DAA54u;
            goto label_5daa54;
        }
    }
    ctx->pc = 0x5DAA38u;
label_5daa38:
    // 0x5daa38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5daa38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daa3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5daa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5daa40: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5daa40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5daa44: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x5daa44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x5daa48: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5DAA48u;
    SET_GPR_U32(ctx, 31, 0x5DAA50u);
    ctx->pc = 0x5DAA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAA48u;
    // 0x5daa4c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5DAA48u, 0x5DAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAA50u;
label_5daa50:
    // 0x5daa50: 0x32820002  andi        $v0, $s4, 0x2
    ctx->pc = 0x5daa50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
label_5daa54:
    // 0x5daa54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DAA54u;
    {
        const bool branch_taken_0x5daa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAA54u;
        // 0x5daa58: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daa54) {
            ctx->pc = 0x5DAA84u;
            goto label_5daa84;
        }
    }
    ctx->pc = 0x5DAA5Cu;
    // 0x5daa5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DAA5Cu;
    SET_GPR_U32(ctx, 31, 0x5DAA64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DAA5Cu, 0x5DAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAA64u;
label_5daa64:
    // 0x5daa64: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5daa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5daa68: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DAA68u;
    {
        const bool branch_taken_0x5daa68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5daa68) {
            ctx->pc = 0x5DAA78u;
            goto label_5daa78;
        }
    }
    ctx->pc = 0x5DAA70u;
    // 0x5daa70: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x5DAA70u;
    SET_GPR_U32(ctx, 31, 0x5DAA78u);
    ctx->pc = 0x5DAA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAA70u;
    // 0x5daa74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x5DAA70u, 0x5DAA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAA78u;
label_5daa78:
    // 0x5daa78: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5DAA78u;
    SET_GPR_U32(ctx, 31, 0x5DAA80u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5DAA78u, 0x5DAA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAA80u;
label_5daa80:
    // 0x5daa80: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5daa80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5daa84:
    // 0x5daa84: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5daa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5daa88: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5daa88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5daa8c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5daa8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5daa90: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5daa90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5daa94: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5daa94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5daa98: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5daa98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5daa9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5daa9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5daaa0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5daaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5daaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAAA4u;
        // 0x5daaa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAAACu;
    // 0x5daaac: 0x0  nop
    ctx->pc = 0x5daaacu;
    // NOP
}
