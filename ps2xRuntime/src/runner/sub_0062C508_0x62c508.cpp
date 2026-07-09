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

// Function: sub_0062C508
// Address: 0x62c508 - 0x62cf48
void sub_0062C508_0x62c508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062C508_0x62c508");
#endif

    switch (ctx->pc) {
        case 0x62c570u: goto label_62c570;
        case 0x62c5d4u: goto label_62c5d4;
        case 0x62c5e0u: goto label_62c5e0;
        case 0x62c600u: goto label_62c600;
        case 0x62c608u: goto label_62c608;
        case 0x62c610u: goto label_62c610;
        case 0x62c668u: goto label_62c668;
        case 0x62c674u: goto label_62c674;
        case 0x62c694u: goto label_62c694;
        case 0x62c69cu: goto label_62c69c;
        case 0x62c730u: goto label_62c730;
        case 0x62c73cu: goto label_62c73c;
        case 0x62c770u: goto label_62c770;
        case 0x62c77cu: goto label_62c77c;
        case 0x62c7a8u: goto label_62c7a8;
        case 0x62c7b4u: goto label_62c7b4;
        case 0x62c7e8u: goto label_62c7e8;
        case 0x62c804u: goto label_62c804;
        case 0x62c8ccu: goto label_62c8cc;
        case 0x62c8d8u: goto label_62c8d8;
        case 0x62c8f8u: goto label_62c8f8;
        case 0x62c908u: goto label_62c908;
        case 0x62c9dcu: goto label_62c9dc;
        case 0x62c9f8u: goto label_62c9f8;
        case 0x62ca14u: goto label_62ca14;
        case 0x62cd38u: goto label_62cd38;
        case 0x62cd44u: goto label_62cd44;
        case 0x62cd68u: goto label_62cd68;
        case 0x62cd74u: goto label_62cd74;
        case 0x62cdf0u: goto label_62cdf0;
        case 0x62ce1cu: goto label_62ce1c;
        case 0x62ce28u: goto label_62ce28;
        case 0x62ce48u: goto label_62ce48;
        case 0x62ce54u: goto label_62ce54;
        case 0x62ce84u: goto label_62ce84;
        case 0x62ce94u: goto label_62ce94;
        case 0x62cebcu: goto label_62cebc;
        case 0x62cee8u: goto label_62cee8;
        default: break;
    }

    ctx->pc = 0x62c508u;

    // 0x62c508: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x62c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x62c50c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x62c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x62c510: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x62c510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x62c514: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62c514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c518: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x62c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x62c51c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x62c51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c520: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x62c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x62c524: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x62c524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c528: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x62c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x62c52c: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x62c52cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x62c530: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x62c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x62c534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62c534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c538: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x62c538u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x62c53c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x62c53cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c540: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x62c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x62c544: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x62c544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x62c548: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x62c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x62c54c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62c550: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x62c550u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62c554: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62c554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c558: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62c558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62c55c: 0x8c500024  lw          $s0, 0x24($v0)
    ctx->pc = 0x62c55cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x62c560: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x62c560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c564: 0x8cb30024  lw          $s3, 0x24($a1)
    ctx->pc = 0x62c564u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x62c568: 0xc18b030  jal         func_62C0C0
    ctx->pc = 0x62C568u;
    SET_GPR_U32(ctx, 31, 0x62C570u);
    ctx->pc = 0x62C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C568u;
    // 0x62c56c: 0x8e5701c8  lw          $s7, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C0C0u, 0x62C568u, 0x62C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C570u;
label_62c570:
    // 0x62c570: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x62c570u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c574: 0x17c00050  bnez        $fp, . + 4 + (0x50 << 2)
    ctx->pc = 0x62C574u;
    {
        const bool branch_taken_0x62c574 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C574u;
        // 0x62c578: 0x32640001  andi        $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c574) {
            ctx->pc = 0x62C6B8u;
            goto label_62c6b8;
        }
    }
    ctx->pc = 0x62C57Cu;
    // 0x62c57c: 0x2701025  or          $v0, $s3, $s0
    ctx->pc = 0x62c57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 16));
    // 0x62c580: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x62c580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x62c584: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x62C584u;
    {
        const bool branch_taken_0x62c584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c584) {
            ctx->pc = 0x62C6B8u;
            goto label_62c6b8;
        }
    }
    ctx->pc = 0x62C58Cu;
    // 0x62c58c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c590: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x62c590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c594: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x62c594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c598: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x62c598u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c59c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c59cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c5a0: 0x0  nop
    ctx->pc = 0x62c5a0u;
    // NOP
    // 0x62c5a4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x62C5A4u;
    {
        const bool branch_taken_0x62c5a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C5A4u;
        // 0x62c5a8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c5a4) {
            ctx->pc = 0x62C628u;
            goto label_62c628;
        }
    }
    ctx->pc = 0x62C5ACu;
    // 0x62c5ac: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x62c5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c5b0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x62c5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c5b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62c5b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c5b8: 0x0  nop
    ctx->pc = 0x62c5b8u;
    // NOP
    // 0x62c5bc: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x62C5BCu;
    {
        const bool branch_taken_0x62c5bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C5BCu;
        // 0x62c5c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c5bc) {
            ctx->pc = 0x62C628u;
            goto label_62c628;
        }
    }
    ctx->pc = 0x62C5C4u;
    // 0x62c5c4: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x62c5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x62c5c8: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x62c5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x62c5cc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C5CCu;
    SET_GPR_U32(ctx, 31, 0x62C5D4u);
    ctx->pc = 0x62C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C5CCu;
    // 0x62c5d0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C5CCu, 0x62C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C5D4u;
label_62c5d4:
    // 0x62c5d4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c5d8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C5D8u;
    SET_GPR_U32(ctx, 31, 0x62C5E0u);
    ctx->pc = 0x62C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C5D8u;
    // 0x62c5dc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C5D8u, 0x62C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C5E0u;
label_62c5e0:
    // 0x62c5e0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c5e4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x62c5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x62c5e8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c5ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c5f0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x62c5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x62c5f4: 0x432024  and         $a0, $v0, $v1
    ctx->pc = 0x62c5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62c5f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C5F8u;
    SET_GPR_U32(ctx, 31, 0x62C600u);
    ctx->pc = 0x62C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C5F8u;
    // 0x62c5fc: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C5F8u, 0x62C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C600u;
label_62c600:
    // 0x62c600: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62C600u;
    SET_GPR_U32(ctx, 31, 0x62C608u);
    ctx->pc = 0x62C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C600u;
    // 0x62c604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62C600u, 0x62C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C608u;
label_62c608:
    // 0x62c608: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62c608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62c60c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62c60cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_62c610:
    // 0x62c610: 0x6843000f  ldl         $v1, 0xF($v0)
    ctx->pc = 0x62c610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x62c614: 0x6c430008  ldr         $v1, 0x8($v0)
    ctx->pc = 0x62c614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x62c618: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x62c618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c61c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x62c61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c620: 0x100001e7  b           . + 4 + (0x1E7 << 2)
    ctx->pc = 0x62C620u;
    {
        const bool branch_taken_0x62c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c620) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C628u;
