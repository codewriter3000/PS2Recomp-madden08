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

// Function: sub_0041EDE0
// Address: 0x41ede0 - 0x41fbe8
void sub_0041EDE0_0x41ede0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041EDE0_0x41ede0");
#endif

    switch (ctx->pc) {
        case 0x41ee0cu: goto label_41ee0c;
        case 0x41ee2cu: goto label_41ee2c;
        case 0x41ee9cu: goto label_41ee9c;
        case 0x41eea4u: goto label_41eea4;
        case 0x41eec4u: goto label_41eec4;
        case 0x41eefcu: goto label_41eefc;
        case 0x41ef30u: goto label_41ef30;
        case 0x41ef38u: goto label_41ef38;
        case 0x41ef40u: goto label_41ef40;
        case 0x41ef58u: goto label_41ef58;
        case 0x41ef60u: goto label_41ef60;
        case 0x41ef70u: goto label_41ef70;
        case 0x41ef78u: goto label_41ef78;
        case 0x41ef80u: goto label_41ef80;
        case 0x41ef88u: goto label_41ef88;
        case 0x41ef90u: goto label_41ef90;
        case 0x41efa0u: goto label_41efa0;
        case 0x41efa8u: goto label_41efa8;
        case 0x41efb0u: goto label_41efb0;
        case 0x41efc0u: goto label_41efc0;
        case 0x41efccu: goto label_41efcc;
        case 0x41f004u: goto label_41f004;
        case 0x41f024u: goto label_41f024;
        case 0x41f02cu: goto label_41f02c;
        case 0x41f034u: goto label_41f034;
        case 0x41f03cu: goto label_41f03c;
        case 0x41f070u: goto label_41f070;
        case 0x41f078u: goto label_41f078;
        case 0x41f080u: goto label_41f080;
        case 0x41f0a4u: goto label_41f0a4;
        case 0x41f0b8u: goto label_41f0b8;
        case 0x41f0e0u: goto label_41f0e0;
        case 0x41f114u: goto label_41f114;
        case 0x41f140u: goto label_41f140;
        case 0x41f148u: goto label_41f148;
        case 0x41f150u: goto label_41f150;
        case 0x41f158u: goto label_41f158;
        case 0x41f160u: goto label_41f160;
        case 0x41f168u: goto label_41f168;
        case 0x41f170u: goto label_41f170;
        case 0x41f184u: goto label_41f184;
        case 0x41f1bcu: goto label_41f1bc;
        case 0x41f1e0u: goto label_41f1e0;
        case 0x41f1e8u: goto label_41f1e8;
        case 0x41f1fcu: goto label_41f1fc;
        case 0x41f284u: goto label_41f284;
        case 0x41f28cu: goto label_41f28c;
        case 0x41f298u: goto label_41f298;
        case 0x41f2a4u: goto label_41f2a4;
        case 0x41f2acu: goto label_41f2ac;
        case 0x41f2bcu: goto label_41f2bc;
        case 0x41f2c4u: goto label_41f2c4;
        case 0x41f2f8u: goto label_41f2f8;
        case 0x41f318u: goto label_41f318;
        case 0x41f320u: goto label_41f320;
        case 0x41f328u: goto label_41f328;
        case 0x41f358u: goto label_41f358;
        case 0x41f374u: goto label_41f374;
        case 0x41f37cu: goto label_41f37c;
        case 0x41f384u: goto label_41f384;
        case 0x41f398u: goto label_41f398;
        case 0x41f3a0u: goto label_41f3a0;
        case 0x41f3b0u: goto label_41f3b0;
        case 0x41f3c4u: goto label_41f3c4;
        case 0x41f3ccu: goto label_41f3cc;
        case 0x41f3d4u: goto label_41f3d4;
        case 0x41f3e4u: goto label_41f3e4;
        case 0x41f3ecu: goto label_41f3ec;
        case 0x41f3f4u: goto label_41f3f4;
        case 0x41f420u: goto label_41f420;
        case 0x41f428u: goto label_41f428;
        case 0x41f450u: goto label_41f450;
        case 0x41f458u: goto label_41f458;
        case 0x41f460u: goto label_41f460;
        case 0x41f468u: goto label_41f468;
        case 0x41f470u: goto label_41f470;
        case 0x41f490u: goto label_41f490;
        case 0x41f498u: goto label_41f498;
        case 0x41f4a8u: goto label_41f4a8;
        case 0x41f4b8u: goto label_41f4b8;
        case 0x41f4e0u: goto label_41f4e0;
        case 0x41f4f0u: goto label_41f4f0;
        case 0x41f53cu: goto label_41f53c;
        case 0x41f558u: goto label_41f558;
        case 0x41f574u: goto label_41f574;
        case 0x41f590u: goto label_41f590;
        case 0x41f598u: goto label_41f598;
        case 0x41f5acu: goto label_41f5ac;
        case 0x41f5b4u: goto label_41f5b4;
        case 0x41f5c0u: goto label_41f5c0;
        case 0x41f5c8u: goto label_41f5c8;
        case 0x41f5d0u: goto label_41f5d0;
        case 0x41f5d8u: goto label_41f5d8;
        case 0x41f5e0u: goto label_41f5e0;
        case 0x41f5e8u: goto label_41f5e8;
        case 0x41f5f4u: goto label_41f5f4;
        case 0x41f618u: goto label_41f618;
        case 0x41f620u: goto label_41f620;
        case 0x41f628u: goto label_41f628;
        case 0x41f630u: goto label_41f630;
        case 0x41f678u: goto label_41f678;
        case 0x41f6b4u: goto label_41f6b4;
        case 0x41f6c4u: goto label_41f6c4;
        case 0x41f6d0u: goto label_41f6d0;
        case 0x41f750u: goto label_41f750;
        case 0x41f76cu: goto label_41f76c;
        case 0x41f778u: goto label_41f778;
        case 0x41f780u: goto label_41f780;
        case 0x41f790u: goto label_41f790;
        case 0x41f7fcu: goto label_41f7fc;
        case 0x41f860u: goto label_41f860;
        case 0x41f89cu: goto label_41f89c;
        case 0x41f8ecu: goto label_41f8ec;
        case 0x41f900u: goto label_41f900;
        case 0x41f908u: goto label_41f908;
        case 0x41f910u: goto label_41f910;
        case 0x41f918u: goto label_41f918;
        case 0x41f948u: goto label_41f948;
        case 0x41f968u: goto label_41f968;
        case 0x41f978u: goto label_41f978;
        case 0x41f980u: goto label_41f980;
        case 0x41f98cu: goto label_41f98c;
        case 0x41f994u: goto label_41f994;
        case 0x41f99cu: goto label_41f99c;
        case 0x41fa78u: goto label_41fa78;
        case 0x41fa8cu: goto label_41fa8c;
        case 0x41faa4u: goto label_41faa4;
        case 0x41fab8u: goto label_41fab8;
        case 0x41fac4u: goto label_41fac4;
        case 0x41faccu: goto label_41facc;
        case 0x41fadcu: goto label_41fadc;
        case 0x41fae4u: goto label_41fae4;
        case 0x41faf4u: goto label_41faf4;
        case 0x41fb08u: goto label_41fb08;
        case 0x41fb14u: goto label_41fb14;
        case 0x41fb1cu: goto label_41fb1c;
        case 0x41fb2cu: goto label_41fb2c;
        case 0x41fba8u: goto label_41fba8;
        case 0x41fbb8u: goto label_41fbb8;
        case 0x41fbc0u: goto label_41fbc0;
        case 0x41fbccu: goto label_41fbcc;
        case 0x41fbd4u: goto label_41fbd4;
        case 0x41fbdcu: goto label_41fbdc;
        default: break;
    }

    ctx->pc = 0x41ede0u;

label_41ede0:
    // 0x41ede0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41ede0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41ede4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x41ede4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x41ede8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x41ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x41edec: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x41edecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x41edf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x41edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x41edf4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41edf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41edf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x41edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x41edfc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x41edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x41ee00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41ee04: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41EE04u;
    SET_GPR_U32(ctx, 31, 0x41EE0Cu);
    ctx->pc = 0x41EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EE04u;
    // 0x41ee08: 0x26133900  addiu       $s3, $s0, 0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41EE04u, 0x41EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EE0Cu;
label_41ee0c:
    // 0x41ee0c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x41ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41ee10: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41ee14: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41ee14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41ee18: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x41ee18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x41ee1c: 0x96053900  lhu         $a1, 0x3900($s0)
    ctx->pc = 0x41ee1cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14592)));
    // 0x41ee20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ee24: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41EE24u;
    SET_GPR_U32(ctx, 31, 0x41EE2Cu);
    ctx->pc = 0x41EE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EE24u;
    // 0x41ee28: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41EE24u, 0x41EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EE2Cu;
label_41ee2c:
    // 0x41ee2c: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x41ee2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ee30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41ee30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ee34: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x41ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x41ee38: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41ee38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41ee3c: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x41ee3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x41ee40: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x41ee40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x41ee44: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x41ee44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41ee48: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x41EE48u;
    {
        const bool branch_taken_0x41ee48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EE48u;
        // 0x41ee4c: 0x26023900  addiu       $v0, $s0, 0x3900 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ee48) {
            ctx->pc = 0x41EE7Cu;
            goto label_41ee7c;
        }
    }
    ctx->pc = 0x41EE50u;
    // 0x41ee50: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x41ee50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x41ee54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x41ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41ee58: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41EE58u;
    {
        const bool branch_taken_0x41ee58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x41EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EE58u;
        // 0x41ee5c: 0x26023900  addiu       $v0, $s0, 0x3900 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ee58) {
            ctx->pc = 0x41EE7Cu;
            goto label_41ee7c;
        }
    }
    ctx->pc = 0x41EE60u;
    // 0x41ee60: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x41ee60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ee64: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x41ee64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x41ee68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41ee68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41ee6c: 0x0  nop
    ctx->pc = 0x41ee6cu;
    // NOP
    // 0x41ee70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41ee70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41ee74: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x41EE74u;
    {
        const bool branch_taken_0x41ee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EE74u;
        // 0x41ee78: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ee74) {
            ctx->pc = 0x41EEFCu;
            goto label_41eefc;
        }
    }
    ctx->pc = 0x41EE7Cu;
