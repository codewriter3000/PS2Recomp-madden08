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

// Function: sub_005446D8
// Address: 0x5446d8 - 0x544a48
void sub_005446D8_0x5446d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005446D8_0x5446d8");
#endif

    switch (ctx->pc) {
        case 0x544760u: goto label_544760;
        case 0x544774u: goto label_544774;
        case 0x5447b0u: goto label_5447b0;
        case 0x5447b8u: goto label_5447b8;
        case 0x544818u: goto label_544818;
        case 0x5448a8u: goto label_5448a8;
        case 0x5448d0u: goto label_5448d0;
        case 0x5448fcu: goto label_5448fc;
        case 0x544924u: goto label_544924;
        case 0x544934u: goto label_544934;
        case 0x544940u: goto label_544940;
        case 0x54494cu: goto label_54494c;
        case 0x544980u: goto label_544980;
        case 0x54498cu: goto label_54498c;
        case 0x5449a4u: goto label_5449a4;
        default: break;
    }

    ctx->pc = 0x5446d8u;

    // 0x5446d8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x5446d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x5446dc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5446dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5446e0: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x5446e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x5446e4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x5446e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x5446e8: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x5446e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5446ec: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x5446ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x5446f0: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5446f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5446f4: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x5446f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x5446f8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x5446f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x5446fc: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x5446fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x544700: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x544700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x544704: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x544704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x544708: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x544708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x54470c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x54470cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x544710: 0xe7b70138  swc1        $f23, 0x138($sp)
    ctx->pc = 0x544710u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x544714: 0xe7b60130  swc1        $f22, 0x130($sp)
    ctx->pc = 0x544714u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x544718: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x544718u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x54471c: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x54471cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x544720: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x544720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x544724: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x544724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x544728: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x544728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x54472c: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x54472cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x544730: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x544730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544734: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x544734u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x544738: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x544738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x54473c: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x54473cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x544740: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x544740u;
    {
        const bool branch_taken_0x544740 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x544744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544740u;
        // 0x544744: 0xe7a30064  swc1        $f3, 0x64($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544740) {
            ctx->pc = 0x544768u;
            goto label_544768;
        }
    }
    ctx->pc = 0x544748u;
    // 0x544748: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x544748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x54474c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x54474cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x544750: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x544750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x544754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x544754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544758: 0xc1fce10  jal         func_7F3840
    ctx->pc = 0x544758u;
    SET_GPR_U32(ctx, 31, 0x544760u);
    ctx->pc = 0x54475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544758u;
    // 0x54475c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3840u, 0x544758u, 0x544760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544760u;
label_544760:
    // 0x544760: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x544760u;
    {
        const bool branch_taken_0x544760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x544760) {
            ctx->pc = 0x544784u;
            goto label_544784;
        }
    }
    ctx->pc = 0x544768u;
label_544768:
    // 0x544768: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x544768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x54476c: 0xc150f84  jal         func_543E10
    ctx->pc = 0x54476Cu;
    SET_GPR_U32(ctx, 31, 0x544774u);
    ctx->pc = 0x544770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54476Cu;
    // 0x544770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543E10u, 0x54476Cu, 0x544774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544774u;
label_544774:
    // 0x544774: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x544774u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544778: 0x0  nop
    ctx->pc = 0x544778u;
    // NOP
    // 0x54477c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x54477cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x544780: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x544780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
label_544784:
    // 0x544784: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x544784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x544788: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x544788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x54478c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x54478cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x544790: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x544790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544794: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x544794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x544798: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x544798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x54479c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x54479cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5447a0: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5447a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5447a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5447a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5447a8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5447a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5447ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5447acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5447b0:
    // 0x5447b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5447B0u;
    SET_GPR_U32(ctx, 31, 0x5447B8u);
    ctx->pc = 0x5447B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5447B0u;
    // 0x5447b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5447B0u, 0x5447B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5447B8u;