label_62c628:
    // 0x62c628: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x62c628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c62c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x62c62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c630: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62c630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c634: 0x0  nop
    ctx->pc = 0x62c634u;
    // NOP
    // 0x62c638: 0x450001e1  bc1f        . + 4 + (0x1E1 << 2)
    ctx->pc = 0x62C638u;
    {
        const bool branch_taken_0x62c638 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c638) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C640u;
    // 0x62c640: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x62c640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c644: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x62c644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c648: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c648u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c64c: 0x0  nop
    ctx->pc = 0x62c64cu;
    // NOP
    // 0x62c650: 0x450001db  bc1f        . + 4 + (0x1DB << 2)
    ctx->pc = 0x62C650u;
    {
        const bool branch_taken_0x62c650 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C650u;
        // 0x62c654: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c650) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C658u;
    // 0x62c658: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x62c658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x62c65c: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x62c65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x62c660: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C660u;
    SET_GPR_U32(ctx, 31, 0x62C668u);
    ctx->pc = 0x62C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C660u;
    // 0x62c664: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C660u, 0x62C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C668u;
label_62c668:
    // 0x62c668: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c66c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C66Cu;
    SET_GPR_U32(ctx, 31, 0x62C674u);
    ctx->pc = 0x62C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C66Cu;
    // 0x62c670: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C66Cu, 0x62C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C674u;
label_62c674:
    // 0x62c674: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62c674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c678: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x62c678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x62c67c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c680: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c684: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x62c684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x62c688: 0x432024  and         $a0, $v0, $v1
    ctx->pc = 0x62c688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62c68c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C68Cu;
    SET_GPR_U32(ctx, 31, 0x62C694u);
    ctx->pc = 0x62C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C68Cu;
    // 0x62c690: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C68Cu, 0x62C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C694u;
label_62c694:
    // 0x62c694: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62C694u;
    SET_GPR_U32(ctx, 31, 0x62C69Cu);
    ctx->pc = 0x62C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C694u;
    // 0x62c698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62C694u, 0x62C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C69Cu;
label_62c69c:
    // 0x62c69c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c6a0: 0x6847000f  ldl         $a3, 0xF($v0)
    ctx->pc = 0x62c6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x62c6a4: 0x6c470008  ldr         $a3, 0x8($v0)
    ctx->pc = 0x62c6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x62c6a8: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x62c6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c6ac: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x62c6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c6b0: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x62C6B0u;
    {
        const bool branch_taken_0x62c6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C6B0u;
        // 0x62c6b4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c6b0) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C6B8u;
label_62c6b8:
    // 0x62c6b8: 0x10800061  beqz        $a0, . + 4 + (0x61 << 2)
    ctx->pc = 0x62C6B8u;
    {
        const bool branch_taken_0x62c6b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C6B8u;
        // 0x62c6bc: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c6b8) {
            ctx->pc = 0x62C840u;
            goto label_62c840;
        }
    }
    ctx->pc = 0x62C6C0u;
    // 0x62c6c0: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x62C6C0u;
    {
        const bool branch_taken_0x62c6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C6C0u;
        // 0x62c6c4: 0x32720002  andi        $s2, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c6c0) {
            ctx->pc = 0x62C844u;
            goto label_62c844;
        }
    }
    ctx->pc = 0x62C6C8u;
    // 0x62c6c8: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x62c6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c6cc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62c6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62c6d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c6d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c6d4: 0x0  nop
    ctx->pc = 0x62c6d4u;
    // NOP
    // 0x62c6d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c6d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c6dc: 0x0  nop
    ctx->pc = 0x62c6dcu;
    // NOP
    // 0x62c6e0: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x62C6E0u;
    {
        const bool branch_taken_0x62c6e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C6E0u;
        // 0x62c6e4: 0xc6220018  lwc1        $f2, 0x18($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c6e0) {
            ctx->pc = 0x62C7BCu;
            goto label_62c7bc;
        }
    }
    ctx->pc = 0x62C6E8u;
    // 0x62c6e8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62c6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62c6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c6f0: 0x0  nop
    ctx->pc = 0x62c6f0u;
    // NOP
    // 0x62c6f4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x62c6f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c6f8: 0x0  nop
    ctx->pc = 0x62c6f8u;
    // NOP
    // 0x62c6fc: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x62C6FCu;
    {
        const bool branch_taken_0x62c6fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c6fc) {
            ctx->pc = 0x62C7BCu;
            goto label_62c7bc;
        }
    }
    ctx->pc = 0x62C704u;
    // 0x62c704: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62c704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c708: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x62c708u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62c70c: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x62c70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c710: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x62c710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c714: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c718: 0x0  nop
    ctx->pc = 0x62c718u;
    // NOP
    // 0x62c71c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x62C71Cu;
    {
        const bool branch_taken_0x62c71c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C71Cu;
        // 0x62c720: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c71c) {
            ctx->pc = 0x62C760u;
            goto label_62c760;
        }
    }
    ctx->pc = 0x62C724u;
    // 0x62c724: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x62c724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x62c728: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C728u;
    SET_GPR_U32(ctx, 31, 0x62C730u);
    ctx->pc = 0x62C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C728u;
    // 0x62c72c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C728u, 0x62C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C730u;
label_62c730:
    // 0x62c730: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c734: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C734u;
    SET_GPR_U32(ctx, 31, 0x62C73Cu);
    ctx->pc = 0x62C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C734u;
    // 0x62c738: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C734u, 0x62C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C73Cu;
label_62c73c:
    // 0x62c73c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c740: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x62c740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c744: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c748: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x62c748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62c74c: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x62c74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x62c750: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x62c750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c754: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x62c754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c758: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x62C758u;
    {
        const bool branch_taken_0x62c758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C758u;
        // 0x62c75c: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c758) {
            ctx->pc = 0x62C79Cu;
            goto label_62c79c;
        }
    }
    ctx->pc = 0x62C760u;
label_62c760:
    // 0x62c760: 0x24c50008  addiu       $a1, $a2, 0x8
    ctx->pc = 0x62c760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x62c764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c768: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C768u;
    SET_GPR_U32(ctx, 31, 0x62C770u);
    ctx->pc = 0x62C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C768u;
    // 0x62c76c: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C768u, 0x62C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C770u;
label_62c770:
    // 0x62c770: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c774: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C774u;
    SET_GPR_U32(ctx, 31, 0x62C77Cu);
    ctx->pc = 0x62C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C774u;
    // 0x62c778: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C774u, 0x62C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C77Cu;