label_41ee7c:
    // 0x41ee7c: 0xc6410014  lwc1        $f1, 0x14($s2)
    ctx->pc = 0x41ee7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ee80: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x41ee80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ee84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41ee84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41ee88: 0x0  nop
    ctx->pc = 0x41ee88u;
    // NOP
    // 0x41ee8c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x41EE8Cu;
    {
        const bool branch_taken_0x41ee8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41EE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EE8Cu;
        // 0x41ee90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ee8c) {
            ctx->pc = 0x41EF00u;
            goto label_41ef00;
        }
    }
    ctx->pc = 0x41EE94u;
    // 0x41ee94: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41EE94u;
    SET_GPR_U32(ctx, 31, 0x41EE9Cu);
    ctx->pc = 0x41EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EE94u;
    // 0x41ee98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41EE94u, 0x41EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EE9Cu;
label_41ee9c:
    // 0x41ee9c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41EE9Cu;
    SET_GPR_U32(ctx, 31, 0x41EEA4u);
    ctx->pc = 0x41EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EE9Cu;
    // 0x41eea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41EE9Cu, 0x41EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EEA4u;
label_41eea4:
    // 0x41eea4: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x41eea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x41eea8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41eea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41eeac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41eeacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41eeb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41eeb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41eeb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41eeb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41eeb8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x41eeb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x41eebc: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x41EEBCu;
    SET_GPR_U32(ctx, 31, 0x41EEC4u);
    ctx->pc = 0x41EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EEBCu;
    // 0x41eec0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x41EEBCu, 0x41EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EEC4u;
label_41eec4:
    // 0x41eec4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x41eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x41eec8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41eec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41eecc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x41eeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41eed0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x41eed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41eed4: 0xc64c001c  lwc1        $f12, 0x1C($s2)
    ctx->pc = 0x41eed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41eed8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x41eed8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x41eedc: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x41eedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41eee0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x41eee0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41eee4: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x41eee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41eee8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x41eee8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x41eeec: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x41eeecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41eef0: 0xc62001b8  lwc1        $f0, 0x1B8($s1)
    ctx->pc = 0x41eef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41eef4: 0xc107afa  jal         func_41EBE8
    ctx->pc = 0x41EEF4u;
    SET_GPR_U32(ctx, 31, 0x41EEFCu);
    ctx->pc = 0x41EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EEF4u;
    // 0x41eef8: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x41EBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41EBE8u, 0x41EEF4u, 0x41EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EEFCu;
label_41eefc:
    // 0x41eefc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x41eefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_41ef00:
    // 0x41ef00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x41ef00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41ef04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x41ef04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41ef08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x41ef08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41ef0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41ef0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ef10: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x41ef10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ef14: 0x3e00008  jr          $ra
    ctx->pc = 0x41EF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EF14u;
        // 0x41ef18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41EF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41EF1Cu;
    // 0x41ef1c: 0x0  nop
    ctx->pc = 0x41ef1cu;
    // NOP
    // 0x41ef20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ef24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ef28: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41EF28u;
    SET_GPR_U32(ctx, 31, 0x41EF30u);
    ctx->pc = 0x41EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF28u;
    // 0x41ef2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41EF28u, 0x41EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF30u;
label_41ef30:
    // 0x41ef30: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41EF30u;
    SET_GPR_U32(ctx, 31, 0x41EF38u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41EF30u, 0x41EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF38u;
label_41ef38:
    // 0x41ef38: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41EF38u;
    SET_GPR_U32(ctx, 31, 0x41EF40u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41EF38u, 0x41EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF40u;
label_41ef40:
    // 0x41ef40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41ef40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41ef44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41ef48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef4c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41ef4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41ef50: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41EF50u;
    SET_GPR_U32(ctx, 31, 0x41EF58u);
    ctx->pc = 0x41EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF50u;
    // 0x41ef54: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41EF50u, 0x41EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF58u;
label_41ef58:
    // 0x41ef58: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41EF58u;
    SET_GPR_U32(ctx, 31, 0x41EF60u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41EF58u, 0x41EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF60u;
label_41ef60:
    // 0x41ef60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41ef60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef64: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41ef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41ef68: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41EF68u;
    SET_GPR_U32(ctx, 31, 0x41EF70u);
    ctx->pc = 0x41EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF68u;
    // 0x41ef6c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41EF68u, 0x41EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF70u;
label_41ef70:
    // 0x41ef70: 0xc10db14  jal         func_436C50
    ctx->pc = 0x41EF70u;
    SET_GPR_U32(ctx, 31, 0x41EF78u);
    ctx->pc = 0x41EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF70u;
    // 0x41ef74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436C50u, 0x41EF70u, 0x41EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF78u;
label_41ef78:
    // 0x41ef78: 0xc10d2e2  jal         func_434B88
    ctx->pc = 0x41EF78u;
    SET_GPR_U32(ctx, 31, 0x41EF80u);
    ctx->pc = 0x41EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF78u;
    // 0x41ef7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B88u, 0x41EF78u, 0x41EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF80u;
label_41ef80:
    // 0x41ef80: 0xc10d912  jal         func_436448
    ctx->pc = 0x41EF80u;
    SET_GPR_U32(ctx, 31, 0x41EF88u);
    ctx->pc = 0x41EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF80u;
    // 0x41ef84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436448u, 0x41EF80u, 0x41EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF88u;
label_41ef88:
    // 0x41ef88: 0xc154994  jal         func_552650
    ctx->pc = 0x41EF88u;
    SET_GPR_U32(ctx, 31, 0x41EF90u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41EF88u, 0x41EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF90u;
label_41ef90:
    // 0x41ef90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41ef90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41ef94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ef94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ef98: 0xc1549a8  jal         func_5526A0
    ctx->pc = 0x41EF98u;
    SET_GPR_U32(ctx, 31, 0x41EFA0u);
    ctx->pc = 0x5526A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A0u, 0x41EF98u, 0x41EFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFA0u;
label_41efa0:
    // 0x41efa0: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41EFA0u;
    SET_GPR_U32(ctx, 31, 0x41EFA8u);
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41EFA0u, 0x41EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFA8u;
label_41efa8:
    // 0x41efa8: 0xc105c3e  jal         func_4170F8
    ctx->pc = 0x41EFA8u;
    SET_GPR_U32(ctx, 31, 0x41EFB0u);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x41EFA8u, 0x41EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFB0u;
label_41efb0:
    // 0x41efb0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41efb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41efb4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41efb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41efb8: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41EFB8u;
    SET_GPR_U32(ctx, 31, 0x41EFC0u);
    ctx->pc = 0x41EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFB8u;
    // 0x41efbc: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41EFB8u, 0x41EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFC0u;
label_41efc0:
    // 0x41efc0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41efc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41efc4: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41EFC4u;
    SET_GPR_U32(ctx, 31, 0x41EFCCu);
    ctx->pc = 0x41EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFC4u;
    // 0x41efc8: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41EFC4u, 0x41EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFCCu;
label_41efcc:
    // 0x41efcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41efccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41efd0: 0x3e00008  jr          $ra
    ctx->pc = 0x41EFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EFD0u;
        // 0x41efd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41EFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41EFD8u;
    // 0x41efd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41efd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41efdc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41efdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41efe0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41efe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41efe4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41efe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41efe8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41efe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41efec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41efecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41eff0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x41eff0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x41eff4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41eff4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41eff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41eff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41effc: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41EFFCu;
    SET_GPR_U32(ctx, 31, 0x41F004u);
    ctx->pc = 0x41F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFFCu;
    // 0x41f000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41EFFCu, 0x41F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F004u;
label_41f004:
    // 0x41f004: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41f004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41f008: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x41f008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x41f00c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41f010: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41f010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41f014: 0x3c01c2f0  lui         $at, 0xC2F0
    ctx->pc = 0x41f014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49904 << 16));
    // 0x41f018: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41f018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41f01c: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41F01Cu;
    SET_GPR_U32(ctx, 31, 0x41F024u);
    ctx->pc = 0x41F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F01Cu;
    // 0x41f020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41F01Cu, 0x41F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F024u;
label_41f024:
    // 0x41f024: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41F024u;
    SET_GPR_U32(ctx, 31, 0x41F02Cu);
    ctx->pc = 0x41F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F024u;
    // 0x41f028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41F024u, 0x41F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F02Cu;
label_41f02c:
    // 0x41f02c: 0xc10d2e2  jal         func_434B88
    ctx->pc = 0x41F02Cu;
    SET_GPR_U32(ctx, 31, 0x41F034u);
    ctx->pc = 0x41F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F02Cu;
    // 0x41f030: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B88u, 0x41F02Cu, 0x41F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F034u;
label_41f034:
    // 0x41f034: 0xc10db14  jal         func_436C50
    ctx->pc = 0x41F034u;
    SET_GPR_U32(ctx, 31, 0x41F03Cu);
    ctx->pc = 0x41F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F034u;
    // 0x41f038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436C50u, 0x41F034u, 0x41F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F03Cu;
label_41f03c:
    // 0x41f03c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41f040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f044: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x41f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41f048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f04c: 0xa0430030  sb          $v1, 0x30($v0)
    ctx->pc = 0x41f04cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943930u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943930u, _value); } while (0);
    // 0x41f050: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x41f050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94392Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94392Cu, _value); } while (0);
    // 0x41f054: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x41f054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94391Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94391Cu, _value); } while (0);
    // 0x41f058: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x41f058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943920u, _value); } while (0);
    // 0x41f05c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x41f05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943928u, _value); } while (0);
    // 0x41f060: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x41f060u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943931u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943931u, _value); } while (0);
    // 0x41f064: 0xa0400032  sb          $zero, 0x32($v0)
    ctx->pc = 0x41f064u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943932u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943932u, _value); } while (0);
    // 0x41f068: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41F068u;
    SET_GPR_U32(ctx, 31, 0x41F070u);
    ctx->pc = 0x41F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F068u;
    // 0x41f06c: 0xa0400033  sb          $zero, 0x33($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41F068u, 0x41F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F070u;