label_5447b8:
    // 0x5447b8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5447b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5447bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5447bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5447c0: 0x3a38021  addu        $s0, $sp, $v1
    ctx->pc = 0x5447c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5447c4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5447c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5447c8: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x5447c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5447cc: 0x1453002a  bne         $v0, $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x5447CCu;
    {
        const bool branch_taken_0x5447cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5447D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5447CCu;
        // 0x5447d0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5447cc) {
            ctx->pc = 0x544878u;
            goto label_544878;
        }
    }
    ctx->pc = 0x5447D4u;
    // 0x5447d4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5447d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5447d8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5447d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5447dc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5447DCu;
    {
        const bool branch_taken_0x5447dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5447E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5447DCu;
        // 0x5447e0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5447dc) {
            ctx->pc = 0x544878u;
            goto label_544878;
        }
    }
    ctx->pc = 0x5447E4u;
    // 0x5447e4: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x5447e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5447e8: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x5447e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5447ec: 0x263101b0  addiu       $s1, $s1, 0x1B0
    ctx->pc = 0x5447ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5447f0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5447f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5447f4: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x5447f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x5447f8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x5447f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5447fc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5447fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x544800: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x544800u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x544804: 0x46010d02  mul.s       $f20, $f1, $f1
    ctx->pc = 0x544804u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x544808: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x544808u;
    {
        const bool branch_taken_0x544808 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x54480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544808u;
        // 0x54480c: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544808) {
            ctx->pc = 0x544820u;
            goto label_544820;
        }
    }
    ctx->pc = 0x544810u;
    // 0x544810: 0xc13fdd2  jal         func_4FF748
    ctx->pc = 0x544810u;
    SET_GPR_U32(ctx, 31, 0x544818u);
    ctx->pc = 0x4FF748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF748u, 0x544810u, 0x544818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544818u;
label_544818:
    // 0x544818: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x544818u;
    {
        const bool branch_taken_0x544818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x544818) {
            ctx->pc = 0x54481Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x544818u;
            // 0x54481c: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x54482Cu;
            goto label_54482c;
        }
    }
    ctx->pc = 0x544820u;
label_544820:
    // 0x544820: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x544820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544824: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x544824u;
    {
        const bool branch_taken_0x544824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544824u;
        // 0x544828: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544824) {
            ctx->pc = 0x54484Cu;
            goto label_54484c;
        }
    }
    ctx->pc = 0x54482Cu;
label_54482c:
    // 0x54482c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x54482cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544830: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x544830u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544834: 0x0  nop
    ctx->pc = 0x544834u;
    // NOP
    // 0x544838: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x544838u;
    {
        const bool branch_taken_0x544838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x544838) {
            ctx->pc = 0x54483Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x544838u;
            // 0x54483c: 0x4615a042  mul.s       $f1, $f20, $f21 (Delay Slot)
            ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x544844u;
            goto label_544844;
        }
    }
    ctx->pc = 0x544840u;
    // 0x544840: 0x4616a042  mul.s       $f1, $f20, $f22
    ctx->pc = 0x544840u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
label_544844:
    // 0x544844: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x544844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544848: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x544848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_54484c:
    // 0x54484c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x54484cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x544850: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x544850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x544854: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x544854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x544858: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x544858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54485c: 0x46000004  c1          0x4
    ctx->pc = 0x54485cu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x544860: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x544860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544864: 0x0  nop
    ctx->pc = 0x544864u;
    // NOP
    // 0x544868: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x544868u;
    {
        const bool branch_taken_0x544868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544868u;
        // 0x54486c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544868) {
            ctx->pc = 0x544874u;
            goto label_544874;
        }
    }
    ctx->pc = 0x544870u;
    // 0x544870: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x544870u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_544874:
    // 0x544874: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x544874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_544878:
    // 0x544878: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x544878u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54487c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x54487cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x544880: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x544880u;
    {
        const bool branch_taken_0x544880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544880u;
        // 0x544884: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544880) {
            ctx->pc = 0x5447B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5447b0;
        }
    }
    ctx->pc = 0x544888u;
    // 0x544888: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x544888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x54488c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x54488cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x544890: 0x245e7ca0  addiu       $fp, $v0, 0x7CA0
    ctx->pc = 0x544890u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x544894: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x544894u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544898: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x544898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54489c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x54489cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5448a0: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x5448a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5448a4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5448a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_5448a8:
    // 0x5448a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5448a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5448ac: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x5448acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5448b0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5448b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5448b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5448b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5448b8: 0x0  nop
    ctx->pc = 0x5448b8u;
    // NOP
    // 0x5448bc: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x5448BCu;
    {
        const bool branch_taken_0x5448bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5448C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5448BCu;
        // 0x5448c0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5448bc) {
            ctx->pc = 0x5449F0u;
            goto label_5449f0;
        }
    }
    ctx->pc = 0x5448C4u;
    // 0x5448c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5448c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5448c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5448C8u;
    SET_GPR_U32(ctx, 31, 0x5448D0u);
    ctx->pc = 0x5448CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5448C8u;
    // 0x5448cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5448C8u, 0x5448D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5448D0u;