label_62c77c:
    // 0x62c77c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x62c77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62c780: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c784: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c788: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x62c788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62c78c: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x62c78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x62c790: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x62c790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c794: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x62c794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c798: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x62c798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_62c79c:
    // 0x62c79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62c79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c7a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C7A0u;
    SET_GPR_U32(ctx, 31, 0x62C7A8u);
    ctx->pc = 0x62C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C7A0u;
    // 0x62c7a4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C7A0u, 0x62C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C7A8u;
label_62c7a8:
    // 0x62c7a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x62c7a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62c7ac: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62C7ACu;
    SET_GPR_U32(ctx, 31, 0x62C7B4u);
    ctx->pc = 0x62C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C7ACu;
    // 0x62c7b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62C7ACu, 0x62C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C7B4u;
label_62c7b4:
    // 0x62c7b4: 0x10000182  b           . + 4 + (0x182 << 2)
    ctx->pc = 0x62C7B4u;
    {
        const bool branch_taken_0x62c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C7B4u;
        // 0x62c7b8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c7b4) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C7BCu;
label_62c7bc:
    // 0x62c7bc: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62c7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62c7c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c7c4: 0x0  nop
    ctx->pc = 0x62c7c4u;
    // NOP
    // 0x62c7c8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x62c7c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c7cc: 0x0  nop
    ctx->pc = 0x62c7ccu;
    // NOP
    // 0x62c7d0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x62C7D0u;
    {
        const bool branch_taken_0x62c7d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c7d0) {
            ctx->pc = 0x62C810u;
            goto label_62c810;
        }
    }
    ctx->pc = 0x62C7D8u;
    // 0x62c7d8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x62c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c7dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x62c7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c7e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C7E0u;
    SET_GPR_U32(ctx, 31, 0x62C7E8u);
    ctx->pc = 0x62C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C7E0u;
    // 0x62c7e4: 0x3c100027  lui         $s0, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C7E0u, 0x62C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C7E8u;
label_62c7e8:
    // 0x62c7e8: 0x36101c71  ori         $s0, $s0, 0x1C71
    ctx->pc = 0x62c7e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7281);
    // 0x62c7ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x62c7ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c7f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62C7F0u;
    {
        const bool branch_taken_0x62c7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c7f0) {
            ctx->pc = 0x62C810u;
            goto label_62c810;
        }
    }
    ctx->pc = 0x62C7F8u;
    // 0x62c7f8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x62c7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c7fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C7FCu;
    SET_GPR_U32(ctx, 31, 0x62C804u);
    ctx->pc = 0x62C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C7FCu;
    // 0x62c800: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C7FCu, 0x62C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C804u;
label_62c804:
    // 0x62c804: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x62c804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c808: 0x5440016d  bnel        $v0, $zero, . + 4 + (0x16D << 2)
    ctx->pc = 0x62C808u;
    {
        const bool branch_taken_0x62c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c808) {
            ctx->pc = 0x62C80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C808u;
            // 0x62c80c: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C810u;
label_62c810:
    // 0x62c810: 0x13c00196  beqz        $fp, . + 4 + (0x196 << 2)
    ctx->pc = 0x62C810u;
    {
        const bool branch_taken_0x62c810 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c810) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62C818u;
    // 0x62c818: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62c818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c81c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x62c81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x62c820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c824: 0x0  nop
    ctx->pc = 0x62c824u;
    // NOP
    // 0x62c828: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c82c: 0x0  nop
    ctx->pc = 0x62c82cu;
    // NOP
    // 0x62c830: 0x45000163  bc1f        . + 4 + (0x163 << 2)
    ctx->pc = 0x62C830u;
    {
        const bool branch_taken_0x62c830 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c830) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C838u;
    // 0x62c838: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x62C838u;
    {
        const bool branch_taken_0x62c838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C838u;
        // 0x62c83c: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c838) {
            ctx->pc = 0x62CDC8u;
            goto label_62cdc8;
        }
    }
    ctx->pc = 0x62C840u;
label_62c840:
    // 0x62c840: 0x32720002  andi        $s2, $s3, 0x2
    ctx->pc = 0x62c840u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_62c844:
    // 0x62c844: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x62C844u;
    {
        const bool branch_taken_0x62c844 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C844u;
        // 0x62c848: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c844) {
            ctx->pc = 0x62C854u;
            goto label_62c854;
        }
    }
    ctx->pc = 0x62C84Cu;
    // 0x62c84c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62C84Cu;
    {
        const bool branch_taken_0x62c84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c84c) {
            ctx->pc = 0x62C864u;
            goto label_62c864;
        }
    }
    ctx->pc = 0x62C854u;
label_62c854:
    // 0x62c854: 0x10800030  beqz        $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x62C854u;
    {
        const bool branch_taken_0x62c854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C854u;
        // 0x62c858: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c854) {
            ctx->pc = 0x62C918u;
            goto label_62c918;
        }
    }
    ctx->pc = 0x62C85Cu;
    // 0x62c85c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x62C85Cu;
    {
        const bool branch_taken_0x62c85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C85Cu;
        // 0x62c860: 0x32650008  andi        $a1, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c85c) {
            ctx->pc = 0x62C91Cu;
            goto label_62c91c;
        }
    }
    ctx->pc = 0x62C864u;
label_62c864:
    // 0x62c864: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x62C864u;
    {
        const bool branch_taken_0x62c864 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c864) {
            ctx->pc = 0x62C868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C864u;
            // 0x62c868: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C88Cu;
            goto label_62c88c;
        }
    }
    ctx->pc = 0x62C86Cu;
    // 0x62c86c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c870: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x62c870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62c874: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x62c874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x62c878: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x62c878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x62c87c: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x62c87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c880: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x62c880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c884: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62C884u;
    {
        const bool branch_taken_0x62c884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C884u;
        // 0x62c888: 0xc461000c  lwc1        $f1, 0xC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c884) {
            ctx->pc = 0x62C8A4u;
            goto label_62c8a4;
        }
    }
    ctx->pc = 0x62C88Cu;
label_62c88c:
    // 0x62c88c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x62c88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62c890: 0x6848000f  ldl         $t0, 0xF($v0)
    ctx->pc = 0x62c890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x62c894: 0x6c480008  ldr         $t0, 0x8($v0)
    ctx->pc = 0x62c894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x62c898: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x62c898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c89c: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x62c89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c8a0: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x62c8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_62c8a4:
    // 0x62c8a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62c8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c8a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c8a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c8ac: 0x0  nop
    ctx->pc = 0x62c8acu;
    // NOP
    // 0x62c8b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x62C8B0u;
    {
        const bool branch_taken_0x62c8b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c8b0) {
            ctx->pc = 0x62C8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C8B0u;
            // 0x62c8b4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C8B8u;
            goto label_62c8b8;
        }
    }
    ctx->pc = 0x62C8B8u;