label_41f070:
    // 0x41f070: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41F070u;
    SET_GPR_U32(ctx, 31, 0x41F078u);
    ctx->pc = 0x41F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F070u;
    // 0x41f074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41F070u, 0x41F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F078u;
label_41f078:
    // 0x41f078: 0xc14745a  jal         func_51D168
    ctx->pc = 0x41F078u;
    SET_GPR_U32(ctx, 31, 0x41F080u);
    ctx->pc = 0x41F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F078u;
    // 0x41f07c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x41F078u, 0x41F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F080u;
label_41f080:
    // 0x41f080: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x41f080u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f084: 0x0  nop
    ctx->pc = 0x41f084u;
    // NOP
    // 0x41f088: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x41f088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41f08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f090: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x41f090u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x41f094: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41f094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41f098: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x41f098u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x41f09c: 0xc107866  jal         func_41E198
    ctx->pc = 0x41F09Cu;
    SET_GPR_U32(ctx, 31, 0x41F0A4u);
    ctx->pc = 0x41F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F09Cu;
    // 0x41f0a0: 0x46146300  add.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E198u, 0x41F09Cu, 0x41F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F0A4u;
label_41f0a4:
    // 0x41f0a4: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x41f0a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x41f0a8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x41F0A8u;
    {
        const bool branch_taken_0x41f0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F0A8u;
        // 0x41f0ac: 0x3c040042  lui         $a0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f0a8) {
            ctx->pc = 0x41F078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f078;
        }
    }
    ctx->pc = 0x41F0B0u;
    // 0x41f0b0: 0xc10d93e  jal         func_4364F8
    ctx->pc = 0x41F0B0u;
    SET_GPR_U32(ctx, 31, 0x41F0B8u);
    ctx->pc = 0x41F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F0B0u;
    // 0x41f0b4: 0x2484e3f0  addiu       $a0, $a0, -0x1C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4364F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4364F8u, 0x41F0B0u, 0x41F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F0B8u;
label_41f0b8:
    // 0x41f0b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f0c0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x41f0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41f0c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41f0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41f0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x41F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F0C8u;
        // 0x41f0cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F0D0u;
    // 0x41f0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f0d8: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x41F0D8u;
    SET_GPR_U32(ctx, 31, 0x41F0E0u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x41F0D8u, 0x41F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F0E0u;
label_41f0e0:
    // 0x41f0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x41F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F0E4u;
        // 0x41f0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F0ECu;
    // 0x41f0ec: 0x0  nop
    ctx->pc = 0x41f0ecu;
    // NOP
    // 0x41f0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41f0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41f0f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41f0f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41f0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41f0fc: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41f100: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x41f100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x41f104: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41f104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f10c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41F10Cu;
    SET_GPR_U32(ctx, 31, 0x41F114u);
    ctx->pc = 0x41F110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F10Cu;
    // 0x41f110: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41F10Cu, 0x41F114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F114u;
label_41f114:
    // 0x41f114: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x41f114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41f118: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x41f118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x41f11c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41f11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41f120: 0x24a58fe0  addiu       $a1, $a1, -0x7020
    ctx->pc = 0x41f120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938592));
    // 0x41f124: 0x26033900  addiu       $v1, $s0, 0x3900
    ctx->pc = 0x41f124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 14592));
    // 0x41f128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f12c: 0xa0600034  sb          $zero, 0x34($v1)
    ctx->pc = 0x41f12cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x41f130: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41f130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41f134: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x41f134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x41f138: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41F138u;
    SET_GPR_U32(ctx, 31, 0x41F140u);
    ctx->pc = 0x41F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F138u;
    // 0x41f13c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41F138u, 0x41F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F140u;
label_41f140:
    // 0x41f140: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F140u;
    SET_GPR_U32(ctx, 31, 0x41F148u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F140u, 0x41F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F148u;
label_41f148:
    // 0x41f148: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F148u;
    SET_GPR_U32(ctx, 31, 0x41F150u);
    ctx->pc = 0x41F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F148u;
    // 0x41f14c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F148u, 0x41F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F150u;
label_41f150:
    // 0x41f150: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41F150u;
    SET_GPR_U32(ctx, 31, 0x41F158u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41F150u, 0x41F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F158u;
label_41f158:
    // 0x41f158: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F158u;
    SET_GPR_U32(ctx, 31, 0x41F160u);
    ctx->pc = 0x41F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F158u;
    // 0x41f15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F158u, 0x41F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F160u;
label_41f160:
    // 0x41f160: 0xc10793a  jal         func_41E4E8
    ctx->pc = 0x41F160u;
    SET_GPR_U32(ctx, 31, 0x41F168u);
    ctx->pc = 0x41E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E4E8u, 0x41F160u, 0x41F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F168u;
label_41f168:
    // 0x41f168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x41F168u;
    {
        const bool branch_taken_0x41f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F168u;
        // 0x41f16c: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f168) {
            ctx->pc = 0x41F174u;
            goto label_41f174;
        }
    }
    ctx->pc = 0x41F170u;
label_41f170:
    // 0x41f170: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x41f170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_41f174:
    // 0x41f174: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41F174u;
    {
        const bool branch_taken_0x41f174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F174u;
        // 0x41f178: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f174) {
            ctx->pc = 0x41F194u;
            goto label_41f194;
        }
    }
    ctx->pc = 0x41F17Cu;
    // 0x41f17c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F17Cu;
    SET_GPR_U32(ctx, 31, 0x41F184u);
    ctx->pc = 0x41F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F17Cu;
    // 0x41f180: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F17Cu, 0x41F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F184u;
label_41f184:
    // 0x41f184: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x41f184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f188: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x41f188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x41f18c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x41F18Cu;
    {
        const bool branch_taken_0x41f18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41f18c) {
            ctx->pc = 0x41F190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F18Cu;
            // 0x41f190: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f170;
        }
    }
    ctx->pc = 0x41F194u;
label_41f194:
    // 0x41f194: 0xae113900  sw          $s1, 0x3900($s0)
    ctx->pc = 0x41f194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 14592), GPR_U32(ctx, 17));
    // 0x41f198: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x41f198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x41f19c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41F19Cu;
    {
        const bool branch_taken_0x41f19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F19Cu;
        // 0x41f1a0: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f19c) {
            ctx->pc = 0x41F1C4u;
            goto label_41f1c4;
        }
    }
    ctx->pc = 0x41F1A4u;
    // 0x41f1a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f1a8: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f1ac: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f1b4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F1B4u;
    SET_GPR_U32(ctx, 31, 0x41F1BCu);
    ctx->pc = 0x41F1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F1B4u;
    // 0x41f1b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F1B4u, 0x41F1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1BCu;
label_41f1bc:
    // 0x41f1bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41F1BCu;
    {
        const bool branch_taken_0x41f1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f1bc) {
            ctx->pc = 0x41F1E0u;
            goto label_41f1e0;
        }
    }
    ctx->pc = 0x41F1C4u;
label_41f1c4:
    // 0x41f1c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f1c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f1c8: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f1cc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f1ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f1d0: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x41f1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x41f1d4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41f1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41f1d8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F1D8u;
    SET_GPR_U32(ctx, 31, 0x41F1E0u);
    ctx->pc = 0x41F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F1D8u;
    // 0x41f1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F1D8u, 0x41F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1E0u;
label_41f1e0:
    // 0x41f1e0: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41F1E0u;
    SET_GPR_U32(ctx, 31, 0x41F1E8u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41F1E0u, 0x41F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1E8u;
label_41f1e8:
    // 0x41f1e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f1ec: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x41F1ECu;
    {
        const bool branch_taken_0x41f1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41f1ec) {
            ctx->pc = 0x41F27Cu;
            goto label_41f27c;
        }
    }
    ctx->pc = 0x41F1F4u;
    // 0x41f1f4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41F1F4u;
    SET_GPR_U32(ctx, 31, 0x41F1FCu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41F1F4u, 0x41F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F1FCu;
label_41f1fc:
    // 0x41f1fc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x41f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41f200: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41f200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41f204: 0x246390a0  addiu       $v1, $v1, -0x6F60
    ctx->pc = 0x41f204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938784));
    // 0x41f208: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x41f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x41f20c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x41f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x41f210: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41f210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41f214: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41f214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41f218: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f21c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x41f21cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41f220: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41f220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f224: 0x0  nop
    ctx->pc = 0x41f224u;
    // NOP
    // 0x41f228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f22c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f230: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41f234: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41f234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f238: 0xa6420b9c  sh          $v0, 0xB9C($s2)
    ctx->pc = 0x41f238u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x41f23c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x41f23cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x41f240: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41f240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f244: 0x0  nop
    ctx->pc = 0x41f244u;
    // NOP
    // 0x41f248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f24c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f250: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f250u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41f254: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41f254u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f258: 0xa6420b9e  sh          $v0, 0xB9E($s2)
    ctx->pc = 0x41f258u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x41f25c: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x41f25cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x41f260: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41f260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f264: 0x0  nop
    ctx->pc = 0x41f264u;
    // NOP
    // 0x41f268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41f268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41f26c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41f26cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41f270: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41f270u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41f274: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41f274u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41f278: 0xa6420b9a  sh          $v0, 0xB9A($s2)
    ctx->pc = 0x41f278u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2970), (uint16_t)GPR_U32(ctx, 2));
