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

// Function: FUN_004fb4b0
// Address: 0x4fb4b0 - 0x4fb658
void FUN_004fb4b0_0x4fb4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fb4b0_0x4fb4b0");
#endif

    switch (ctx->pc) {
        case 0x4fb4d4u: goto label_4fb4d4;
        case 0x4fb4f8u: goto label_4fb4f8;
        case 0x4fb59cu: goto label_4fb59c;
        case 0x4fb5a4u: goto label_4fb5a4;
        case 0x4fb5b4u: goto label_4fb5b4;
        case 0x4fb634u: goto label_4fb634;
        default: break;
    }

    ctx->pc = 0x4fb4b0u;

    // 0x4fb4b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4fb4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4fb4b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fb4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fb4b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fb4b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb4bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fb4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fb4c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fb4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fb4c4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4fb4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4fb4c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fb4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fb4cc: 0xc13ece2  jal         func_4FB388
    ctx->pc = 0x4FB4CCu;
    SET_GPR_U32(ctx, 31, 0x4FB4D4u);
    ctx->pc = 0x4FB4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB4CCu;
    // 0x4fb4d0: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB388u, 0x4FB4CCu, 0x4FB4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB4D4u;
label_4fb4d4:
    // 0x4fb4d4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4FB4D4u;
    {
        const bool branch_taken_0x4fb4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB4D4u;
        // 0x4fb4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb4d4) {
            ctx->pc = 0x4FB63Cu;
            goto label_4fb63c;
        }
    }
    ctx->pc = 0x4FB4DCu;
    // 0x4fb4dc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4fb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4fb4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fb4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb4e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fb4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4fb4e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fb4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fb4ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fb4ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fb4f0: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x4FB4F0u;
    SET_GPR_U32(ctx, 31, 0x4FB4F8u);
    ctx->pc = 0x4FB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB4F0u;
    // 0x4fb4f4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x4FB4F0u, 0x4FB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB4F8u;
label_4fb4f8:
    // 0x4fb4f8: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x4fb4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb4fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4fb4fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb500: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x4fb500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x4fb504: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4fb504u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4fb508: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fb508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fb50c: 0x46140029  min.s       $f0, $f0, $f20
    ctx->pc = 0x4fb50cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[20]);
    // 0x4fb510: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4fb510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4fb514: 0xc6220150  lwc1        $f2, 0x150($s1)
    ctx->pc = 0x4fb514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fb518: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4fb518u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4fb51c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4fb51cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb520: 0x0  nop
    ctx->pc = 0x4fb520u;
    // NOP
    // 0x4fb524: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FB524u;
    {
        const bool branch_taken_0x4fb524 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB524u;
        // 0x4fb528: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb524) {
            ctx->pc = 0x4FB548u;
            goto label_4fb548;
        }
    }
    ctx->pc = 0x4FB52Cu;
    // 0x4fb52c: 0x3c01c1b5  lui         $at, 0xC1B5
    ctx->pc = 0x4fb52cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49589 << 16));
    // 0x4fb530: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4fb530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4fb534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb538: 0x46031029  min.s       $f0, $f2, $f3
    ctx->pc = 0x4fb538u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[3]);
    // 0x4fb53c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fb53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fb540: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4fb540u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4fb544: 0xe6200150  swc1        $f0, 0x150($s1)
    ctx->pc = 0x4fb544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 336), bits); }
label_4fb548:
    // 0x4fb548: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4fb548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb54c: 0x3c014260  lui         $at, 0x4260
    ctx->pc = 0x4fb54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16992 << 16));
    // 0x4fb550: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb554: 0x0  nop
    ctx->pc = 0x4fb554u;
    // NOP
    // 0x4fb558: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fb558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb55c: 0x0  nop
    ctx->pc = 0x4fb55cu;
    // NOP
    // 0x4fb560: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4FB560u;
    {
        const bool branch_taken_0x4fb560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB560u;
        // 0x4fb564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb560) {
            ctx->pc = 0x4FB574u;
            goto label_4fb574;
        }
    }
    ctx->pc = 0x4FB568u;
    // 0x4fb568: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4fb568u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4fb56c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fb56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fb570: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4fb570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4fb574:
    // 0x4fb574: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FB574u;
    {
        const bool branch_taken_0x4fb574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB574u;
        // 0x4fb578: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb574) {
            ctx->pc = 0x4FB5BCu;
            goto label_4fb5bc;
        }
    }
    ctx->pc = 0x4FB57Cu;
    // 0x4fb57c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4fb57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fb580: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fb580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb584: 0xc6200150  lwc1        $f0, 0x150($s1)
    ctx->pc = 0x4fb584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fb588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb58c: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4fb58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4fb590: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4fb590u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4fb594: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FB594u;
    SET_GPR_U32(ctx, 31, 0x4FB59Cu);
    ctx->pc = 0x4FB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB594u;
    // 0x4fb598: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FB594u, 0x4FB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB59Cu;
label_4fb59c:
    // 0x4fb59c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FB59Cu;
    SET_GPR_U32(ctx, 31, 0x4FB5A4u);
    ctx->pc = 0x4FB5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB59Cu;
    // 0x4fb5a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FB59Cu, 0x4FB5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB5A4u;
label_4fb5a4:
    // 0x4fb5a4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4fb5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fb5a8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4fb5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4fb5ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FB5ACu;
    SET_GPR_U32(ctx, 31, 0x4FB5B4u);
    ctx->pc = 0x4FB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB5ACu;
    // 0x4fb5b0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FB5ACu, 0x4FB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB5B4u;
label_4fb5b4:
    // 0x4fb5b4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x4fb5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x4fb5b8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x4fb5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_4fb5bc:
    // 0x4fb5bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4fb5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x4fb5c0: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x4fb5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x4fb5c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fb5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb5c8: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x4fb5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fb5cc: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x4fb5ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x4fb5d0: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x4fb5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x4fb5d4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4fb5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4fb5d8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4fb5d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4fb5dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb5e0: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4fb5e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4fb5e4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fb5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fb5e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fb5e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fb5ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fb5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb5f0: 0x0  nop
    ctx->pc = 0x4fb5f0u;
    // NOP
    // 0x4fb5f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fb5f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fb5f8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fb5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fb5fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fb5fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fb600: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4fb600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4fb604: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4fb604u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4fb608: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4fb608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4fb60c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fb60cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fb610: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4fb610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fb614: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4fb614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb618: 0x0  nop
    ctx->pc = 0x4fb618u;
    // NOP
    // 0x4fb61c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4fb61cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4fb620: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4fb620u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4fb624: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fb624u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4fb628: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x4fb628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x4fb62c: 0xc13ebb4  jal         func_4FAED0
    ctx->pc = 0x4FB62Cu;
    SET_GPR_U32(ctx, 31, 0x4FB634u);
    ctx->pc = 0x4FB630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB62Cu;
    // 0x4fb630: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAED0u, 0x4FB62Cu, 0x4FB634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB634u;
label_4fb634:
    // 0x4fb634: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4fb634u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x4fb638: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fb638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fb63c:
    // 0x4fb63c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fb63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fb640: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fb640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fb644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fb648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb64c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4fb64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fb650: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB650u;
        // 0x4fb654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB658u;
}