label_62c8b8:
    // 0x62c8b8: 0x12c00141  beqz        $s6, . + 4 + (0x141 << 2)
    ctx->pc = 0x62C8B8u;
    {
        const bool branch_taken_0x62c8b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C8B8u;
        // 0x62c8bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c8b8) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62C8C0u;
    // 0x62c8c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62c8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c8c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C8C4u;
    SET_GPR_U32(ctx, 31, 0x62C8CCu);
    ctx->pc = 0x62C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C8C4u;
    // 0x62c8c8: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C8C4u, 0x62C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C8CCu;
label_62c8cc:
    // 0x62c8cc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c8d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C8D0u;
    SET_GPR_U32(ctx, 31, 0x62C8D8u);
    ctx->pc = 0x62C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C8D0u;
    // 0x62c8d4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C8D0u, 0x62C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C8D8u;
label_62c8d8:
    // 0x62c8d8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62c8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c8dc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x62c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x62c8e0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c8e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c8e8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x62c8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x62c8ec: 0x432024  and         $a0, $v0, $v1
    ctx->pc = 0x62c8ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62c8f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C8F0u;
    SET_GPR_U32(ctx, 31, 0x62C8F8u);
    ctx->pc = 0x62C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C8F0u;
    // 0x62c8f4: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C8F0u, 0x62C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C8F8u;
label_62c8f8:
    // 0x62c8f8: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62c8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62c8fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62c900: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x62C900u;
    SET_GPR_U32(ctx, 31, 0x62C908u);
    ctx->pc = 0x62C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C900u;
    // 0x62c904: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x62C900u, 0x62C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C908u;
label_62c908:
    // 0x62c908: 0x164000ea  bnez        $s2, . + 4 + (0xEA << 2)
    ctx->pc = 0x62C908u;
    {
        const bool branch_taken_0x62c908 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C908u;
        // 0x62c90c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c908) {
            ctx->pc = 0x62CCB4u;
            goto label_62ccb4;
        }
    }
    ctx->pc = 0x62C910u;
    // 0x62c910: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x62C910u;
    {
        const bool branch_taken_0x62c910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C910u;
        // 0x62c914: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c910) {
            ctx->pc = 0x62CCD4u;
            goto label_62ccd4;
        }
    }
    ctx->pc = 0x62C918u;
label_62c918:
    // 0x62c918: 0x32650008  andi        $a1, $s3, 0x8
    ctx->pc = 0x62c918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
label_62c91c:
    // 0x62c91c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62C91Cu;
    {
        const bool branch_taken_0x62c91c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C91Cu;
        // 0x62c920: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c91c) {
            ctx->pc = 0x62C92Cu;
            goto label_62c92c;
        }
    }
    ctx->pc = 0x62C924u;
    // 0x62c924: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x62C924u;
    {
        const bool branch_taken_0x62c924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c924) {
            ctx->pc = 0x62C928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C924u;
            // 0x62c928: 0xc6210014  lwc1        $f1, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C960u;
            goto label_62c960;
        }
    }
    ctx->pc = 0x62C92Cu;
label_62c92c:
    // 0x62c92c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62C92Cu;
    {
        const bool branch_taken_0x62c92c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C92Cu;
        // 0x62c930: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c92c) {
            ctx->pc = 0x62C93Cu;
            goto label_62c93c;
        }
    }
    ctx->pc = 0x62C934u;
    // 0x62c934: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x62C934u;
    {
        const bool branch_taken_0x62c934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c934) {
            ctx->pc = 0x62C938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C934u;
            // 0x62c938: 0xc6210014  lwc1        $f1, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C960u;
            goto label_62c960;
        }
    }
    ctx->pc = 0x62C93Cu;
label_62c93c:
    // 0x62c93c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62C93Cu;
    {
        const bool branch_taken_0x62c93c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C93Cu;
        // 0x62c940: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c93c) {
            ctx->pc = 0x62C94Cu;
            goto label_62c94c;
        }
    }
    ctx->pc = 0x62C944u;
    // 0x62c944: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62C944u;
    {
        const bool branch_taken_0x62c944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c944) {
            ctx->pc = 0x62C948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C944u;
            // 0x62c948: 0xc6210014  lwc1        $f1, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C960u;
            goto label_62c960;
        }
    }
    ctx->pc = 0x62C94Cu;
label_62c94c:
    // 0x62c94c: 0x12400053  beqz        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x62C94Cu;
    {
        const bool branch_taken_0x62c94c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C94Cu;
        // 0x62c950: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c94c) {
            ctx->pc = 0x62CA9Cu;
            goto label_62ca9c;
        }
    }
    ctx->pc = 0x62C954u;
    // 0x62c954: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x62C954u;
    {
        const bool branch_taken_0x62c954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C954u;
        // 0x62c958: 0x32630040  andi        $v1, $s3, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c954) {
            ctx->pc = 0x62CAA0u;
            goto label_62caa0;
        }
    }
    ctx->pc = 0x62C95Cu;
    // 0x62c95c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x62c95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_62c960:
    // 0x62c960: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62c960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62c964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c968: 0x0  nop
    ctx->pc = 0x62c968u;
    // NOP
    // 0x62c96c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c96cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c970: 0x0  nop
    ctx->pc = 0x62c970u;
    // NOP
    // 0x62c974: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x62C974u;
    {
        const bool branch_taken_0x62c974 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c974) {
            ctx->pc = 0x62C978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C974u;
            // 0x62c978: 0xc6200014  lwc1        $f0, 0x14($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CA64u;
            goto label_62ca64;
        }
    }
    ctx->pc = 0x62C97Cu;
    // 0x62c97c: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x62c97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c980: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62c980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62c984: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c988: 0x0  nop
    ctx->pc = 0x62c988u;
    // NOP
    // 0x62c98c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62c98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c990: 0x0  nop
    ctx->pc = 0x62c990u;
    // NOP
    // 0x62c994: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x62C994u;
    {
        const bool branch_taken_0x62c994 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C994u;
        // 0x62c998: 0x32620003  andi        $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c994) {
            ctx->pc = 0x62CA60u;
            goto label_62ca60;
        }
    }
    ctx->pc = 0x62C99Cu;
    // 0x62c99c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x62C99Cu;
    {
        const bool branch_taken_0x62c99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c99c) {
            ctx->pc = 0x62C9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C99Cu;
            // 0x62c9a0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C9A8u;
            goto label_62c9a8;
        }
    }
    ctx->pc = 0x62C9A4u;
    // 0x62c9a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x62c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_62c9a8:
    // 0x62c9a8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x62c9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x62c9ac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c9b0: 0x6882000f  ldl         $v0, 0xF($a0)
    ctx->pc = 0x62c9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x62c9b4: 0x6c820008  ldr         $v0, 0x8($a0)
    ctx->pc = 0x62c9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x62c9b8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x62c9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c9bc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x62c9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62c9c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c9c4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x62c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x62c9c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x62c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x62c9cc: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x62c9ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62c9d0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62c9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c9d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C9D4u;
    SET_GPR_U32(ctx, 31, 0x62C9DCu);
    ctx->pc = 0x62C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C9D4u;
    // 0x62c9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C9D4u, 0x62C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C9DCu;