label_41f27c:
    // 0x41f27c: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F27Cu;
    SET_GPR_U32(ctx, 31, 0x41F284u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F27Cu, 0x41F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F284u;
label_41f284:
    // 0x41f284: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41F284u;
    SET_GPR_U32(ctx, 31, 0x41F28Cu);
    ctx->pc = 0x41F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F284u;
    // 0x41f288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41F284u, 0x41F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F28Cu;
label_41f28c:
    // 0x41f28c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x41f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x41f290: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41F290u;
    SET_GPR_U32(ctx, 31, 0x41F298u);
    ctx->pc = 0x41F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F290u;
    // 0x41f294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41F290u, 0x41F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F298u;
label_41f298:
    // 0x41f298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f29c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41F29Cu;
    SET_GPR_U32(ctx, 31, 0x41F2A4u);
    ctx->pc = 0x41F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F29Cu;
    // 0x41f2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41F29Cu, 0x41F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2A4u;
label_41f2a4:
    // 0x41f2a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F2A4u;
    SET_GPR_U32(ctx, 31, 0x41F2ACu);
    ctx->pc = 0x41F2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2A4u;
    // 0x41f2a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F2A4u, 0x41F2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2ACu;
label_41f2ac:
    // 0x41f2ac: 0x92053900  lbu         $a1, 0x3900($s0)
    ctx->pc = 0x41f2acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14592)));
    // 0x41f2b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f2b4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41F2B4u;
    SET_GPR_U32(ctx, 31, 0x41F2BCu);
    ctx->pc = 0x41F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2B4u;
    // 0x41f2b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41F2B4u, 0x41F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2BCu;
label_41f2bc:
    // 0x41f2bc: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x41F2BCu;
    SET_GPR_U32(ctx, 31, 0x41F2C4u);
    ctx->pc = 0x41F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F2BCu;
    // 0x41f2c0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x41F2BCu, 0x41F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2C4u;
label_41f2c4:
    // 0x41f2c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41f2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41f2c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41f2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41f2cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x41f2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x41F2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F2D4u;
        // 0x41f2d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F2DCu;
    // 0x41f2dc: 0x0  nop
    ctx->pc = 0x41f2dcu;
    // NOP
    // 0x41f2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x41F2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F2E8u;
    // 0x41f2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f2f0: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41F2F0u;
    SET_GPR_U32(ctx, 31, 0x41F2F8u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41F2F0u, 0x41F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F2F8u;
label_41f2f8:
    // 0x41f2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x41F2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F2FCu;
        // 0x41f300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F304u;
    // 0x41f304: 0x0  nop
    ctx->pc = 0x41f304u;
    // NOP
    // 0x41f308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f310: 0xc1079e8  jal         func_41E7A0
    ctx->pc = 0x41F310u;
    SET_GPR_U32(ctx, 31, 0x41F318u);
    ctx->pc = 0x41E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E7A0u, 0x41F310u, 0x41F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F318u;
label_41f318:
    // 0x41f318: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41F318u;
    SET_GPR_U32(ctx, 31, 0x41F320u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41F318u, 0x41F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F320u;
label_41f320:
    // 0x41f320: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41F320u;
    SET_GPR_U32(ctx, 31, 0x41F328u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41F320u, 0x41F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F328u;
label_41f328:
    // 0x41f328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f32c: 0x3e00008  jr          $ra
    ctx->pc = 0x41F32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F32Cu;
        // 0x41f330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F334u;
    // 0x41f334: 0x0  nop
    ctx->pc = 0x41f334u;
    // NOP
    // 0x41f338: 0x3e00008  jr          $ra
    ctx->pc = 0x41F338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F340u;
    // 0x41f340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41f344: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41f344u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41f348: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41f348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41f34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f350: 0xc1079d2  jal         func_41E748
    ctx->pc = 0x41F350u;
    SET_GPR_U32(ctx, 31, 0x41F358u);
    ctx->pc = 0x41F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F350u;
    // 0x41f354: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E748u, 0x41F350u, 0x41F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F358u;
label_41f358:
    // 0x41f358: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f35c: 0x24503900  addiu       $s0, $v0, 0x3900
    ctx->pc = 0x41f35cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41f360: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x41f360u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943931u));
    // 0x41f364: 0x54600025  bnel        $v1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x41F364u;
    {
        const bool branch_taken_0x41f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x41f364) {
            ctx->pc = 0x41F368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F364u;
            // 0x41f368: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F3FCu;
            goto label_41f3fc;
        }
    }
    ctx->pc = 0x41F36Cu;
    // 0x41f36c: 0xc107a20  jal         func_41E880
    ctx->pc = 0x41F36Cu;
    SET_GPR_U32(ctx, 31, 0x41F374u);
    ctx->pc = 0x41F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F36Cu;
    // 0x41f370: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E880u, 0x41F36Cu, 0x41F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F374u;
label_41f374:
    // 0x41f374: 0xc107b78  jal         func_41EDE0
    ctx->pc = 0x41F374u;
    SET_GPR_U32(ctx, 31, 0x41F37Cu);
    ctx->pc = 0x41F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F374u;
    // 0x41f378: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41EDE0u;
    goto label_41ede0;
    ctx->pc = 0x41F37Cu;
label_41f37c:
    // 0x41f37c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41F37Cu;
    SET_GPR_U32(ctx, 31, 0x41F384u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41F37Cu, 0x41F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F384u;
label_41f384:
    // 0x41f384: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41F384u;
    {
        const bool branch_taken_0x41f384 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x41F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F384u;
        // 0x41f388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f384) {
            ctx->pc = 0x41F3A8u;
            goto label_41f3a8;
        }
    }
    ctx->pc = 0x41F38Cu;
    // 0x41f38c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x41f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x41f390: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41F390u;
    SET_GPR_U32(ctx, 31, 0x41F398u);
    ctx->pc = 0x41F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F390u;
    // 0x41f394: 0xa2020031  sb          $v0, 0x31($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41F390u, 0x41F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F398u;
label_41f398:
    // 0x41f398: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F398u;
    SET_GPR_U32(ctx, 31, 0x41F3A0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F398u, 0x41F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3A0u;
label_41f3a0:
    // 0x41f3a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x41F3A0u;
    {
        const bool branch_taken_0x41f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f3a0) {
            ctx->pc = 0x41F3E4u;
            goto label_41f3e4;
        }
    }
    ctx->pc = 0x41F3A8u;
label_41f3a8:
    // 0x41f3a8: 0xc1078a0  jal         func_41E280
    ctx->pc = 0x41F3A8u;
    SET_GPR_U32(ctx, 31, 0x41F3B0u);
    ctx->pc = 0x41F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3A8u;
    // 0x41f3ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E280u, 0x41F3A8u, 0x41F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3B0u;
