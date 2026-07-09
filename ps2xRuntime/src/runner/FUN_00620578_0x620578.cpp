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

// Function: FUN_00620578
// Address: 0x620578 - 0x6207a8
void FUN_00620578_0x620578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00620578_0x620578");
#endif

    switch (ctx->pc) {
        case 0x6205d4u: goto label_6205d4;
        case 0x6205dcu: goto label_6205dc;
        case 0x6205e8u: goto label_6205e8;
        case 0x6205f4u: goto label_6205f4;
        case 0x620620u: goto label_620620;
        case 0x620630u: goto label_620630;
        case 0x62063cu: goto label_62063c;
        case 0x620658u: goto label_620658;
        default: break;
    }

    ctx->pc = 0x620578u;

    // 0x620578: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x620578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62057c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62057cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620580: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x620580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x620584: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x620584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620588: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x620588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x62058c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x62058cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x620590: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x620590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x620594: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x620594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620598: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x620598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x62059c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x62059cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6205a0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6205a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6205a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6205a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6205a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6205a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6205ac: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x6205acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6205b0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6205b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6205b4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6205b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6205b8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6205b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6205bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6205bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6205c0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6205c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6205c4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6205c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6205c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6205c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6205cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6205CCu;
    SET_GPR_U32(ctx, 31, 0x6205D4u);
    ctx->pc = 0x6205D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6205CCu;
    // 0x6205d0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6205CCu, 0x6205D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6205D4u;
label_6205d4:
    // 0x6205d4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6205D4u;
    SET_GPR_U32(ctx, 31, 0x6205DCu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6205D4u, 0x6205DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6205DCu;
label_6205dc:
    // 0x6205dc: 0x24420130  addiu       $v0, $v0, 0x130
    ctx->pc = 0x6205dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x6205e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6205E0u;
    SET_GPR_U32(ctx, 31, 0x6205E8u);
    ctx->pc = 0x6205E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6205E0u;
    // 0x6205e4: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6205E0u, 0x6205E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6205E8u;
label_6205e8:
    // 0x6205e8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6205e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6205ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6205ECu;
    SET_GPR_U32(ctx, 31, 0x6205F4u);
    ctx->pc = 0x6205F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6205ECu;
    // 0x6205f0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6205ECu, 0x6205F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6205F4u;
label_6205f4:
    // 0x6205f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6205f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6205f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6205f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6205fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6205fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x620600: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x620600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x620604: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x620604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x620608: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x620608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x62060c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x62060cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x620610: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x620610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x620614: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x620614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x620618: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x620618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x62061c: 0x0  nop
    ctx->pc = 0x62061cu;
    // NOP
label_620620:
    // 0x620620: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x620620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x620624: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x620624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x620628: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x620628u;
    SET_GPR_U32(ctx, 31, 0x620630u);
    ctx->pc = 0x62062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620628u;
    // 0x62062c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x620628u, 0x620630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620630u;
label_620630:
    // 0x620630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x620630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620634: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x620634u;
    SET_GPR_U32(ctx, 31, 0x62063Cu);
    ctx->pc = 0x620638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620634u;
    // 0x620638: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x620634u, 0x62063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62063Cu;
label_62063c:
    // 0x62063c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x62063cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x620640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x620640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620644: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x620644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x620648: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x620648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62064c: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x62064cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x620650: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x620650u;
    SET_GPR_U32(ctx, 31, 0x620658u);
    ctx->pc = 0x620654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620650u;
    // 0x620654: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x620650u, 0x620658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620658u;
label_620658:
    // 0x620658: 0xc60301b0  lwc1        $f3, 0x1B0($s0)
    ctx->pc = 0x620658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62065c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x62065cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x620660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x620660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x620664: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x620664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x620668: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x620668u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x62066c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62066cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x620670: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x620670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620674: 0x0  nop
    ctx->pc = 0x620674u;
    // NOP
    // 0x620678: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x620678u;
    {
        const bool branch_taken_0x620678 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620678u;
        // 0x62067c: 0x90420022  lbu         $v0, 0x22($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620678) {
            ctx->pc = 0x6206E4u;
            goto label_6206e4;
        }
    }
    ctx->pc = 0x620680u;
    // 0x620680: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x620680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620684: 0x0  nop
    ctx->pc = 0x620684u;
    // NOP
    // 0x620688: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x620688u;
    {
        const bool branch_taken_0x620688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x620688) {
            ctx->pc = 0x6206BCu;
            goto label_6206bc;
        }
    }
    ctx->pc = 0x620690u;
    // 0x620690: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x620690u;
    {
        const bool branch_taken_0x620690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x620694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620690u;
        // 0x620694: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620690) {
            ctx->pc = 0x6206A0u;
            goto label_6206a0;
        }
    }
    ctx->pc = 0x620698u;
    // 0x620698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x620698u;
    {
        const bool branch_taken_0x620698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620698u;
        // 0x62069c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620698) {
            ctx->pc = 0x6206B0u;
            goto label_6206b0;
        }
    }
    ctx->pc = 0x6206A0u;