label_62c9dc:
    // 0x62c9dc: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62c9e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62c9e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c9e4: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x62C9E4u;
    {
        const bool branch_taken_0x62c9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c9e4) {
            ctx->pc = 0x62C9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C9E4u;
            // 0x62c9e8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CA0Cu;
            goto label_62ca0c;
        }
    }
    ctx->pc = 0x62C9ECu;
    // 0x62c9ec: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x62c9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62c9f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C9F0u;
    SET_GPR_U32(ctx, 31, 0x62C9F8u);
    ctx->pc = 0x62C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C9F0u;
    // 0x62c9f4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C9F0u, 0x62C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C9F8u;
label_62c9f8:
    // 0x62c9f8: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x62c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x62c9fc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62c9fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ca00: 0x546000ef  bnel        $v1, $zero, . + 4 + (0xEF << 2)
    ctx->pc = 0x62CA00u;
    {
        const bool branch_taken_0x62ca00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62ca00) {
            ctx->pc = 0x62CA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CA00u;
            // 0x62ca04: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CA08u;
    // 0x62ca08: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62ca08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_62ca0c:
    // 0x62ca0c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62CA0Cu;
    SET_GPR_U32(ctx, 31, 0x62CA14u);
    ctx->pc = 0x62CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CA0Cu;
    // 0x62ca10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62CA0Cu, 0x62CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CA14u;
label_62ca14:
    // 0x62ca14: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x62ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x62ca18: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62ca18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ca1c: 0x106000e8  beqz        $v1, . + 4 + (0xE8 << 2)
    ctx->pc = 0x62CA1Cu;
    {
        const bool branch_taken_0x62ca1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CA1Cu;
        // 0x62ca20: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ca1c) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CA24u;
    // 0x62ca24: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x62ca24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62ca28: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x62ca28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x62ca2c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x62ca2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x62ca30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62ca30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62ca34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62ca34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62ca38: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62ca38u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x62ca3c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x62ca3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ca40: 0x0  nop
    ctx->pc = 0x62ca40u;
    // NOP
    // 0x62ca44: 0x450000de  bc1f        . + 4 + (0xDE << 2)
    ctx->pc = 0x62CA44u;
    {
        const bool branch_taken_0x62ca44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62ca44) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CA4Cu;
    // 0x62ca4c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x62ca4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x62ca50: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62ca50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62ca54: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62ca54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62ca58: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x62CA58u;
    {
        const bool branch_taken_0x62ca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CA58u;
        // 0x62ca5c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ca58) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CA60u;
label_62ca60:
    // 0x62ca60: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x62ca60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_62ca64:
    // 0x62ca64: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x62ca64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62ca68: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x62ca68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x62ca6c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62ca6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62ca70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62ca70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62ca74: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x62ca74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62ca78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62ca78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62ca7c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x62ca7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x62ca80: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62ca80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62ca84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62ca84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62ca88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62ca88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62ca8c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x62ca8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62ca90: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x62ca90u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x62ca94: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x62CA94u;
    {
        const bool branch_taken_0x62ca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CA94u;
        // 0x62ca98: 0xe7a30004  swc1        $f3, 0x4($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ca94) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CA9Cu;
label_62ca9c:
    // 0x62ca9c: 0x32630040  andi        $v1, $s3, 0x40
    ctx->pc = 0x62ca9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
label_62caa0:
    // 0x62caa0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CAA0u;
    {
        const bool branch_taken_0x62caa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CAA0u;
        // 0x62caa4: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62caa0) {
            ctx->pc = 0x62CAB0u;
            goto label_62cab0;
        }
    }
    ctx->pc = 0x62CAA8u;
    // 0x62caa8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x62CAA8u;
    {
        const bool branch_taken_0x62caa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62caa8) {
            ctx->pc = 0x62CAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CAA8u;
            // 0x62caac: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CAE4u;
            goto label_62cae4;
        }
    }
    ctx->pc = 0x62CAB0u;
label_62cab0:
    // 0x62cab0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CAB0u;
    {
        const bool branch_taken_0x62cab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CAB0u;
        // 0x62cab4: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cab0) {
            ctx->pc = 0x62CAC0u;
            goto label_62cac0;
        }
    }
    ctx->pc = 0x62CAB8u;
    // 0x62cab8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x62CAB8u;
    {
        const bool branch_taken_0x62cab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62cab8) {
            ctx->pc = 0x62CABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CAB8u;
            // 0x62cabc: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CAE4u;
            goto label_62cae4;
        }
    }
    ctx->pc = 0x62CAC0u;
label_62cac0:
    // 0x62cac0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CAC0u;
    {
        const bool branch_taken_0x62cac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CAC0u;
        // 0x62cac4: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cac0) {
            ctx->pc = 0x62CAD0u;
            goto label_62cad0;
        }
    }
    ctx->pc = 0x62CAC8u;
    // 0x62cac8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62CAC8u;
    {
        const bool branch_taken_0x62cac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62cac8) {
            ctx->pc = 0x62CACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CAC8u;
            // 0x62cacc: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CAE4u;
            goto label_62cae4;
        }
    }
    ctx->pc = 0x62CAD0u;
label_62cad0:
    // 0x62cad0: 0x1240004f  beqz        $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x62CAD0u;
    {
        const bool branch_taken_0x62cad0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CAD0u;
        // 0x62cad4: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cad0) {
            ctx->pc = 0x62CC10u;
            goto label_62cc10;
        }
    }
    ctx->pc = 0x62CAD8u;
    // 0x62cad8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x62CAD8u;
    {
        const bool branch_taken_0x62cad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CAD8u;
        // 0x62cadc: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cad8) {
            ctx->pc = 0x62CB8Cu;
            goto label_62cb8c;
        }
    }
    ctx->pc = 0x62CAE0u;
    // 0x62cae0: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x62cae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_62cae4:
    // 0x62cae4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x62cae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cae8: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x62cae8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x62caec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62caecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x62caf0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62caf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62caf4: 0x0  nop
    ctx->pc = 0x62caf4u;
    // NOP
    // 0x62caf8: 0x450300b1  bc1tl       . + 4 + (0xB1 << 2)
    ctx->pc = 0x62CAF8u;
    {
        const bool branch_taken_0x62caf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62caf8) {
            ctx->pc = 0x62CAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CAF8u;
            // 0x62cafc: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CB00u;
    // 0x62cb00: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x62cb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cb04: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62cb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62cb08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cb0c: 0x0  nop
    ctx->pc = 0x62cb0cu;
    // NOP
    // 0x62cb10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62cb10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cb14: 0x0  nop
    ctx->pc = 0x62cb14u;
    // NOP
    // 0x62cb18: 0x450000a9  bc1f        . + 4 + (0xA9 << 2)
    ctx->pc = 0x62CB18u;
    {
        const bool branch_taken_0x62cb18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CB18u;
        // 0x62cb1c: 0x32620003  andi        $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cb18) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CB20u;
    // 0x62cb20: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x62CB20u;
    {
        const bool branch_taken_0x62cb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cb20) {
            ctx->pc = 0x62CB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CB20u;
            // 0x62cb24: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CB44u;
            goto label_62cb44;
        }
    }
    ctx->pc = 0x62CB28u;
    // 0x62cb28: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62cb2c: 0x6843000f  ldl         $v1, 0xF($v0)
    ctx->pc = 0x62cb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x62cb30: 0x6c430008  ldr         $v1, 0x8($v0)
    ctx->pc = 0x62cb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x62cb34: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x62cb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cb38: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x62cb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cb3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x62CB3Cu;
    {
        const bool branch_taken_0x62cb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CB3Cu;
        // 0x62cb40: 0xc454001c  lwc1        $f20, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cb3c) {
            ctx->pc = 0x62CB58u;
            goto label_62cb58;
        }
    }
    ctx->pc = 0x62CB44u;