label_41f3b0:
    // 0x41f3b0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x41F3B0u;
    {
        const bool branch_taken_0x41f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F3B0u;
        // 0x41f3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f3b0) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F3B8u;
    // 0x41f3b8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x41f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x41f3bc: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41F3BCu;
    SET_GPR_U32(ctx, 31, 0x41F3C4u);
    ctx->pc = 0x41F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3BCu;
    // 0x41f3c0: 0xa2020031  sb          $v0, 0x31($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41F3BCu, 0x41F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3C4u;
label_41f3c4:
    // 0x41f3c4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F3C4u;
    SET_GPR_U32(ctx, 31, 0x41F3CCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F3C4u, 0x41F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3CCu;
label_41f3cc:
    // 0x41f3cc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41F3CCu;
    SET_GPR_U32(ctx, 31, 0x41F3D4u);
    ctx->pc = 0x41F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3CCu;
    // 0x41f3d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41F3CCu, 0x41F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3D4u;
label_41f3d4:
    // 0x41f3d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41f3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41f3d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f3dc: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41F3DCu;
    SET_GPR_U32(ctx, 31, 0x41F3E4u);
    ctx->pc = 0x41F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3DCu;
    // 0x41f3e0: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41F3DCu, 0x41F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3E4u;
label_41f3e4:
    // 0x41f3e4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41F3E4u;
    SET_GPR_U32(ctx, 31, 0x41F3ECu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41F3E4u, 0x41F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3ECu;
label_41f3ec:
    // 0x41f3ec: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41F3ECu;
    SET_GPR_U32(ctx, 31, 0x41F3F4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41F3ECu, 0x41F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3F4u;
label_41f3f4:
    // 0x41f3f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x41F3F4u;
    {
        const bool branch_taken_0x41f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f3f4) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F3FCu;
label_41f3fc:
    // 0x41f3fc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f400: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f404: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41f404u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41f408: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41f408u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f40c: 0x0  nop
    ctx->pc = 0x41f40cu;
    // NOP
    // 0x41f410: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x41F410u;
    {
        const bool branch_taken_0x41f410 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F410u;
        // 0x41f414: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f410) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F418u;
    // 0x41f418: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41F418u;
    SET_GPR_U32(ctx, 31, 0x41F420u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41F418u, 0x41F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F420u;
label_41f420:
    // 0x41f420: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41F420u;
    SET_GPR_U32(ctx, 31, 0x41F428u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41F420u, 0x41F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F428u;
label_41f428:
    // 0x41f428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f430: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41f430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41f434: 0x3e00008  jr          $ra
    ctx->pc = 0x41F434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F434u;
        // 0x41f438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F43Cu;
    // 0x41f43c: 0x0  nop
    ctx->pc = 0x41f43cu;
    // NOP
    // 0x41f440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f448: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F448u;
    SET_GPR_U32(ctx, 31, 0x41F450u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F448u, 0x41F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F450u;
label_41f450:
    // 0x41f450: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F450u;
    SET_GPR_U32(ctx, 31, 0x41F458u);
    ctx->pc = 0x41F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F450u;
    // 0x41f454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F450u, 0x41F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F458u;
label_41f458:
    // 0x41f458: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41F458u;
    SET_GPR_U32(ctx, 31, 0x41F460u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41F458u, 0x41F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F460u;
label_41f460:
    // 0x41f460: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F460u;
    SET_GPR_U32(ctx, 31, 0x41F468u);
    ctx->pc = 0x41F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F460u;
    // 0x41f464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F460u, 0x41F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F468u;
label_41f468:
    // 0x41f468: 0xc154994  jal         func_552650
    ctx->pc = 0x41F468u;
    SET_GPR_U32(ctx, 31, 0x41F470u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41F468u, 0x41F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F470u;
label_41f470:
    // 0x41f470: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f478: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f47c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f484: 0x90453900  lbu         $a1, 0x3900($v0)
    ctx->pc = 0x41f484u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x943900u));
    // 0x41f488: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F488u;
    SET_GPR_U32(ctx, 31, 0x41F490u);
    ctx->pc = 0x41F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F488u;
    // 0x41f48c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F488u, 0x41F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F490u;
label_41f490:
    // 0x41f490: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41F490u;
    SET_GPR_U32(ctx, 31, 0x41F498u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41F490u, 0x41F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F498u;
label_41f498:
    // 0x41f498: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41F498u;
    {
        const bool branch_taken_0x41f498 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41f498) {
            ctx->pc = 0x41F4B0u;
            goto label_41f4b0;
        }
    }
    ctx->pc = 0x41F4A0u;
    // 0x41f4a0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41F4A0u;
    SET_GPR_U32(ctx, 31, 0x41F4A8u);
    ctx->pc = 0x41F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F4A0u;
    // 0x41f4a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41F4A0u, 0x41F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4A8u;
label_41f4a8:
    // 0x41f4a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41F4A8u;
    {
        const bool branch_taken_0x41f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4A8u;
        // 0x41f4ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f4a8) {
            ctx->pc = 0x41F4BCu;
            goto label_41f4bc;
        }
    }
    ctx->pc = 0x41F4B0u;
label_41f4b0:
    // 0x41f4b0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41F4B0u;
    SET_GPR_U32(ctx, 31, 0x41F4B8u);
    ctx->pc = 0x41F4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F4B0u;
    // 0x41f4b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41F4B0u, 0x41F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4B8u;
label_41f4b8:
    // 0x41f4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41f4bc:
    // 0x41f4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x41F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4BCu;
        // 0x41f4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F4C4u;
    // 0x41f4c4: 0x0  nop
    ctx->pc = 0x41f4c4u;
    // NOP
    // 0x41f4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x41F4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F4D0u;
    // 0x41f4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f4d8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41F4D8u;
    SET_GPR_U32(ctx, 31, 0x41F4E0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41F4D8u, 0x41F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4E0u;
label_41f4e0:
    // 0x41f4e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41F4E0u;
    {
        const bool branch_taken_0x41f4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4E0u;
        // 0x41f4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f4e0) {
            ctx->pc = 0x41F4F4u;
            goto label_41f4f4;
        }
    }
    ctx->pc = 0x41F4E8u;
    // 0x41f4e8: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41F4E8u;
    SET_GPR_U32(ctx, 31, 0x41F4F0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41F4E8u, 0x41F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4F0u;
label_41f4f0:
    // 0x41f4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41f4f4:
    // 0x41f4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x41F4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4F4u;
        // 0x41f4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F4FCu;
    // 0x41f4fc: 0x0  nop
    ctx->pc = 0x41f4fcu;
    // NOP
    // 0x41f500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41f504: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x41f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41f508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41f50c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41f510: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41f510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41f514: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x41f514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x41f518: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f51c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f520: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f528: 0x2484ef20  addiu       $a0, $a0, -0x10E0
    ctx->pc = 0x41f528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962976));
    // 0x41f52c: 0x24a5efd8  addiu       $a1, $a1, -0x1028
    ctx->pc = 0x41f52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963160));
    // 0x41f530: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41f530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41f534: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41F534u;
    SET_GPR_U32(ctx, 31, 0x41F53Cu);
    ctx->pc = 0x41F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F534u;
    // 0x41f538: 0x24c6f0d0  addiu       $a2, $a2, -0xF30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41F534u, 0x41F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F53Cu;
label_41f53c:
    // 0x41f53c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f540: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f544: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f548: 0x2484f0f0  addiu       $a0, $a0, -0xF10
    ctx->pc = 0x41f548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963440));
    // 0x41f54c: 0x24a5f2e0  addiu       $a1, $a1, -0xD20
    ctx->pc = 0x41f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963936));
    // 0x41f550: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41F550u;
    SET_GPR_U32(ctx, 31, 0x41F558u);
    ctx->pc = 0x41F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F550u;
    // 0x41f554: 0x24c6f2e8  addiu       $a2, $a2, -0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41F550u, 0x41F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F558u;
label_41f558:
    // 0x41f558: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f55c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f560: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f560u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f564: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x41f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x41f568: 0x24a5f338  addiu       $a1, $a1, -0xCC8
    ctx->pc = 0x41f568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964024));
    // 0x41f56c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41F56Cu;
    SET_GPR_U32(ctx, 31, 0x41F574u);
    ctx->pc = 0x41F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F56Cu;
    // 0x41f570: 0x24c6f340  addiu       $a2, $a2, -0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41F56Cu, 0x41F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F574u;
label_41f574:
    // 0x41f574: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41f574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41f578: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41f578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41f57c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41f57cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41f580: 0x24a5f4c8  addiu       $a1, $a1, -0xB38
    ctx->pc = 0x41f580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964424));
    // 0x41f584: 0x24c6f4d0  addiu       $a2, $a2, -0xB30
    ctx->pc = 0x41f584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964432));
    // 0x41f588: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41F588u;
    SET_GPR_U32(ctx, 31, 0x41F590u);
    ctx->pc = 0x41F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F588u;
    // 0x41f58c: 0x2484f440  addiu       $a0, $a0, -0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41F588u, 0x41F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F590u;
label_41f590:
    // 0x41f590: 0xc105888  jal         func_416220
    ctx->pc = 0x41F590u;
    SET_GPR_U32(ctx, 31, 0x41F598u);
    ctx->pc = 0x41F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F590u;
    // 0x41f594: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x41F590u, 0x41F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F598u;
label_41f598:
    // 0x41f598: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41f598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41f59c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41f59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41f5a0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41f5a4: 0xc105802  jal         func_416008
    ctx->pc = 0x41F5A4u;
    SET_GPR_U32(ctx, 31, 0x41F5ACu);
    ctx->pc = 0x41F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5A4u;
    // 0x41f5a8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41F5A4u, 0x41F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5ACu;
label_41f5ac:
    // 0x41f5ac: 0xc105884  jal         func_416210
    ctx->pc = 0x41F5ACu;
    SET_GPR_U32(ctx, 31, 0x41F5B4u);
    ctx->pc = 0x41F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5ACu;
    // 0x41f5b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41F5ACu, 0x41F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5B4u;
label_41f5b4:
    // 0x41f5b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f5b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f5b8: 0xc105898  jal         func_416260
    ctx->pc = 0x41F5B8u;
    SET_GPR_U32(ctx, 31, 0x41F5C0u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41F5B8u, 0x41F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5C0u;
label_41f5c0:
    // 0x41f5c0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5C0u;
    SET_GPR_U32(ctx, 31, 0x41F5C8u);
    ctx->pc = 0x41F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5C0u;
    // 0x41f5c4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5C0u, 0x41F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5C8u;
label_41f5c8:
    // 0x41f5c8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5C8u;
    SET_GPR_U32(ctx, 31, 0x41F5D0u);
    ctx->pc = 0x41F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5C8u;
    // 0x41f5cc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5C8u, 0x41F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5D0u;
label_41f5d0:
    // 0x41f5d0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5D0u;
    SET_GPR_U32(ctx, 31, 0x41F5D8u);
    ctx->pc = 0x41F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5D0u;
    // 0x41f5d4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5D0u, 0x41F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5D8u;
label_41f5d8:
    // 0x41f5d8: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5D8u;
    SET_GPR_U32(ctx, 31, 0x41F5E0u);
    ctx->pc = 0x41F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5D8u;
    // 0x41f5dc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5D8u, 0x41F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5E0u;
label_41f5e0:
    // 0x41f5e0: 0xc10589c  jal         func_416270
    ctx->pc = 0x41F5E0u;
    SET_GPR_U32(ctx, 31, 0x41F5E8u);
    ctx->pc = 0x41F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5E0u;
    // 0x41f5e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41F5E0u, 0x41F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5E8u;
label_41f5e8:
    // 0x41f5e8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41f5ec: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41F5ECu;
    SET_GPR_U32(ctx, 31, 0x41F5F4u);
    ctx->pc = 0x41F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F5ECu;
    // 0x41f5f0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41F5ECu, 0x41F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F5F4u;
label_41f5f4:
    // 0x41f5f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x41F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F5FCu;
        // 0x41f600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F604u;
    // 0x41f604: 0x0  nop
    ctx->pc = 0x41f604u;
    // NOP
    // 0x41f608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f610: 0xc1549aa  jal         func_5526A8
    ctx->pc = 0x41F610u;
    SET_GPR_U32(ctx, 31, 0x41F618u);
    ctx->pc = 0x5526A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A8u, 0x41F610u, 0x41F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F618u;
label_41f618:
    // 0x41f618: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41F618u;
    SET_GPR_U32(ctx, 31, 0x41F620u);
    ctx->pc = 0x41F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F618u;
    // 0x41f61c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41F618u, 0x41F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F620u;
label_41f620:
    // 0x41f620: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41F620u;
    SET_GPR_U32(ctx, 31, 0x41F628u);
    ctx->pc = 0x41F624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F620u;
    // 0x41f624: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41F620u, 0x41F628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F628u;
label_41f628:
    // 0x41f628: 0xc10d93e  jal         func_4364F8
    ctx->pc = 0x41F628u;
    SET_GPR_U32(ctx, 31, 0x41F630u);
    ctx->pc = 0x41F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F628u;
    // 0x41f62c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4364F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4364F8u, 0x41F628u, 0x41F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F630u;
label_41f630:
    // 0x41f630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f634: 0x3e00008  jr          $ra
    ctx->pc = 0x41F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F634u;
        // 0x41f638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F63Cu;
    // 0x41f63c: 0x0  nop
    ctx->pc = 0x41f63cu;
    // NOP
    // 0x41f640: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x41f640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x41f644: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x41f644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x41f648: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x41f648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41f64c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x41f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x41f650: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41f650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41f654: 0x24428fa0  addiu       $v0, $v0, -0x7060
    ctx->pc = 0x41f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938528));
    // 0x41f658: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x41f658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x41f65c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x41f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x41f660: 0x3e00008  jr          $ra
    ctx->pc = 0x41F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F660u;
        // 0x41f664: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F668u;
    // 0x41f668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f66c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f670: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x41F670u;
    SET_GPR_U32(ctx, 31, 0x41F678u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x41F670u, 0x41F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F678u;
label_41f678:
    // 0x41f678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f67c: 0x3e00008  jr          $ra
    ctx->pc = 0x41F67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F67Cu;
        // 0x41f680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F684u;
    // 0x41f684: 0x0  nop
    ctx->pc = 0x41f684u;
    // NOP
    // 0x41f688: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x41f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41f68c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41f690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41f690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41f694: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x41f694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f698: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x41f698u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x41f69c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x41f69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f6a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41f6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41f6a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x41f6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x41f6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f6ac: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41F6ACu;
    SET_GPR_U32(ctx, 31, 0x41F6B4u);
    ctx->pc = 0x41F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6ACu;
    // 0x41f6b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41F6ACu, 0x41F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6B4u;
label_41f6b4:
    // 0x41f6b4: 0x56420122  bnel        $s2, $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x41F6B4u;
    {
        const bool branch_taken_0x41f6b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x41f6b4) {
            ctx->pc = 0x41F6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F6B4u;
            // 0x41f6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FB40u;
            goto label_41fb40;
        }
    }
    ctx->pc = 0x41F6BCu;
    // 0x41f6bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F6BCu;
    SET_GPR_U32(ctx, 31, 0x41F6C4u);
    ctx->pc = 0x41F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6BCu;
    // 0x41f6c0: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F6BCu, 0x41F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6C4u;
