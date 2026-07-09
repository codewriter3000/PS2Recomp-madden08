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

// Function: sub_007663A8
// Address: 0x7663a8 - 0x7666a8
void sub_007663A8_0x7663a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007663A8_0x7663a8");
#endif

    switch (ctx->pc) {
        case 0x7663f0u: goto label_7663f0;
        case 0x766418u: goto label_766418;
        case 0x766448u: goto label_766448;
        case 0x766454u: goto label_766454;
        case 0x7664c8u: goto label_7664c8;
        case 0x766564u: goto label_766564;
        case 0x766658u: goto label_766658;
        default: break;
    }

    ctx->pc = 0x7663a8u;

    // 0x7663a8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x7663a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x7663ac: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7663acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7663b0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x7663b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x7663b4: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x7663b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x7663b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7663b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7663bc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x7663bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x7663c0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7663c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7663c4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x7663c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x7663c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7663c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7663cc: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x7663ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x7663d0: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x7663d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7663d4: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x7663d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x7663d8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x7663d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x7663dc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x7663dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x7663e0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x7663e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x7663e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7663e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7663e8: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x7663E8u;
    SET_GPR_U32(ctx, 31, 0x7663F0u);
    ctx->pc = 0x7663ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7663E8u;
    // 0x7663ec: 0xafa60070  sw          $a2, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x7663E8u, 0x7663F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7663F0u;
label_7663f0:
    // 0x7663f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7663f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7663f4: 0x82241d62  lb          $a0, 0x1D62($s1)
    ctx->pc = 0x7663f4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7522)));
    // 0x7663f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7663f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7663fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7663fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x766400: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x766400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x766404: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x766404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x766408: 0x1880009a  blez        $a0, . + 4 + (0x9A << 2)
    ctx->pc = 0x766408u;
    {
        const bool branch_taken_0x766408 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x76640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766408u;
        // 0x76640c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766408) {
            ctx->pc = 0x766674u;
            goto label_766674;
        }
    }
    ctx->pc = 0x766410u;
    // 0x766410: 0x26221d5d  addiu       $v0, $s1, 0x1D5D
    ctx->pc = 0x766410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7517));
    // 0x766414: 0x0  nop
    ctx->pc = 0x766414u;
    // NOP
label_766418:
    // 0x766418: 0x26231d58  addiu       $v1, $s1, 0x1D58
    ctx->pc = 0x766418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7512));
    // 0x76641c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x76641cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766420: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x766420u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766424: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x766424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x766428: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x766428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x76642c: 0x80520000  lb          $s2, 0x0($v0)
    ctx->pc = 0x76642cu;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766430: 0x261e0001  addiu       $fp, $s0, 0x1
    ctx->pc = 0x766430u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x766434: 0x32420080  andi        $v0, $s2, 0x80
    ctx->pc = 0x766434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)128);
    // 0x766438: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x766438u;
    {
        const bool branch_taken_0x766438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766438u;
        // 0x76643c: 0x80730000  lb          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766438) {
            ctx->pc = 0x76665Cu;
            goto label_76665c;
        }
    }
    ctx->pc = 0x766440u;
    // 0x766440: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x766440u;
    SET_GPR_U32(ctx, 31, 0x766448u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x766440u, 0x766448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766448u;
label_766448:
    // 0x766448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x766448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76644c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x76644Cu;
    SET_GPR_U32(ctx, 31, 0x766454u);
    ctx->pc = 0x766450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76644Cu;
    // 0x766450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x76644Cu, 0x766454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766454u;
label_766454:
    // 0x766454: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x766454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x766458: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x766458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76645c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x76645Cu;
    {
        const bool branch_taken_0x76645c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x766460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76645Cu;
        // 0x766460: 0x102900  sll         $a1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76645c) {
            ctx->pc = 0x766500u;
            goto label_766500;
        }
    }
    ctx->pc = 0x766464u;
    // 0x766464: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x766464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x766468: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x766468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x76646c: 0x26221cfb  addiu       $v0, $s1, 0x1CFB
    ctx->pc = 0x76646cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7419));
    // 0x766470: 0xc4601d10  lwc1        $f0, 0x1D10($v1)
    ctx->pc = 0x766470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x766474: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x766474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766478: 0xc4821d08  lwc1        $f2, 0x1D08($a0)
    ctx->pc = 0x766478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 7432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x76647c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x76647cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766480: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x766480u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x766484: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x766484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x766488: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x766488u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x76648c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x76648cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766490: 0x65880  sll         $t3, $a2, 2
    ctx->pc = 0x766490u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x766494: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x766494u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766498: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x766498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x76649c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x76649cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x7664a0: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x7664a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7664a4: 0x262f1d0c  addiu       $t7, $s1, 0x1D0C
    ctx->pc = 0x7664a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 7436));
    // 0x7664a8: 0x262e1d14  addiu       $t6, $s1, 0x1D14
    ctx->pc = 0x7664a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 7444));
    // 0x7664ac: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x7664acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x7664b0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x7664b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x7664b4: 0x10720021  beq         $v1, $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x7664B4u;
    {
        const bool branch_taken_0x7664b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x7664B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7664B4u;
        // 0x7664b8: 0x123880  sll         $a3, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7664b4) {
            ctx->pc = 0x76653Cu;
            goto label_76653c;
        }
    }
    ctx->pc = 0x7664BCu;
    // 0x7664bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7664bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7664c0: 0x922a1d62  lbu         $t2, 0x1D62($s1)
    ctx->pc = 0x7664c0u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7522)));
    // 0x7664c4: 0x0  nop
    ctx->pc = 0x7664c4u;
    // NOP