label_6206a0:
    // 0x6206a0: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6206A0u;
    {
        const bool branch_taken_0x6206a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6206A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6206A0u;
        // 0x6206a4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6206a0) {
            ctx->pc = 0x6206B4u;
            goto label_6206b4;
        }
    }
    ctx->pc = 0x6206A8u;
    // 0x6206a8: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x6206a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x6206ac: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x6206acu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6206b0:
    // 0x6206b0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x6206b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_6206b4:
    // 0x6206b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6206B4u;
    {
        const bool branch_taken_0x6206b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6206B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6206B4u;
        // 0x6206b8: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6206b4) {
            ctx->pc = 0x6206E4u;
            goto label_6206e4;
        }
    }
    ctx->pc = 0x6206BCu;
label_6206bc:
    // 0x6206bc: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x6206BCu;
    {
        const bool branch_taken_0x6206bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x6206bc) {
            ctx->pc = 0x6206CCu;
            goto label_6206cc;
        }
    }
    ctx->pc = 0x6206C4u;
    // 0x6206c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6206C4u;
    {
        const bool branch_taken_0x6206c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6206C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6206C4u;
        // 0x6206c8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6206c4) {
            ctx->pc = 0x6206DCu;
            goto label_6206dc;
        }
    }
    ctx->pc = 0x6206CCu;
label_6206cc:
    // 0x6206cc: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6206CCu;
    {
        const bool branch_taken_0x6206cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6206D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6206CCu;
        // 0x6206d0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6206cc) {
            ctx->pc = 0x6206E0u;
            goto label_6206e0;
        }
    }
    ctx->pc = 0x6206D4u;
    // 0x6206d4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x6206d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6206d8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x6206d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6206dc:
    // 0x6206dc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x6206dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6206e0:
    // 0x6206e0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x6206e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6206e4:
    // 0x6206e4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6206e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6206e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x6206e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6206ec: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x6206ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6206f0: 0x5460ffcb  bnel        $v1, $zero, . + 4 + (-0x35 << 2)
    ctx->pc = 0x6206F0u;
    {
        const bool branch_taken_0x6206f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6206f0) {
            ctx->pc = 0x6206F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6206F0u;
            // 0x6206f4: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620620;
        }
    }
    ctx->pc = 0x6206F8u;
    // 0x6206f8: 0x2d3102b  sltu        $v0, $s6, $s3
    ctx->pc = 0x6206f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6206fc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6206FCu;
    {
        const bool branch_taken_0x6206fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x620700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6206FCu;
        // 0x620700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6206fc) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620704u;
    // 0x620704: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x620704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x620708: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620708u;
    {
        const bool branch_taken_0x620708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620708u;
        // 0x62070c: 0x2f4102b  sltu        $v0, $s7, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x620708) {
            ctx->pc = 0x620718u;
            goto label_620718;
        }
    }
    ctx->pc = 0x620710u;
    // 0x620710: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x620710u;
    {
        const bool branch_taken_0x620710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620710u;
        // 0x620714: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620710) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620718u;
label_620718:
    // 0x620718: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x620718u;
    {
        const bool branch_taken_0x620718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620718u;
        // 0x62071c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620718) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620720u;
    // 0x620720: 0x297102b  sltu        $v0, $s4, $s7
    ctx->pc = 0x620720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x620724: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x620724u;
    {
        const bool branch_taken_0x620724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x620724) {
            ctx->pc = 0x620728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620724u;
            // 0x620728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x62072Cu;
    // 0x62072c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x62072cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x620730: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x620730u;
    {
        const bool branch_taken_0x620730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x620730) {
            ctx->pc = 0x620748u;
            goto label_620748;
        }
    }
    ctx->pc = 0x620738u;
    // 0x620738: 0x17c00005  bnez        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x620738u;
    {
        const bool branch_taken_0x620738 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x62073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620738u;
        // 0x62073c: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620738) {
            ctx->pc = 0x620750u;
            goto label_620750;
        }
    }
    ctx->pc = 0x620740u;
    // 0x620740: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x620740u;
    {
        const bool branch_taken_0x620740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620740u;
        // 0x620744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620740) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620748u;
label_620748:
    // 0x620748: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x620748u;
    {
        const bool branch_taken_0x620748 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x62074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620748u;
        // 0x62074c: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620748) {
            ctx->pc = 0x620758u;
            goto label_620758;
        }
    }
    ctx->pc = 0x620750u;
label_620750:
    // 0x620750: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x620750u;
    {
        const bool branch_taken_0x620750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x620754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620750u;
        // 0x620754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620750) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620758u;
label_620758:
    // 0x620758: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x620758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62075c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x62075cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x620760: 0x0  nop
    ctx->pc = 0x620760u;
    // NOP
    // 0x620764: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x620764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x620768: 0x0  nop
    ctx->pc = 0x620768u;
    // NOP
    // 0x62076c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x62076Cu;
    {
        const bool branch_taken_0x62076c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x620770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62076Cu;
        // 0x620770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62076c) {
            ctx->pc = 0x620778u;
            goto label_620778;
        }
    }
    ctx->pc = 0x620774u;
    // 0x620774: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x620774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620778:
    // 0x620778: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x620778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62077c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x62077cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x620780: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x620780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x620784: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x620784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x620788: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x620788u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62078c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x62078cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x620790: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x620790u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620794: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x620794u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620798: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x620798u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62079c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x62079cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6207a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6207A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6207A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207A0u;
        // 0x6207a4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6207A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6207A8u;
}