label_41f6c4:
    // 0x41f6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f6c8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x41F6C8u;
    SET_GPR_U32(ctx, 31, 0x41F6D0u);
    ctx->pc = 0x41F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6C8u;
    // 0x41f6cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x41F6C8u, 0x41F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6D0u;
label_41f6d0:
    // 0x41f6d0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x41f6d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41f6d4: 0x2603ffa9  addiu       $v1, $s0, -0x57
    ctx->pc = 0x41f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
    // 0x41f6d8: 0x2c620041  sltiu       $v0, $v1, 0x41
    ctx->pc = 0x41f6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x41f6dc: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x41F6DCu;
    {
        const bool branch_taken_0x41f6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F6DCu;
        // 0x41f6e0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f6dc) {
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F6E4u;
    // 0x41f6e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x41f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x41f6e8: 0x24427cd0  addiu       $v0, $v0, 0x7CD0
    ctx->pc = 0x41f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31952));
    // 0x41f6ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f6f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x41f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41f6f4: 0x800008  jr          $a0
    ctx->pc = 0x41F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x41F6FCu: goto label_41f6fc;
            case 0x41F798u: goto label_41f798;
            case 0x41F7FCu: goto label_41f7fc;
            case 0x41F9A4u: goto label_41f9a4;
            case 0x41F9C4u: goto label_41f9c4;
            case 0x41F9E4u: goto label_41f9e4;
            case 0x41FA04u: goto label_41fa04;
            case 0x41FA24u: goto label_41fa24;
            case 0x41FA44u: goto label_41fa44;
            case 0x41FA5Cu: goto label_41fa5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F6F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x41F6FCu;
label_41f6fc:
    // 0x41f6fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f704: 0x0  nop
    ctx->pc = 0x41f704u;
    // NOP
    // 0x41f708: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x41f708u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f70c: 0x0  nop
    ctx->pc = 0x41f70cu;
    // NOP
    // 0x41f710: 0x450000d2  bc1f        . + 4 + (0xD2 << 2)
    ctx->pc = 0x41F710u;
    {
        const bool branch_taken_0x41f710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F710u;
        // 0x41f714: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f710) {
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F718u;
    // 0x41f718: 0x26503938  addiu       $s0, $s2, 0x3938
    ctx->pc = 0x41f718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x41f71c: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x41f71cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x41f720: 0x144000cf  bnez        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x41F720u;
    {
        const bool branch_taken_0x41f720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F720u;
        // 0x41f724: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f720) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F728u;
    // 0x41f728: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x41f728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41f72c: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f734: 0x0  nop
    ctx->pc = 0x41f734u;
    // NOP
    // 0x41f738: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41f738u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f73c: 0x0  nop
    ctx->pc = 0x41f73cu;
    // NOP
    // 0x41f740: 0x450000c7  bc1f        . + 4 + (0xC7 << 2)
    ctx->pc = 0x41F740u;
    {
        const bool branch_taken_0x41f740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f740) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F748u;
    // 0x41f748: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F748u;
    SET_GPR_U32(ctx, 31, 0x41F750u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F748u, 0x41F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F750u;
label_41f750:
    // 0x41f750: 0x144000c3  bnez        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x41F750u;
    {
        const bool branch_taken_0x41f750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F750u;
        // 0x41f754: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f750) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F758u;
    // 0x41f758: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x41f758u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x41f75c: 0x8e317574  lw          $s1, 0x7574($s1)
    ctx->pc = 0x41f75cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x907574u));
    // 0x41f760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41f760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f764: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F764u;
    SET_GPR_U32(ctx, 31, 0x41F76Cu);
    ctx->pc = 0x41F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F764u;
    // 0x41f768: 0xa202001f  sb          $v0, 0x1F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F764u, 0x41F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F76Cu;
label_41f76c:
    // 0x41f76c: 0x96453938  lhu         $a1, 0x3938($s2)
    ctx->pc = 0x41f76cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14648)));
    // 0x41f770: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F770u;
    SET_GPR_U32(ctx, 31, 0x41F778u);
    ctx->pc = 0x41F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F770u;
    // 0x41f774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F770u, 0x41F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F778u;
label_41f778:
    // 0x41f778: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41F778u;
    SET_GPR_U32(ctx, 31, 0x41F780u);
    ctx->pc = 0x41F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F778u;
    // 0x41f77c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41F778u, 0x41F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F780u;
label_41f780:
    // 0x41f780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41f780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41f784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f788: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x41F788u;
    SET_GPR_U32(ctx, 31, 0x41F790u);
    ctx->pc = 0x41F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F788u;
    // 0x41f78c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x41F788u, 0x41F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F790u;
label_41f790:
    // 0x41f790: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x41F790u;
    {
        const bool branch_taken_0x41f790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F790u;
        // 0x41f794: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f790) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F798u;
label_41f798:
    // 0x41f798: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x41F798u;
    {
        const bool branch_taken_0x41f798 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F798u;
        // 0x41f79c: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f798) {
            ctx->pc = 0x41F7A4u;
            goto label_41f7a4;
        }
    }
    ctx->pc = 0x41F7A0u;
    // 0x41f7a0: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x41f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_41f7a4:
    // 0x41f7a4: 0x520200ae  beql        $s0, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x41F7A4u;
    {
        const bool branch_taken_0x41f7a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x41f7a4) {
            ctx->pc = 0x41F7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F7A4u;
            // 0x41f7a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F7ACu;
    // 0x41f7ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f7b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f7b4: 0x0  nop
    ctx->pc = 0x41f7b4u;
    // NOP
    // 0x41f7b8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f7b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f7bc: 0x0  nop
    ctx->pc = 0x41f7bcu;
    // NOP
    // 0x41f7c0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41F7C0u;
    {
        const bool branch_taken_0x41f7c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7C0u;
        // 0x41f7c4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7c0) {
            ctx->pc = 0x41F7FCu;
            goto label_41f7fc;
        }
    }
    ctx->pc = 0x41F7C8u;
    // 0x41f7c8: 0x24453938  addiu       $a1, $v0, 0x3938
    ctx->pc = 0x41f7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x41f7cc: 0x90a30028  lbu         $v1, 0x28($a1)
    ctx->pc = 0x41f7ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x41f7d0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x41F7D0u;
    {
        const bool branch_taken_0x41f7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7D0u;
        // 0x41f7d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7d0) {
            ctx->pc = 0x41F7FCu;
            goto label_41f7fc;
        }
    }
    ctx->pc = 0x41F7D8u;
    // 0x41f7d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f7dc: 0xa0a40028  sb          $a0, 0x28($a1)
    ctx->pc = 0x41f7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x41f7e0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f7e4: 0x24424650  addiu       $v0, $v0, 0x4650
    ctx->pc = 0x41f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
    // 0x41f7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f7ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f7f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f7f4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F7F4u;
    SET_GPR_U32(ctx, 31, 0x41F7FCu);
    ctx->pc = 0x41F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F7F4u;
    // 0x41f7f8: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F7F4u, 0x41F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F7FCu;
label_41f7fc:
    // 0x41f7fc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x41F7FCu;
    {
        const bool branch_taken_0x41f7fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7FCu;
        // 0x41f800: 0x24020097  addiu       $v0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7fc) {
            ctx->pc = 0x41F808u;
            goto label_41f808;
        }
    }
    ctx->pc = 0x41F804u;
    // 0x41f804: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x41f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_41f808:
    // 0x41f808: 0x12020095  beq         $s0, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x41F808u;
    {
        const bool branch_taken_0x41f808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x41F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F808u;
        // 0x41f80c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f808) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F810u;
    // 0x41f810: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f818: 0x0  nop
    ctx->pc = 0x41f818u;
    // NOP
    // 0x41f81c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f81cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f820: 0x0  nop
    ctx->pc = 0x41f820u;
    // NOP
    // 0x41f824: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41F824u;
    {
        const bool branch_taken_0x41f824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F824u;
        // 0x41f828: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f824) {
            ctx->pc = 0x41F860u;
            goto label_41f860;
        }
    }
    ctx->pc = 0x41F82Cu;
    // 0x41f82c: 0x26053938  addiu       $a1, $s0, 0x3938
    ctx->pc = 0x41f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
    // 0x41f830: 0x90a20028  lbu         $v0, 0x28($a1)
    ctx->pc = 0x41f830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x41f834: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x41F834u;
    {
        const bool branch_taken_0x41f834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F834u;
        // 0x41f838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f834) {
            ctx->pc = 0x41F860u;
            goto label_41f860;
        }
    }
    ctx->pc = 0x41F83Cu;
    // 0x41f83c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f840: 0xa0a40028  sb          $a0, 0x28($a1)
    ctx->pc = 0x41f840u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x41f844: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f848: 0x24424650  addiu       $v0, $v0, 0x4650
    ctx->pc = 0x41f848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
    // 0x41f84c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f850: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f854: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f858: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F858u;
    SET_GPR_U32(ctx, 31, 0x41F860u);
    ctx->pc = 0x41F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F858u;
    // 0x41f85c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F858u, 0x41F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F860u;