label_5448d0:
    // 0x5448d0: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x5448d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x5448d4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5448d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5448d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5448d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5448dc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5448dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5448e0: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x5448e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x5448e4: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x5448e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[1];
    // 0x5448e8: 0x12a00021  beqz        $s5, . + 4 + (0x21 << 2)
    ctx->pc = 0x5448E8u;
    {
        const bool branch_taken_0x5448e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5448ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5448E8u;
        // 0x5448ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5448e8) {
            ctx->pc = 0x544970u;
            goto label_544970;
        }
    }
    ctx->pc = 0x5448F0u;
    // 0x5448f0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5448f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5448f4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5448F4u;
    SET_GPR_U32(ctx, 31, 0x5448FCu);
    ctx->pc = 0x5448F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5448F4u;
    // 0x5448f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5448F4u, 0x5448FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5448FCu;
label_5448fc:
    // 0x5448fc: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5448fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x544900: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x544900u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x544904: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x544904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544908: 0x0  nop
    ctx->pc = 0x544908u;
    // NOP
    // 0x54490c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54490cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544910: 0x0  nop
    ctx->pc = 0x544910u;
    // NOP
    // 0x544914: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x544914u;
    {
        const bool branch_taken_0x544914 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544914u;
        // 0x544918: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544914) {
            ctx->pc = 0x544970u;
            goto label_544970;
        }
    }
    ctx->pc = 0x54491Cu;
    // 0x54491c: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x54491Cu;
    SET_GPR_U32(ctx, 31, 0x544924u);
    ctx->pc = 0x544920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54491Cu;
    // 0x544920: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x54491Cu, 0x544924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544924u;
label_544924:
    // 0x544924: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x544924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x544928: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x544928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54492c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54492Cu;
    SET_GPR_U32(ctx, 31, 0x544934u);
    ctx->pc = 0x544930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54492Cu;
    // 0x544930: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54492Cu, 0x544934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544934u;
label_544934:
    // 0x544934: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x544934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544938: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x544938u;
    SET_GPR_U32(ctx, 31, 0x544940u);
    ctx->pc = 0x54493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544938u;
    // 0x54493c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x544938u, 0x544940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544940u;
label_544940:
    // 0x544940: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x544940u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x544944: 0xc1fcd92  jal         func_7F3648
    ctx->pc = 0x544944u;
    SET_GPR_U32(ctx, 31, 0x54494Cu);
    ctx->pc = 0x544948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544944u;
    // 0x544948: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3648u, 0x544944u, 0x54494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54494Cu;
label_54494c:
    // 0x54494c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54494cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x544950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x544950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544954: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x544954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x544958: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x544958u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x54495c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54495cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x544960: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x544960u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x544964: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x544964u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x544968: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544968u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x54496c: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x54496cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_544970:
    // 0x544970: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x544970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x544974: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x544974u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x544978: 0xc15118a  jal         func_544628
    ctx->pc = 0x544978u;
    SET_GPR_U32(ctx, 31, 0x544980u);
    ctx->pc = 0x54497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544978u;
    // 0x54497c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544628u, 0x544978u, 0x544980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544980u;