label_62cb44:
    // 0x62cb44: 0x6847000f  ldl         $a3, 0xF($v0)
    ctx->pc = 0x62cb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x62cb48: 0x6c470008  ldr         $a3, 0x8($v0)
    ctx->pc = 0x62cb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x62cb4c: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x62cb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cb50: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x62cb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cb54: 0xc454001c  lwc1        $f20, 0x1C($v0)
    ctx->pc = 0x62cb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_62cb58:
    // 0x62cb58: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62cb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62cb5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cb5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cb60: 0x0  nop
    ctx->pc = 0x62cb60u;
    // NOP
    // 0x62cb64: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62cb64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cb68: 0x0  nop
    ctx->pc = 0x62cb68u;
    // NOP
    // 0x62cb6c: 0x45000094  bc1f        . + 4 + (0x94 << 2)
    ctx->pc = 0x62CB6Cu;
    {
        const bool branch_taken_0x62cb6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62cb6c) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CB74u;
    // 0x62cb74: 0x3c013e33  lui         $at, 0x3E33
    ctx->pc = 0x62cb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15923 << 16));
    // 0x62cb78: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62cb78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62cb7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cb7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cb80: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x62cb80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62cb84: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x62CB84u;
    {
        const bool branch_taken_0x62cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CB84u;
        // 0x62cb88: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cb84) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CB8Cu;
label_62cb8c:
    // 0x62cb8c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x62CB8Cu;
    {
        const bool branch_taken_0x62cb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cb8c) {
            ctx->pc = 0x62CC10u;
            goto label_62cc10;
        }
    }
    ctx->pc = 0x62CB94u;
    // 0x62cb94: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x62cb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cb98: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x62cb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cb9c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62cb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62cba0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62cba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62cba4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62cba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62cba8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x62cba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cbac: 0x0  nop
    ctx->pc = 0x62cbacu;
    // NOP
    // 0x62cbb0: 0x45000083  bc1f        . + 4 + (0x83 << 2)
    ctx->pc = 0x62CBB0u;
    {
        const bool branch_taken_0x62cbb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62cbb0) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CBB8u;
    // 0x62cbb8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x62cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62cbbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62cbc0: 0xc6a20000  lwc1        $f2, 0x0($s5)
    ctx->pc = 0x62cbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62cbc4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x62cbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cbc8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x62cbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cbcc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x62cbccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x62cbd0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x62cbd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x62cbd4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62cbd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62cbd8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62cbd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62cbdc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x62cbdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x62cbe0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x62cbe0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x62cbe4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62cbe4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x62cbe8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62cbe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cbec: 0x0  nop
    ctx->pc = 0x62cbecu;
    // NOP
    // 0x62cbf0: 0x4500fe87  bc1f        . + 4 + (-0x179 << 2)
    ctx->pc = 0x62CBF0u;
    {
        const bool branch_taken_0x62cbf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CBF0u;
        // 0x62cbf4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cbf0) {
            ctx->pc = 0x62C610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62c610;
        }
    }
    ctx->pc = 0x62CBF8u;
    // 0x62cbf8: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x62cbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62cbfc: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x62cbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x62cc00: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x62cc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cc04: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x62cc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cc08: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x62CC08u;
    {
        const bool branch_taken_0x62cc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cc08) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CC10u;
label_62cc10:
    // 0x62cc10: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x62CC10u;
    {
        const bool branch_taken_0x62cc10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CC10u;
        // 0x62cc14: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cc10) {
            ctx->pc = 0x62CC30u;
            goto label_62cc30;
        }
    }
    ctx->pc = 0x62CC18u;
    // 0x62cc18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62CC18u;
    {
        const bool branch_taken_0x62cc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cc18) {
            ctx->pc = 0x62CC30u;
            goto label_62cc30;
        }
    }
    ctx->pc = 0x62CC20u;
    // 0x62cc20: 0x13c00092  beqz        $fp, . + 4 + (0x92 << 2)
    ctx->pc = 0x62CC20u;
    {
        const bool branch_taken_0x62cc20 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cc20) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CC28u;
    // 0x62cc28: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x62CC28u;
    {
        const bool branch_taken_0x62cc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CC28u;
        // 0x62cc2c: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cc28) {
            ctx->pc = 0x62CDC8u;
            goto label_62cdc8;
        }
    }
    ctx->pc = 0x62CC30u;
label_62cc30:
    // 0x62cc30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CC30u;
    {
        const bool branch_taken_0x62cc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CC30u;
        // 0x62cc34: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cc30) {
            ctx->pc = 0x62CC40u;
            goto label_62cc40;
        }
    }
    ctx->pc = 0x62CC38u;
    // 0x62cc38: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x62CC38u;
    {
        const bool branch_taken_0x62cc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62cc38) {
            ctx->pc = 0x62CC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CC38u;
            // 0x62cc3c: 0xc6a10000  lwc1        $f1, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CC54u;
            goto label_62cc54;
        }
    }
    ctx->pc = 0x62CC40u;