label_7664c8:
    // 0x7664c8: 0xa1600  sll         $v0, $t2, 24
    ctx->pc = 0x7664c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x7664cc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7664ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7664d0: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x7664d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7664d4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7664D4u;
    {
        const bool branch_taken_0x7664d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7664D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7664D4u;
        // 0x7664d8: 0x2a91821  addu        $v1, $s5, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7664d4) {
            ctx->pc = 0x76653Cu;
            goto label_76653c;
        }
    }
    ctx->pc = 0x7664DCu;
    // 0x7664dc: 0x1922021  addu        $a0, $t4, $s2
    ctx->pc = 0x7664dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x7664e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7664e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7664e4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x7664e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7664e8: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x7664e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x7664ec: 0x5445fff6  bnel        $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7664ECu;
    {
        const bool branch_taken_0x7664ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7664ec) {
            ctx->pc = 0x7664F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7664ECu;
            // 0x7664f0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7664C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7664c8;
        }
    }
    ctx->pc = 0x7664F4u;
    // 0x7664f4: 0x2891021  addu        $v0, $s4, $t1
    ctx->pc = 0x7664f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 9)));
    // 0x7664f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7664F8u;
    {
        const bool branch_taken_0x7664f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7664FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7664F8u;
        // 0x7664fc: 0x80530000  lb          $s3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7664f8) {
            ctx->pc = 0x76653Cu;
            goto label_76653c;
        }
    }
    ctx->pc = 0x766500u;
label_766500:
    // 0x766500: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x766500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x766504: 0x65880  sll         $t3, $a2, 2
    ctx->pc = 0x766504u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x766508: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x766508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x76650c: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x76650cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766510: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x766510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766514: 0xc4601d08  lwc1        $f0, 0x1D08($v1)
    ctx->pc = 0x766514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x766518: 0xc4811d10  lwc1        $f1, 0x1D10($a0)
    ctx->pc = 0x766518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 7440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76651c: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x76651cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x766520: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x766520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x766524: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x766524u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x766528: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x766528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x76652c: 0x262f1d0c  addiu       $t7, $s1, 0x1D0C
    ctx->pc = 0x76652cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 7436));
    // 0x766530: 0x262e1d14  addiu       $t6, $s1, 0x1D14
    ctx->pc = 0x766530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 7444));
    // 0x766534: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x766534u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x766538: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x766538u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_76653c:
    // 0x76653c: 0x26026550  addiu       $v0, $s0, 0x6550
    ctx->pc = 0x76653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25936));
    // 0x766540: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x766540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x766544: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x766544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766548: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x766548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76654c: 0x14930004  bne         $a0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x76654Cu;
    {
        const bool branch_taken_0x76654c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x766550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76654Cu;
        // 0x766550: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76654c) {
            ctx->pc = 0x766560u;
            goto label_766560;
        }
    }
    ctx->pc = 0x766554u;
    // 0x766554: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x766554u;
    {
        const bool branch_taken_0x766554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766554u;
        // 0x766558: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766554) {
            ctx->pc = 0x766594u;
            goto label_766594;
        }
    }
    ctx->pc = 0x76655Cu;
    // 0x76655c: 0x0  nop
    ctx->pc = 0x76655cu;
    // NOP
label_766560:
    // 0x766560: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x766560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_766564:
    // 0x766564: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x766564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x766568: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x766568u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x76656c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x76656Cu;
    {
        const bool branch_taken_0x76656c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x766570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76656Cu;
        // 0x766570: 0x26026550  addiu       $v0, $s0, 0x6550 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76656c) {
            ctx->pc = 0x766594u;
            goto label_766594;
        }
    }
    ctx->pc = 0x766574u;
    // 0x766574: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x766574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x766578: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x766578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x76657c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x76657cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766580: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x766580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x766584: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x766584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x766588: 0x1453fff6  bne         $v0, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x766588u;
    {
        const bool branch_taken_0x766588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x76658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766588u;
        // 0x76658c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766588) {
            ctx->pc = 0x766564u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766564;
        }
    }
    ctx->pc = 0x766590u;
    // 0x766590: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x766590u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_766594:
    // 0x766594: 0x2ec20008  sltiu       $v0, $s6, 0x8
    ctx->pc = 0x766594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x766598: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x766598u;
    {
        const bool branch_taken_0x766598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766598u;
        // 0x76659c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766598) {
            ctx->pc = 0x7665F0u;
            goto label_7665f0;
        }
    }
    ctx->pc = 0x7665A0u;
    // 0x7665a0: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x7665a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x7665a4: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x7665a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
    // 0x7665a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7665a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7665ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7665acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7665b0: 0x800008  jr          $a0
    ctx->pc = 0x7665B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7665B8u: goto label_7665b8;
            case 0x7665C0u: goto label_7665c0;
            case 0x7665C8u: goto label_7665c8;
            case 0x7665D0u: goto label_7665d0;
            case 0x7665D8u: goto label_7665d8;
            case 0x7665E0u: goto label_7665e0;
            case 0x7665E8u: goto label_7665e8;
            case 0x7665F0u: goto label_7665f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7665B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7665B8u;