label_544980:
    // 0x544980: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x544980u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x544984: 0xc1510ac  jal         func_5442B0
    ctx->pc = 0x544984u;
    SET_GPR_U32(ctx, 31, 0x54498Cu);
    ctx->pc = 0x544988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544984u;
    // 0x544988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5442B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5442B0u, 0x544984u, 0x54498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54498Cu;
label_54498c:
    // 0x54498c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54498cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x544990: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x544990u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x544994: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544994u;
    {
        const bool branch_taken_0x544994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544994u;
        // 0x544998: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544994) {
            ctx->pc = 0x5449ACu;
            goto label_5449ac;
        }
    }
    ctx->pc = 0x54499Cu;
    // 0x54499c: 0xc105518  jal         func_415460
    ctx->pc = 0x54499Cu;
    SET_GPR_U32(ctx, 31, 0x5449A4u);
    ctx->pc = 0x5449A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54499Cu;
    // 0x5449a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415460u, 0x54499Cu, 0x5449A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5449A4u;
label_5449a4:
    // 0x5449a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5449A4u;
    {
        const bool branch_taken_0x5449a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5449a4) {
            ctx->pc = 0x5449CCu;
            goto label_5449cc;
        }
    }
    ctx->pc = 0x5449ACu;
label_5449ac:
    // 0x5449ac: 0x93c2008d  lbu         $v0, 0x8D($fp)
    ctx->pc = 0x5449acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 141)));
    // 0x5449b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5449B0u;
    {
        const bool branch_taken_0x5449b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5449b0) {
            ctx->pc = 0x5449D4u;
            goto label_5449d4;
        }
    }
    ctx->pc = 0x5449B8u;
    // 0x5449b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5449b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5449bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5449bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5449c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5449c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5449c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5449C4u;
    {
        const bool branch_taken_0x5449c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5449c4) {
            ctx->pc = 0x5449D4u;
            goto label_5449d4;
        }
    }
    ctx->pc = 0x5449CCu;
label_5449cc:
    // 0x5449cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5449ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5449d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5449d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5449d4:
    // 0x5449d4: 0x0  nop
    ctx->pc = 0x5449d4u;
    // NOP
    // 0x5449d8: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x5449d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5449dc: 0x0  nop
    ctx->pc = 0x5449dcu;
    // NOP
    // 0x5449e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5449E0u;
    {
        const bool branch_taken_0x5449e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5449E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5449E0u;
        // 0x5449e4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5449e0) {
            ctx->pc = 0x5449F0u;
            goto label_5449f0;
        }
    }
    ctx->pc = 0x5449E8u;
    // 0x5449e8: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x5449e8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
    // 0x5449ec: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x5449ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5449f0:
    // 0x5449f0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5449f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5449f4: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5449f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5449f8: 0x1460ffab  bnez        $v1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x5449F8u;
    {
        const bool branch_taken_0x5449f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5449FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5449F8u;
        // 0x5449fc: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5449f8) {
            ctx->pc = 0x5448A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5448a8;
        }
    }
    ctx->pc = 0x544A00u;
    // 0x544a00: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x544a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544a04: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x544a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x544a08: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x544a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x544a0c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x544a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x544a10: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x544a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x544a14: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x544a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x544a18: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x544a18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x544a1c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x544a1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x544a20: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x544a20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x544a24: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x544a24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x544a28: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x544a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x544a2c: 0xc7b70138  lwc1        $f23, 0x138($sp)
    ctx->pc = 0x544a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x544a30: 0xc7b60130  lwc1        $f22, 0x130($sp)
    ctx->pc = 0x544a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x544a34: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x544a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x544a38: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x544a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x544a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x544A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544A3Cu;
        // 0x544a40: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544A44u;
    // 0x544a44: 0x0  nop
    ctx->pc = 0x544a44u;
    // NOP
}