label_41f860:
    // 0x41f860: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f860u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f864: 0x0  nop
    ctx->pc = 0x41f864u;
    // NOP
    // 0x41f868: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f868u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f86c: 0x0  nop
    ctx->pc = 0x41f86cu;
    // NOP
    // 0x41f870: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x41F870u;
    {
        const bool branch_taken_0x41f870 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F870u;
        // 0x41f874: 0x26043938  addiu       $a0, $s0, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f870) {
            ctx->pc = 0x41F89Cu;
            goto label_41f89c;
        }
    }
    ctx->pc = 0x41F878u;
    // 0x41f878: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f87c: 0xa0800028  sb          $zero, 0x28($a0)
    ctx->pc = 0x41f87cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x41f880: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f884: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x41f884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x41f888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f88c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f890: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f894: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F894u;
    SET_GPR_U32(ctx, 31, 0x41F89Cu);
    ctx->pc = 0x41F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F894u;
    // 0x41f898: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F894u, 0x41F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F89Cu;
label_41f89c:
    // 0x41f89c: 0x26043938  addiu       $a0, $s0, 0x3938
    ctx->pc = 0x41f89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
    // 0x41f8a0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f8a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f8a8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x41f8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41f8ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41f8acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f8b0: 0x0  nop
    ctx->pc = 0x41f8b0u;
    // NOP
    // 0x41f8b4: 0x4500006a  bc1f        . + 4 + (0x6A << 2)
    ctx->pc = 0x41F8B4u;
    {
        const bool branch_taken_0x41f8b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8B4u;
        // 0x41f8b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8b4) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8BCu;
    // 0x41f8bc: 0x9082001f  lbu         $v0, 0x1F($a0)
    ctx->pc = 0x41f8bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x41f8c0: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x41F8C0u;
    {
        const bool branch_taken_0x41f8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8C0u;
        // 0x41f8c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8c0) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8C8u;
    // 0x41f8c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f8d0: 0x0  nop
    ctx->pc = 0x41f8d0u;
    // NOP
    // 0x41f8d4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x41f8d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f8d8: 0x0  nop
    ctx->pc = 0x41f8d8u;
    // NOP
    // 0x41f8dc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x41F8DCu;
    {
        const bool branch_taken_0x41f8dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f8dc) {
            ctx->pc = 0x41F960u;
            goto label_41f960;
        }
    }
    ctx->pc = 0x41F8E4u;
    // 0x41f8e4: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F8E4u;
    SET_GPR_U32(ctx, 31, 0x41F8ECu);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F8E4u, 0x41F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F8ECu;
label_41f8ec:
    // 0x41f8ec: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x41F8ECu;
    {
        const bool branch_taken_0x41f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8ECu;
        // 0x41f8f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8ec) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8F4u;
    // 0x41f8f4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x41f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x41f8f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F8F8u;
    SET_GPR_U32(ctx, 31, 0x41F900u);
    ctx->pc = 0x41F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F8F8u;
    // 0x41f8fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F8F8u, 0x41F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F900u;
label_41f900:
    // 0x41f900: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x41F900u;
    SET_GPR_U32(ctx, 31, 0x41F908u);
    ctx->pc = 0x41F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F900u;
    // 0x41f904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x41F900u, 0x41F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F908u;
label_41f908:
    // 0x41f908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f90c: 0x0  nop
    ctx->pc = 0x41f90cu;
    // NOP
label_41f910:
    // 0x41f910: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F910u;
    SET_GPR_U32(ctx, 31, 0x41F918u);
    ctx->pc = 0x41F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F910u;
    // 0x41f914: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F910u, 0x41F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F918u;
label_41f918:
    // 0x41f918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f91c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x41f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x41f920: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x41f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x41f924: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x41f924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x41f928: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x41F928u;
    {
        const bool branch_taken_0x41f928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f928) {
            ctx->pc = 0x41F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F928u;
            // 0x41f92c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F94Cu;
            goto label_41f94c;
        }
    }
    ctx->pc = 0x41F930u;
    // 0x41f930: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x41f930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x41f934: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41F934u;
    {
        const bool branch_taken_0x41f934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F934u;
        // 0x41f938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f934) {
            ctx->pc = 0x41F948u;
            goto label_41f948;
        }
    }
    ctx->pc = 0x41F93Cu;
    // 0x41f93c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41f93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f940: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x41F940u;
    SET_GPR_U32(ctx, 31, 0x41F948u);
    ctx->pc = 0x41F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F940u;
    // 0x41f944: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x41F940u, 0x41F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F948u;