label_7665b8:
    // 0x7665b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7665B8u;
    {
        const bool branch_taken_0x7665b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665B8u;
        // 0x7665bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665b8) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665C0u;
label_7665c0:
    // 0x7665c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7665C0u;
    {
        const bool branch_taken_0x7665c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665C0u;
        // 0x7665c4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665c0) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665C8u;
label_7665c8:
    // 0x7665c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7665C8u;
    {
        const bool branch_taken_0x7665c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665C8u;
        // 0x7665cc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665c8) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665D0u;
label_7665d0:
    // 0x7665d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7665D0u;
    {
        const bool branch_taken_0x7665d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665D0u;
        // 0x7665d4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665d0) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665D8u;
label_7665d8:
    // 0x7665d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7665D8u;
    {
        const bool branch_taken_0x7665d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665D8u;
        // 0x7665dc: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665d8) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665E0u;
label_7665e0:
    // 0x7665e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7665E0u;
    {
        const bool branch_taken_0x7665e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665E0u;
        // 0x7665e4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665e0) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665E8u;
label_7665e8:
    // 0x7665e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7665E8u;
    {
        const bool branch_taken_0x7665e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7665ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7665E8u;
        // 0x7665ec: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7665e8) {
            ctx->pc = 0x7665F4u;
            goto label_7665f4;
        }
    }
    ctx->pc = 0x7665F0u;
label_7665f0:
    // 0x7665f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7665f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7665f4:
    // 0x7665f4: 0x1ed1021  addu        $v0, $t7, $t5
    ctx->pc = 0x7665f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x7665f8: 0x1cd2021  addu        $a0, $t6, $t5
    ctx->pc = 0x7665f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x7665fc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7665fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x766600: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x766600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x766604: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x766604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x766608: 0x24c68a70  addiu       $a2, $a2, -0x7590
    ctx->pc = 0x766608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937200));
    // 0x76660c: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x76660cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x766610: 0x24e71a9c  addiu       $a3, $a3, 0x1A9C
    ctx->pc = 0x766610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6812));
    // 0x766614: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x766614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x766618: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x766618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x76661c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x76661cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x766620: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x766620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x766624: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x766624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766628: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x766628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x76662c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x76662cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x766630: 0x2508ba18  addiu       $t0, $t0, -0x45E8
    ctx->pc = 0x766630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949400));
    // 0x766634: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x766634u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x766638: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x766638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76663c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x76663cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x766640: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x766640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x766644: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x766644u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x766648: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x766648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x76664c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x76664cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x766650: 0xc1d9768  jal         func_765DA0
    ctx->pc = 0x766650u;
    SET_GPR_U32(ctx, 31, 0x766658u);
    ctx->pc = 0x766654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766650u;
    // 0x766654: 0xe7a20030  swc1        $f2, 0x30($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x765DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765DA0u, 0x766650u, 0x766658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766658u;
label_766658:
    // 0x766658: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x766658u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_76665c:
    // 0x76665c: 0x82221d62  lb          $v0, 0x1D62($s1)
    ctx->pc = 0x76665cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7522)));
    // 0x766660: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x766660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766664: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x766664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x766668: 0x1440ff6b  bnez        $v0, . + 4 + (-0x95 << 2)
    ctx->pc = 0x766668u;
    {
        const bool branch_taken_0x766668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766668u;
        // 0x76666c: 0x26221d5d  addiu       $v0, $s1, 0x1D5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7517));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766668) {
            ctx->pc = 0x766418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766418;
        }
    }
    ctx->pc = 0x766670u;
    // 0x766670: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x766670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_766674:
    // 0x766674: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x766674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x766678: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x766678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x76667c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x76667cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x766680: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x766680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x766684: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x766684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x766688: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x766688u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x76668c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x76668cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x766690: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x766690u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x766694: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x766694u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x766698: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x766698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76669c: 0x3e00008  jr          $ra
    ctx->pc = 0x76669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7666A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76669Cu;
        // 0x7666a0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7666A4u;
    // 0x7666a4: 0x0  nop
    ctx->pc = 0x7666a4u;
    // NOP
}