label_62cc40:
    // 0x62cc40: 0x10a0005b  beqz        $a1, . + 4 + (0x5B << 2)
    ctx->pc = 0x62CC40u;
    {
        const bool branch_taken_0x62cc40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CC40u;
        // 0x62cc44: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cc40) {
            ctx->pc = 0x62CDB0u;
            goto label_62cdb0;
        }
    }
    ctx->pc = 0x62CC48u;
    // 0x62cc48: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x62CC48u;
    {
        const bool branch_taken_0x62cc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cc48) {
            ctx->pc = 0x62CDB0u;
            goto label_62cdb0;
        }
    }
    ctx->pc = 0x62CC50u;
    // 0x62cc50: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x62cc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_62cc54:
    // 0x62cc54: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x62cc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cc58: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x62cc58u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x62cc5c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62cc5cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x62cc60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62cc60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cc64: 0x0  nop
    ctx->pc = 0x62cc64u;
    // NOP
    // 0x62cc68: 0x45030055  bc1tl       . + 4 + (0x55 << 2)
    ctx->pc = 0x62CC68u;
    {
        const bool branch_taken_0x62cc68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62cc68) {
            ctx->pc = 0x62CC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CC68u;
            // 0x62cc6c: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CC70u;
    // 0x62cc70: 0x2701025  or          $v0, $s3, $s0
    ctx->pc = 0x62cc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 16));
    // 0x62cc74: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x62cc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x62cc78: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x62CC78u;
    {
        const bool branch_taken_0x62cc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cc78) {
            ctx->pc = 0x62CCECu;
            goto label_62ccec;
        }
    }
    ctx->pc = 0x62CC80u;
    // 0x62cc80: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x62cc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cc84: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62cc84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62cc88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cc88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cc8c: 0x0  nop
    ctx->pc = 0x62cc8cu;
    // NOP
    // 0x62cc90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62cc90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cc94: 0x0  nop
    ctx->pc = 0x62cc94u;
    // NOP
    // 0x62cc98: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x62CC98u;
    {
        const bool branch_taken_0x62cc98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CC98u;
        // 0x62cc9c: 0x32620010  andi        $v0, $s3, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cc98) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CCA0u;
    // 0x62cca0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x62cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x62cca4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62cca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62cca8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62cca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62ccac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62CCACu;
    {
        const bool branch_taken_0x62ccac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CCACu;
        // 0x62ccb0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ccac) {
            ctx->pc = 0x62CCD0u;
            goto label_62ccd0;
        }
    }
    ctx->pc = 0x62CCB4u;
label_62ccb4:
    // 0x62ccb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62ccb8: 0x6847000f  ldl         $a3, 0xF($v0)
    ctx->pc = 0x62ccb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x62ccbc: 0x6c470008  ldr         $a3, 0x8($v0)
    ctx->pc = 0x62ccbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x62ccc0: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x62ccc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62ccc4: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x62ccc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62ccc8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x62CCC8u;
    {
        const bool branch_taken_0x62ccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ccc8) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CCD0u;
label_62ccd0:
    // 0x62ccd0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x62ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_62ccd4:
    // 0x62ccd4: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x62ccd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62ccd8: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x62ccd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x62ccdc: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x62ccdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cce0: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x62cce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cce4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x62CCE4u;
    {
        const bool branch_taken_0x62cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cce4) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CCECu;
label_62ccec:
    // 0x62ccec: 0x13c0005f  beqz        $fp, . + 4 + (0x5F << 2)
    ctx->pc = 0x62CCECu;
    {
        const bool branch_taken_0x62ccec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ccec) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CCF4u;
    // 0x62ccf4: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x62ccf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ccf8: 0x3c014155  lui         $at, 0x4155
    ctx->pc = 0x62ccf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16725 << 16));
    // 0x62ccfc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62ccfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62cd00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cd00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cd04: 0x0  nop
    ctx->pc = 0x62cd04u;
    // NOP
    // 0x62cd08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62cd08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cd0c: 0x0  nop
    ctx->pc = 0x62cd0cu;
    // NOP
    // 0x62cd10: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x62CD10u;
    {
        const bool branch_taken_0x62cd10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62cd10) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CD18u;
    // 0x62cd18: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x62cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62cd1c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x62cd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62cd20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62CD20u;
    {
        const bool branch_taken_0x62cd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CD20u;
        // 0x62cd24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cd20) {
            ctx->pc = 0x62CD58u;
            goto label_62cd58;
        }
    }
    ctx->pc = 0x62CD28u;
    // 0x62cd28: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x62cd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62cd2c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62cd2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cd30: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CD30u;
    SET_GPR_U32(ctx, 31, 0x62CD38u);
    ctx->pc = 0x62CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CD30u;
    // 0x62cd34: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CD30u, 0x62CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CD38u;
label_62cd38:
    // 0x62cd38: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62cd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62cd3c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62CD3Cu;
    SET_GPR_U32(ctx, 31, 0x62CD44u);
    ctx->pc = 0x62CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CD3Cu;
    // 0x62cd40: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62CD3Cu, 0x62CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CD44u;
label_62cd44:
    // 0x62cd44: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62cd48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62cd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62cd4c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x62cd4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62cd50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x62CD50u;
    {
        const bool branch_taken_0x62cd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CD50u;
        // 0x62cd54: 0x290102a  slt         $v0, $s4, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cd50) {
            ctx->pc = 0x62CD84u;
            goto label_62cd84;
        }
    }
    ctx->pc = 0x62CD58u;
label_62cd58:
    // 0x62cd58: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62cd58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62cd5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62cd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cd60: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CD60u;
    SET_GPR_U32(ctx, 31, 0x62CD68u);
    ctx->pc = 0x62CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CD60u;
    // 0x62cd64: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CD60u, 0x62CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CD68u;
label_62cd68:
    // 0x62cd68: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62cd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62cd6c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62CD6Cu;
    SET_GPR_U32(ctx, 31, 0x62CD74u);
    ctx->pc = 0x62CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CD6Cu;
    // 0x62cd70: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62CD6Cu, 0x62CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CD74u;