label_41f948:
    // 0x41f948: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41f948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_41f94c:
    // 0x41f94c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41f94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41f950: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x41F950u;
    {
        const bool branch_taken_0x41f950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F950u;
        // 0x41f954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f950) {
            ctx->pc = 0x41F910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f910;
        }
    }
    ctx->pc = 0x41F958u;
    // 0x41f958: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x41F958u;
    {
        const bool branch_taken_0x41f958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F958u;
        // 0x41f95c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f958) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F960u;
label_41f960:
    // 0x41f960: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F960u;
    SET_GPR_U32(ctx, 31, 0x41F968u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F960u, 0x41F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F968u;
label_41f968:
    // 0x41f968: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x41F968u;
    {
        const bool branch_taken_0x41f968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F968u;
        // 0x41f96c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f968) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F970u;
    // 0x41f970: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F970u;
    SET_GPR_U32(ctx, 31, 0x41F978u);
    ctx->pc = 0x41F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F970u;
    // 0x41f974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F970u, 0x41F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F978u;
label_41f978:
    // 0x41f978: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F978u;
    SET_GPR_U32(ctx, 31, 0x41F980u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F978u, 0x41F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F980u;
label_41f980:
    // 0x41f980: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f984: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x41F984u;
    SET_GPR_U32(ctx, 31, 0x41F98Cu);
    ctx->pc = 0x41F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F984u;
    // 0x41f988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x41F984u, 0x41F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F98Cu;
label_41f98c:
    // 0x41f98c: 0xc154890  jal         func_552240
    ctx->pc = 0x41F98Cu;
    SET_GPR_U32(ctx, 31, 0x41F994u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x41F98Cu, 0x41F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F994u;
label_41f994:
    // 0x41f994: 0xc154994  jal         func_552650
    ctx->pc = 0x41F994u;
    SET_GPR_U32(ctx, 31, 0x41F99Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41F994u, 0x41F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F99Cu;
label_41f99c:
    // 0x41f99c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x41F99Cu;
    {
        const bool branch_taken_0x41f99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F99Cu;
        // 0x41f9a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f99c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9A4u;
label_41f9a4:
    // 0x41f9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9a8: 0x0  nop
    ctx->pc = 0x41f9a8u;
    // NOP
    // 0x41f9ac: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9b0: 0x0  nop
    ctx->pc = 0x41f9b0u;
    // NOP
    // 0x41f9b4: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x41F9B4u;
    {
        const bool branch_taken_0x41f9b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9b4) {
            ctx->pc = 0x41F9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9B4u;
            // 0x41f9b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9BCu;
    // 0x41f9bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x41F9BCu;
    {
        const bool branch_taken_0x41f9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9BCu;
        // 0x41f9c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9bc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9C4u;
label_41f9c4:
    // 0x41f9c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9c8: 0x0  nop
    ctx->pc = 0x41f9c8u;
    // NOP
    // 0x41f9cc: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9d0: 0x0  nop
    ctx->pc = 0x41f9d0u;
    // NOP
    // 0x41f9d4: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    ctx->pc = 0x41F9D4u;
    {
        const bool branch_taken_0x41f9d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9d4) {
            ctx->pc = 0x41F9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9D4u;
            // 0x41f9d8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9DCu;
    // 0x41f9dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x41F9DCu;
    {
        const bool branch_taken_0x41f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9DCu;
        // 0x41f9e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9dc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9E4u;
label_41f9e4:
    // 0x41f9e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9e8: 0x0  nop
    ctx->pc = 0x41f9e8u;
    // NOP
    // 0x41f9ec: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9f0: 0x0  nop
    ctx->pc = 0x41f9f0u;
    // NOP
    // 0x41f9f4: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x41F9F4u;
    {
        const bool branch_taken_0x41f9f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9f4) {
            ctx->pc = 0x41F9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9F4u;
            // 0x41f9f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9FCu;
    // 0x41f9fc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x41F9FCu;
    {
        const bool branch_taken_0x41f9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9FCu;
        // 0x41fa00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9fc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA04u;
label_41fa04:
    // 0x41fa04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa08: 0x0  nop
    ctx->pc = 0x41fa08u;
    // NOP
    // 0x41fa0c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa10: 0x0  nop
    ctx->pc = 0x41fa10u;
    // NOP
    // 0x41fa14: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x41FA14u;
    {
        const bool branch_taken_0x41fa14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa14) {
            ctx->pc = 0x41FA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA14u;
            // 0x41fa18: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA1Cu;
    // 0x41fa1c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x41FA1Cu;
    {
        const bool branch_taken_0x41fa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA1Cu;
        // 0x41fa20: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa1c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA24u;
label_41fa24:
    // 0x41fa24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa28: 0x0  nop
    ctx->pc = 0x41fa28u;
    // NOP
    // 0x41fa2c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa30: 0x0  nop
    ctx->pc = 0x41fa30u;
    // NOP
    // 0x41fa34: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x41FA34u;
    {
        const bool branch_taken_0x41fa34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa34) {
            ctx->pc = 0x41FA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA34u;
            // 0x41fa38: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA3Cu;
    // 0x41fa3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41FA3Cu;
    {
        const bool branch_taken_0x41fa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA3Cu;
        // 0x41fa40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa3c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA44u;
label_41fa44:
    // 0x41fa44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa48: 0x0  nop
    ctx->pc = 0x41fa48u;
    // NOP
    // 0x41fa4c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa50: 0x0  nop
    ctx->pc = 0x41fa50u;
    // NOP
    // 0x41fa54: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x41FA54u;
    {
        const bool branch_taken_0x41fa54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa54) {
            ctx->pc = 0x41FA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA54u;
            // 0x41fa58: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA5Cu;
label_41fa5c:
    // 0x41fa5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x41fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_41fa60:
    // 0x41fa60: 0x12620036  beq         $s3, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x41FA60u;
    {
        const bool branch_taken_0x41fa60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x41FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA60u;
        // 0x41fa64: 0x2a620005  slti        $v0, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa60) {
            ctx->pc = 0x41FB3Cu;
            goto label_41fb3c;
        }
    }
    ctx->pc = 0x41FA68u;
    // 0x41fa68: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x41FA68u;
    {
        const bool branch_taken_0x41fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41fa68) {
            ctx->pc = 0x41FAECu;
            goto label_41faec;
        }
    }
    ctx->pc = 0x41FA70u;
    // 0x41fa70: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41FA70u;
    SET_GPR_U32(ctx, 31, 0x41FA78u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41FA70u, 0x41FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FA78u;
label_41fa78:
    // 0x41fa78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa7c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x41fa7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x41fa80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41fa80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa84: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x41FA84u;
    SET_GPR_U32(ctx, 31, 0x41FA8Cu);
    ctx->pc = 0x41FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FA84u;
    // 0x41fa88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x41FA84u, 0x41FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FA8Cu;
label_41fa8c:
    // 0x41fa8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41fa8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x41fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41fa94: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x41FA94u;
    {
        const bool branch_taken_0x41fa94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x41FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA94u;
        // 0x41fa98: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa94) {
            ctx->pc = 0x41FB34u;
            goto label_41fb34;
        }
    }
    ctx->pc = 0x41FA9Cu;
    // 0x41fa9c: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41FA9Cu;
    SET_GPR_U32(ctx, 31, 0x41FAA4u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41FA9Cu, 0x41FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAA4u;
label_41faa4:
    // 0x41faa4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41FAA4u;
    {
        const bool branch_taken_0x41faa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAA4u;
        // 0x41faa8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41faa4) {
            ctx->pc = 0x41FAC4u;
            goto label_41fac4;
        }
    }
    ctx->pc = 0x41FAACu;
    // 0x41faac: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x41faacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x41fab0: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x41FAB0u;
    SET_GPR_U32(ctx, 31, 0x41FAB8u);
    ctx->pc = 0x41FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAB0u;
    // 0x41fab4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x41FAB0u, 0x41FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAB8u;
label_41fab8:
    // 0x41fab8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fabc: 0xc1549e2  jal         func_552788
    ctx->pc = 0x41FABCu;
    SET_GPR_U32(ctx, 31, 0x41FAC4u);
    ctx->pc = 0x41FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FABCu;
    // 0x41fac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552788u, 0x41FABCu, 0x41FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAC4u;
label_41fac4:
    // 0x41fac4: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x41FAC4u;
    SET_GPR_U32(ctx, 31, 0x41FACCu);
    ctx->pc = 0x41FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAC4u;
    // 0x41fac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x41FAC4u, 0x41FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FACCu;
label_41facc:
    // 0x41facc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41faccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41fad0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x41fad0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x41fad4: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x41FAD4u;
    SET_GPR_U32(ctx, 31, 0x41FADCu);
    ctx->pc = 0x41FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAD4u;
    // 0x41fad8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x41FAD4u, 0x41FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FADCu;
label_41fadc:
    // 0x41fadc: 0xc1673d6  jal         func_59CF58
    ctx->pc = 0x41FADCu;
    SET_GPR_U32(ctx, 31, 0x41FAE4u);
    ctx->pc = 0x59CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CF58u, 0x41FADCu, 0x41FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAE4u;
label_41fae4:
    // 0x41fae4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x41FAE4u;
    {
        const bool branch_taken_0x41fae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAE4u;
        // 0x41fae8: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fae4) {
            ctx->pc = 0x41FB34u;
            goto label_41fb34;
        }
    }
    ctx->pc = 0x41FAECu;
label_41faec:
    // 0x41faec: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41FAECu;
    SET_GPR_U32(ctx, 31, 0x41FAF4u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41FAECu, 0x41FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAF4u;
label_41faf4:
    // 0x41faf4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41FAF4u;
    {
        const bool branch_taken_0x41faf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAF4u;
        // 0x41faf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41faf4) {
            ctx->pc = 0x41FB14u;
            goto label_41fb14;
        }
    }
    ctx->pc = 0x41FAFCu;
    // 0x41fafc: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x41fafcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x41fb00: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x41FB00u;
    SET_GPR_U32(ctx, 31, 0x41FB08u);
    ctx->pc = 0x41FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB00u;
    // 0x41fb04: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x41FB00u, 0x41FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB08u;
label_41fb08:
    // 0x41fb08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fb0c: 0xc1549e2  jal         func_552788
    ctx->pc = 0x41FB0Cu;
    SET_GPR_U32(ctx, 31, 0x41FB14u);
    ctx->pc = 0x41FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB0Cu;
    // 0x41fb10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552788u, 0x41FB0Cu, 0x41FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB14u;
label_41fb14:
    // 0x41fb14: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x41FB14u;
    SET_GPR_U32(ctx, 31, 0x41FB1Cu);
    ctx->pc = 0x41FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB14u;
    // 0x41fb18: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x41FB14u, 0x41FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB1Cu;
label_41fb1c:
    // 0x41fb1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41fb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41fb20: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x41fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x41fb24: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x41FB24u;
    SET_GPR_U32(ctx, 31, 0x41FB2Cu);
    ctx->pc = 0x41FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB24u;
    // 0x41fb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x41FB24u, 0x41FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB2Cu;
label_41fb2c:
    // 0x41fb2c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x41fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x41fb30: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x41fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
label_41fb34:
    // 0x41fb34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41fb38: 0xa0620036  sb          $v0, 0x36($v1)
    ctx->pc = 0x41fb38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 54), (uint8_t)GPR_U32(ctx, 2));
label_41fb3c:
    // 0x41fb3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41fb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41fb40:
    // 0x41fb40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41fb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41fb44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41fb44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41fb48: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x41fb48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41fb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41fb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41fb50: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x41fb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41fb54: 0x3e00008  jr          $ra
    ctx->pc = 0x41FB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB54u;
        // 0x41fb58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FB5Cu;
    // 0x41fb5c: 0x0  nop
    ctx->pc = 0x41fb5cu;
    // NOP
    // 0x41fb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41fb64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x41fb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x41fb68: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x41FB68u;
    {
        const bool branch_taken_0x41fb68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x41FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB68u;
        // 0x41fb6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fb68) {
            ctx->pc = 0x41FBDCu;
            goto label_41fbdc;
        }
    }
    ctx->pc = 0x41FB70u;
    // 0x41fb70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41fb74: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41fb74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41fb78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41fb78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41fb7c: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x41fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x41fb80: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x41fb80u;
    { uint32_t bits = FAST_READ32(0x94393Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41fb84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41fb84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fb88: 0x0  nop
    ctx->pc = 0x41fb88u;
    // NOP
    // 0x41fb8c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x41FB8Cu;
    {
        const bool branch_taken_0x41fb8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB8Cu;
        // 0x41fb90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fb8c) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FB94u;
    // 0x41fb94: 0x9042001f  lbu         $v0, 0x1F($v0)
    ctx->pc = 0x41fb94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x41fb98: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x41FB98u;
    {
        const bool branch_taken_0x41fb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41fb98) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FBA0u;
    // 0x41fba0: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41FBA0u;
    SET_GPR_U32(ctx, 31, 0x41FBA8u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41FBA0u, 0x41FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBA8u;
label_41fba8:
    // 0x41fba8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41FBA8u;
    {
        const bool branch_taken_0x41fba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FBA8u;
        // 0x41fbac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fba8) {
            ctx->pc = 0x41FBE0u;
            goto label_41fbe0;
        }
    }
    ctx->pc = 0x41FBB0u;
    // 0x41fbb0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41FBB0u;
    SET_GPR_U32(ctx, 31, 0x41FBB8u);
    ctx->pc = 0x41FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FBB0u;
    // 0x41fbb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41FBB0u, 0x41FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBB8u;
label_41fbb8:
    // 0x41fbb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41FBB8u;
    SET_GPR_U32(ctx, 31, 0x41FBC0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41FBB8u, 0x41FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBC0u;
label_41fbc0:
    // 0x41fbc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fbc4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x41FBC4u;
    SET_GPR_U32(ctx, 31, 0x41FBCCu);
    ctx->pc = 0x41FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FBC4u;
    // 0x41fbc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x41FBC4u, 0x41FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBCCu;
label_41fbcc:
    // 0x41fbcc: 0xc154890  jal         func_552240
    ctx->pc = 0x41FBCCu;
    SET_GPR_U32(ctx, 31, 0x41FBD4u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x41FBCCu, 0x41FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBD4u;
label_41fbd4:
    // 0x41fbd4: 0xc154994  jal         func_552650
    ctx->pc = 0x41FBD4u;
    SET_GPR_U32(ctx, 31, 0x41FBDCu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41FBD4u, 0x41FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FBDCu;
label_41fbdc:
    // 0x41fbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41fbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41fbe0:
    // 0x41fbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x41FBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FBE0u;
        // 0x41fbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FBE8u;
}