label_62cd74:
    // 0x62cd74: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62cd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62cd78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62cd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62cd7c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x62cd7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62cd80: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x62cd80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_62cd84:
    // 0x62cd84: 0x282800a  movz        $s0, $s4, $v0
    ctx->pc = 0x62cd84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
    // 0x62cd88: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x62cd88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x62cd8c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x62cd8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x62cd90: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x62cd90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x62cd94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62cd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62cd98: 0x6a22000f  ldl         $v0, 0xF($s1)
    ctx->pc = 0x62cd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x62cd9c: 0x6e220008  ldr         $v0, 0x8($s1)
    ctx->pc = 0x62cd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x62cda0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x62cda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cda4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x62cda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62cda8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x62CDA8u;
    {
        const bool branch_taken_0x62cda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CDA8u;
        // 0x62cdac: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cda8) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CDB0u;
label_62cdb0:
    // 0x62cdb0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CDB0u;
    {
        const bool branch_taken_0x62cdb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CDB0u;
        // 0x62cdb4: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cdb0) {
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CDB8u;
    // 0x62cdb8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x62CDB8u;
    {
        const bool branch_taken_0x62cdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62cdb8) {
            ctx->pc = 0x62CDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62CDB8u;
            // 0x62cdbc: 0xae340010  sw          $s4, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62CDC0u;
            goto label_62cdc0;
        }
    }
    ctx->pc = 0x62CDC0u;
label_62cdc0:
    // 0x62cdc0: 0x13c0002a  beqz        $fp, . + 4 + (0x2A << 2)
    ctx->pc = 0x62CDC0u;
    {
        const bool branch_taken_0x62cdc0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x62cdc0) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CDC8u;
label_62cdc8:
    // 0x62cdc8: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x62cdc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cdcc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62cdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62cdd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62cdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cdd4: 0x0  nop
    ctx->pc = 0x62cdd4u;
    // NOP
    // 0x62cdd8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62cdd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62cddc: 0x0  nop
    ctx->pc = 0x62cddcu;
    // NOP
    // 0x62cde0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x62CDE0u;
    {
        const bool branch_taken_0x62cde0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CDE0u;
        // 0x62cde4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cde0) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CDE8u;
    // 0x62cde8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62CDE8u;
    SET_GPR_U32(ctx, 31, 0x62CDF0u);
    ctx->pc = 0x62CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CDE8u;
    // 0x62cdec: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62CDE8u, 0x62CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CDF0u;
label_62cdf0:
    // 0x62cdf0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x62cdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x62cdf4: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x62cdf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x62cdf8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62cdf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62cdfc: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x62CDFCu;
    {
        const bool branch_taken_0x62cdfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CDFCu;
        // 0x62ce00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cdfc) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CE04u;
    // 0x62ce04: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x62ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62ce08: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62ce08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ce0c: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x62ce0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x62ce10: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x62ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x62ce14: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CE14u;
    SET_GPR_U32(ctx, 31, 0x62CE1Cu);
    ctx->pc = 0x62CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE14u;
    // 0x62ce18: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CE14u, 0x62CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE1Cu;
label_62ce1c:
    // 0x62ce1c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62ce1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62ce20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62CE20u;
    SET_GPR_U32(ctx, 31, 0x62CE28u);
    ctx->pc = 0x62CE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE20u;
    // 0x62ce24: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62CE20u, 0x62CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE28u;
label_62ce28:
    // 0x62ce28: 0x528024  and         $s0, $v0, $s2
    ctx->pc = 0x62ce28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x62ce2c: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x62ce2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x62ce30: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62CE30u;
    {
        const bool branch_taken_0x62ce30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CE30u;
        // 0x62ce34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ce30) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CE38u;
    // 0x62ce38: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x62ce38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62ce3c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62ce3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ce40: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CE40u;
    SET_GPR_U32(ctx, 31, 0x62CE48u);
    ctx->pc = 0x62CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE40u;
    // 0x62ce44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CE40u, 0x62CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE48u;
label_62ce48:
    // 0x62ce48: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62ce48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62ce4c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62CE4Cu;
    SET_GPR_U32(ctx, 31, 0x62CE54u);
    ctx->pc = 0x62CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE4Cu;
    // 0x62ce50: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62CE4Cu, 0x62CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE54u;
label_62ce54:
    // 0x62ce54: 0x528024  and         $s0, $v0, $s2
    ctx->pc = 0x62ce54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x62ce58: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x62ce58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x62ce5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62CE5Cu;
    {
        const bool branch_taken_0x62ce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ce5c) {
            ctx->pc = 0x62CE6Cu;
            goto label_62ce6c;
        }
    }
    ctx->pc = 0x62CE64u;
    // 0x62ce64: 0xae340010  sw          $s4, 0x10($s1)
    ctx->pc = 0x62ce64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
    // 0x62ce68: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x62ce68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62ce6c:
    // 0x62ce6c: 0x12c00028  beqz        $s6, . + 4 + (0x28 << 2)
    ctx->pc = 0x62CE6Cu;
    {
        const bool branch_taken_0x62ce6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CE6Cu;
        // 0x62ce70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ce6c) {
            ctx->pc = 0x62CF10u;
            goto label_62cf10;
        }
    }
    ctx->pc = 0x62CE74u;
    // 0x62ce74: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62ce74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ce78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62ce78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ce7c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CE7Cu;
    SET_GPR_U32(ctx, 31, 0x62CE84u);
    ctx->pc = 0x62CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE7Cu;
    // 0x62ce80: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CE7Cu, 0x62CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE84u;
label_62ce84:
    // 0x62ce84: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x62ce84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x62ce88: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62ce88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62ce8c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62CE8Cu;
    SET_GPR_U32(ctx, 31, 0x62CE94u);
    ctx->pc = 0x62CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CE8Cu;
    // 0x62ce90: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62CE8Cu, 0x62CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CE94u;
label_62ce94:
    // 0x62ce94: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x62ce94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62ce98: 0x528024  and         $s0, $v0, $s2
    ctx->pc = 0x62ce98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x62ce9c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x62ce9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x62cea0: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x62cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x62cea4: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x62cea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x62cea8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62cea8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62ceac: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x62CEACu;
    {
        const bool branch_taken_0x62ceac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62ceac) {
            ctx->pc = 0x62CEE0u;
            goto label_62cee0;
        }
    }
    ctx->pc = 0x62CEB4u;
    // 0x62ceb4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62CEB4u;
    SET_GPR_U32(ctx, 31, 0x62CEBCu);
    ctx->pc = 0x62CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CEB4u;
    // 0x62ceb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62CEB4u, 0x62CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CEBCu;
label_62cebc:
    // 0x62cebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x62cebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62cec0: 0x0  nop
    ctx->pc = 0x62cec0u;
    // NOP
    // 0x62cec4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62cec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62cec8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x62cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62cecc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x62ceccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x62ced0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62ced0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x62ced4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x62ced4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x62ced8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x62CED8u;
    {
        const bool branch_taken_0x62ced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CED8u;
        // 0x62cedc: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ced8) {
            ctx->pc = 0x62CF08u;
            goto label_62cf08;
        }
    }
    ctx->pc = 0x62CEE0u;
label_62cee0:
    // 0x62cee0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62CEE0u;
    SET_GPR_U32(ctx, 31, 0x62CEE8u);
    ctx->pc = 0x62CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CEE0u;
    // 0x62cee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62CEE0u, 0x62CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62CEE8u;
label_62cee8:
    // 0x62cee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x62cee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62ceec: 0x0  nop
    ctx->pc = 0x62ceecu;
    // NOP
    // 0x62cef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x62cef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x62cef4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x62cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62cef8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x62cef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x62cefc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x62cefcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x62cf00: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x62cf00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x62cf04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x62cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_62cf08:
    // 0x62cf08: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x62cf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x62cf0c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x62cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_62cf10:
    // 0x62cf10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x62cf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62cf14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x62cf14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62cf18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x62cf18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62cf1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x62cf1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62cf20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x62cf20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62cf24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x62cf24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62cf28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x62cf28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62cf2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x62cf2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62cf30: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x62cf30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62cf34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62cf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62cf38: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x62cf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62cf3c: 0x3e00008  jr          $ra
    ctx->pc = 0x62CF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CF3Cu;
        // 0x62cf40: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62CF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62CF44u;
    // 0x62cf44: 0x0  nop
    ctx->pc = 0x62cf44u;
    // NOP
}
